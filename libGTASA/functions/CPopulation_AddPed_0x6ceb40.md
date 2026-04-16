# Function: `AddPed`

> **Qualified Name:** `CPopulation::AddPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ceb40` |
| **Signature** | `CPed * AddPed(ePedType PedType, UInt32 PedOcc, CVector * vecPosition, bool bGiveDefaultTask)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 352 |
| **Body Range** | `0x6ceb40` .. `0x6cf0bf` |

## Function Metadata

**Comment:**

Population.cpp:1851
DWARF DIE: e4465d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ceb40
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: CPed * AddPed(ePedType PedType, UInt32 PedOcc, CVector * vecPosition, bool bGiveDefaultTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x322f20 | CPed
 * CALLEE: CCivilianPed @ 0x32b250 | CCivilianPed
 * CALLEE: GiveDelayedWeapon @ 0x324140 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: SetCurrentWeapon @ 0x32ea80 | CPed
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CCopPed @ 0x327000 | CCopPed
 * CALLEE: CEmergencyPed @ 0x321cf0 | CEmergencyPed
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: GetWanderTaskByPedType @ 0x31f900 | CTaskComplexWander
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CEventSexyPed @ 0x331110 | CEventSexyPed
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: ~CEventSexyPed @ 0x32f540 | CEventSexyPed
 * CALLEE: CEventAcquaintancePed @ 0x31a950 | CEventAcquaintancePed
 * CALLEE: ~CEventAcquaintancePed @ 0x31af10 | CEventAcquaintancePed
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditable | /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CPed *   8   m_pAcquaintancePed   ""
}
Length: 32 Alignment: 8
 * TYPE: uint8 * | uint8
 * TYPE: StorageType * | StorageType
 * TYPE: CCopPed * | CCopPed
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 * TYPE: long | long
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: ePedType | ePedType
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Population.cpp:1851
   DWARF DIE: e4465d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CPed * CPopulation::AddPed(ePedType PedType,UInt32 PedOcc,CVector *vecPosition,bool bGiveDefaultTask
                          )

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CPed *pCVar3;
  uint uVar4;
  CWeaponInfo *pCVar5;
  CTaskComplexWander *pCVar6;
  CPlayerPed *pSexyPed;
  uint32 pedType;
  CPed *pAcquaintancePed;
  long lVar7;
  eWeaponType *peVar8;
  int iVar9;
  CMatrix *pCVar10;
  int iVar11;
  uint8 *puVar12;
  StorageType *pauVar13;
  CMatrix *pCVar14;
  CCopPed *this;
  CPedIntelligence *pCVar15;
  eWeaponType eVar16;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  CEventAcquaintancePed local_70;
  
                    /* Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: eWeaponType weaponType@[???]
                       Unresolved local var: Int32 RandomInt@[???] */
  this = (CCopPed *)0x0;
  switch(PedType) {
  case PEDTYPE_CIVMALE:
  case PEDTYPE_CIVFEMALE:
    this = CPed::operator_new(0x988);
    CCivilianPed::CCivilianPed((CCivilianPed *)this,PedType,PedOcc);
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    if (CCheat::m_aCheatsActive[0x15] != '\0' || CCheat::m_aCheatsActive[0x17] != '\0') {
      iVar9 = rand();
      lVar7 = (long)(iVar9 % 5) + -1;
      if ((uint)lVar7 < 4) {
        eVar16 = *(eWeaponType *)(&DAT_0085e748 + lVar7 * 4);
      }
      else {
        eVar16 = WEAPONTYPE_PISTOL;
      }
LAB_006cebe4:
      CPed::GiveDelayedWeapon(&this->super_CPed,eVar16,0x61a9);
      pCVar5 = CWeaponInfo::GetWeaponInfo(eVar16,'\x01');
      CPed::SetCurrentWeapon(&this->super_CPed,pCVar5->m_nWeaponSlot);
    }
    break;
  case PEDTYPE_COP:
    this = CPed::operator_new(0x9c8);
    CCopPed::CCopPed(this,PedOcc);
    break;
  case PEDTYPE_GANG1:
  case PEDTYPE_GANG2:
  case PEDTYPE_GANG3:
  case PEDTYPE_GANG4:
  case PEDTYPE_GANG5:
  case PEDTYPE_GANG6:
  case PEDTYPE_GANG7:
  case PEDTYPE_GANG8:
  case PEDTYPE_GANG9:
  case PEDTYPE_GANG10:
    this = CPed::operator_new(0x988);
    CCivilianPed::CCivilianPed((CCivilianPed *)this,PedType,PedOcc);
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    if ((PedType == PEDTYPE_GANG7) && (CCheat::m_aCheatsActive[0x34] != '\0')) {
      eVar16 = WEAPONTYPE_KATANA;
      goto LAB_006cebe4;
    }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar4 = rand();
    if (0x20 < (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 100.0)) break;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar4 = rand();
    lVar7 = (long)(int)PedType + -7;
    eVar16 = CGangs::Gang[lVar7].ThirdWeapon;
    iVar9 = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 100.0);
    if (eVar16 == WEAPONTYPE_UNARMED) {
      eVar16 = CGangs::Gang[lVar7].SecondWeapon;
      if ((eVar16 != WEAPONTYPE_UNARMED) && (0x31 < iVar9)) goto LAB_006cebe4;
LAB_006ced64:
      peVar8 = &CGangs::Gang[lVar7].FirstWeapon;
    }
    else {
      if (iVar9 < 0x21) goto LAB_006ced64;
      if (0x41 < iVar9) goto LAB_006cebe4;
      peVar8 = &CGangs::Gang[lVar7].SecondWeapon;
    }
    eVar16 = *peVar8;
    if (eVar16 != WEAPONTYPE_UNARMED) goto LAB_006cebe4;
    break;
  case PEDTYPE_DEALER:
  case PEDTYPE_CRIMINAL:
  case PEDTYPE_PROSTITUTE:
  case PEDTYPE_SPECIAL:
  case PEDTYPE_MISSION1:
  case PEDTYPE_MISSION2:
  case PEDTYPE_MISSION3:
  case PEDTYPE_MISSION4:
  case PEDTYPE_MISSION5:
  case PEDTYPE_MISSION6:
  case PEDTYPE_MISSION7:
  case PEDTYPE_MISSION8:
    this = CPed::operator_new(0x988);
    CCivilianPed::CCivilianPed((CCivilianPed *)this,PedType,PedOcc);
    break;
  case PEDTYPE_MEDIC:
    this = CPed::operator_new(0x988);
    pedType = 0x12;
    goto LAB_006ced44;
  case PEDTYPE_FIRE:
    this = CPed::operator_new(0x988);
    pedType = 0x13;
LAB_006ced44:
    CEmergencyPed::CEmergencyPed((CEmergencyPed *)this,pedType,PedOcc);
  }
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
  fVar21 = (vecPosition->super_RwV3d).x;
  fVar22 = (vecPosition->super_RwV3d).y;
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar10 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  fVar23 = (vecPosition->super_RwV3d).z;
  if (pCVar10 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
    super_RwV3d.x = fVar21;
    *(float *)((long)&(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
                      m_translate.super_RwV3d + 4) = fVar22;
    *(float *)((long)&(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
                      m_translate.super_RwV3d + 8) = fVar23;
  }
  else {
    pCVar10->tx = fVar21;
    ((this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty = fVar22;
    ((this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz = fVar23;
    pCVar10 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
    if (pCVar10 != (CMatrix *)0x0) {
                    /* Begin: lexical_block_7_0
                       Unresolved local var: CVector vec@[???] */
      fVar21 = pCVar10->tx;
      fVar22 = pCVar10->ty;
      fVar23 = pCVar10->tz;
      CMatrix::SetRotate(pCVar10,0.0,0.0,0.0);
      pCVar10 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      pCVar10->tx = fVar21 + pCVar10->tx;
      pCVar10->ty = fVar22 + pCVar10->ty;
      pCVar10->tz = fVar23 + pCVar10->tz;
      goto LAB_006cede8;
    }
  }
  (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_heading = 0.0;
LAB_006cede8:
  CWorld::Add((CEntity *)this);
  if (bGiveDefaultTask) {
    pCVar15 = (this->super_CPed).m_pPedIntelligence;
    if ((this->super_CPed).m_nPedType == 6) {
      pCVar6 = CTask::operator_new(0x70);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
                    /* Begin: inline void CTaskComplexWanderCop(CTaskComplexWanderCop * this, int
                       iMoveState, UINT8 iDir) */
      CTaskComplexWander::CTaskComplexWander
                (pCVar6,4,(UINT8)(int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 8.0),true,0.5);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
      *(undefined8 *)((long)&pCVar6[1].super_CTaskComplex.m_pSubTask + 4) = 0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&pCVar6[1].super_CTaskComplex.m_pSubTask = 0;
      pCVar6[1].super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)0x0;
      pCVar6[1].super_CTaskComplex.super_CTask.m_pParent = (CTask *)0x0;
      *(undefined2 *)&pCVar6[1].field_0x30 = 0;
      pCVar6[1].m_targetRadius = 0.0;
      pCVar6[1].m_LastNode.Region = 0;
      pCVar6[1].m_LastNode.Index = 0;
      pCVar6[1].m_NextNode.Region = 0;
      pCVar6[1].m_NextNode.Index = 0;
      pCVar6[1].m_lastUpdateDirFrameCount = 0;
      (pCVar6->super_CTaskComplex).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexWanderCop_00939988;
      CTaskManager::SetTask(&pCVar15->m_taskManager,(CTask *)pCVar6,3,false);
      pCVar15 = (this->super_CPed).m_pPedIntelligence;
      pCVar6 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill((CTaskSimpleStandStill *)pCVar6,0,true,false,8.0)
      ;
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    }
    else {
      pCVar6 = CTaskComplexWander::GetWanderTaskByPedType(&this->super_CPed);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    }
    CTaskManager::SetTask(&pCVar15->m_taskManager,(CTask *)pCVar6,4,false);
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    fVar21 = extraout_s0;
    if ((PedType == PEDTYPE_PROSTITUTE) && (CCheat::m_aCheatsActive[0x35] != '\0')) {
                    /* Begin: lexical_block_17
                       Unresolved local var: CEventSexyPed event@[???]
                       Unresolved local var: eWeaponType sexToy@[???] */
      pSexyPed = FindPlayerPed(-1);
      CEventSexyPed::CEventSexyPed((CEventSexyPed *)&local_70,&pSexyPed->super_CPed);
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
      local_70.super_CEventEditableResponse.super_CEvent._14_2_ = 0x4bc;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&((this->super_CPed).m_pPedIntelligence)->m_eventGroup,(CEvent *)&local_70,
                       false);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
      eVar16 = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 4.0) + WEAPONTYPE_DILDO1;
      CPed::GiveDelayedWeapon(&this->super_CPed,eVar16,0);
      CPed::SetCurrentWeapon(&this->super_CPed,eVar16);
      CEventSexyPed::~CEventSexyPed((CEventSexyPed *)&local_70);
      fVar21 = extraout_s0_00;
    }
                    /* Begin: lexical_block_19
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPed * pClosest@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: float closestDist@[???]
                       Unresolved local var: CPed * pTestPed@[???]
                       Unresolved local var: CVector dir@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
    if ((CCheat::m_aCheatsActive[0x15] != '\0') &&
       (iVar9 = CPools::ms_pPedPool->m_nSize, iVar9 != 0)) {
      pAcquaintancePed = (CPed *)0x0;
      do {
        iVar11 = 1 - iVar9;
        puVar12 = CPools::ms_pPedPool->m_aFlags + (long)iVar9 + -1;
        lVar7 = (long)iVar9 * 0x9c8;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        while ((((char)*puVar12 < '\0' ||
                (pauVar13 = CPools::ms_pPedPool->m_aStorage, pauVar13[-1] + lVar7 == (uint8 *)0x0))
               || ((long)pauVar13 + ((lVar7 + -0x9c8) - (long)this) == 0))) {
          iVar11 = iVar11 + 1;
          puVar12 = puVar12 + -1;
          lVar7 = lVar7 + -0x9c8;
          if (iVar11 == 1) goto LAB_006cf054;
        }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar3 = (CPed *)(pauVar13[-1] + lVar7);
        pCVar14 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar10->tx;
        }
        pCVar2 = &(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar14 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar14->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar19 = (pCVar1->m_translate).super_RwV3d.y;
        uVar20 = (pCVar1->m_translate).super_RwV3d.z;
        iVar9 = -iVar11;
        fVar22 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
        uVar17 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
        fVar23 = (float)uVar19 - (float)uVar17;
        fVar18 = (float)uVar20 - (float)((ulong)uVar17 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar22 = fVar23 * fVar23 + fVar22 * fVar22 + fVar18 * fVar18;
        if (pAcquaintancePed != (CPed *)0x0 && fVar21 <= fVar22) {
          pCVar3 = pAcquaintancePed;
          fVar22 = fVar21;
        }
        fVar21 = fVar22;
        pAcquaintancePed = pCVar3;
      } while (iVar11 != 0);
LAB_006cf054:
      if (pAcquaintancePed != (CPed *)0x0) {
                    /* Begin: lexical_block_19_7
                       Unresolved local var: CEventAcquaintancePedHate eventHate@[???]
                       Begin: inline void CEventAcquaintancePedHate(CEventAcquaintancePedHate *
                       this, CPed * pAcquaintancePed) */
        CEventAcquaintancePed::CEventAcquaintancePed(&local_70,pAcquaintancePed);
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
        local_70.super_CEventEditableResponse.super_CEvent._14_2_ = 1000;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        local_70.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
             (_func_int **)&PTR__CEventAcquaintancePed_0092b768;
        CEventGroup::Add(&((this->super_CPed).m_pPedIntelligence)->m_eventGroup,(CEvent *)&local_70,
                         false);
        CEventAcquaintancePed::~CEventAcquaintancePed(&local_70);
      }
    }
  }
  return &this->super_CPed;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ceb40` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6ceb40` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ceb40` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ceb40` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ceb40` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ceb40` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ceb78` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x6ceb90` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 8 | `0x6ceb98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x988, 8)` | Direct function call |
| 9 | `0x6ceb98` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6ceb98` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6ceb98` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6ceb98` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6ceb98` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6ceb98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6ceba8` | **CALL** | `` | `(ram, 0x32b250, 8), (unique, 0x10000b81, 8), (register, 0x4000, 4), (...` | Direct function call |
| 16 | `0x6ceba8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6ceba8` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6ceba8` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6ceba8` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6ceba8` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6ceba8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6ceba8` | **CAST** | `(unique, 0x10000b81, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x6cebac` | **BRANCH** | `` | `(ram, 0x6ced74, 1)` | Unconditional jump to target address |
| 24 | `0x6cebb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x988, 8)` | Direct function call |
| 25 | `0x6cebb4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6cebb4` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6cebb4` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6cebb4` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6cebb4` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6cebb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6cebc4` | **CALL** | `` | `(ram, 0x32b250, 8), (unique, 0x10000b89, 8), (register, 0x4000, 4), (...` | Direct function call |
| 32 | `0x6cebc4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6cebc4` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6cebc4` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6cebc4` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6cebc4` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6cebc4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6cebc4` | **CAST** | `(unique, 0x10000b89, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x6cebc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 40 | `0x6cebcc` | **CBRANCH** | `` | `(ram, 0x6cec10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6cebdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76914, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x6cebdc` | **CBRANCH** | `` | `(ram, 0x6cec10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6cebe0` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 44 | `0x6cebe4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6cebe4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6cebe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6cebe4` | **MULTIEQUAL** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6cebe4` | **MULTIEQUAL** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6cebe4` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6cebe4` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6cebe4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6cebf0` | **CALL** | `` | `(ram, 0x324140, 8), (unique, 0x10000ba5, 8), (register, 0x40b8, 4), (...` | Direct function call |
| 53 | `0x6cebf0` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6cebf0` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6cebf0` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6cebf0` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6cebf0` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6cebf0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6cebf0` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x6cebfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x40b8, 4), (const, 0x1, 1)` | Direct function call |
| 61 | `0x6cebfc` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6cebfc` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6cebfc` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6cebfc` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6cebfc` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6cebfc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6cec00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x6cec00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6cec08` | **CALL** | `` | `(ram, 0x32ea80, 8), (unique, 0x10000bad, 8), (unique, 0x48f00, 4)` | Direct function call |
| 70 | `0x6cec08` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6cec08` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6cec08` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6cec08` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6cec08` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6cec08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6cec08` | **PTRSUB** | `(unique, 0x10000bad, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x6cec0c` | **BRANCH** | `` | `(ram, 0x6ced74, 1)` | Unconditional jump to target address |
| 78 | `0x6cec10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 79 | `0x6cec10` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6cec10` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6cec10` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6cec10` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6cec10` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6cec10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6cec24` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 86 | `0x6cec28` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 87 | `0x6cec2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 88 | `0x6cec30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 89 | `0x6cec34` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 90 | `0x6cec3c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x20, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 91 | `0x6cec3c` | **CBRANCH** | `` | `(ram, 0x6ced74, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6cec40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 93 | `0x6cec40` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6cec40` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6cec40` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6cec40` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6cec40` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6cec40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6cec4c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000b91, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x6cec4c` | **CAST** | `(unique, 0x10000b91, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 101 | `0x6cec50` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff9, 8)` | Integer addition |
| 102 | `0x6cec54` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 103 | `0x6cec5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x6cec5c` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6cec5c` | **PTRADD** | `(unique, 0x100005b1, 8)` | `(unique, 0x10000289, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6cec5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6cec60` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 108 | `0x6cec64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 109 | `0x6cec68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 110 | `0x6cec6c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 111 | `0x6cec70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x6cec70` | **CBRANCH** | `` | `(ram, 0x6ced54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6cec78` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (const, 0x21, 4)` | Signed integer less-than (<) |
| 114 | `0x6cec78` | **CBRANCH** | `` | `(ram, 0x6ced64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6cec80` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x41, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 116 | `0x6cec80` | **CBRANCH** | `` | `(ram, 0x6cebe4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6cec88` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6cec88` | **PTRADD** | `(unique, 0x100005c1, 8)` | `(unique, 0x10000269, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6cec88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6cec8c` | **BRANCH** | `` | `(ram, 0x6ced6c, 1)` | Unconditional jump to target address |
| 121 | `0x6cec94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x988, 8)` | Direct function call |
| 122 | `0x6cec94` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6cec94` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6cec94` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6cec94` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6cec94` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6cec94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6ceca4` | **CALL** | `` | `(ram, 0x32b250, 8), (unique, 0x10000b95, 8), (register, 0x4000, 4), (...` | Direct function call |
| 129 | `0x6ceca4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6ceca4` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6ceca4` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6ceca4` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6ceca4` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6ceca4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6ceca4` | **CAST** | `(unique, 0x10000b95, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 136 | `0x6cecc0` | **CBRANCH** | `` | `(ram, 0x6ced74, 1), (unique, 0x10000224, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6cecc0` | **INT_NOTEQUAL** | `(unique, 0x10000210, 1)` | `(ram, 0xa768f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x6cecc0` | **INT_NOTEQUAL** | `(unique, 0x10000211, 1)` | `(ram, 0xa768f7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x6cecc0` | **BOOL_OR** | `(unique, 0x10000224, 1)` | `(unique, 0x10000210, 1), (unique, 0x10000211, 1)` | Boolean OR |
| 140 | `0x6cecc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 141 | `0x6cecc4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6cecc4` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6cecc4` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6cecc4` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6cecc4` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6cecc4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6cece4` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| 148 | `0x6cece8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 149 | `0x6cecec` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 150 | `0x6cecf0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x6cecf4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 152 | `0x6cecf4` | **CBRANCH** | `` | `(ram, 0x6cf0b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6ced00` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 154 | `0x6ced00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000249, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x6ced00` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b9d, 8)` | Load value from memory address |
| 156 | `0x6ced00` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(const, 0x0, 8), (const, 0x85e748, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6ced00` | **CAST** | `(unique, 0x10000b9d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 158 | `0x6ced04` | **BRANCH** | `` | `(ram, 0x6cebe4, 1)` | Unconditional jump to target address |
| 159 | `0x6ced0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x9c8, 8)` | Direct function call |
| 160 | `0x6ced0c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6ced0c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6ced0c` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6ced0c` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6ced0c` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6ced0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6ced18` | **CALL** | `` | `(ram, 0x327000, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 167 | `0x6ced18` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6ced18` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6ced18` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6ced18` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6ced18` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6ced18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6ced1c` | **BRANCH** | `` | `(ram, 0x6ced74, 1)` | Unconditional jump to target address |
| 174 | `0x6ced24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x988, 8)` | Direct function call |
| 175 | `0x6ced24` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6ced24` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6ced24` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6ced24` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6ced24` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6ced24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6ced2c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 182 | `0x6ced30` | **BRANCH** | `` | `(ram, 0x6ced44, 1)` | Unconditional jump to target address |
| 183 | `0x6ced38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x988, 8)` | Direct function call |
| 184 | `0x6ced38` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6ced38` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6ced38` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6ced38` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6ced38` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6ced38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6ced40` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 191 | `0x6ced44` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x6ced44` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x6ced44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x6ced44` | **MULTIEQUAL** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (ram, 0xa768f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x6ced44` | **MULTIEQUAL** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (ram, 0xa768f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x6ced44` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6ced44` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6ced44` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6ced4c` | **CALL** | `` | `(ram, 0x321cf0, 8), (unique, 0x10000b79, 8), (register, 0x4008, 4), (...` | Direct function call |
| 200 | `0x6ced4c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6ced4c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6ced4c` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6ced4c` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6ced4c` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6ced4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6ced4c` | **CAST** | `(unique, 0x10000b79, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 207 | `0x6ced50` | **BRANCH** | `` | `(ram, 0x6ced74, 1)` | Unconditional jump to target address |
| 208 | `0x6ced54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x6ced54` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6ced54` | **PTRADD** | `(unique, 0x100005d1, 8)` | `(unique, 0x10000279, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x6ced54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6ced58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 213 | `0x6ced58` | **CBRANCH** | `` | `(ram, 0x6ced64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6ced60` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x31, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 215 | `0x6ced60` | **CBRANCH** | `` | `(ram, 0x6cebe4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 216 | `0x6ced68` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6ced68` | **PTRADD** | `(unique, 0x100005e1, 8)` | `(unique, 0x10000259, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x6ced68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6ced6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 220 | `0x6ced6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6ced70` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 222 | `0x6ced70` | **CBRANCH** | `` | `(ram, 0x6cebe4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6ced74` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f1, 8)` | Load value from memory address |
| 224 | `0x6ced74` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 225 | `0x6ced74` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6ced74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6ced74` | **MULTIEQUAL** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6ced74` | **MULTIEQUAL** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6ced74` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6ced74` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6ced74` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6ced74` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6ced74` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6ced74` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6ced74` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100002f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6ced78` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x6ced78` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6ced78` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6ced78` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(unique, 0x10000601, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6ced78` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(unique, 0x100007a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6ced78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6ced7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 243 | `0x6ced7c` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6ced7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000319, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6ced80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 246 | `0x6ced80` | **CBRANCH** | `` | `(ram, 0x6ceddc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 247 | `0x6ced84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 248 | `0x6ced84` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6ced84` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6ced84` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6ced84` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6ced84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6ced84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6ced88` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x6ced88` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6ced88` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6ced88` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(unique, 0x10000619, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6ced88` | **PTRSUB** | `(unique, 0x100008c9, 8)` | `(unique, 0x100007b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6ced88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6ced8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 261 | `0x6ced8c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6ced8c` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6ced8c` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6ced8c` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6ced8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6ced8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6ced90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 268 | `0x6ced90` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6ced90` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6ced90` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(unique, 0x10000629, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6ced90` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6ced90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6ced94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 274 | `0x6ced94` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6ced94` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6ced94` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6ced94` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6ced94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6ced94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6ced98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x6ced98` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6ced98` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6ced98` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0x10000639, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6ced98` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(unique, 0x100007d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6ced98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6ced9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 287 | `0x6ced9c` | **CBRANCH** | `` | `(ram, 0x6cede4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 288 | `0x6ceda0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 289 | `0x6ceda0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 290 | `0x6ceda0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6ceda0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6ceda4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x6ceda4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6cedb4` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 295 | `0x6cedb4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6cedb4` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6cedb4` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6cedb4` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6cedb4` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6cedb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6cedb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x6cedb8` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6cedb8` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6cedb8` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(unique, 0x10000649, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6cedb8` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(unique, 0x100007e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6cedb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6cedbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 308 | `0x6cedbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 309 | `0x6cedbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6cedbc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6cedc0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x6cedc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6cedc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 314 | `0x6cedc8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 315 | `0x6cedcc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 316 | `0x6cedd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 317 | `0x6cedd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 318 | `0x6cedd0` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6cedd0` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6cedd0` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6cedd0` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6cedd0` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6cedd0` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6cedd0` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6cedd0` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6cedd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6cedd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6cedd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6cedd0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6cedd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 331 | `0x6cedd4` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6cedd4` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6cedd4` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6cedd4` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6cedd4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6cedd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6cedd8` | **BRANCH** | `` | `(ram, 0x6cede8, 1)` | Unconditional jump to target address |
| 338 | `0x6ceddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f9, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 339 | `0x6ceddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 340 | `0x6ceddc` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6ceddc` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6ceddc` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6ceddc` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6ceddc` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6ceddc` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6ceddc` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6ceddc` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6ceddc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6ceddc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6ceddc` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6ceddc` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6ceddc` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6ceddc` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6ceddc` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x100003c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6ceddc` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6ceddc` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(unique, 0x10000659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6ceddc` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x10000661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6ceddc` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(unique, 0x10000671, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6ceddc` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(unique, 0x10000801, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6ceddc` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(unique, 0x10000811, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6ceddc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000909, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6ceddc` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(unique, 0x10000919, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x6ceddc` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(unique, 0x100009a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6ceddc` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(unique, 0x100009e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6ceddc` | **INT_ADD** | `(unique, 0x10000bbd, 8)` | `(unique, 0x10000bb5, 8), (const, 0x4, 8)` | Integer addition |
| 366 | `0x6ceddc` | **CAST** | `(unique, 0x10000bb5, 8)` | `(unique, 0x10000a11, 8)` | Type cast without changing bit representation |
| 367 | `0x6ceddc` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000bbd, 8)` | Type cast without changing bit representation |
| 368 | `0x6cede0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 369 | `0x6cede0` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6cede0` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6cede0` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6cede0` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6cede0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6cede0` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6cede0` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(unique, 0x100003f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6cede0` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(unique, 0x10000681, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6cede0` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(unique, 0x10000821, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6cede0` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(unique, 0x10000929, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x6cede0` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(unique, 0x100009b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6cede0` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(unique, 0x100009f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6cede0` | **INT_ADD** | `(unique, 0x10000bcd, 8)` | `(unique, 0x10000bc5, 8), (const, 0x8, 8)` | Integer addition |
| 382 | `0x6cede0` | **CAST** | `(unique, 0x10000bc5, 8)` | `(unique, 0x10000a21, 8)` | Type cast without changing bit representation |
| 383 | `0x6cede0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000bcd, 8)` | Type cast without changing bit representation |
| 384 | `0x6cede4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 385 | `0x6cede4` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6cede4` | **MULTIEQUAL** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (ram, 0xa768f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x6cede4` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6cede4` | **MULTIEQUAL** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (ram, 0xa768f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x6cede4` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6cede4` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x6cede4` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6cede4` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x6cede4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6cede4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x6cede4` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6cede4` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(unique, 0x10000401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6cede4` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x10000691, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x6cede4` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(unique, 0x10000831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x6cede4` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(unique, 0x10000939, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x6cede4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x6cede8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x6cede8` | **MULTIEQUAL** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (ram, 0xa768f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x6cede8` | **MULTIEQUAL** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (ram, 0xa768f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x6cede8` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x6cede8` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x6cede8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x6cedec` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000bd5, 8)` | Direct function call |
| 408 | `0x6cedec` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6cedec` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6cedec` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6cedec` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6cedec` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6cedec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6cedec` | **CAST** | `(unique, 0x10000bd5, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 415 | `0x6cedf0` | **CBRANCH** | `` | `(ram, 0x6cf094, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 416 | `0x6cedf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 417 | `0x6cedf4` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6cedf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000411, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x6cedf8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 420 | `0x6cedf8` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x6cedf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000421, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x6cedfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 423 | `0x6cee00` | **CBRANCH** | `` | `(ram, 0x6ceeb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 424 | `0x6cee08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 425 | `0x6cee08` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6cee08` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6cee08` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6cee08` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6cee08` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6cee08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6cee10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 432 | `0x6cee10` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6cee10` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6cee10` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6cee10` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6cee10` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6cee10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6cee24` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 439 | `0x6cee28` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 440 | `0x6cee2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 441 | `0x6cee34` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 442 | `0x6cee34` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 443 | `0x6cee44` | **CALL** | `` | `(ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (register...` | Direct function call |
| 444 | `0x6cee44` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 445 | `0x6cee44` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6cee44` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6cee44` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6cee44` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6cee44` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6cee44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6cee50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x6cee64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 453 | `0x6cee64` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6cee64` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6cee64` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6cee64` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6cee64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6cee64` | **PTRADD** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x6cee64` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x6cee64` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x10000441, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x6cee64` | **INT_ADD** | `(unique, 0x10000bed, 8)` | `(unique, 0x10000be5, 8), (const, 0x4, 8)` | Integer addition |
| 462 | `0x6cee64` | **CAST** | `(unique, 0x10000be5, 8)` | `(unique, 0x100006b1, 8)` | Type cast without changing bit representation |
| 463 | `0x6cee64` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000bed, 8)` | Type cast without changing bit representation |
| 464 | `0x6cee68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf5, 8), (const, 0x0, 2)` | Store value to memory address |
| 465 | `0x6cee68` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6cee68` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6cee68` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6cee68` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6cee68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6cee68` | **PTRADD** | `(unique, 0x10000451, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x6cee68` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6cee68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000459, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x6cee68` | **CAST** | `(unique, 0x10000bf5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 474 | `0x6cee6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000841, 8), (const, 0x0, 8)` | Store value to memory address |
| 475 | `0x6cee6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 476 | `0x6cee6c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6cee6c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6cee6c` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6cee6c` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6cee6c` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6cee6c` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6cee6c` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6cee6c` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6cee6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6cee6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6cee6c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x6cee6c` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x6cee6c` | **PTRADD** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x6cee6c` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6cee6c` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x10000471, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6cee6c` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6cee6c` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x100006c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x6cee6c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100006d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x6cee70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bfd, 8), (const, 0x0, 2)` | Store value to memory address |
| 495 | `0x6cee70` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x6cee70` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6cee70` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6cee70` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6cee70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6cee70` | **PTRADD** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x6cee70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000491, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x6cee70` | **CAST** | `(unique, 0x10000bfd, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 503 | `0x6cee74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a39, 8), (const, 0x0, 4)` | Store value to memory address |
| 504 | `0x6cee74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ae9, 8), (const, 0x0, 2)` | Store value to memory address |
| 505 | `0x6cee74` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6cee74` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x6cee74` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x6cee74` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x6cee74` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6cee74` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6cee74` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6cee74` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6cee74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6cee74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6cee74` | **PTRADD** | `(unique, 0x10000a31, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x6cee74` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(unique, 0x10000a31, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x6cee74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a81, 8), (const, 0x0, 2)` | Store value to memory address |
| 518 | `0x6cee74` | **PTRADD** | `(unique, 0x10000a61, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x6cee74` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(unique, 0x10000a61, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x6cee74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a69, 8), (const, 0x0, 4)` | Store value to memory address |
| 521 | `0x6cee74` | **PTRADD** | `(unique, 0x10000a71, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x6cee74` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(unique, 0x10000a71, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x6cee74` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(unique, 0x10000a79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x6cee74` | **PTRADD** | `(unique, 0x10000a89, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x6cee74` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(unique, 0x10000a89, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x6cee74` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(unique, 0x10000a91, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x6cee74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a99, 8), (const, 0x0, 2)` | Store value to memory address |
| 528 | `0x6cee74` | **PTRADD** | `(unique, 0x10000ad9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x6cee74` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(unique, 0x10000ad9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x6cee74` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(unique, 0x10000ae1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x6cee74` | **PTRADD** | `(unique, 0x10000af1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x6cee74` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(unique, 0x10000af1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x6cee74` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(unique, 0x10000af9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x6cee74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b01, 8), (const, 0x0, 2)` | Store value to memory address |
| 535 | `0x6cee78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000851, 8), (unique, 0x10000c05, 8)` | Store value to memory address |
| 536 | `0x6cee78` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6cee78` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6cee78` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6cee78` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6cee78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6cee78` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(const, 0x0, 8), (const, 0x939988, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x6cee78` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x6cee78` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x6cee78` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x100006e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x6cee78` | **CAST** | `(unique, 0x10000c05, 8)` | `(unique, 0x10000251, 8)` | Type cast without changing bit representation |
| 546 | `0x6cee7c` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000c0d, 8), (c...` | Direct function call |
| 547 | `0x6cee7c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6cee7c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6cee7c` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6cee7c` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6cee7c` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6cee7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6cee7c` | **CAST** | `(unique, 0x10000c0d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 554 | `0x6cee80` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 555 | `0x6cee80` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x6cee80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c9, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x6cee88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 558 | `0x6cee88` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x6cee88` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6cee88` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6cee88` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6cee88` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6cee88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6ceea0` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000c15, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 565 | `0x6ceea0` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6ceea0` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6ceea0` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6ceea0` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6ceea0` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6ceea0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6ceea0` | **CAST** | `(unique, 0x10000c15, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 572 | `0x6ceea4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x6ceeb0` | **BRANCH** | `` | `(ram, 0x6ceec8, 1)` | Unconditional jump to target address |
| 574 | `0x6ceeb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f900, 8), (unique, 0x10000bdd, 8)` | Direct function call |
| 575 | `0x6ceeb8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6ceeb8` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6ceeb8` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6ceeb8` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6ceeb8` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6ceeb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6ceeb8` | **PTRSUB** | `(unique, 0x10000bdd, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 582 | `0x6ceec8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x6ceec8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x6ceec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x6ceec8` | **MULTIEQUAL** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (ram, 0xa768f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x6ceec8` | **MULTIEQUAL** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (ram, 0xa768f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x6ceec8` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x6ceec8` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x6ceec8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x6ceecc` | **CALL** | `` | `(ram, 0x324b30, 8), (register, 0x4000, 8), (unique, 0x10000c1d, 8), (...` | Direct function call |
| 591 | `0x6ceecc` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6ceecc` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6ceecc` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6ceecc` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6ceecc` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6ceecc` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6ceecc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6ceecc` | **CAST** | `(unique, 0x10000c1d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 599 | `0x6ceed8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 600 | `0x6ceedc` | **CBRANCH** | `` | `(ram, 0x6cef5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 601 | `0x6ceedc` | **COPY** | `(unique, 0x10000b51, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 602 | `0x6ceee4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76915, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 603 | `0x6ceee4` | **CBRANCH** | `` | `(ram, 0x6cef5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 604 | `0x6ceeec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 605 | `0x6ceeec` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6ceeec` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6ceeec` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6ceeec` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6ceeec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6ceef8` | **CALL** | `` | `(ram, 0x331110, 8), (unique, 0x10000c25, 8), (unique, 0x10000c2d, 8)` | Direct function call |
| 611 | `0x6ceef8` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6ceef8` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6ceef8` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6ceef8` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6ceef8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6ceef8` | **CAST** | `(unique, 0x10000c25, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 617 | `0x6ceef8` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 618 | `0x6cef00` | **COPY** | `(stack, 0xffffffffffffff9e, 2)` | `(const, 0x4bc, 2)` | Direct copy/assignment of a value |
| 619 | `0x6cef04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 620 | `0x6cef04` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x6cef04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e1, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x6cef10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x6cef14` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000c35, 8), (c...` | Direct function call |
| 624 | `0x6cef14` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6cef14` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6cef14` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6cef14` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6cef14` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6cef14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6cef14` | **CAST** | `(unique, 0x10000c35, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 631 | `0x6cef18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 632 | `0x6cef18` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6cef18` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6cef18` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6cef18` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6cef18` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6cef18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6cef24` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 639 | `0x6cef28` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 640 | `0x6cef30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 641 | `0x6cef34` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 642 | `0x6cef34` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 643 | `0x6cef38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Integer addition |
| 644 | `0x6cef44` | **CALL** | `` | `(ram, 0x324140, 8), (unique, 0x10000c3d, 8), (unique, 0x22f00, 4), (c...` | Direct function call |
| 645 | `0x6cef44` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6cef44` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6cef44` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6cef44` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6cef44` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6cef44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6cef44` | **PTRSUB** | `(unique, 0x10000c3d, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 652 | `0x6cef50` | **CALL** | `` | `(ram, 0x320d90, 8), (unique, 0x10000c45, 8), (unique, 0x22f00, 4)` | Direct function call |
| 653 | `0x6cef50` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6cef50` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6cef50` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6cef50` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6cef50` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6cef50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6cef50` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 660 | `0x6cef58` | **CALL** | `` | `(ram, 0x32f540, 8), (unique, 0x10000c4d, 8)` | Direct function call |
| 661 | `0x6cef58` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x6cef58` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6cef58` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6cef58` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6cef58` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6cef58` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6cef58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6cef58` | **COPY** | `(unique, 0x10000b59, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 669 | `0x6cef58` | **CAST** | `(unique, 0x10000c4d, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 670 | `0x6cef5c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000b51, 4), (unique, 0x10000b51, 4), (unique, 0x10000b59...` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x6cef5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x6cef5c` | **MULTIEQUAL** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x6cef5c` | **MULTIEQUAL** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa768f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x6cef5c` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x6cef5c` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x6cef5c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x6cef60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa768f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 678 | `0x6cef60` | **CBRANCH** | `` | `(ram, 0x6cf094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 679 | `0x6cef70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 680 | `0x6cef70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x6cef74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 682 | `0x6cef74` | **CBRANCH** | `` | `(ram, 0x6cf094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 683 | `0x6cef78` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 684 | `0x6cef78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x6cef7c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 686 | `0x6cef80` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x6cef80` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x10000509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x6cef80` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(unique, 0x100006f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x6cef80` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(unique, 0x10000859, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x6cef80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000949, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x6cef94` | **COPY** | `(unique, 0x10000b39, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 692 | `0x6cef98` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4080, 4)` | Sign-extend integer to a larger bit-width |
| 693 | `0x6cef98` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 694 | `0x6cef98` | **INT_ADD** | `(register, 0x4088, 8)` | `(unique, 0x10000202, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 695 | `0x6cef98` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000b39, 8), (unique, 0x10000b41, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x6cef98` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000021e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x6cef98` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x6cef9c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4080, 4)` | Integer subtraction |
| 699 | `0x6cefa0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4080, 4)` | Sign-extend integer to a larger bit-width |
| 700 | `0x6cefa0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4068, 8), (unique, 0x10000519, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x6cefa0` | **INT_ADD** | `(unique, 0x10000519, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 702 | `0x6cefa0` | **COPY** | `(unique, 0x10000b5d, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 703 | `0x6cefa4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 704 | `0x6cefa4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x22800, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x6cefa4` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x6cefa4` | **MULTIEQUAL** | `(unique, 0x10000202, 8)` | `(unique, 0x10000b5d, 8), (unique, 0x10000b65, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x6cefa8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c55, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 708 | `0x6cefa8` | **CBRANCH** | `` | `(ram, 0x6cefc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 709 | `0x6cefa8` | **CAST** | `(unique, 0x10000c55, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 710 | `0x6cefac` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0x10000521, 8)` | Load value from memory address |
| 711 | `0x6cefac` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x6cefb0` | **PTRADD** | `(unique, 0x10000709, 8)` | `(register, 0x4090, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x6cefb0` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0x10000709, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x6cefb0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000711, 8), (unique, 0x10000202, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x6cefb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 716 | `0x6cefb4` | **CBRANCH** | `` | `(ram, 0x6cefc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 717 | `0x6cefbc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000c5e, 8), (unique, 0x10000721, 8)` | Integer addition |
| 718 | `0x6cefbc` | **INT_SUB** | `(unique, 0x10000721, 8)` | `(register, 0x4088, 8), (unique, 0x10000c56, 8)` | Integer subtraction |
| 719 | `0x6cefbc` | **CAST** | `(unique, 0x10000c56, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 720 | `0x6cefbc` | **CAST** | `(unique, 0x10000c5e, 8)` | `(register, 0x4090, 8)` | Type cast without changing bit representation |
| 721 | `0x6cefc0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 722 | `0x6cefc0` | **CBRANCH** | `` | `(ram, 0x6cefdc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 723 | `0x6cefc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 724 | `0x6cefcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 725 | `0x6cefd0` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x6cefd4` | **CBRANCH** | `` | `(ram, 0x6cefa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 727 | `0x6cefd4` | **COPY** | `(unique, 0x10000b65, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 728 | `0x6cefdc` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 729 | `0x6cefdc` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x6cefdc` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x10000529, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x6cefdc` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x10000729, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x6cefdc` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(unique, 0x10000869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x6cefdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000959, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x6cefe0` | **PTRADD** | `(unique, 0x10000739, 8)` | `(register, 0x4090, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 735 | `0x6cefe0` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(unique, 0x10000739, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x6cefe0` | **PTRADD** | `(unique, 0x10000c66, 8)` | `(unique, 0x10000741, 8), (unique, 0x10000202, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 737 | `0x6cefe0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000c66, 8)` | Type cast without changing bit representation |
| 738 | `0x6cefe4` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 739 | `0x6cefe4` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x6cefe4` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x6cefe4` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x6cefe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000879, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x6cefe8` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x6cefe8` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x10000549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x6cefe8` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x10000761, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x6cefe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000889, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x6cefec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x6ceff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 749 | `0x6ceff4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 750 | `0x6ceff4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b29, 8), (unique, 0x10000b31, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x6ceff4` | **COPY** | `(unique, 0x10000b29, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 752 | `0x6ceff4` | **COPY** | `(unique, 0x10000b31, 8)` | `(unique, 0x10000c6e, 8)` | Direct copy/assignment of a value |
| 753 | `0x6ceff4` | **CAST** | `(unique, 0x10000c6e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 754 | `0x6ceff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x6ceffc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 756 | `0x6cf000` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 757 | `0x6cf000` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b19, 8), (unique, 0x10000b21, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x6cf000` | **COPY** | `(unique, 0x10000b19, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 759 | `0x6cf000` | **COPY** | `(unique, 0x10000b21, 8)` | `(unique, 0x10000c76, 8)` | Direct copy/assignment of a value |
| 760 | `0x6cf000` | **CAST** | `(unique, 0x10000c76, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 761 | `0x6cf004` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000899, 8)` | Load value from memory address |
| 762 | `0x6cf004` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x6cf004` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x10000569, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x6cf004` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0x10000771, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x6cf008` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a1, 8)` | Load value from memory address |
| 766 | `0x6cf008` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x6cf008` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x6cf008` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(unique, 0x10000779, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x6cf00c` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x6cf00c` | **PTRSUB** | `(unique, 0x10000aa9, 8)` | `(unique, 0x10000aa1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x6cf00c` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(unique, 0x10000aa9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x6cf00c` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x6cf00c` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(unique, 0x10000ab9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x6cf00c` | **PTRSUB** | `(unique, 0x10000ac9, 8)` | `(unique, 0x10000ac1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x6cf00c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ab1, 8)` | Load value from memory address |
| 776 | `0x6cf00c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ac9, 8)` | Load value from memory address |
| 777 | `0x6cf010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 778 | `0x6cf014` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4078, 4)` | Two's complement negation (unary minus) |
| 779 | `0x6cf018` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 780 | `0x6cf01c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c7e, 8)` | Load value from memory address |
| 781 | `0x6cf01c` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x6cf01c` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(unique, 0x10000589, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x6cf01c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000791, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x6cf01c` | **CAST** | `(unique, 0x10000c7e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 785 | `0x6cf024` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000c8e, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 786 | `0x6cf024` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x10000c92, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 787 | `0x6cf024` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 788 | `0x6cf024` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000ad1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 789 | `0x6cf024` | **INT_RIGHT** | `(unique, 0x10000ad1, 8)` | `(unique, 0x10000c86, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 790 | `0x6cf024` | **CAST** | `(unique, 0x10000c86, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 791 | `0x6cf024` | **CAST** | `(unique, 0x10000c8e, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 792 | `0x6cf024` | **CAST** | `(unique, 0x10000c92, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 793 | `0x6cf028` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 794 | `0x6cf028` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 795 | `0x6cf02c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 796 | `0x6cf02c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 797 | `0x6cf034` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 798 | `0x6cf038` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 799 | `0x6cf048` | **CBRANCH** | `` | `(ram, 0x6cf04c, 1), (unique, 0x1000023d, 1)` | Conditional branch based on boolean condition |
| 800 | `0x6cf048` | **BOOL_AND** | `(unique, 0x1000023d, 1)` | `(register, 0x108, 1), (register, 0x100, 1)` | Boolean AND |
| 801 | `0x6cf048` | **COPY** | `(unique, 0x10000b09, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 802 | `0x6cf048` | **COPY** | `(unique, 0x10000b6d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 803 | `0x6cf04c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b09, 8), (unique, 0x10000b11, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x6cf04c` | **MULTIEQUAL** | `(unique, 0x10000b75, 4)` | `(unique, 0x10000b6d, 4), (unique, 0x10000b71, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x6cf04c` | **COPY** | `(unique, 0x10000b11, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 806 | `0x6cf04c` | **COPY** | `(unique, 0x10000b71, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 807 | `0x6cf04c` | **COPY** | `(unique, 0x1000021e, 4)` | `(unique, 0x10000b75, 4)` | Direct copy/assignment of a value |
| 808 | `0x6cf050` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 809 | `0x6cf050` | **CBRANCH** | `` | `(ram, 0x6cef98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 810 | `0x6cf050` | **COPY** | `(unique, 0x10000b41, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 811 | `0x6cf054` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 812 | `0x6cf054` | **CBRANCH** | `` | `(ram, 0x6cf094, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 813 | `0x6cf054` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000b41, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x6cf05c` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 815 | `0x6cf05c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x6cf05c` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x6cf05c` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x6cf05c` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x6cf05c` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x6cf05c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x6cf06c` | **COPY** | `(stack, 0xffffffffffffff9e, 2)` | `(const, 0x3e8, 2)` | Direct copy/assignment of a value |
| 822 | `0x6cf074` | **PTRSUB** | `(unique, 0x10000c96, 8)` | `(const, 0x0, 8), (const, 0x92b768, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x6cf074` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c96, 8)` | Type cast without changing bit representation |
| 824 | `0x6cf07c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 825 | `0x6cf07c` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x6cf07c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000599, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x6cf084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x6cf088` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000c9e, 8), (c...` | Direct function call |
| 829 | `0x6cf088` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x23700, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6cf088` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6cf088` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x6cf088` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x6cf088` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x6cf088` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x6cf088` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6cf088` | **CAST** | `(unique, 0x10000c9e, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 837 | `0x6cf090` | **CALL** | `` | `(ram, 0x31af10, 8), (register, 0x8, 8)` | Direct function call |
| 838 | `0x6cf090` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x6cf090` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x6cf090` | **INDIRECT** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x6cf090` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6cf090` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6cf090` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x6cf090` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x6cf094` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 846 | `0x6cf094` | **MULTIEQUAL** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x6cf094` | **MULTIEQUAL** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x6cf094` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x6cf094` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x6cf094` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x6cf0b4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000ca6, 8)` | Return from current function |
| 852 | `0x6cf0b4` | **COPY** | `(ram, 0xa768f5, 1)` | `(ram, 0xa768f5, 1)` | Direct copy/assignment of a value |
| 853 | `0x6cf0b4` | **COPY** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1)` | Direct copy/assignment of a value |
| 854 | `0x6cf0b4` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 855 | `0x6cf0b4` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 856 | `0x6cf0b4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 857 | `0x6cf0b4` | **PTRSUB** | `(unique, 0x10000ca6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 858 | `0x6cf0b8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 859 | `0x6cf0bc` | **BRANCH** | `` | `(ram, 0x6cebe4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_OR | Boolean OR |
| INT_SREM | Signed integer remainder / modulo |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| INT_SUB | Integer subtraction |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar10 | (register, 0x4000, 8) | ? | — | 103 | 5236 | 5133 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 145 | 5244 | 5099 |
| pCVar10 | (register, 0x4058, 8) | ? | — | 86 | 5225 | 5139 |
| pCVar10 | (register, 0x4080, 8) | ? | — | 620 | 5295 | 4675 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 517 | 4267 | 3750 |
| iVar11 | (unique, 0x79a00, 4) | ? | — | 467 | 4267 | 3800 |
| iVar11 | (register, 0x4078, 4) | ? | — | 517 | 4267 | 3750 |
| local_70 | (unique, 0x23700, 8) | ? | — | 4351 | 5539 | 1188 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4351 | 4352 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4352 | 4352 | 0 |
| puVar12 | (unique, 0x22800, 8) | ? | — | 475 | 2700 | 2225 |
| puVar12 | (register, 0x4080, 8) | ? | — | 480 | 2700 | 2220 |
| puVar12 | (register, 0x4080, 8) | ? | — | 532 | 2700 | 2168 |
| pauVar13 | (register, 0x4090, 8) | ? | — | 488 | 5531 | 5043 |
| pCVar14 | (register, 0x4090, 8) | ? | — | 629 | 5296 | 4667 |
| this | (register, 0x4000, 8) | ? | — | 812 | 5502 | 4690 |
| this | (register, 0x4000, 8) | ? | — | 821 | 2807 | 1986 |
| this | (register, 0x4000, 8) | ? | — | 831 | 2807 | 1976 |
| this | (register, 0x4000, 8) | ? | — | 837 | 5503 | 4666 |
| this | (register, 0x4000, 8) | ? | — | 1052 | 2808 | 1756 |
| this | (register, 0x4000, 8) | ? | — | 1060 | 5505 | 4445 |
| this | (register, 0x4098, 8) | ? | — | 574 | 5530 | 4956 |
| this | (register, 0x4098, 8) | ? | — | 50 | 2808 | 2758 |
| this | (register, 0x4098, 8) | ? | — | 2807 | 5501 | 2694 |
| this | (register, 0x4098, 8) | ? | — | 2808 | 5508 | 2700 |
| pCVar15 | (register, 0x40b0, 8) | ? | — | 4300 | 5279 | 979 |
| pCVar15 | (register, 0x40b0, 8) | ? | — | 312 | 4300 | 3988 |
| pCVar15 | (register, 0x40b0, 8) | ? | — | 198 | 5258 | 5060 |
| eVar16 | (unique, 0x22f00, 4) | ? | — | 417 | 429 | 12 |
| eVar16 | (unique, 0x48f00, 4) | ? | — | 947 | 4171 | 3224 |
| eVar16 | (unique, 0x48f00, 4) | ? | — | 1012 | 4171 | 3159 |
| eVar16 | (unique, 0x48f00, 4) | ? | — | 1032 | 4171 | 3139 |
| eVar16 | (unique, 0x49a00, 4) | ? | — | 1136 | 4171 | 3035 |
| eVar16 | (register, 0x40b8, 4) | ? | — | 868 | 4171 | 3303 |
| eVar16 | (register, 0x40b8, 4) | ? | — | 4171 | 4178 | 7 |
| eVar16 | (register, 0x40b8, 4) | ? | — | 4171 | 4173 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 872 | 5213 | 4341 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 315 | 5521 | 5206 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 789 | 2105 | 1316 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 215 | 5520 | 5305 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 2105 | 5522 | 3417 |
| pSexyPed | (register, 0x4000, 8) | ? | — | 365 | 5524 | 5159 |
| pedType | (register, 0x4008, 4) | ? | — | 827 | 4214 | 3387 |
| pedType | (register, 0x4008, 4) | ? | — | 4212 | 4214 | 2 |
| pedType | (register, 0x4008, 4) | ? | — | 4213 | 4214 | 1 |
| pAcquaintancePed | (unique, 0x10000b39, 8) | ? | — | 2099 | 5490 | 3391 |
| pAcquaintancePed | (unique, 0x10000b41, 8) | ? | — | 2099 | 5491 | 3392 |
| pAcquaintancePed | (register, 0x4008, 8) | ? | — | 536 | 2100 | 1564 |
| pAcquaintancePed | (register, 0x4008, 8) | ? | — | 701 | 5485 | 4784 |
| lVar7 | (unique, 0x10000202, 8) | ? | — | 466 | 5357 | 4891 |
| lVar7 | (unique, 0x10000b5d, 8) | ? | — | 4301 | 5496 | 1195 |
| lVar7 | (unique, 0x10000b65, 8) | ? | — | 4301 | 5497 | 1196 |
| lVar7 | (register, 0x4040, 8) | ? | — | 935 | 5312 | 4377 |
| lVar7 | (register, 0x4040, 8) | ? | — | 1110 | 2255 | 1145 |
| PedOcc | (register, 0x4008, 4) | ? | — | 817 | 1065 | 248 |
| peVar8 | (unique, 0x23700, 8) | ? | — | 2304 | 5309 | 3005 |
| peVar8 | (unique, 0x23700, 8) | ? | — | 2304 | 5313 | 3009 |
| peVar8 | (register, 0x4040, 8) | ? | — | 1012 | 2304 | 1292 |
| PedType | (register, 0x4000, 4) | ? | — | 76 | 5504 | 5428 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 444 | 4262 | 3818 |
| iVar9 | (unique, 0x56900, 4) | ? | — | 706 | 4262 | 3556 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1082 | 1107 | 25 |
| iVar9 | (register, 0x4050, 4) | ? | — | 964 | 1048 | 84 |
| iVar9 | (register, 0x4080, 4) | ? | — | 463 | 4262 | 3799 |
| bGiveDefaultTask | (register, 0x4018, 1) | ? | — | 193 | 193 | 0 |
| fVar23 | (unique, 0x48f00, 4) | ? | — | 88 | 809 | 721 |
| fVar23 | (register, 0x5040, 4) | ? | — | 719 | 724 | 5 |
| fVar23 | (register, 0x5140, 4) | ? | — | 119 | 174 | 55 |
| vecPosition | (register, 0x4010, 8) | ? | — | 5218 | 5223 | 5 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 2877 | 5493 | 2616 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 2884 | 5495 | 2611 |
| uVar17 | (register, 0x5040, 8) | ? | — | 714 | 5536 | 4822 |
| fVar18 | (register, 0x5044, 4) | ? | — | 720 | 725 | 5 |
| uVar19 | (register, 0x5060, 4) | ? | — | 5474 | 5537 | 63 |
| uVar20 | (register, 0x5064, 4) | ? | — | 5475 | 5538 | 63 |
| fVar21 | (unique, 0x47c00, 4) | ? | — | 78 | 805 | 727 |
| fVar21 | (unique, 0x1000021e, 4) | ? | — | 2889 | 5500 | 2611 |
| fVar21 | (unique, 0x10000b51, 4) | ? | — | 2892 | 5493 | 2601 |
| fVar21 | (unique, 0x10000b59, 4) | ? | — | 2892 | 5495 | 2603 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2889 | 5499 | 2610 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2889 | 2892 | 3 |
| fVar21 | (register, 0x5100, 4) | ? | — | 107 | 164 | 57 |
| fVar22 | (unique, 0x48000, 4) | ? | — | 81 | 807 | 726 |
| fVar22 | (unique, 0x10000b6d, 4) | ? | — | 4315 | 5498 | 1183 |
| fVar22 | (unique, 0x10000b71, 4) | ? | — | 4315 | 5499 | 1184 |
| fVar22 | (unique, 0x10000b75, 4) | ? | — | 4315 | 5500 | 1185 |
| fVar22 | (register, 0x5020, 4) | ? | — | 736 | 5498 | 4762 |
| fVar22 | (register, 0x5020, 4) | ? | — | 708 | 729 | 21 |
| fVar22 | (register, 0x5120, 4) | ? | — | 113 | 169 | 56 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1463 | 5470 | 4007 |
| pCVar1 | (unique, 0x10000b29, 8) | ? | — | 1463 | 5488 | 4025 |
| pCVar1 | (unique, 0x10000b31, 8) | ? | — | 1463 | 5489 | 4026 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1462 | 5301 | 3839 |
| pCVar2 | (unique, 0x10000b19, 8) | ? | — | 1462 | 5486 | 4024 |
| pCVar2 | (unique, 0x10000b21, 8) | ? | — | 1462 | 5487 | 4025 |
| pCVar3 | (unique, 0x24100, 8) | ? | — | 5291 | 5532 | 241 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1459 | 5491 | 4032 |
| pCVar3 | (unique, 0x10000b09, 8) | ? | — | 1459 | 5484 | 4025 |
| pCVar3 | (unique, 0x10000b11, 8) | ? | — | 1459 | 5485 | 4026 |
| uVar4 | (register, 0x4000, 4) | ? | — | 881 | 896 | 15 |
| uVar4 | (register, 0x4000, 4) | ? | — | 930 | 936 | 6 |
| uVar4 | (register, 0x4000, 4) | ? | — | 218 | 229 | 11 |
| uVar4 | (register, 0x4000, 4) | ? | — | 389 | 397 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PedOcc | typedef UInt32 dword | 1 |
| PedType | ePedType | 1 |
| bGiveDefaultTask | bool | 1 |
| vecPosition | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar11 | (register, 0x4078, 4) | 0x6cefa4 | INT_ADD@0x6cefc4, INT_2COMP@0x6cf014, INT_NOTEQUAL@0x6cf050 |
| puVar12 | (register, 0x4080, 8) | 0x6cefa4 | LOAD@0x6cefa4, PTRADD@0x6cefd0 |
| this | (register, 0x4098, 8) | 0x6ced74 | PTRSUB@0x6ced78, PTRSUB@0x6ceddc, PTRSUB@0x6ceddc, PTRSUB@0x6cede0, PTRSUB@0x6ced88, PT... |
| this | (register, 0x4098, 8) | 0x6ced44 | CAST@0x6ced4c, MULTIEQUAL@0x6ced74 |
| this | (register, 0x4098, 8) | 0x6cebe4 | PTRSUB@0x6cebf0, PTRSUB@0x6cec08, MULTIEQUAL@0x6ced74 |
| pCVar15 | (register, 0x40b0, 8) | 0x6ceec8 | PTRSUB@0x6ceea4 |
| eVar16 | (register, 0x40b8, 4) | 0x6cebe4 | CALL@0x6cebf0, CALL@0x6cebfc |
| pCVar6 | (register, 0x4008, 8) | 0x6ceec8 | CAST@0x6ceecc |
| pedType | (register, 0x4008, 4) | 0x6ced44 | CALL@0x6ced4c |
| pAcquaintancePed | (register, 0x4008, 8) | 0x6cf054 | INT_NOTEQUAL@0x6cf054, CALL@0x6cf05c |
| pAcquaintancePed | (register, 0x4008, 8) | 0x6cef98 | INT_NOTEQUAL@0x6cf010, COPY@0x6cf04c, MULTIEQUAL@0x6cf054 |
| lVar7 | (unique, 0x10000202, 8) | 0x6cefa4 | INT_ADD@0x6cef98, PTRADD@0x6cefb0, PTRADD@0x6cefe0 |
| peVar8 | (register, 0x4040, 8) | 0x6ced6c | LOAD@0x6ced6c |
| iVar9 | (register, 0x4080, 4) | 0x6cef98 | INT_SEXT@0x6cef98, INT_SUB@0x6cef9c, INT_SEXT@0x6cefa0 |
| fVar21 | (register, 0x5000, 4) | 0x6cef98 | FLOAT_LESSEQUAL@0x6cf038, COPY@0x6cf04c |
| fVar21 | (register, 0x5000, 4) | 0x6cef5c | MULTIEQUAL@0x6cef98 |
| fVar22 | (unique, 0x10000b75, 4) | 0x6cf04c | COPY@0x6cf04c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6ceff4 | PTRSUB@0x6cf004, PTRSUB@0x6cf00c, PTRSUB@0x6cf00c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6cf000 | PTRSUB@0x6cf008, PTRSUB@0x6cf01c |
| pCVar3 | (unique, 0x3b500, 8) | 0x6cf04c | COPY@0x6cf050 |

### SSA Def-Use Graph

Nodes: 103 | Edges: 316

## Decompiler AST

Nodes: 1774 | Edges: 1773

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ceb40 | — |
| block_1 | BlockNode | B1 | 0x6ced34 | — |
| block_2 | BlockNode | B2 | 0x6ced20 | — |
| block_3 | BlockNode | B3 | 0x6ced44 | — |
| block_4 | BlockNode | B4 | 0x6ceb94 | — |
| block_5 | BlockNode | B5 | 0x6cebb0 | — |
| block_6 | BlockNode | B6 | 0x6cebd0 | — |
| block_7 | BlockNode | B7 | 0x6cebe0 | — |
| block_8 | BlockNode | B8 | 0x6cec10 | — |
| block_9 | BlockNode | B9 | 0x6cec40 | — |
| block_10 | BlockNode | B10 | 0x6ced54 | — |
| block_11 | BlockNode | B11 | 0x6ced5c | — |
| block_12 | BlockNode | B12 | 0x6cec74 | — |
| block_13 | BlockNode | B13 | 0x6ced64 | — |
| block_14 | BlockNode | B14 | 0x6cec7c | — |
| block_15 | BlockNode | B15 | 0x6cec84 | — |
| block_16 | BlockNode | B16 | 0x6ced6c | — |
| block_17 | BlockNode | B17 | 0x6ced08 | — |
| block_18 | BlockNode | B18 | 0x6cec90 | — |
| block_19 | BlockNode | B19 | 0x6cecc4 | — |
| block_20 | BlockNode | B20 | 0x6cf0b8 | — |
| block_21 | BlockNode | B21 | 0x6cecf8 | — |
| block_22 | BlockNode | B22 | 0x6cebe4 | — |
| block_23 | BlockNode | B23 | 0x6ced74 | — |
| block_24 | BlockNode | B24 | 0x6ceddc | — |
| block_25 | BlockNode | B25 | 0x6ced84 | — |
| block_26 | BlockNode | B26 | 0x6ceda0 | — |
| block_27 | BlockNode | B27 | 0x6cede4 | — |
| block_28 | BlockNode | B28 | 0x6cede8 | — |
| block_29 | BlockNode | B29 | 0x6cedf4 | — |
| block_30 | BlockNode | B30 | 0x6ceeb4 | — |
| block_31 | BlockNode | B31 | 0x6cee04 | — |
| block_32 | BlockNode | B32 | 0x6ceec8 | — |
| block_33 | BlockNode | B33 | 0x6ceee0 | — |
| block_34 | BlockNode | B34 | 0x6ceee8 | — |
| block_35 | BlockNode | B35 | 0x6cef5c | — |
| block_36 | BlockNode | B36 | 0x6cef64 | — |
| block_37 | BlockNode | B37 | 0x6cef78 | — |
| block_38 | BlockNode | B38 | 0x6cef98 | — |
| block_39 | BlockNode | B39 | 0x6cefa4 | — |
| block_40 | BlockNode | B40 | 0x6cefac | — |
| block_41 | BlockNode | B41 | 0x6cefb8 | — |
| block_42 | BlockNode | B42 | 0x6cefc4 | — |
| block_43 | BlockNode | B43 | 0x6cefdc | — |
| block_44 | BlockNode | B44 | 0x6ceff4 | — |
| block_45 | BlockNode | B45 | 0x6ceff4 | — |
| block_46 | BlockNode | B46 | 0x6cf000 | — |
| block_47 | BlockNode | B47 | 0x6cf000 | — |
| block_48 | BlockNode | B48 | 0x6cf048 | — |
| block_49 | BlockNode | B49 | 0x6cf04c | — |
| block_50 | BlockNode | B50 | 0x6cf054 | — |
| block_51 | BlockNode | B51 | 0x6cf058 | — |
| block_52 | BlockNode | B52 | 0x6cf094 | — |
| stmt_0 | StmtNode | assignment | 0x6ceb40 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ceb40 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ceb40 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ceb40 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ceb40 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ceb40 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ceb78 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6ceb90 | 7 |
| expr_15 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | call | 0x6ceb98 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x322f20, 8), (const, 0x988, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ceb98 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x32c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ceb98 | 10 |
| expr_21 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x32c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ceb98 | 11 |
| expr_23 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x32c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ceb98 | 12 |
| expr_25 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x32c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ceb98 | 13 |
| expr_27 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x32c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ceb98 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x32c, 4) | — | — |
| stmt_30 | StmtNode | call | 0x6ceba8 | 15 |
| expr_31 | ExprNode | None (ram, 0x32b250, 8), (unique, 0x10000b81, 8), (register, 0x4000, 4), (reg... | — | — |
| stmt_32 | StmtNode | assignment | 0x6ceba8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x331, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ceba8 | 17 |
| expr_35 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x331, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ceba8 | 18 |
| expr_37 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x331, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ceba8 | 19 |
| expr_39 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x331, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ceba8 | 20 |
| expr_41 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x331, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ceba8 | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x331, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ceba8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000b81, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6cebac | 23 |
| expr_47 | ExprNode | None (ram, 0x6ced74, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6cebb4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x322f20, 8), (const, 0x988, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cebb4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x345, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cebb4 | 26 |
| expr_53 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x345, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6cebb4 | 27 |
| expr_55 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x345, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cebb4 | 28 |
| expr_57 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x345, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cebb4 | 29 |
| expr_59 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x345, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cebb4 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x345, 4) | — | — |
| stmt_62 | StmtNode | call | 0x6cebc4 | 31 |
| expr_63 | ExprNode | None (ram, 0x32b250, 8), (unique, 0x10000b89, 8), (register, 0x4000, 4), (reg... | — | — |
| stmt_64 | StmtNode | assignment | 0x6cebc4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x34a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cebc4 | 33 |
| expr_67 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x34a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cebc4 | 34 |
| expr_69 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x34a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cebc4 | 35 |
| expr_71 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x34a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cebc4 | 36 |
| expr_73 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x34a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cebc4 | 37 |
| expr_75 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x34a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cebc4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000b89, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cebc8 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6cebcc | 40 |
| expr_81 | ExprNode | None (ram, 0x6cec10, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cebdc | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76914, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x6cebdc | 42 |
| expr_85 | ExprNode | None (ram, 0x6cec10, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6cebe0 | 43 |
| expr_87 | ExprNode | (register, 0x40b8, 4) (const, 0x8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6cebe4 | 44 |
| expr_89 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_90 | StmtNode | assignment | 0x6cebe4 | 45 |
| expr_91 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x48f00, 4), (unique, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x6cebe4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x6cebe4 | 47 |
| expr_95 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1)... | — | — |
| stmt_96 | StmtNode | assignment | 0x6cebe4 | 48 |
| expr_97 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa768f7, 1)... | — | — |
| stmt_98 | StmtNode | assignment | 0x6cebe4 | 49 |
| expr_99 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1)... | — | — |
| stmt_100 | StmtNode | assignment | 0x6cebe4 | 50 |
| expr_101 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1)... | — | — |
| stmt_102 | StmtNode | assignment | 0x6cebe4 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_104 | StmtNode | call | 0x6cebf0 | 52 |
| expr_105 | ExprNode | None (ram, 0x324140, 8), (unique, 0x10000ba5, 8), (register, 0x40b8, 4), (con... | — | — |
| stmt_106 | StmtNode | assignment | 0x6cebf0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x364, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cebf0 | 54 |
| expr_109 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x364, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cebf0 | 55 |
| expr_111 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x364, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6cebf0 | 56 |
| expr_113 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x364, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6cebf0 | 57 |
| expr_115 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x364, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6cebf0 | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x364, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cebf0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000ba5, 8) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | call | 0x6cebfc | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x40b8, 4), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6cebfc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x368, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6cebfc | 62 |
| expr_125 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x368, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cebfc | 63 |
| expr_127 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x368, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cebfc | 64 |
| expr_129 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x368, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6cebfc | 65 |
| expr_131 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x368, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6cebfc | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x368, 4) | — | — |
| stmt_134 | StmtNode | load | 0x6cec00 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6cec00 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6cec08 | 69 |
| expr_139 | ExprNode | None (ram, 0x32ea80, 8), (unique, 0x10000bad, 8), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cec08 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x36e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cec08 | 71 |
| expr_143 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x36e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6cec08 | 72 |
| expr_145 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x36e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cec08 | 73 |
| expr_147 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x36e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6cec08 | 74 |
| expr_149 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x36e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6cec08 | 75 |
| expr_151 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x36e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6cec08 | 76 |
| expr_153 | ExprNode | (unique, 0x10000bad, 8) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x6cec0c | 77 |
| expr_155 | ExprNode | None (ram, 0x6ced74, 1) | — | — |
| stmt_156 | StmtNode | call | 0x6cec10 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6cec10 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x371, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6cec10 | 80 |
| expr_161 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x371, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6cec10 | 81 |
| expr_163 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x371, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6cec10 | 82 |
| expr_165 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x371, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6cec10 | 83 |
| expr_167 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x371, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6cec10 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x371, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6cec24 | 85 |
| expr_171 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cec28 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6cec2c | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6cec30 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6cec34 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6cec3c | 90 |
| expr_181 | ExprNode | (unique, 0x2800, 1) (const, 0x20, 4), (register, 0x4040, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x6cec3c | 91 |
| expr_183 | ExprNode | None (ram, 0x6ced74, 1), (unique, 0x2800, 1) | — | — |
| stmt_184 | StmtNode | call | 0x6cec40 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6cec40 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x3a2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6cec40 | 94 |
| expr_189 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x3a2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6cec40 | 95 |
| expr_191 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x3a2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6cec40 | 96 |
| expr_193 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x3a2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6cec40 | 97 |
| expr_195 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x3a2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6cec40 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x3a2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6cec4c | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (unique, 0x10000b91, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6cec4c | 100 |
| expr_201 | ExprNode | (unique, 0x10000b91, 4) (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6cec50 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff9, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6cec54 | 102 |
| expr_205 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_206 | StmtNode | load | 0x6cec5c | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6cec5c | 104 |
| expr_209 | ExprNode | (unique, 0x10000289, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6cec5c | 105 |
| expr_211 | ExprNode | (unique, 0x100005b1, 8) (unique, 0x10000289, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_212 | StmtNode | assignment | 0x6cec5c | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b1, 8), (const, 0xc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6cec60 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6cec64 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6cec68 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6cec6c | 110 |
| expr_221 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6cec70 | 111 |
| expr_223 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x6cec70 | 112 |
| expr_225 | ExprNode | None (ram, 0x6ced54, 1), (unique, 0x31500, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6cec78 | 113 |
| expr_227 | ExprNode | (unique, 0x2b00, 1) (register, 0x4050, 4), (const, 0x21, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x6cec78 | 114 |
| expr_229 | ExprNode | None (ram, 0x6ced64, 1), (unique, 0x2b00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6cec80 | 115 |
| expr_231 | ExprNode | (unique, 0x2800, 1) (const, 0x41, 4), (register, 0x4050, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x6cec80 | 116 |
| expr_233 | ExprNode | None (ram, 0x6cebe4, 1), (unique, 0x2800, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6cec88 | 117 |
| expr_235 | ExprNode | (unique, 0x10000269, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6cec88 | 118 |
| expr_237 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x10000269, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x6cec88 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005c1, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x6cec8c | 120 |
| expr_241 | ExprNode | None (ram, 0x6ced6c, 1) | — | — |
| stmt_242 | StmtNode | call | 0x6cec94 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x322f20, 8), (const, 0x988, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6cec94 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x424, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6cec94 | 123 |
| expr_247 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x424, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6cec94 | 124 |
| expr_249 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x424, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6cec94 | 125 |
| expr_251 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x424, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6cec94 | 126 |
| expr_253 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x424, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6cec94 | 127 |
| expr_255 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x424, 4) | — | — |
| stmt_256 | StmtNode | call | 0x6ceca4 | 128 |
| expr_257 | ExprNode | None (ram, 0x32b250, 8), (unique, 0x10000b95, 8), (register, 0x4000, 4), (reg... | — | — |
| stmt_258 | StmtNode | assignment | 0x6ceca4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x429, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ceca4 | 130 |
| expr_261 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x429, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ceca4 | 131 |
| expr_263 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x429, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ceca4 | 132 |
| expr_265 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x429, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ceca4 | 133 |
| expr_267 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x429, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ceca4 | 134 |
| expr_269 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x429, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ceca4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000b95, 8) (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x6cecc0 | 136 |
| expr_273 | ExprNode | None (ram, 0x6ced74, 1), (unique, 0x10000224, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6cecc0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000210, 1) (ram, 0xa768f5, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6cecc0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000211, 1) (ram, 0xa768f7, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6cecc0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000224, 1) (unique, 0x10000210, 1), (unique, 0x10000211, 1) | — | — |
| stmt_280 | StmtNode | call | 0x6cecc4 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6cecc4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x43a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6cecc4 | 142 |
| expr_285 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x43a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6cecc4 | 143 |
| expr_287 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x43a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6cecc4 | 144 |
| expr_289 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x43a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6cecc4 | 145 |
| expr_291 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x43a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6cecc4 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x43a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6cece4 | 147 |
| expr_295 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6cece8 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6cecec | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6cecf0 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6cecf4 | 151 |
| expr_303 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x6cecf4 | 152 |
| expr_305 | ExprNode | None (ram, 0x6cf0b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ced00 | 153 |
| expr_307 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ced00 | 154 |
| expr_309 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000249, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_310 | StmtNode | load | 0x6ced00 | 155 |
| expr_311 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000b9d, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ced00 | 156 |
| expr_313 | ExprNode | (unique, 0x10000249, 8) (const, 0x0, 8), (const, 0x85e748, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ced00 | 157 |
| expr_315 | ExprNode | (unique, 0x10000b9d, 8) (unique, 0xe300, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x6ced04 | 158 |
| expr_317 | ExprNode | None (ram, 0x6cebe4, 1) | — | — |
| stmt_318 | StmtNode | call | 0x6ced0c | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (ram, 0x322f20, 8), (const, 0x9c8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ced0c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x41c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ced0c | 161 |
| expr_323 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x41c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ced0c | 162 |
| expr_325 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x41c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ced0c | 163 |
| expr_327 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x41c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ced0c | 164 |
| expr_329 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x41c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ced0c | 165 |
| expr_331 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x41c, 4) | — | — |
| stmt_332 | StmtNode | call | 0x6ced18 | 166 |
| expr_333 | ExprNode | None (ram, 0x327000, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ced18 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x420, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ced18 | 168 |
| expr_337 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x420, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ced18 | 169 |
| expr_339 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x420, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ced18 | 170 |
| expr_341 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x420, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ced18 | 171 |
| expr_343 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x420, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ced18 | 172 |
| expr_345 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x420, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x6ced1c | 173 |
| expr_347 | ExprNode | None (ram, 0x6ced74, 1) | — | — |
| stmt_348 | StmtNode | call | 0x6ced24 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (ram, 0x322f20, 8), (const, 0x988, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ced24 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x33f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6ced24 | 176 |
| expr_353 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x33f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ced24 | 177 |
| expr_355 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x33f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ced24 | 178 |
| expr_357 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x33f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ced24 | 179 |
| expr_359 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x33f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ced24 | 180 |
| expr_361 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x33f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6ced2c | 181 |
| expr_363 | ExprNode | (register, 0x4008, 4) (const, 0x12, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x6ced30 | 182 |
| expr_365 | ExprNode | None (ram, 0x6ced44, 1) | — | — |
| stmt_366 | StmtNode | call | 0x6ced38 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (ram, 0x322f20, 8), (const, 0x988, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6ced38 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x335, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ced38 | 185 |
| expr_371 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x335, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ced38 | 186 |
| expr_373 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x335, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ced38 | 187 |
| expr_375 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x335, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6ced38 | 188 |
| expr_377 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x335, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6ced38 | 189 |
| expr_379 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x335, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6ced40 | 190 |
| expr_381 | ExprNode | (register, 0x4008, 4) (const, 0x13, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ced44 | 191 |
| expr_383 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6ced44 | 192 |
| expr_385 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6ced44 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x6ced44 | 194 |
| expr_389 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (ram, 0xa768f5, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6ced44 | 195 |
| expr_391 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (ram, 0xa768f7, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x6ced44 | 196 |
| expr_393 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (ram, 0xa76914, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6ced44 | 197 |
| expr_395 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (ram, 0xa76915, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6ced44 | 198 |
| expr_397 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_398 | StmtNode | call | 0x6ced4c | 199 |
| expr_399 | ExprNode | None (ram, 0x321cf0, 8), (unique, 0x10000b79, 8), (register, 0x4008, 4), (reg... | — | — |
| stmt_400 | StmtNode | assignment | 0x6ced4c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x33b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6ced4c | 201 |
| expr_403 | ExprNode | (ram, 0xa768f5, 1) (ram, 0xa768f5, 1), (const, 0x33b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6ced4c | 202 |
| expr_405 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x33b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6ced4c | 203 |
| expr_407 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x33b, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ced4c | 204 |
| expr_409 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x33b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6ced4c | 205 |
| expr_411 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x33b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6ced4c | 206 |
| expr_413 | ExprNode | (unique, 0x10000b79, 8) (register, 0x4098, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x6ced50 | 207 |
| expr_415 | ExprNode | None (ram, 0x6ced74, 1) | — | — |
| stmt_416 | StmtNode | load | 0x6ced54 | 208 |
| expr_417 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6ced54 | 209 |
| expr_419 | ExprNode | (unique, 0x10000279, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6ced54 | 210 |
| expr_421 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x10000279, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_422 | StmtNode | assignment | 0x6ced54 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d1, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6ced58 | 212 |
| expr_425 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x6ced58 | 213 |
| expr_427 | ExprNode | None (ram, 0x6ced64, 1), (unique, 0x31500, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x6ced60 | 214 |
| expr_429 | ExprNode | (unique, 0x2800, 1) (const, 0x31, 4), (register, 0x4050, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x6ced60 | 215 |
| expr_431 | ExprNode | None (ram, 0x6cebe4, 1), (unique, 0x2800, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x6ced68 | 216 |
| expr_433 | ExprNode | (unique, 0x10000259, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6ced68 | 217 |
| expr_435 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x10000259, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_436 | StmtNode | assignment | 0x6ced68 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005e1, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | load | 0x6ced6c | 219 |
| expr_439 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6ced6c | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6ced70 | 221 |
| expr_443 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x6ced70 | 222 |
| expr_445 | ExprNode | None (ram, 0x6cebe4, 1), (unique, 0x31300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ceb40 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x6ceb40 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x6ceb40 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x6ceb40 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 4 | 0x6ceb40 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 5 | 0x6ceb40 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 6 | 0x6ceb78 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x6ceb90 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 8 | 0x6ceb98 | (register, 0x4000, 8) = (ram, 0x322f20, 8)((const, 0x988, 8)) | (register, 0x4000, 8) | (ram, 0x322f20, 8), (const, 0x988, 8) | inferred |
| 9 | 0x6ceb98 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x32c, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x32c, 4) | inferred |
| 10 | 0x6ceb98 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x32c, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x32c, 4) | inferred |
| 11 | 0x6ceb98 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x32c, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x32c, 4) | inferred |
| 12 | 0x6ceb98 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x32c, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x32c, 4) | inferred |
| 13 | 0x6ceb98 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x32c, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x32c, 4) | inferred |
| 14 | 0x6ceb98 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x32c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x32c, 4) | inferred |
| 15 | 0x6ceba8 | (ram, 0x32b250, 8)((unique, 0x10000b81, 8), (register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x32b250, 8), (unique, 0x10000b81, 8), (register, 0x4000, 4),... | inferred |
| 16 | 0x6ceba8 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x331, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x331, 4) | inferred |
| 17 | 0x6ceba8 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x331, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x331, 4) | inferred |
| 18 | 0x6ceba8 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x331, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x331, 4) | inferred |
| 19 | 0x6ceba8 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x331, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x331, 4) | inferred |
| 20 | 0x6ceba8 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x331, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x331, 4) | inferred |
| 21 | 0x6ceba8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x331, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x331, 4) | inferred |
| 22 | 0x6ceba8 | (unique, 0x10000b81, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b81, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x6cebac | branch((ram, 0x6ced74, 1)) |  | (ram, 0x6ced74, 1) | inferred |
| 24 | 0x6cebb4 | (register, 0x4000, 8) = (ram, 0x322f20, 8)((const, 0x988, 8)) | (register, 0x4000, 8) | (ram, 0x322f20, 8), (const, 0x988, 8) | inferred |
| 25 | 0x6cebb4 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x345, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x345, 4) | inferred |
| 26 | 0x6cebb4 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x345, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x345, 4) | inferred |
| 27 | 0x6cebb4 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x345, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x345, 4) | inferred |
| 28 | 0x6cebb4 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x345, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x345, 4) | inferred |
| 29 | 0x6cebb4 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x345, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x345, 4) | inferred |
| 30 | 0x6cebb4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x345, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x345, 4) | inferred |
| 31 | 0x6cebc4 | (ram, 0x32b250, 8)((unique, 0x10000b89, 8), (register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x32b250, 8), (unique, 0x10000b89, 8), (register, 0x4000, 4),... | inferred |
| 32 | 0x6cebc4 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x34a, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x34a, 4) | inferred |
| 33 | 0x6cebc4 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x34a, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x34a, 4) | inferred |
| 34 | 0x6cebc4 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x34a, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x34a, 4) | inferred |
| 35 | 0x6cebc4 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x34a, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x34a, 4) | inferred |
| 36 | 0x6cebc4 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x34a, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x34a, 4) | inferred |
| 37 | 0x6cebc4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x34a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x34a, 4) | inferred |
| 38 | 0x6cebc4 | (unique, 0x10000b89, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b89, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x6cebc8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd, 4) | inferred |
| 40 | 0x6cebcc | if ((register, 0x108, 1)) goto (ram, 0x6cec10, 1) |  | (ram, 0x6cec10, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6cebdc | (unique, 0x31500, 1) = int_notequal((ram, 0xa76914, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76914, 1), (const, 0x0, 1) | inferred |
| 42 | 0x6cebdc | if ((unique, 0x31500, 1)) goto (ram, 0x6cec10, 1) |  | (ram, 0x6cec10, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x6cebe0 | (register, 0x40b8, 4) = copy((const, 0x8, 4)) | (register, 0x40b8, 4) | (const, 0x8, 4) | inferred |
| 44 | 0x6cebe4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 45 | 0x6cebe4 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x49a00, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), ... | inferred |
| 46 | 0x6cebe4 | (stack, 0xffffffffffffff9e, 2) = phi((stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (st... | inferred |
| 47 | 0x6cebe4 | (ram, 0xa768f5, 1) = phi((ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0... | inferred |
| 48 | 0x6cebe4 | (ram, 0xa768f7, 1) = phi((ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa768f7, 1)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0... | inferred |
| 49 | 0x6cebe4 | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0... | inferred |
| 50 | 0x6cebe4 | (ram, 0xa76915, 1) = phi((ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0... | inferred |
| 51 | 0x6cebe4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 52 | 0x6cebf0 | (ram, 0x324140, 8)((unique, 0x10000ba5, 8), (register, 0x40b8, 4), (const, 0x61a9, 4)) |  | (ram, 0x324140, 8), (unique, 0x10000ba5, 8), (register, 0x40b8, 4),... | inferred |
| 53 | 0x6cebf0 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x364, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x364, 4) | inferred |
| 54 | 0x6cebf0 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x364, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x364, 4) | inferred |
| 55 | 0x6cebf0 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x364, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x364, 4) | inferred |
| 56 | 0x6cebf0 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x364, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x364, 4) | inferred |
| 57 | 0x6cebf0 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x364, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x364, 4) | inferred |
| 58 | 0x6cebf0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x364, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x364, 4) | inferred |
| 59 | 0x6cebf0 | (unique, 0x10000ba5, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000ba5, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 60 | 0x6cebfc | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x40b8, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x40b8, 4), (const, 0x1, 1) | inferred |
| 61 | 0x6cebfc | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x368, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x368, 4) | inferred |
| 62 | 0x6cebfc | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x368, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x368, 4) | inferred |
| 63 | 0x6cebfc | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x368, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x368, 4) | inferred |
| 64 | 0x6cebfc | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x368, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x368, 4) | inferred |
| 65 | 0x6cebfc | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x368, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x368, 4) | inferred |
| 66 | 0x6cebfc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x368, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x368, 4) | inferred |
| 67 | 0x6cec00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x6cec00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 69 | 0x6cec08 | (ram, 0x32ea80, 8)((unique, 0x10000bad, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32ea80, 8), (unique, 0x10000bad, 8), (unique, 0x48f00, 4) | inferred |
| 70 | 0x6cec08 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x36e, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x36e, 4) | inferred |
| 71 | 0x6cec08 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x36e, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x36e, 4) | inferred |
| 72 | 0x6cec08 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x36e, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x36e, 4) | inferred |
| 73 | 0x6cec08 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x36e, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x36e, 4) | inferred |
| 74 | 0x6cec08 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x36e, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x36e, 4) | inferred |
| 75 | 0x6cec08 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x36e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x36e, 4) | inferred |
| 76 | 0x6cec08 | (unique, 0x10000bad, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000bad, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 77 | 0x6cec0c | branch((ram, 0x6ced74, 1)) |  | (ram, 0x6ced74, 1) | inferred |
| 78 | 0x6cec10 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 79 | 0x6cec10 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x371, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x371, 4) | inferred |
| 80 | 0x6cec10 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x371, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x371, 4) | inferred |
| 81 | 0x6cec10 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x371, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x371, 4) | inferred |
| 82 | 0x6cec10 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x371, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x371, 4) | inferred |
| 83 | 0x6cec10 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x371, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x371, 4) | inferred |
| 84 | 0x6cec10 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x371, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x371, 4) | inferred |
| 85 | 0x6cec24 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 86 | 0x6cec28 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 87 | 0x6cec2c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 88 | 0x6cec30 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 89 | 0x6cec34 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 90 | 0x6cec3c | (unique, 0x2800, 1) = int_sless((const, 0x20, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x20, 4), (register, 0x4040, 4) | inferred |
| 91 | 0x6cec3c | if ((unique, 0x2800, 1)) goto (ram, 0x6ced74, 1) |  | (ram, 0x6ced74, 1), (unique, 0x2800, 1) | inferred |
| 92 | 0x6cec40 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 93 | 0x6cec40 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x3a2, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x3a2, 4) | inferred |
| 94 | 0x6cec40 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x3a2, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x3a2, 4) | inferred |
| 95 | 0x6cec40 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x3a2, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x3a2, 4) | inferred |
| 96 | 0x6cec40 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x3a2, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x3a2, 4) | inferred |
| 97 | 0x6cec40 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x3a2, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x3a2, 4) | inferred |
| 98 | 0x6cec40 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3a2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3a2, 4) | inferred |
| 99 | 0x6cec4c | (register, 0x4040, 8) = int_sext((unique, 0x10000b91, 4)) | (register, 0x4040, 8) | (unique, 0x10000b91, 4) | inferred |
| 100 | 0x6cec4c | (unique, 0x10000b91, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000b91, 4) | (register, 0x4000, 4) | inferred |
| 101 | 0x6cec50 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff9, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff9, 8) | exact |
| 102 | 0x6cec54 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 103 | 0x6cec5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x6cec5c | (unique, 0x10000289, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x10000289, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 105 | 0x6cec5c | (unique, 0x100005b1, 8) = ptradd((unique, 0x10000289, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100005b1, 8) | (unique, 0x10000289, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 106 | 0x6cec5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b1, 8), (const, 0xc, 8) | inferred |
| 107 | 0x6cec60 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 108 | 0x6cec64 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 109 | 0x6cec68 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 110 | 0x6cec6c | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 111 | 0x6cec70 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 112 | 0x6cec70 | if ((unique, 0x31500, 1)) goto (ram, 0x6ced54, 1) |  | (ram, 0x6ced54, 1), (unique, 0x31500, 1) | inferred |
| 113 | 0x6cec78 | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 4), (const, 0x21, 4)) | (unique, 0x2b00, 1) | (register, 0x4050, 4), (const, 0x21, 4) | inferred |
| 114 | 0x6cec78 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ced64, 1) |  | (ram, 0x6ced64, 1), (unique, 0x2b00, 1) | inferred |
| 115 | 0x6cec80 | (unique, 0x2800, 1) = int_sless((const, 0x41, 4), (register, 0x4050, 4)) | (unique, 0x2800, 1) | (const, 0x41, 4), (register, 0x4050, 4) | inferred |
| 116 | 0x6cec80 | if ((unique, 0x2800, 1)) goto (ram, 0x6cebe4, 1) |  | (ram, 0x6cebe4, 1), (unique, 0x2800, 1) | inferred |
| 117 | 0x6cec88 | (unique, 0x10000269, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x10000269, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 118 | 0x6cec88 | (unique, 0x100005c1, 8) = ptradd((unique, 0x10000269, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100005c1, 8) | (unique, 0x10000269, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 119 | 0x6cec88 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005c1, 8), (const, 0x8, 8) | inferred |
| 120 | 0x6cec8c | branch((ram, 0x6ced6c, 1)) |  | (ram, 0x6ced6c, 1) | inferred |
| 121 | 0x6cec94 | (register, 0x4000, 8) = (ram, 0x322f20, 8)((const, 0x988, 8)) | (register, 0x4000, 8) | (ram, 0x322f20, 8), (const, 0x988, 8) | inferred |
| 122 | 0x6cec94 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x424, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x424, 4) | inferred |
| 123 | 0x6cec94 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x424, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x424, 4) | inferred |
| 124 | 0x6cec94 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x424, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x424, 4) | inferred |
| 125 | 0x6cec94 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x424, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x424, 4) | inferred |
| 126 | 0x6cec94 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x424, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x424, 4) | inferred |
| 127 | 0x6cec94 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x424, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x424, 4) | inferred |
| 128 | 0x6ceca4 | (ram, 0x32b250, 8)((unique, 0x10000b95, 8), (register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x32b250, 8), (unique, 0x10000b95, 8), (register, 0x4000, 4),... | inferred |
| 129 | 0x6ceca4 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x429, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x429, 4) | inferred |
| 130 | 0x6ceca4 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x429, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x429, 4) | inferred |
| 131 | 0x6ceca4 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x429, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x429, 4) | inferred |
| 132 | 0x6ceca4 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x429, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x429, 4) | inferred |
| 133 | 0x6ceca4 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x429, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x429, 4) | inferred |
| 134 | 0x6ceca4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x429, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x429, 4) | inferred |
| 135 | 0x6ceca4 | (unique, 0x10000b95, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b95, 8) | (register, 0x4000, 8) | inferred |
| 136 | 0x6cecc0 | if ((unique, 0x10000224, 1)) goto (ram, 0x6ced74, 1) |  | (ram, 0x6ced74, 1), (unique, 0x10000224, 1) | inferred |
| 137 | 0x6cecc0 | (unique, 0x10000210, 1) = int_notequal((ram, 0xa768f5, 1), (const, 0x0, 1)) | (unique, 0x10000210, 1) | (ram, 0xa768f5, 1), (const, 0x0, 1) | inferred |
| 138 | 0x6cecc0 | (unique, 0x10000211, 1) = int_notequal((ram, 0xa768f7, 1), (const, 0x0, 1)) | (unique, 0x10000211, 1) | (ram, 0xa768f7, 1), (const, 0x0, 1) | inferred |
| 139 | 0x6cecc0 | (unique, 0x10000224, 1) = bool_or((unique, 0x10000210, 1), (unique, 0x10000211, 1)) | (unique, 0x10000224, 1) | (unique, 0x10000210, 1), (unique, 0x10000211, 1) | inferred |
| 140 | 0x6cecc4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 141 | 0x6cecc4 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x43a, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x43a, 4) | inferred |
| 142 | 0x6cecc4 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x43a, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x43a, 4) | inferred |
| 143 | 0x6cecc4 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x43a, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x43a, 4) | inferred |
| 144 | 0x6cecc4 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x43a, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x43a, 4) | inferred |
| 145 | 0x6cecc4 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x43a, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x43a, 4) | inferred |
| 146 | 0x6cecc4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x43a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x43a, 4) | inferred |
| 147 | 0x6cece4 | (unique, 0x79a00, 4) = int_srem((register, 0x4000, 4), (const, 0x5, 4)) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 148 | 0x6cece8 | (register, 0x4040, 8) = int_sext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 149 | 0x6cecec | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 150 | 0x6cecf0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 151 | 0x6cecf4 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 152 | 0x6cecf4 | if ((unique, 0x1d00, 1)) goto (ram, 0x6cf0b8, 1) |  | (ram, 0x6cf0b8, 1), (unique, 0x1d00, 1) | inferred |
| 153 | 0x6ced00 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 154 | 0x6ced00 | (unique, 0xe300, 8) = ptradd((unique, 0x10000249, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000249, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 155 | 0x6ced00 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000b9d, 8) | exact |
| 156 | 0x6ced00 | (unique, 0x10000249, 8) = ptrsub((const, 0x0, 8), (const, 0x85e748, 8)) | (unique, 0x10000249, 8) | (const, 0x0, 8), (const, 0x85e748, 8) | inferred |
| 157 | 0x6ced00 | (unique, 0x10000b9d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000b9d, 8) | (unique, 0xe300, 8) | inferred |
| 158 | 0x6ced04 | branch((ram, 0x6cebe4, 1)) |  | (ram, 0x6cebe4, 1) | inferred |
| 159 | 0x6ced0c | (register, 0x4000, 8) = (ram, 0x322f20, 8)((const, 0x9c8, 8)) | (register, 0x4000, 8) | (ram, 0x322f20, 8), (const, 0x9c8, 8) | inferred |
| 160 | 0x6ced0c | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x41c, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x41c, 4) | inferred |
| 161 | 0x6ced0c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x41c, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x41c, 4) | inferred |
| 162 | 0x6ced0c | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x41c, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x41c, 4) | inferred |
| 163 | 0x6ced0c | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x41c, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x41c, 4) | inferred |
| 164 | 0x6ced0c | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x41c, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x41c, 4) | inferred |
| 165 | 0x6ced0c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x41c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x41c, 4) | inferred |
| 166 | 0x6ced18 | (ram, 0x327000, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x327000, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 167 | 0x6ced18 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x420, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x420, 4) | inferred |
| 168 | 0x6ced18 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x420, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x420, 4) | inferred |
| 169 | 0x6ced18 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x420, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x420, 4) | inferred |
| 170 | 0x6ced18 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x420, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x420, 4) | inferred |
| 171 | 0x6ced18 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x420, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x420, 4) | inferred |
| 172 | 0x6ced18 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x420, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x420, 4) | inferred |
| 173 | 0x6ced1c | branch((ram, 0x6ced74, 1)) |  | (ram, 0x6ced74, 1) | inferred |
| 174 | 0x6ced24 | (register, 0x4000, 8) = (ram, 0x322f20, 8)((const, 0x988, 8)) | (register, 0x4000, 8) | (ram, 0x322f20, 8), (const, 0x988, 8) | inferred |
| 175 | 0x6ced24 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x33f, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x33f, 4) | inferred |
| 176 | 0x6ced24 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x33f, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x33f, 4) | inferred |
| 177 | 0x6ced24 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x33f, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x33f, 4) | inferred |
| 178 | 0x6ced24 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x33f, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x33f, 4) | inferred |
| 179 | 0x6ced24 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x33f, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x33f, 4) | inferred |
| 180 | 0x6ced24 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x33f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x33f, 4) | inferred |
| 181 | 0x6ced2c | (register, 0x4008, 4) = copy((const, 0x12, 4)) | (register, 0x4008, 4) | (const, 0x12, 4) | inferred |
| 182 | 0x6ced30 | branch((ram, 0x6ced44, 1)) |  | (ram, 0x6ced44, 1) | inferred |
| 183 | 0x6ced38 | (register, 0x4000, 8) = (ram, 0x322f20, 8)((const, 0x988, 8)) | (register, 0x4000, 8) | (ram, 0x322f20, 8), (const, 0x988, 8) | inferred |
| 184 | 0x6ced38 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x335, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x335, 4) | inferred |
| 185 | 0x6ced38 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x335, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x335, 4) | inferred |
| 186 | 0x6ced38 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x335, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x335, 4) | inferred |
| 187 | 0x6ced38 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x335, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x335, 4) | inferred |
| 188 | 0x6ced38 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x335, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x335, 4) | inferred |
| 189 | 0x6ced38 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x335, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x335, 4) | inferred |
| 190 | 0x6ced40 | (register, 0x4008, 4) = copy((const, 0x13, 4)) | (register, 0x4008, 4) | (const, 0x13, 4) | inferred |
| 191 | 0x6ced44 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x6ced44 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 193 | 0x6ced44 | (stack, 0xffffffffffffff9e, 2) = phi((stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2) | inferred |
| 194 | 0x6ced44 | (ram, 0xa768f5, 1) = phi((ram, 0xa768f5, 1), (ram, 0xa768f5, 1)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (ram, 0xa768f5, 1) | inferred |
| 195 | 0x6ced44 | (ram, 0xa768f7, 1) = phi((ram, 0xa768f7, 1), (ram, 0xa768f7, 1)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (ram, 0xa768f7, 1) | inferred |
| 196 | 0x6ced44 | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1) | inferred |
| 197 | 0x6ced44 | (ram, 0xa76915, 1) = phi((ram, 0xa76915, 1), (ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (ram, 0xa76915, 1) | inferred |
| 198 | 0x6ced44 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 199 | 0x6ced4c | (ram, 0x321cf0, 8)((unique, 0x10000b79, 8), (register, 0x4008, 4), (register, 0x4008, 4)) |  | (ram, 0x321cf0, 8), (unique, 0x10000b79, 8), (register, 0x4008, 4),... | inferred |
| 200 | 0x6ced4c | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x33b, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x33b, 4) | inferred |
| 201 | 0x6ced4c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x33b, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x33b, 4) | inferred |
| 202 | 0x6ced4c | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x33b, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x33b, 4) | inferred |
| 203 | 0x6ced4c | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x33b, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x33b, 4) | inferred |
| 204 | 0x6ced4c | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x33b, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x33b, 4) | inferred |
| 205 | 0x6ced4c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x33b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x33b, 4) | inferred |
| 206 | 0x6ced4c | (unique, 0x10000b79, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000b79, 8) | (register, 0x4098, 8) | inferred |
| 207 | 0x6ced50 | branch((ram, 0x6ced74, 1)) |  | (ram, 0x6ced74, 1) | inferred |
| 208 | 0x6ced54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x6ced54 | (unique, 0x10000279, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x10000279, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 210 | 0x6ced54 | (unique, 0x100005d1, 8) = ptradd((unique, 0x10000279, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100005d1, 8) | (unique, 0x10000279, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 211 | 0x6ced54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d1, 8), (const, 0x8, 8) | inferred |
| 212 | 0x6ced58 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 213 | 0x6ced58 | if ((unique, 0x31500, 1)) goto (ram, 0x6ced64, 1) |  | (ram, 0x6ced64, 1), (unique, 0x31500, 1) | inferred |
| 214 | 0x6ced60 | (unique, 0x2800, 1) = int_sless((const, 0x31, 4), (register, 0x4050, 4)) | (unique, 0x2800, 1) | (const, 0x31, 4), (register, 0x4050, 4) | inferred |
| 215 | 0x6ced60 | if ((unique, 0x2800, 1)) goto (ram, 0x6cebe4, 1) |  | (ram, 0x6cebe4, 1), (unique, 0x2800, 1) | inferred |
| 216 | 0x6ced68 | (unique, 0x10000259, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x10000259, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 217 | 0x6ced68 | (unique, 0x100005e1, 8) = ptradd((unique, 0x10000259, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100005e1, 8) | (unique, 0x10000259, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 218 | 0x6ced68 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100005e1, 8), (const, 0x4, 8) | inferred |
| 219 | 0x6ced6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 220 | 0x6ced6c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 221 | 0x6ced70 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 222 | 0x6ced70 | if ((unique, 0x31300, 1)) goto (ram, 0x6cebe4, 1) |  | (ram, 0x6cebe4, 1), (unique, 0x31300, 1) | inferred |
| 223 | 0x6ced74 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100005f1, 8) | exact |
| 224 | 0x6ced74 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 225 | 0x6ced74 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8)... | inferred |
| 226 | 0x6ced74 | (stack, 0xffffffffffffff9e, 2) = phi((stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (st... | inferred |
| 227 | 0x6ced74 | (ram, 0xa768f5, 1) = phi((ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0xa768f5, 1), (ram, 0... | inferred |
| 228 | 0x6ced74 | (ram, 0xa768f7, 1) = phi((ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa768f7, 1)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0xa768f7, 1), (ram, 0... | inferred |
| 229 | 0x6ced74 | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0... | inferred |
| 230 | 0x6ced74 | (ram, 0xa76915, 1) = phi((ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0... | inferred |
| 231 | 0x6ced74 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 232 | 0x6ced74 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 233 | 0x6ced74 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 234 | 0x6ced74 | (unique, 0x100005f1, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 235 | 0x6ced74 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100002f9, 8), (const, 0x4, 8) | inferred |
| 236 | 0x6ced78 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x6ced78 | (unique, 0x10000309, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6ced78 | (unique, 0x10000601, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x10000601, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6ced78 | (unique, 0x100007a9, 8) = ptrsub((unique, 0x10000601, 8), (const, 0x0, 8)) | (unique, 0x100007a9, 8) | (unique, 0x10000601, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6ced78 | (unique, 0x100008b9, 8) = ptrsub((unique, 0x100007a9, 8), (const, 0x0, 8)) | (unique, 0x100008b9, 8) | (unique, 0x100007a9, 8), (const, 0x0, 8) | inferred |
| 241 | 0x6ced78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008b9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008b9, 8), (const, 0x18, 8) | inferred |
| 242 | 0x6ced7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 243 | 0x6ced7c | (unique, 0x10000319, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 244 | 0x6ced7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000319, 8), (const, 0x8, 8) | inferred |
| 245 | 0x6ced80 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 246 | 0x6ced80 | if ((unique, 0x31600, 1)) goto (ram, 0x6ceddc, 1) |  | (ram, 0x6ceddc, 1), (unique, 0x31600, 1) | inferred |
| 247 | 0x6ced84 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 248 | 0x6ced84 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x5d, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x5d, 4) | inferred |
| 249 | 0x6ced84 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x5d, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x5d, 4) | inferred |
| 250 | 0x6ced84 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x5d, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x5d, 4) | inferred |
| 251 | 0x6ced84 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x5d, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x5d, 4) | inferred |
| 252 | 0x6ced84 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x5d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x5d, 4) | inferred |
| 253 | 0x6ced84 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 254 | 0x6ced88 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x6ced88 | (unique, 0x10000331, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 256 | 0x6ced88 | (unique, 0x10000619, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x10000619, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 257 | 0x6ced88 | (unique, 0x100007b9, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x0, 8)) | (unique, 0x100007b9, 8) | (unique, 0x10000619, 8), (const, 0x0, 8) | inferred |
| 258 | 0x6ced88 | (unique, 0x100008c9, 8) = ptrsub((unique, 0x100007b9, 8), (const, 0x0, 8)) | (unique, 0x100008c9, 8) | (unique, 0x100007b9, 8), (const, 0x0, 8) | inferred |
| 259 | 0x6ced88 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008c9, 8), (const, 0x18, 8) | inferred |
| 260 | 0x6ced8c | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 261 | 0x6ced8c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x61, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x61, 4) | inferred |
| 262 | 0x6ced8c | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x61, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x61, 4) | inferred |
| 263 | 0x6ced8c | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x61, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x61, 4) | inferred |
| 264 | 0x6ced8c | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x61, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x61, 4) | inferred |
| 265 | 0x6ced8c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x61, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x61, 4) | inferred |
| 266 | 0x6ced8c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 267 | 0x6ced90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 268 | 0x6ced90 | (unique, 0x10000349, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 269 | 0x6ced90 | (unique, 0x10000629, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 270 | 0x6ced90 | (unique, 0x100007c9, 8) = ptrsub((unique, 0x10000629, 8), (const, 0x0, 8)) | (unique, 0x100007c9, 8) | (unique, 0x10000629, 8), (const, 0x0, 8) | inferred |
| 271 | 0x6ced90 | (unique, 0x100008d9, 8) = ptrsub((unique, 0x100007c9, 8), (const, 0x0, 8)) | (unique, 0x100008d9, 8) | (unique, 0x100007c9, 8), (const, 0x0, 8) | inferred |
| 272 | 0x6ced90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008d9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008d9, 8), (const, 0x18, 8) | inferred |
| 273 | 0x6ced94 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 274 | 0x6ced94 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x65, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x65, 4) | inferred |
| 275 | 0x6ced94 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x65, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x65, 4) | inferred |
| 276 | 0x6ced94 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x65, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x65, 4) | inferred |
| 277 | 0x6ced94 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x65, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x65, 4) | inferred |
| 278 | 0x6ced94 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x65, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x65, 4) | inferred |
| 279 | 0x6ced94 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 280 | 0x6ced98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x6ced98 | (unique, 0x10000361, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 282 | 0x6ced98 | (unique, 0x10000639, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x10000639, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 283 | 0x6ced98 | (unique, 0x100007d9, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x0, 8)) | (unique, 0x100007d9, 8) | (unique, 0x10000639, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6ced98 | (unique, 0x100008e9, 8) = ptrsub((unique, 0x100007d9, 8), (const, 0x0, 8)) | (unique, 0x100008e9, 8) | (unique, 0x100007d9, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6ced98 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008e9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008e9, 8), (const, 0x18, 8) | inferred |
| 286 | 0x6ced9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x6ced9c | if ((unique, 0x31600, 1)) goto (ram, 0x6cede4, 1) |  | (ram, 0x6cede4, 1), (unique, 0x31600, 1) | inferred |
| 288 | 0x6ceda0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 289 | 0x6ceda0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 290 | 0x6ceda0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 291 | 0x6ceda0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 292 | 0x6ceda4 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x6ceda4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 294 | 0x6cedb4 | (ram, 0x319cb0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 295 | 0x6cedb4 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x8f, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x8f, 4) | inferred |
| 296 | 0x6cedb4 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x8f, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x8f, 4) | inferred |
| 297 | 0x6cedb4 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x8f, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x8f, 4) | inferred |
| 298 | 0x6cedb4 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x8f, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x8f, 4) | inferred |
| 299 | 0x6cedb4 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x8f, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x8f, 4) | inferred |
| 300 | 0x6cedb4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x8f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x8f, 4) | inferred |
| 301 | 0x6cedb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x6cedb8 | (unique, 0x10000389, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 303 | 0x6cedb8 | (unique, 0x10000649, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x10000649, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 304 | 0x6cedb8 | (unique, 0x100007e9, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x0, 8)) | (unique, 0x100007e9, 8) | (unique, 0x10000649, 8), (const, 0x0, 8) | inferred |
| 305 | 0x6cedb8 | (unique, 0x100008f9, 8) = ptrsub((unique, 0x100007e9, 8), (const, 0x0, 8)) | (unique, 0x100008f9, 8) | (unique, 0x100007e9, 8), (const, 0x0, 8) | inferred |
| 306 | 0x6cedb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008f9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008f9, 8), (const, 0x18, 8) | inferred |
| 307 | 0x6cedbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 308 | 0x6cedbc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 309 | 0x6cedbc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 310 | 0x6cedbc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 311 | 0x6cedc0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x6cedc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 313 | 0x6cedc4 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 314 | 0x6cedc8 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 315 | 0x6cedcc | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 316 | 0x6cedd0 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 317 | 0x6cedd0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 318 | 0x6cedd0 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0xb4, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0xb4, 4) | inferred |
| 319 | 0x6cedd0 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0xb6, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0xb6, 4) | inferred |
| 320 | 0x6cedd0 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0xb4, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0xb4, 4) | inferred |
| 321 | 0x6cedd0 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0xb6, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0xb6, 4) | inferred |
| 322 | 0x6cedd0 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0xb4, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0xb4, 4) | inferred |
| 323 | 0x6cedd0 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0xb6, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0xb6, 4) | inferred |
| 324 | 0x6cedd0 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0xb4, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0xb4, 4) | inferred |
| 325 | 0x6cedd0 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0xb6, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0xb6, 4) | inferred |
| 326 | 0x6cedd0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb4, 4) | inferred |
| 327 | 0x6cedd0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb6, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb6, 4) | inferred |
| 328 | 0x6cedd0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 329 | 0x6cedd0 | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 330 | 0x6cedd4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 331 | 0x6cedd4 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0xb8, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0xb8, 4) | inferred |
| 332 | 0x6cedd4 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0xb8, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0xb8, 4) | inferred |
| 333 | 0x6cedd4 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0xb8, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0xb8, 4) | inferred |
| 334 | 0x6cedd4 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0xb8, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0xb8, 4) | inferred |
| 335 | 0x6cedd4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb8, 4) | inferred |
| 336 | 0x6cedd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 337 | 0x6cedd8 | branch((ram, 0x6cede8, 1)) |  | (ram, 0x6cede8, 1) | inferred |
| 338 | 0x6ceddc | *((unique, 0x100007f9, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007f9, 8), (unique, 0x47c00, 4) | exact |
| 339 | 0x6ceddc | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 340 | 0x6ceddc | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x325, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x325, 4) | inferred |
| 341 | 0x6ceddc | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x327, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x327, 4) | inferred |
| 342 | 0x6ceddc | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x325, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x325, 4) | inferred |
| 343 | 0x6ceddc | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x327, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x327, 4) | inferred |
| 344 | 0x6ceddc | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x325, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x325, 4) | inferred |
| 345 | 0x6ceddc | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x327, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x327, 4) | inferred |
| 346 | 0x6ceddc | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x325, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x325, 4) | inferred |
| 347 | 0x6ceddc | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x327, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x327, 4) | inferred |
| 348 | 0x6ceddc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x325, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x325, 4) | inferred |
| 349 | 0x6ceddc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x327, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x327, 4) | inferred |
| 350 | 0x6ceddc | (unique, 0x100003c9, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 351 | 0x6ceddc | (unique, 0x100003d9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 352 | 0x6ceddc | (unique, 0x100003e1, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 353 | 0x6ceddc | (unique, 0x10000659, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x10000659, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 354 | 0x6ceddc | (unique, 0x10000661, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x0, 8)) | (unique, 0x10000661, 8) | (unique, 0x100003c9, 8), (const, 0x0, 8) | inferred |
| 355 | 0x6ceddc | (unique, 0x10000671, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x10000671, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 356 | 0x6ceddc | (unique, 0x100007f9, 8) = ptrsub((unique, 0x10000659, 8), (const, 0x0, 8)) | (unique, 0x100007f9, 8) | (unique, 0x10000659, 8), (const, 0x0, 8) | inferred |
| 357 | 0x6ceddc | (unique, 0x10000801, 8) = ptrsub((unique, 0x10000661, 8), (const, 0x0, 8)) | (unique, 0x10000801, 8) | (unique, 0x10000661, 8), (const, 0x0, 8) | inferred |
| 358 | 0x6ceddc | (unique, 0x10000811, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x0, 8)) | (unique, 0x10000811, 8) | (unique, 0x10000671, 8), (const, 0x0, 8) | inferred |
| 359 | 0x6ceddc | (unique, 0x10000909, 8) = ptrsub((unique, 0x10000801, 8), (const, 0x0, 8)) | (unique, 0x10000909, 8) | (unique, 0x10000801, 8), (const, 0x0, 8) | inferred |
| 360 | 0x6ceddc | (unique, 0x10000919, 8) = ptrsub((unique, 0x10000811, 8), (const, 0x0, 8)) | (unique, 0x10000919, 8) | (unique, 0x10000811, 8), (const, 0x0, 8) | inferred |
| 361 | 0x6ceddc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000909, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000909, 8), (const, 0x8, 8) | inferred |
| 362 | 0x6ceddc | (unique, 0x100009a9, 8) = ptrsub((unique, 0x10000919, 8), (const, 0x8, 8)) | (unique, 0x100009a9, 8) | (unique, 0x10000919, 8), (const, 0x8, 8) | inferred |
| 363 | 0x6ceddc | (unique, 0x100009e9, 8) = ptrsub((unique, 0x100009a9, 8), (const, 0x0, 8)) | (unique, 0x100009e9, 8) | (unique, 0x100009a9, 8), (const, 0x0, 8) | inferred |
| 364 | 0x6ceddc | (unique, 0x10000a11, 8) = ptrsub((unique, 0x100009e9, 8), (const, 0x0, 8)) | (unique, 0x10000a11, 8) | (unique, 0x100009e9, 8), (const, 0x0, 8) | inferred |
| 365 | 0x6ceddc | (unique, 0x10000bbd, 8) = (unique, 0x10000bb5, 8) + (const, 0x4, 8) | (unique, 0x10000bbd, 8) | (unique, 0x10000bb5, 8), (const, 0x4, 8) | exact |
| 366 | 0x6ceddc | (unique, 0x10000bb5, 8) = cast((unique, 0x10000a11, 8)) | (unique, 0x10000bb5, 8) | (unique, 0x10000a11, 8) | inferred |
| 367 | 0x6ceddc | (unique, 0x73e00, 8) = cast((unique, 0x10000bbd, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000bbd, 8) | inferred |
| 368 | 0x6cede0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 369 | 0x6cede0 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x329, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x329, 4) | inferred |
| 370 | 0x6cede0 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x329, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x329, 4) | inferred |
| 371 | 0x6cede0 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x329, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x329, 4) | inferred |
| 372 | 0x6cede0 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x329, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x329, 4) | inferred |
| 373 | 0x6cede0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x329, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x329, 4) | inferred |
| 374 | 0x6cede0 | (unique, 0x100003f1, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 375 | 0x6cede0 | (unique, 0x10000681, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x0, 8)) | (unique, 0x10000681, 8) | (unique, 0x100003f1, 8), (const, 0x0, 8) | inferred |
| 376 | 0x6cede0 | (unique, 0x10000821, 8) = ptrsub((unique, 0x10000681, 8), (const, 0x0, 8)) | (unique, 0x10000821, 8) | (unique, 0x10000681, 8), (const, 0x0, 8) | inferred |
| 377 | 0x6cede0 | (unique, 0x10000929, 8) = ptrsub((unique, 0x10000821, 8), (const, 0x0, 8)) | (unique, 0x10000929, 8) | (unique, 0x10000821, 8), (const, 0x0, 8) | inferred |
| 378 | 0x6cede0 | (unique, 0x100009b9, 8) = ptrsub((unique, 0x10000929, 8), (const, 0x8, 8)) | (unique, 0x100009b9, 8) | (unique, 0x10000929, 8), (const, 0x8, 8) | inferred |
| 379 | 0x6cede0 | (unique, 0x100009f9, 8) = ptrsub((unique, 0x100009b9, 8), (const, 0x0, 8)) | (unique, 0x100009f9, 8) | (unique, 0x100009b9, 8), (const, 0x0, 8) | inferred |
| 380 | 0x6cede0 | (unique, 0x10000a21, 8) = ptrsub((unique, 0x100009f9, 8), (const, 0x0, 8)) | (unique, 0x10000a21, 8) | (unique, 0x100009f9, 8), (const, 0x0, 8) | inferred |
| 381 | 0x6cede0 | (unique, 0x10000bcd, 8) = (unique, 0x10000bc5, 8) + (const, 0x8, 8) | (unique, 0x10000bcd, 8) | (unique, 0x10000bc5, 8), (const, 0x8, 8) | exact |
| 382 | 0x6cede0 | (unique, 0x10000bc5, 8) = cast((unique, 0x10000a21, 8)) | (unique, 0x10000bc5, 8) | (unique, 0x10000a21, 8) | inferred |
| 383 | 0x6cede0 | (unique, 0xc000, 8) = cast((unique, 0x10000bcd, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bcd, 8) | inferred |
| 384 | 0x6cede4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 385 | 0x6cede4 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x321, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x321, 4) | inferred |
| 386 | 0x6cede4 | (ram, 0xa768f5, 1) = phi((ram, 0xa768f5, 1), (ram, 0xa768f5, 1)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (ram, 0xa768f5, 1) | inferred |
| 387 | 0x6cede4 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x321, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x321, 4) | inferred |
| 388 | 0x6cede4 | (ram, 0xa768f7, 1) = phi((ram, 0xa768f7, 1), (ram, 0xa768f7, 1)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (ram, 0xa768f7, 1) | inferred |
| 389 | 0x6cede4 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x321, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x321, 4) | inferred |
| 390 | 0x6cede4 | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1) | inferred |
| 391 | 0x6cede4 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x321, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x321, 4) | inferred |
| 392 | 0x6cede4 | (ram, 0xa76915, 1) = phi((ram, 0xa76915, 1), (ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (ram, 0xa76915, 1) | inferred |
| 393 | 0x6cede4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x321, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x321, 4) | inferred |
| 394 | 0x6cede4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 395 | 0x6cede4 | (unique, 0x10000401, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 396 | 0x6cede4 | (unique, 0x10000691, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x0, 8)) | (unique, 0x10000691, 8) | (unique, 0x10000401, 8), (const, 0x0, 8) | inferred |
| 397 | 0x6cede4 | (unique, 0x10000831, 8) = ptrsub((unique, 0x10000691, 8), (const, 0x0, 8)) | (unique, 0x10000831, 8) | (unique, 0x10000691, 8), (const, 0x0, 8) | inferred |
| 398 | 0x6cede4 | (unique, 0x10000939, 8) = ptrsub((unique, 0x10000831, 8), (const, 0x0, 8)) | (unique, 0x10000939, 8) | (unique, 0x10000831, 8), (const, 0x0, 8) | inferred |
| 399 | 0x6cede4 | (unique, 0x100009c9, 8) = ptrsub((unique, 0x10000939, 8), (const, 0x8, 8)) | (unique, 0x100009c9, 8) | (unique, 0x10000939, 8), (const, 0x8, 8) | inferred |
| 400 | 0x6cede4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009c9, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100009c9, 8), (const, 0xc, 8) | inferred |
| 401 | 0x6cede8 | (stack, 0xffffffffffffff9e, 2) = phi((stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2) | inferred |
| 402 | 0x6cede8 | (ram, 0xa768f5, 1) = phi((ram, 0xa768f5, 1), (ram, 0xa768f5, 1)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (ram, 0xa768f5, 1) | inferred |
| 403 | 0x6cede8 | (ram, 0xa768f7, 1) = phi((ram, 0xa768f7, 1), (ram, 0xa768f7, 1)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (ram, 0xa768f7, 1) | inferred |
| 404 | 0x6cede8 | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1) | inferred |
| 405 | 0x6cede8 | (ram, 0xa76915, 1) = phi((ram, 0xa76915, 1), (ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (ram, 0xa76915, 1) | inferred |
| 406 | 0x6cede8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 407 | 0x6cedec | (ram, 0x32b1e0, 8)((unique, 0x10000bd5, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000bd5, 8) | inferred |
| 408 | 0x6cedec | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0xbc, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0xbc, 4) | inferred |
| 409 | 0x6cedec | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0xbc, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0xbc, 4) | inferred |
| 410 | 0x6cedec | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0xbc, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0xbc, 4) | inferred |
| 411 | 0x6cedec | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0xbc, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0xbc, 4) | inferred |
| 412 | 0x6cedec | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0xbc, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0xbc, 4) | inferred |
| 413 | 0x6cedec | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xbc, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xbc, 4) | inferred |
| 414 | 0x6cedec | (unique, 0x10000bd5, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000bd5, 8) | (register, 0x4098, 8) | inferred |
| 415 | 0x6cedf0 | if ((register, 0x4018, 1)) goto (ram, 0x6cf094, 1) |  | (ram, 0x6cf094, 1), (register, 0x4018, 1) | inferred |
| 416 | 0x6cedf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 417 | 0x6cedf4 | (unique, 0x10000411, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 418 | 0x6cedf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x10000411, 8), (const, 0x720, 8) | inferred |
| 419 | 0x6cedf8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 420 | 0x6cedf8 | (unique, 0x10000421, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 421 | 0x6cedf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000421, 8), (const, 0x538, 8) | inferred |
| 422 | 0x6cedfc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 423 | 0x6cee00 | if ((register, 0x108, 1)) goto (ram, 0x6ceeb4, 1) |  | (ram, 0x6ceeb4, 1), (register, 0x108, 1) | inferred |
| 424 | 0x6cee08 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 425 | 0x6cee08 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0xd7, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0xd7, 4) | inferred |
| 426 | 0x6cee08 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0xd7, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0xd7, 4) | inferred |
| 427 | 0x6cee08 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0xd7, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0xd7, 4) | inferred |
| 428 | 0x6cee08 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0xd7, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0xd7, 4) | inferred |
| 429 | 0x6cee08 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0xd7, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0xd7, 4) | inferred |
| 430 | 0x6cee08 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd7, 4) | inferred |
| 431 | 0x6cee10 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 432 | 0x6cee10 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0xda, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0xda, 4) | inferred |
| 433 | 0x6cee10 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0xda, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0xda, 4) | inferred |
| 434 | 0x6cee10 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0xda, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0xda, 4) | inferred |
| 435 | 0x6cee10 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0xda, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0xda, 4) | inferred |
| 436 | 0x6cee10 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0xda, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0xda, 4) | inferred |
| 437 | 0x6cee10 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xda, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xda, 4) | inferred |
| 438 | 0x6cee24 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 439 | 0x6cee28 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 440 | 0x6cee2c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 441 | 0x6cee34 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 442 | 0x6cee34 | (register, 0x4010, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4010, 4) | (unique, 0x170900, 4) | inferred |
| 443 | 0x6cee44 | (ram, 0x32d3a0, 8)((register, 0x4000, 8), (const, 0x4, 4), (register, 0x4010, 1), (const, 0x1, 1), (const, 0x3f000000, 4)) |  | (ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (regist... | inferred |
| 444 | 0x6cee44 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 445 | 0x6cee44 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0xff, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0xff, 4) | inferred |
| 446 | 0x6cee44 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0xff, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0xff, 4) | inferred |
| 447 | 0x6cee44 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0xff, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0xff, 4) | inferred |
| 448 | 0x6cee44 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0xff, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0xff, 4) | inferred |
| 449 | 0x6cee44 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0xff, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0xff, 4) | inferred |
| 450 | 0x6cee44 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xff, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xff, 4) | inferred |
| 451 | 0x6cee50 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 452 | 0x6cee64 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 453 | 0x6cee64 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x11a, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x11a, 4) | inferred |
| 454 | 0x6cee64 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x11a, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x11a, 4) | inferred |
| 455 | 0x6cee64 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x11a, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x11a, 4) | inferred |
| 456 | 0x6cee64 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x11a, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x11a, 4) | inferred |
| 457 | 0x6cee64 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x11a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x11a, 4) | inferred |
| 458 | 0x6cee64 | (unique, 0x10000439, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000439, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 459 | 0x6cee64 | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 460 | 0x6cee64 | (unique, 0x100006b1, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x10, 8)) | (unique, 0x100006b1, 8) | (unique, 0x10000441, 8), (const, 0x10, 8) | inferred |
| 461 | 0x6cee64 | (unique, 0x10000bed, 8) = (unique, 0x10000be5, 8) + (const, 0x4, 8) | (unique, 0x10000bed, 8) | (unique, 0x10000be5, 8), (const, 0x4, 8) | exact |
| 462 | 0x6cee64 | (unique, 0x10000be5, 8) = cast((unique, 0x100006b1, 8)) | (unique, 0x10000be5, 8) | (unique, 0x100006b1, 8) | inferred |
| 463 | 0x6cee64 | (unique, 0xcb00, 8) = cast((unique, 0x10000bed, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000bed, 8) | inferred |
| 464 | 0x6cee68 | *((unique, 0x10000bf5, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000bf5, 8), (const, 0x0, 2) | exact |
| 465 | 0x6cee68 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x11e, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x11e, 4) | inferred |
| 466 | 0x6cee68 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x11e, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x11e, 4) | inferred |
| 467 | 0x6cee68 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x11e, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x11e, 4) | inferred |
| 468 | 0x6cee68 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x11e, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x11e, 4) | inferred |
| 469 | 0x6cee68 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x11e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x11e, 4) | inferred |
| 470 | 0x6cee68 | (unique, 0x10000451, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000451, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 471 | 0x6cee68 | (unique, 0x10000459, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 472 | 0x6cee68 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000459, 8), (const, 0x10, 8) | inferred |
| 473 | 0x6cee68 | (unique, 0x10000bf5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000bf5, 8) | (unique, 0xbe00, 8) | inferred |
| 474 | 0x6cee6c | *((unique, 0x10000841, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000841, 8), (const, 0x0, 8) | exact |
| 475 | 0x6cee6c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 476 | 0x6cee6c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x124, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x124, 4) | inferred |
| 477 | 0x6cee6c | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x126, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x126, 4) | inferred |
| 478 | 0x6cee6c | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x124, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x124, 4) | inferred |
| 479 | 0x6cee6c | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x126, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x126, 4) | inferred |
| 480 | 0x6cee6c | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x124, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x124, 4) | inferred |
| 481 | 0x6cee6c | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x126, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x126, 4) | inferred |
| 482 | 0x6cee6c | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x124, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x124, 4) | inferred |
| 483 | 0x6cee6c | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x126, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x126, 4) | inferred |
| 484 | 0x6cee6c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x124, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x124, 4) | inferred |
| 485 | 0x6cee6c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x126, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x126, 4) | inferred |
| 486 | 0x6cee6c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 487 | 0x6cee6c | (unique, 0x10000471, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 488 | 0x6cee6c | (unique, 0x10000479, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000479, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 489 | 0x6cee6c | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000479, 8), (const, 0x0, 8) | inferred |
| 490 | 0x6cee6c | (unique, 0x100006c9, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x0, 8)) | (unique, 0x100006c9, 8) | (unique, 0x10000471, 8), (const, 0x0, 8) | inferred |
| 491 | 0x6cee6c | (unique, 0x100006d1, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x0, 8)) | (unique, 0x100006d1, 8) | (unique, 0x10000481, 8), (const, 0x0, 8) | inferred |
| 492 | 0x6cee6c | (unique, 0x10000841, 8) = ptrsub((unique, 0x100006c9, 8), (const, 0x0, 8)) | (unique, 0x10000841, 8) | (unique, 0x100006c9, 8), (const, 0x0, 8) | inferred |
| 493 | 0x6cee6c | (unique, 0x74100, 8) = ptrsub((unique, 0x100006d1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100006d1, 8), (const, 0x8, 8) | inferred |
| 494 | 0x6cee70 | *((unique, 0x10000bfd, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000bfd, 8), (const, 0x0, 2) | exact |
| 495 | 0x6cee70 | (ram, 0xa768f5, 1) = indirect((ram, 0xa768f5, 1), (const, 0x12a, 4)) | (ram, 0xa768f5, 1) | (ram, 0xa768f5, 1), (const, 0x12a, 4) | inferred |
| 496 | 0x6cee70 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x12a, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x12a, 4) | inferred |
| 497 | 0x6cee70 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x12a, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x12a, 4) | inferred |
| 498 | 0x6cee70 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x12a, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x12a, 4) | inferred |
| 499 | 0x6cee70 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x12a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x12a, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -98 | local_62 | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x6ceb40\n0x6ceb90"]
    BB1["Block 1\n0x6ced34\n0x6ced40"]
    BB2["Block 2\n0x6ced20\n0x6ced30"]
    BB3["Block 3\n0x6ced44\n0x6ced50"]
    BB4["Block 4\n0x6ceb94\n0x6cebac"]
    BB5["Block 5\n0x6cebb0\n0x6cebcc"]
    BB6["Block 6\n0x6cebd0\n0x6cebdc"]
    BB7["Block 7\n0x6cebe0\n0x6cebe0"]
    BB8["Block 8\n0x6cec10\n0x6cec3c"]
    BB9["Block 9\n0x6cec40\n0x6cec70"]
    BB10["Block 10\n0x6ced54\n0x6ced58"]
    BB11["Block 11\n0x6ced5c\n0x6ced60"]
    BB12["Block 12\n0x6cec74\n0x6cec78"]
    BB13["Block 13\n0x6ced64\n0x6ced68"]
    BB14["Block 14\n0x6cec7c\n0x6cec80"]
    BB15["Block 15\n0x6cec84\n0x6cec8c"]
    BB16["Block 16\n0x6ced6c\n0x6ced70"]
    BB17["Block 17\n0x6ced08\n0x6ced1c"]
    BB18["Block 18\n0x6cec90\n0x6cecc0"]
    BB19["Block 19\n0x6cecc4\n0x6cecf4"]
    BB20["Block 20\n0x6cf0b8\n0x6cf0bc"]
    BB21["Block 21\n0x6cecf8\n0x6ced04"]
    BB22["Block 22\n0x6cebe4\n0x6cec0c"]
    BB23["Block 23\n0x6ced74\n0x6ced80"]
    BB24["Block 24\n0x6ceddc\n0x6cede0"]
    BB25["Block 25\n0x6ced84\n0x6ced9c"]
    BB26["Block 26\n0x6ceda0\n0x6cedd8"]
    BB27["Block 27\n0x6cede4\n0x6cede4"]
    BB28["Block 28\n0x6cede8\n0x6cedf0"]
    BB29["Block 29\n0x6cedf4\n0x6cee00"]
    BB30["Block 30\n0x6ceeb4\n0x6ceec4"]
    BB31["Block 31\n0x6cee04\n0x6ceeb0"]
    BB32["Block 32\n0x6ceec8\n0x6ceedc"]
    BB33["Block 33\n0x6ceee0\n0x6ceee4"]
    BB34["Block 34\n0x6ceee8\n0x6cef58"]
    BB35["Block 35\n0x6cef5c\n0x6cef60"]
    BB36["Block 36\n0x6cef64\n0x6cef74"]
    BB37["Block 37\n0x6cef78\n0x6cef94"]
    BB38["Block 38\n0x6cef98\n0x6cefa0"]
    BB39["Block 39\n0x6cefa4\n0x6cefa8"]
    BB40["Block 40\n0x6cefac\n0x6cefb4"]
    BB41["Block 41\n0x6cefb8\n0x6cefc0"]
    BB42["Block 42\n0x6cefc4\n0x6cefd4"]
    BB43["Block 43\n0x6cefdc\n0x6ceff4"]
    BB44["Block 44\n0x6ceff4\n0x6ceff4"]
    BB45["Block 45\n0x6ceff4\n0x6cf000"]
    BB46["Block 46\n0x6cf000\n0x6cf000"]
    BB47["Block 47\n0x6cf000\n0x6cf048"]
    BB48["Block 48\n0x6cf048\n0x6cf04c"]
    BB49["Block 49\n0x6cf04c\n0x6cf050"]
    BB50["Block 50\n0x6cf054\n0x6cf054"]
    BB51["Block 51\n0x6cf058\n0x6cf090"]
    BB52["Block 52\n0x6cf094\n0x6cf0b4"]
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB23
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB23
    BB4 -->|"fallthrough"| BB23
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB22
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB23
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB22
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB22
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB52
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB52
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB52
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB39
    BB42 -->|"branch true"| BB50
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB38
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ceb40 | 0x6ceb90 | 0 | 7 |
| 1 | 0x6ced34 | 0x6ced40 | 1 | 1 |
| 2 | 0x6ced20 | 0x6ced30 | 1 | 1 |
| 3 | 0x6ced44 | 0x6ced50 | 2 | 1 |
| 4 | 0x6ceb94 | 0x6cebac | 1 | 1 |
| 5 | 0x6cebb0 | 0x6cebcc | 1 | 2 |
| 6 | 0x6cebd0 | 0x6cebdc | 1 | 2 |
| 7 | 0x6cebe0 | 0x6cebe0 | 1 | 1 |
| 8 | 0x6cec10 | 0x6cec3c | 2 | 2 |
| 9 | 0x6cec40 | 0x6cec70 | 1 | 2 |
| 10 | 0x6ced54 | 0x6ced58 | 1 | 2 |
| 11 | 0x6ced5c | 0x6ced60 | 1 | 2 |
| 12 | 0x6cec74 | 0x6cec78 | 1 | 2 |
| 13 | 0x6ced64 | 0x6ced68 | 3 | 1 |
| 14 | 0x6cec7c | 0x6cec80 | 1 | 2 |
| 15 | 0x6cec84 | 0x6cec8c | 1 | 1 |
| 16 | 0x6ced6c | 0x6ced70 | 2 | 2 |
| 17 | 0x6ced08 | 0x6ced1c | 1 | 1 |
| 18 | 0x6cec90 | 0x6cecc0 | 1 | 2 |
| 19 | 0x6cecc4 | 0x6cecf4 | 1 | 2 |
| 20 | 0x6cf0b8 | 0x6cf0bc | 1 | 1 |
| 21 | 0x6cecf8 | 0x6ced04 | 1 | 1 |
| 22 | 0x6cebe4 | 0x6cec0c | 6 | 1 |
| 23 | 0x6ced74 | 0x6ced80 | 8 | 2 |
| 24 | 0x6ceddc | 0x6cede0 | 1 | 1 |
| 25 | 0x6ced84 | 0x6ced9c | 1 | 2 |
| 26 | 0x6ceda0 | 0x6cedd8 | 1 | 1 |
| 27 | 0x6cede4 | 0x6cede4 | 2 | 1 |
| 28 | 0x6cede8 | 0x6cedf0 | 2 | 2 |
| 29 | 0x6cedf4 | 0x6cee00 | 1 | 2 |
| 30 | 0x6ceeb4 | 0x6ceec4 | 1 | 1 |
| 31 | 0x6cee04 | 0x6ceeb0 | 1 | 1 |
| 32 | 0x6ceec8 | 0x6ceedc | 2 | 2 |
| 33 | 0x6ceee0 | 0x6ceee4 | 1 | 2 |
| 34 | 0x6ceee8 | 0x6cef58 | 1 | 1 |
| 35 | 0x6cef5c | 0x6cef60 | 3 | 2 |
| 36 | 0x6cef64 | 0x6cef74 | 1 | 2 |
| 37 | 0x6cef78 | 0x6cef94 | 1 | 1 |
| 38 | 0x6cef98 | 0x6cefa0 | 2 | 1 |
| 39 | 0x6cefa4 | 0x6cefa8 | 2 | 2 |
| 40 | 0x6cefac | 0x6cefb4 | 1 | 2 |
| 41 | 0x6cefb8 | 0x6cefc0 | 1 | 2 |
| 42 | 0x6cefc4 | 0x6cefd4 | 3 | 2 |
| 43 | 0x6cefdc | 0x6ceff4 | 1 | 2 |
| 44 | 0x6ceff4 | 0x6ceff4 | 1 | 1 |
| 45 | 0x6ceff4 | 0x6cf000 | 2 | 2 |
| 46 | 0x6cf000 | 0x6cf000 | 1 | 1 |
| 47 | 0x6cf000 | 0x6cf048 | 2 | 2 |
| 48 | 0x6cf048 | 0x6cf04c | 1 | 1 |
| 49 | 0x6cf04c | 0x6cf050 | 2 | 2 |
| 50 | 0x6cf054 | 0x6cf054 | 2 | 2 |
| 51 | 0x6cf058 | 0x6cf090 | 1 | 1 |
| 52 | 0x6cf094 | 0x6cf0b4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x6ceb40\n0x6ceb7f"]
    BB1["Block 1\n0x6ceb80\n0x6ceb8f"]
    BB2["Block 2\n0x6ceb90\n0x6ceb93"]
    BB3["Block 3\n0x6ceb94\n0x6cebaf"]
    BB4["Block 4\n0x6cebb0\n0x6cebcf"]
    BB5["Block 5\n0x6cebd0\n0x6cebdf"]
    BB6["Block 6\n0x6cebe0\n0x6cebe3"]
    BB7["Block 7\n0x6cebe4\n0x6cec0f"]
    BB8["Block 8\n0x6cec10\n0x6cec3f"]
    BB9["Block 9\n0x6cec40\n0x6cec73"]
    BB10["Block 10\n0x6cec74\n0x6cec7b"]
    BB11["Block 11\n0x6cec7c\n0x6cec83"]
    BB12["Block 12\n0x6cec84\n0x6cec8f"]
    BB13["Block 13\n0x6cec90\n0x6cecc3"]
    BB14["Block 14\n0x6cecc4\n0x6cecf7"]
    BB15["Block 15\n0x6cecf8\n0x6ced07"]
    BB16["Block 16\n0x6ced08\n0x6ced1f"]
    BB17["Block 17\n0x6ced20\n0x6ced33"]
    BB18["Block 18\n0x6ced34\n0x6ced43"]
    BB19["Block 19\n0x6ced44\n0x6ced53"]
    BB20["Block 20\n0x6ced54\n0x6ced5b"]
    BB21["Block 21\n0x6ced5c\n0x6ced63"]
    BB22["Block 22\n0x6ced64\n0x6ced6b"]
    BB23["Block 23\n0x6ced6c\n0x6ced73"]
    BB24["Block 24\n0x6ced74\n0x6ced83"]
    BB25["Block 25\n0x6ced84\n0x6ced9f"]
    BB26["Block 26\n0x6ceda0\n0x6ceddb"]
    BB27["Block 27\n0x6ceddc\n0x6cede3"]
    BB28["Block 28\n0x6cede4\n0x6cede7"]
    BB29["Block 29\n0x6cede8\n0x6cedf3"]
    BB30["Block 30\n0x6cedf4\n0x6cee03"]
    BB31["Block 31\n0x6cee04\n0x6ceeb3"]
    BB32["Block 32\n0x6ceeb4\n0x6ceec7"]
    BB33["Block 33\n0x6ceec8\n0x6ceedf"]
    BB34["Block 34\n0x6ceee0\n0x6ceee7"]
    BB35["Block 35\n0x6ceee8\n0x6cef5b"]
    BB36["Block 36\n0x6cef5c\n0x6cef63"]
    BB37["Block 37\n0x6cef64\n0x6cef77"]
    BB38["Block 38\n0x6cef78\n0x6cef97"]
    BB39["Block 39\n0x6cef98\n0x6cefa3"]
    BB40["Block 40\n0x6cefa4\n0x6cefab"]
    BB41["Block 41\n0x6cefac\n0x6cefb7"]
    BB42["Block 42\n0x6cefb8\n0x6cefc3"]
    BB43["Block 43\n0x6cefc4\n0x6cefd7"]
    BB44["Block 44\n0x6cefd8\n0x6cefdb"]
    BB45["Block 45\n0x6cefdc\n0x6cf053"]
    BB46["Block 46\n0x6cf054\n0x6cf057"]
    BB47["Block 47\n0x6cf058\n0x6cf093"]
    BB48["Block 48\n0x6cf094\n0x6cf0b7"]
    BB49["Block 49\n0x6cf0b8\n0x6cf0bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB17
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB24
    BB3 -->|"UNCONDITIONAL JUMP"| BB24
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB24
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB23
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB49
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB7
    BB16 -->|"UNCONDITIONAL JUMP"| BB24
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB7
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB7
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB48
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB48
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB48
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB40
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"CONDITIONAL JUMP"| BB39
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB49 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ceb40 | 0x6ceb7f | 16 |
| 1 | 0x6ceb80 | 0x6ceb8f | 4 |
| 2 | 0x6ceb90 | 0x6ceb93 | 1 |
| 3 | 0x6ceb94 | 0x6cebaf | 7 |
| 4 | 0x6cebb0 | 0x6cebcf | 8 |
| 5 | 0x6cebd0 | 0x6cebdf | 4 |
| 6 | 0x6cebe0 | 0x6cebe3 | 1 |
| 7 | 0x6cebe4 | 0x6cec0f | 11 |
| 8 | 0x6cec10 | 0x6cec3f | 12 |
| 9 | 0x6cec40 | 0x6cec73 | 13 |
| 10 | 0x6cec74 | 0x6cec7b | 2 |
| 11 | 0x6cec7c | 0x6cec83 | 2 |
| 12 | 0x6cec84 | 0x6cec8f | 3 |
| 13 | 0x6cec90 | 0x6cecc3 | 13 |
| 14 | 0x6cecc4 | 0x6cecf7 | 13 |
| 15 | 0x6cecf8 | 0x6ced07 | 4 |
| 16 | 0x6ced08 | 0x6ced1f | 6 |
| 17 | 0x6ced20 | 0x6ced33 | 5 |
| 18 | 0x6ced34 | 0x6ced43 | 4 |
| 19 | 0x6ced44 | 0x6ced53 | 4 |
| 20 | 0x6ced54 | 0x6ced5b | 2 |
| 21 | 0x6ced5c | 0x6ced63 | 2 |
| 22 | 0x6ced64 | 0x6ced6b | 2 |
| 23 | 0x6ced6c | 0x6ced73 | 2 |
| 24 | 0x6ced74 | 0x6ced83 | 4 |
| 25 | 0x6ced84 | 0x6ced9f | 7 |
| 26 | 0x6ceda0 | 0x6ceddb | 15 |
| 27 | 0x6ceddc | 0x6cede3 | 2 |
| 28 | 0x6cede4 | 0x6cede7 | 1 |
| 29 | 0x6cede8 | 0x6cedf3 | 3 |
| 30 | 0x6cedf4 | 0x6cee03 | 4 |
| 31 | 0x6cee04 | 0x6ceeb3 | 44 |
| 32 | 0x6ceeb4 | 0x6ceec7 | 5 |
| 33 | 0x6ceec8 | 0x6ceedf | 6 |
| 34 | 0x6ceee0 | 0x6ceee7 | 2 |
| 35 | 0x6ceee8 | 0x6cef5b | 29 |
| 36 | 0x6cef5c | 0x6cef63 | 2 |
| 37 | 0x6cef64 | 0x6cef77 | 5 |
| 38 | 0x6cef78 | 0x6cef97 | 8 |
| 39 | 0x6cef98 | 0x6cefa3 | 3 |
| 40 | 0x6cefa4 | 0x6cefab | 2 |
| 41 | 0x6cefac | 0x6cefb7 | 3 |
| 42 | 0x6cefb8 | 0x6cefc3 | 3 |
| 43 | 0x6cefc4 | 0x6cefd7 | 5 |
| 44 | 0x6cefd8 | 0x6cefdb | 1 |
| 45 | 0x6cefdc | 0x6cf053 | 30 |
| 46 | 0x6cf054 | 0x6cf057 | 1 |
| 47 | 0x6cf058 | 0x6cf093 | 15 |
| 48 | 0x6cf094 | 0x6cf0b7 | 9 |
| 49 | 0x6cf0b8 | 0x6cf0bf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 9 | 13 |
| 12 | 14 |
| 14 | 15 |
| 9 | 16 |
| 0 | 17 |
| 0 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 0 | 22 |
| 0 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 23 | 27 |
| 23 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 35 | 36 |
| 36 | 37 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 41 | 43 |
| 47 | 48 |
| 47 | 49 |
| 50 | 51 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 18, 17, 5, 4, 2, 1, 23 | out_edges=7 |
| indirect_branch | 0 | 0x6ceb90 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PedOcc | typedef UInt32 dword |
| parameter | PedType | ePedType |
| parameter | bGiveDefaultTask | bool |
| parameter | vecPosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322f20, 8) |
| call_arg | callee: (ram, 0x32b250, 8) |
| call_arg | callee: (ram, 0x322f20, 8) |
| call_arg | callee: (ram, 0x32b250, 8) |
| call_arg | callee: (ram, 0x324140, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32ea80, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x322f20, 8) |
| call_arg | callee: (ram, 0x32b250, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x322f20, 8) |
| call_arg | callee: (ram, 0x327000, 8) |
| call_arg | callee: (ram, 0x322f20, 8) |
| call_arg | callee: (ram, 0x322f20, 8) |
| call_arg | callee: (ram, 0x321cf0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007f9, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |

## Call Graph

```mermaid
flowchart LR
    AddPed["AddPed"]
    PopulateInterior_caller["PopulateInterior"]
    PopulateInterior_caller --> AddPed
    AddPedAtAttractor_caller["AddPedAtAttractor"]
    AddPedAtAttractor_caller --> AddPed
    AddDeadPedInFrontOfCar_caller["AddDeadPedInFrontOfCar"]
    AddDeadPedInFrontOfCar_caller --> AddPed
    AddPed_caller["AddPed"]
    AddPed_caller --> AddPed
    PlaceCouple_caller["PlaceCouple"]
    PlaceCouple_caller --> AddPed
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> AddPed
    AddPedInCar_caller["AddPedInCar"]
    AddPedInCar_caller --> AddPed
    operator_new_callee["operator_new"]
    AddPed -->|"call"| operator_new_callee
    CCivilianPed_callee["CCivilianPed"]
    AddPed -->|"call"| CCivilianPed_callee
    operator_new_callee["operator_new"]
    AddPed -->|"call"| operator_new_callee
    CCivilianPed_callee["CCivilianPed"]
    AddPed -->|"call"| CCivilianPed_callee
    GiveDelayedWeapon_callee["GiveDelayedWeapon"]
    AddPed -->|"call"| GiveDelayedWeapon_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    AddPed -->|"call"| GetWeaponInfo_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    AddPed -->|"call"| SetCurrentWeapon_callee
    rand_callee["rand"]
    AddPed -->|"call"| rand_callee
    rand_callee["rand"]
    AddPed -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    AddPed -->|"call"| operator_new_callee
    CCivilianPed_callee["CCivilianPed"]
    AddPed -->|"call"| CCivilianPed_callee
    rand_callee["rand"]
    AddPed -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    AddPed -->|"call"| operator_new_callee
    CCopPed_callee["CCopPed"]
    AddPed -->|"call"| CCopPed_callee
    operator_new_callee["operator_new"]
    AddPed -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    AddPed -->|"call"| operator_new_callee
    CEmergencyPed_callee["CEmergencyPed"]
    AddPed -->|"call"| CEmergencyPed_callee
    SetRotate_callee["SetRotate"]
    AddPed -->|"call"| SetRotate_callee
    Add_callee["Add"]
    AddPed -->|"call"| Add_callee
    operator_new_callee["operator_new"]
    AddPed -->|"call"| operator_new_callee
    rand_callee["rand"]
    AddPed -->|"call"| rand_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    AddPed -->|"call"| CTaskComplexWander_callee
    SetTask_callee["SetTask"]
    AddPed -->|"call"| SetTask_callee
    operator_new_callee["operator_new"]
    AddPed -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    AddPed -->|"call"| CTaskSimpleStandStill_callee
    GetWanderTaskByPedType_callee["GetWanderTaskByPedType"]
    AddPed -->|"call"| GetWanderTaskByPedType_callee
    SetTask_callee["SetTask"]
    AddPed -->|"call"| SetTask_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddPed -->|"call"| FindPlayerPed_callee
    CEventSexyPed_callee["CEventSexyPed"]
    AddPed -->|"call"| CEventSexyPed_callee
    Add_callee["Add"]
    AddPed -->|"call"| Add_callee
    rand_callee["rand"]
    AddPed -->|"call"| rand_callee
    GiveDelayedWeapon_callee["GiveDelayedWeapon"]
    AddPed -->|"call"| GiveDelayedWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    AddPed -->|"call"| SetCurrentWeapon_callee
    _CEventSexyPed_callee["~CEventSexyPed"]
    AddPed -->|"call"| _CEventSexyPed_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    AddPed -->|"call"| CEventAcquaintancePed_callee
    Add_callee["Add"]
    AddPed -->|"call"| Add_callee
    _CEventAcquaintancePed_callee["~CEventAcquaintancePed"]
    AddPed -->|"call"| _CEventAcquaintancePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PopulateInterior` | `CPopulation` | `0x6d0a70` |
| `AddPedAtAttractor` | `CPopulation` | `0x6d0d4c` |
| `AddDeadPedInFrontOfCar` | `CPopulation` | `0x6cf0c0` |
| `AddPed` | `CPopulation` | `0x329540` |
| `PlaceCouple` | `CPopulation` | `0x6ce570` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `AddPedInCar` | `CPopulation` | `0x6d008c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CPed` | `0x322f20` | `0x6ceb98` | No | Yes | operator_new |
| `CCivilianPed` | `CCivilianPed` | `0x32b250` | `0x6ceba8` | No | Yes | CCivilianPed |
| `operator_new` | `CPed` | `0x322f20` | `0x6cebb4` | No | Yes | operator_new |
| `CCivilianPed` | `CCivilianPed` | `0x32b250` | `0x6cebc4` | No | Yes | CCivilianPed |
| `GiveDelayedWeapon` | `CPed` | `0x324140` | `0x6cebf0` | No | Yes | GiveDelayedWeapon |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6cebfc` | No | Yes | GetWeaponInfo |
| `SetCurrentWeapon` | `CPed` | `0x32ea80` | `0x6cec08` | No | Yes | SetCurrentWeapon |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6cec10` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6cec40` | No | Yes | rand |
| `operator_new` | `CPed` | `0x322f20` | `0x6cec94` | No | Yes | operator_new |
| `CCivilianPed` | `CCivilianPed` | `0x32b250` | `0x6ceca4` | No | Yes | CCivilianPed |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6cecc4` | No | Yes | rand |
| `operator_new` | `CPed` | `0x322f20` | `0x6ced0c` | No | Yes | operator_new |
| `CCopPed` | `CCopPed` | `0x327000` | `0x6ced18` | No | Yes | CCopPed |
| `operator_new` | `CPed` | `0x322f20` | `0x6ced24` | No | Yes | operator_new |
| `operator_new` | `CPed` | `0x322f20` | `0x6ced38` | No | Yes | operator_new |
| `CEmergencyPed` | `CEmergencyPed` | `0x321cf0` | `0x6ced4c` | No | Yes | CEmergencyPed |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x6cedb4` | No | Yes | SetRotate |
| `Add` | `CWorld` | `0x32b1e0` | `0x6cedec` | No | Yes | Add |
| `operator_new` | `CTask` | `0x32c460` | `0x6cee08` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6cee10` | No | Yes | rand |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x6cee44` | No | Yes | CTaskComplexWander |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6cee7c` | No | Yes | SetTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6cee88` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6ceea0` | No | Yes | CTaskSimpleStandStill |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x31f900` | `0x6ceeb8` | No | Yes | GetWanderTaskByPedType |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6ceecc` | No | Yes | SetTask |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6ceeec` | No | Yes | FindPlayerPed |
| `CEventSexyPed` | `CEventSexyPed` | `0x331110` | `0x6ceef8` | No | Yes | CEventSexyPed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6cef14` | No | Yes | Add |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6cef18` | No | Yes | rand |
| `GiveDelayedWeapon` | `CPed` | `0x324140` | `0x6cef44` | No | Yes | GiveDelayedWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x6cef50` | No | Yes | SetCurrentWeapon |
| `~CEventSexyPed` | `CEventSexyPed` | `0x32f540` | `0x6cef58` | No | Yes | ~CEventSexyPed |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x6cf05c` | No | Yes | CEventAcquaintancePed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6cf088` | No | Yes | Add |
| `~CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31af10` | `0x6cf090` | No | Yes | ~CEventAcquaintancePed |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b50` | — | — | DATA | No | Yes |
| `0x32954c` | CPopulation::AddPed | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e450` | — | — | INDIRECTION | No | Yes |
| `0x8e8988` | — | — | DATA | No | Yes |
| `0x6cca04` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce6ac` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce6ec` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0e6c` | CPopulation::AddPedAtAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf1a8` | CPopulation::AddDeadPedInFrontOfCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0238` | CPopulation::AddPedInCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0c2c` | CPopulation::PopulateInterior | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

