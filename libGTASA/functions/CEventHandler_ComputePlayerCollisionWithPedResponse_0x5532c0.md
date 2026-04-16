# Function: `ComputePlayerCollisionWithPedResponse`

> **Qualified Name:** `CEventHandler::ComputePlayerCollisionWithPedResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5532c0` |
| **Signature** | `void ComputePlayerCollisionWithPedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 377 |
| **Body Range** | `0x5532c0` .. `0x5538a3` |

## Function Metadata

**Comment:**

EventHandler.cpp:2371
DWARF DIE: 7e5867
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputePlayerCollisionWithPedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5532c0
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputePlayerCollisionWithPedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: ComputeEntityHitSide @ 0x328d60 | CPedGeometryAnalyser
 * CALLEE: CTaskComplexHitResponse @ 0x331a20 | CTaskComplexHitResponse
 * CALLEE: AnnoyPlayerPed @ 0x32ddc0 | CPlayerPed
 * CALLEE: CTaskComplexFallAndGetUp @ 0x32d630 | CTaskComplexFallAndGetUp
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskSimple * | CTaskSimple
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: ushort | ushort
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:2371
   DWARF DIE: 7e5867
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputePlayerCollisionWithPedResponse(CEventHandler * this, CEvent
   * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputePlayerCollisionWithPedResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CSimpleTransform *pCVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  CTask *pCVar5;
  CTaskSimple *pCVar6;
  CPed *pPed;
  int32 time;
  CMatrix *pCVar7;
  CMatrix *pCVar8;
  CPed *ped;
  CPlayerPed *this_00;
  CTaskComplexFallAndGetUp *this_01;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  
                    /* Unresolved local var: CEventPlayerCollisionWithPed * pEventPedCollision@[???]
                       Unresolved local var: CPed * pOtherPed@[???]
                       Unresolved local var: int ePedMoveState@[???]
                       Unresolved local var: int eOtherPedMoveState@[???]
                       Unresolved local var: CTask * pPhysicalResponse@[???]
                       Unresolved local var: CVector * vNormal@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Unresolved local var: bool bPedCanSeeOtherPed@[???]
                       Unresolved local var: bool bOtherPedCanSeePed@[???]
                       Unresolved local var: bool bPedIsMissionPed@[???]
                       Unresolved local var: bool bOtherPedIsMissionPed@[???]
                       Unresolved local var: int iPedType@[???]
                       Unresolved local var: int iOtherPedType@[???]
                       Unresolved local var: CTask * pPersonalityResponse@[???]
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
                    /* Begin: inline CPed * GetOtherPed(CEventPedCollisionWithPed * this) */
  ped = *(CPed **)&pEvent[1].m_iAccumulatedTime;
  if (ped == (CPed *)0x0) {
    return;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  this_00 = (CPlayerPed *)this->m_pPed;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar12 = pCVar7->xy;
  uVar13 = pCVar7->yy;
  uVar14 = pCVar7->zy;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar8 = (this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  fVar19 = (pCVar1->m_translate).super_RwV3d.x;
  uVar18 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar15 = pCVar8->xy;
  uVar16 = pCVar8->yy;
  uVar17 = pCVar8->zy;
  pCVar1 = &(this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar8 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar8->tx;
  }
  uVar2 = (ushort)pEvent[3].m_iAccumulatedTime;
  fVar21 = (pCVar1->m_translate).super_RwV3d.x;
  uVar20 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  uVar3 = *(ushort *)((long)&pEvent[3].m_iAccumulatedTime + 2);
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
  pCVar5 = CTaskManager::GetActiveTask(&ped->m_pPedIntelligence->m_taskManager);
  if (pCVar5 == (CTask *)0x0) {
LAB_00553378:
    fVar10 = (float)uVar18 - (float)uVar20;
    fVar11 = (float)((ulong)uVar18 >> 0x20) - (float)((ulong)uVar20 >> 0x20);
    fVar19 = fVar19 - fVar21;
    fVar15 = fVar10 * (float)uVar16 + fVar15 * fVar19 + fVar11 * (float)uVar17;
    fVar12 = fVar10 * (float)uVar13 + fVar12 * fVar19 + fVar11 * (float)uVar14;
    if ((uVar2 != 4) || (uVar3 != 4)) {
      if ((((uVar2 | 1) == 7) && (uVar3 < 8)) &&
         ((1 << (ulong)((int)(short)uVar3 & 0x1f) & 0xd0U) != 0)) {
        if ((fVar15 < 0.0) || (0.0 < fVar12)) {
          if (0.0 <= fVar15) {
            pCVar6 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
            CTaskSimple::CTaskSimple(pCVar6);
            *(undefined2 *)&pCVar6[2].super_CTask._vptr_CTask = 0;
            (pCVar6->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
            pCVar6[1].super_CTask._vptr_CTask = (_func_int **)0xffffffff0000001c;
            pCVar6[1].super_CTask.m_pParent = (CTask *)0x0;
            this->m_pTaskSecondarySay = pCVar6;
            IKChainManager_c::LookAt
                      (&g_ikChainMan,"CompPlayerCollPedResp",this->m_pPed,(CEntity *)ped,2000,5,
                       (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
            this_01 = (CTaskComplexFallAndGetUp *)0x0;
            goto LAB_00553850;
          }
          if (fVar12 <= 0.0) {
            pCVar6 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
            CTaskSimple::CTaskSimple(pCVar6);
            *(undefined2 *)&pCVar6[2].super_CTask._vptr_CTask = 0;
            (pCVar6->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
            pCVar6[1].super_CTask._vptr_CTask = (_func_int **)0xffffffff0000001c;
            pCVar6[1].super_CTask.m_pParent = (CTask *)0x0;
            this->m_pTaskSecondarySay = pCVar6;
            IKChainManager_c::LookAt
                      (&g_ikChainMan,"CompPlayerCollPedResp",this->m_pPed,(CEntity *)ped,2000,5,
                       (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
            goto LAB_00553698;
          }
          goto LAB_005536a4;
        }
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: bool bFall@[???] */
        if (uVar3 != 4) {
          fVar12 = this->m_pPed->m_pPedStats->m_fDefendMult;
          if ((1.5 < fVar12) &&
             ((fVar19 = ped->m_pPedStats->m_fDefendMult, fVar19 <= 1.5 || (fVar19 < fVar12)))) {
                    /* Begin: lexical_block_7_2
                       Unresolved local var: int iPedHitSide@[???] */
            iVar4 = CPedGeometryAnalyser::ComputeEntityHitSide(ped,(CEntity *)this->m_pPed);
            this_01 = CTask::operator_new(0x28);
            CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp(this_01,iVar4,0);
            goto LAB_00553844;
          }
        }
        pCVar6 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
        CTaskSimple::CTaskSimple(pCVar6);
        *(undefined2 *)&pCVar6[2].super_CTask._vptr_CTask = 0;
        (pCVar6->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
        pCVar6[1].super_CTask._vptr_CTask = (_func_int **)0xffffffff0000001c;
        pCVar6[1].super_CTask.m_pParent = (CTask *)0x0;
        this->m_pTaskSecondarySay = pCVar6;
        IKChainManager_c::LookAt
                  (&g_ikChainMan,"CompPlayerCollPedResp",this->m_pPed,(CEntity *)ped,2000,5,
                   (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
        this_01 = (CTaskComplexFallAndGetUp *)0x0;
        if (uVar2 == 7) {
                    /* Begin: lexical_block_7_1
                       Unresolved local var: int iPedHitSide@[???] */
          iVar4 = CPedGeometryAnalyser::ComputeEntityHitSide(ped,(CEntity *)this->m_pPed);
          this_01 = CTask::operator_new(0x20);
          CTaskComplexHitResponse::CTaskComplexHitResponse((CTaskComplexHitResponse *)this_01,iVar4)
          ;
        }
      }
      else {
        if (((1 < uVar2) || (7 < uVar3)) ||
           (((1 << (ulong)((int)(short)uVar3 & 0x1f) & 0xd0U) == 0 || (0.0 < fVar12)))) {
          uVar9 = (uint)(short)uVar2;
          this_01 = (CTaskComplexFallAndGetUp *)0x0;
          if (((7 < uVar9) || ((1 << (ulong)(uVar9 & 0x1f) & 0xd0U) == 0)) ||
             ((this_01 = (CTaskComplexFallAndGetUp *)0x0, 1 < uVar3 ||
              ((fVar15 < 0.0 || (uVar9 != 7)))))) goto LAB_00553850;
          pPed = this->m_pPed;
          time = 1000;
          goto LAB_005535c0;
        }
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: int iPedHitSide@[???] */
        iVar4 = CPedGeometryAnalyser::ComputeEntityHitSide(ped,(CEntity *)this->m_pPed);
        if (uVar3 == 4) {
          this_01 = (CTaskComplexFallAndGetUp *)0x0;
        }
        else {
          this_01 = CTask::operator_new(0x20);
          CTaskComplexHitResponse::CTaskComplexHitResponse((CTaskComplexHitResponse *)this_01,iVar4)
          ;
        }
        pCVar6 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
        CTaskSimple::CTaskSimple(pCVar6);
        *(undefined2 *)&pCVar6[2].super_CTask._vptr_CTask = 0;
        (pCVar6->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
        pCVar6[1].super_CTask._vptr_CTask = (_func_int **)0xffffffff0000001c;
        pCVar6[1].super_CTask.m_pParent = (CTask *)0x0;
        this->m_pTaskSecondarySay = pCVar6;
        IKChainManager_c::LookAt
                  (&g_ikChainMan,"CompPlayerCollPedResp",this->m_pPed,(CEntity *)ped,2000,5,
                   (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
      }
LAB_00553844:
      CPlayerPed::AnnoyPlayerPed(this_00,false);
      goto LAB_00553850;
    }
    if (fVar15 < 0.0) {
      if (fVar12 <= 0.0) {
        IKChainManager_c::LookAt
                  (&g_ikChainMan,"CompPlayerCollPedResp",this->m_pPed,(CEntity *)ped,2000,5,
                   (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
        pCVar6 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
        CTaskSimple::CTaskSimple(pCVar6);
        *(undefined2 *)&pCVar6[2].super_CTask._vptr_CTask = 0;
        pCVar6[1].super_CTask._vptr_CTask = (_func_int **)0xffffffff0000001c;
        pCVar6[1].super_CTask.m_pParent = (CTask *)0x0;
        (pCVar6->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
        this->m_pTaskSecondarySay = pCVar6;
LAB_00553698:
        CPlayerPed::AnnoyPlayerPed(this_00,false);
      }
LAB_005536a4:
      this_01 = (CTaskComplexFallAndGetUp *)0x0;
      goto LAB_00553850;
    }
    pPed = this->m_pPed;
    time = 2000;
LAB_005535c0:
    IKChainManager_c::LookAt
              (&g_ikChainMan,"CompPlayerCollPedResp",pPed,(CEntity *)ped,time,5,(RwV3d *)0x0,'\x01',
               0.25,500,3,'\0');
  }
  else {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    pCVar5 = CTaskManager::GetActiveTask(&ped->m_pPedIntelligence->m_taskManager);
    iVar4 = (*pCVar5->_vptr_CTask[5])();
    if (iVar4 != 0x391) goto LAB_00553378;
  }
  pCVar6 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
  CTaskSimple::CTaskSimple(pCVar6);
  this_01 = (CTaskComplexFallAndGetUp *)0x0;
  *(undefined2 *)&pCVar6[2].super_CTask._vptr_CTask = 0;
  pCVar6[1].super_CTask._vptr_CTask = (_func_int **)0xffffffff0000001c;
  pCVar6[1].super_CTask.m_pParent = (CTask *)0x0;
  (pCVar6->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
  this->m_pTaskSecondarySay = pCVar6;
LAB_00553850:
  this->m_pTaskEventResponse = (CTask *)this_01;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5532e8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000878, 8)` | Load value from memory address |
| 1 | `0x5532e8` | **PTRADD** | `(unique, 0x100002e9, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5532e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5532e8` | **CAST** | `(unique, 0x10000878, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x5532f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x5532f0` | **CBRANCH** | `` | `(ram, 0x553854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5532f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5532f4` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5532f4` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5532f4` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x10000629, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5532f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000778, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5532f8` | **LOAD** | `(unique, 0x10000880, 8)` | `(const, 0x1b1, 4), (unique, 0x10000309, 8)` | Load value from memory address |
| 12 | `0x5532f8` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5532f8` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000880, 8)` | Type cast without changing bit representation |
| 14 | `0x5532fc` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5532fc` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5532fc` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x10000639, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5532fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000788, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x553300` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x553300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x553304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x553308` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x55330c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x55330c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x553310` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x553310` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x553310` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000824, 8)` | Load value from memory address |
| 27 | `0x553310` | **LOAD** | `(register, 0x5124, 4)` | `(const, 0x1b1, 4), (unique, 0x1000082c, 8)` | Load value from memory address |
| 28 | `0x553314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x553314` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x553314` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x553314` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x10000649, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x553314` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x10000798, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x553314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x553318` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x553318` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000868, 8), (unique, 0x10000870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x553318` | **COPY** | `(unique, 0x10000868, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x553318` | **COPY** | `(unique, 0x10000870, 8)` | `(unique, 0x10000888, 8)` | Direct copy/assignment of a value |
| 38 | `0x553318` | **CAST** | `(unique, 0x10000888, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x55331c` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x55331c` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x55331c` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x10000659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x55331c` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0x100007a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x55331c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x553320` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b8, 8)` | Load value from memory address |
| 45 | `0x553320` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x553320` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x553320` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x553324` | **LOAD** | `(register, 0x5180, 8)` | `(const, 0x1b1, 4), (unique, 0x10000890, 8)` | Load value from memory address |
| 49 | `0x553324` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x553324` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x553324` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000671, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x553324` | **CAST** | `(unique, 0x10000890, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 53 | `0x553328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x55332c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x553330` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x553330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x553334` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x553334` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x553334` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000834, 8)` | Load value from memory address |
| 60 | `0x553334` | **LOAD** | `(register, 0x5164, 4)` | `(const, 0x1b1, 4), (unique, 0x1000083c, 8)` | Load value from memory address |
| 61 | `0x553338` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x553338` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000858, 8), (unique, 0x10000860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x553338` | **COPY** | `(unique, 0x10000858, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 64 | `0x553338` | **COPY** | `(unique, 0x10000860, 8)` | `(unique, 0x10000898, 8)` | Direct copy/assignment of a value |
| 65 | `0x553338` | **CAST** | `(unique, 0x10000898, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x55333c` | **LOAD** | `(unique, 0x10000844, 4)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 67 | `0x55333c` | **PTRADD** | `(unique, 0x10000391, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x55333c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000391, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x55333c` | **SUBPIECE** | `(unique, 0x4bb00, 2)` | `(unique, 0x10000844, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x553340` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c8, 8)` | Load value from memory address |
| 71 | `0x553340` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x553340` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x553340` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x10000681, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x553344` | **LOAD** | `(register, 0x51c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100008a0, 8)` | Load value from memory address |
| 75 | `0x553344` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x553344` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x553344` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000689, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x553344` | **CAST** | `(unique, 0x100008a0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 79 | `0x553348` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x553348` | **PTRADD** | `(unique, 0x100003b9, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x553348` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x100003b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x553348` | **INT_ADD** | `(unique, 0x100008b0, 8)` | `(unique, 0x100008a8, 8), (const, 0x2, 8)` | Integer addition |
| 83 | `0x553348` | **CAST** | `(unique, 0x100008a8, 8)` | `(unique, 0x100003c1, 8)` | Type cast without changing bit representation |
| 84 | `0x553348` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100008b0, 8)` | Type cast without changing bit representation |
| 85 | `0x55334c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x553350` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 87 | `0x553354` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 88 | `0x553354` | **CBRANCH** | `` | `(ram, 0x553378, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x553358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x553358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x55335c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x553360` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 93 | `0x553364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8)` | Load value from memory address |
| 94 | `0x553364` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x553368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x553368` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x55336c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 98 | `0x553370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x391, 4)` | Integer inequality comparison (!=) |
| 99 | `0x553374` | **CBRANCH** | `` | `(ram, 0x5535dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x553378` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 101 | `0x553378` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5184, 4), (register, 0x51c4, 4)` | Floating-point subtraction |
| 102 | `0x553378` | **SUBPIECE** | `(register, 0x5180, 4)` | `(register, 0x5180, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x553378` | **SUBPIECE** | `(register, 0x5184, 4)` | `(unique, 0x10000848, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x553378` | **SUBPIECE** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x553378` | **SUBPIECE** | `(register, 0x51c4, 4)` | `(unique, 0x10000850, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x553378` | **INT_RIGHT** | `(unique, 0x10000848, 8)` | `(unique, 0x100008b8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x553378` | **INT_RIGHT** | `(unique, 0x10000850, 8)` | `(unique, 0x100008c0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x553378` | **CAST** | `(unique, 0x100008b8, 8)` | `(register, 0x5180, 8)` | Type cast without changing bit representation |
| 109 | `0x553378` | **CAST** | `(unique, 0x100008c0, 8)` | `(register, 0x51c0, 8)` | Type cast without changing bit representation |
| 110 | `0x55337c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 111 | `0x553380` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x100008c8, 4)` | Floating-point multiplication |
| 112 | `0x553380` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (unique, 0x100008cc, 4)` | Floating-point multiplication |
| 113 | `0x553380` | **CAST** | `(unique, 0x100008c8, 4)` | `(register, 0x5160, 4)` | Type cast without changing bit representation |
| 114 | `0x553380` | **CAST** | `(unique, 0x100008cc, 4)` | `(register, 0x5164, 4)` | Type cast without changing bit representation |
| 115 | `0x553384` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100008d0, 4)` | Floating-point multiplication |
| 116 | `0x553384` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x100008d4, 4)` | Floating-point multiplication |
| 117 | `0x553384` | **CAST** | `(unique, 0x100008d0, 4)` | `(register, 0x5120, 4)` | Type cast without changing bit representation |
| 118 | `0x553384` | **CAST** | `(unique, 0x100008d4, 4)` | `(register, 0x5124, 4)` | Type cast without changing bit representation |
| 119 | `0x553388` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 120 | `0x553388` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x553390` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 122 | `0x553390` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x553398` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 124 | `0x55339c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 125 | `0x5533a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5024, 4)` | Floating-point addition |
| 126 | `0x5533a4` | **CBRANCH** | `` | `(ram, 0x5533e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x5533a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 128 | `0x5533ac` | **CBRANCH** | `` | `(ram, 0x5533e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5533b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 130 | `0x5533b4` | **CBRANCH** | `` | `(ram, 0x553618, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5533b8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8)` | Load value from memory address |
| 132 | `0x5533b8` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5533dc` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| 134 | `0x5533e0` | **BRANCH** | `` | `(ram, 0x5535c0, 1)` | Unconditional jump to target address |
| 135 | `0x5533e4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Bitwise OR |
| 136 | `0x5533e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| 137 | `0x5533ec` | **CBRANCH** | `` | `(ram, 0x553508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x5533ec` | **INT_SEXT** | `(register, 0x40c0, 4)` | `(unique, 0x100008f0, 2)` | Sign-extend integer to a larger bit-width |
| 139 | `0x5533ec` | **CAST** | `(unique, 0x100008f0, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 140 | `0x5533f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4bb00, 2), (const, 0x8, 2)` | Unsigned integer less-than (<) |
| 141 | `0x5533f4` | **CBRANCH** | `` | `(ram, 0x553508, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x5533fc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40c0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 143 | `0x5533fc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 144 | `0x5533fc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 145 | `0x553404` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xd0, 4)` | Bitwise AND |
| 146 | `0x553408` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 147 | `0x553408` | **CBRANCH** | `` | `(ram, 0x553508, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x55340c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 149 | `0x553410` | **CBRANCH** | `` | `(ram, 0x5536ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 150 | `0x553418` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 151 | `0x553418` | **CBRANCH** | `` | `(ram, 0x5536ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 152 | `0x55341c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 153 | `0x553420` | **CBRANCH** | `` | `(ram, 0x55345c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x553424` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8)` | Load value from memory address |
| 155 | `0x553424` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x55342c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000409, 8)` | Load value from memory address |
| 157 | `0x55342c` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4008, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x553434` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x553434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x553440` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fc00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 161 | `0x553440` | **CBRANCH** | `` | `(ram, 0x55345c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 162 | `0x553444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x553444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x553448` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x553448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x553450` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3fc00000, 4)` | Floating-point less-than-or-equal |
| 167 | `0x553450` | **CBRANCH** | `` | `(ram, 0x55387c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x553458` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 169 | `0x553458` | **CBRANCH** | `` | `(ram, 0x55387c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 170 | `0x553460` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 171 | `0x553468` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 172 | `0x55347c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000095c, 8), (const, 0x0, 2)` | Store value to memory address |
| 173 | `0x55347c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x55347c` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x55347c` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x55347c` | **CAST** | `(unique, 0x1000095c, 8)` | `(unique, 0x100006b1, 8)` | Type cast without changing bit representation |
| 177 | `0x553484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b9, 8), (unique, 0x10000964, 8)` | Store value to memory address |
| 178 | `0x553484` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x553484` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x553484` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x10000441, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x553484` | **CAST** | `(unique, 0x10000964, 8)` | `(unique, 0x10000289, 8)` | Type cast without changing bit representation |
| 182 | `0x553488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c1, 8), (const, 0xffffffff0000001...` | Store value to memory address |
| 183 | `0x553488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 184 | `0x553488` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x553488` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x553488` | **PTRADD** | `(unique, 0x10000459, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x553488` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x553488` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x553488` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000461, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x55348c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000471, 8)` | Load value from memory address |
| 191 | `0x55348c` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x553490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 193 | `0x553490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5534d0` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100002b9, 8), (unique, 0x10000259, 8),...` | Direct function call |
| 195 | `0x5534d0` | **COPY** | `(unique, 0x10000259, 8)` | `(const, 0x845735, 8)` | Direct copy/assignment of a value |
| 196 | `0x5534d0` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5534d0` | **CAST** | `(unique, 0x1000096c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 198 | `0x5534d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| 199 | `0x5534d8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 200 | `0x5534dc` | **CBRANCH** | `` | `(ram, 0x553844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x5534e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000481, 8)` | Load value from memory address |
| 202 | `0x5534e0` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5534e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328d60, 8), (register, 0x40a0, 8), (unique, 0x10000974, 8)` | Direct function call |
| 204 | `0x5534e8` | **CAST** | `(unique, 0x10000974, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 205 | `0x5534f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 206 | `0x553500` | **CALL** | `` | `(ram, 0x331a20, 8), (unique, 0x1000097c, 8), (register, 0x4000, 4)` | Direct function call |
| 207 | `0x553500` | **CAST** | `(unique, 0x1000097c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 208 | `0x553504` | **BRANCH** | `` | `(ram, 0x553844, 1)` | Unconditional jump to target address |
| 209 | `0x553510` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 2), (unique, 0x4bb00, 2)` | Unsigned integer less-than (<) |
| 210 | `0x553510` | **CBRANCH** | `` | `(ram, 0x553558, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x553518` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 2), (unique, 0x4bb00, 2)` | Unsigned integer less-than (<) |
| 212 | `0x553518` | **CBRANCH** | `` | `(ram, 0x553558, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x553520` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40c0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 214 | `0x553520` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 215 | `0x553520` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 216 | `0x553528` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xd0, 4)` | Bitwise AND |
| 217 | `0x55352c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 218 | `0x55352c` | **CBRANCH** | `` | `(ram, 0x553558, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 219 | `0x553534` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 220 | `0x553534` | **CBRANCH** | `` | `(ram, 0x553558, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 221 | `0x553538` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000489, 8)` | Load value from memory address |
| 222 | `0x553538` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x553540` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328d60, 8), (register, 0x40a0, 8), (unique, 0x100008f2, 8)` | Direct function call |
| 224 | `0x553540` | **CAST** | `(unique, 0x100008f2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 225 | `0x553544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 226 | `0x55354c` | **CBRANCH** | `` | `(ram, 0x5537b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x553550` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 228 | `0x553554` | **BRANCH** | `` | `(ram, 0x5537cc, 1)` | Unconditional jump to target address |
| 229 | `0x553558` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x1000091a, 2)` | Sign-extend integer to a larger bit-width |
| 230 | `0x553558` | **CAST** | `(unique, 0x1000091a, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 231 | `0x55355c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 232 | `0x553560` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (register, 0x40b8, 4)` | Unsigned integer less-than (<) |
| 233 | `0x553560` | **CBRANCH** | `` | `(ram, 0x553850, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 234 | `0x553568` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40b8, 4), (const, 0x1f, 4)` | Bitwise AND |
| 235 | `0x553568` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 236 | `0x553568` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 237 | `0x553570` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xd0, 4)` | Bitwise AND |
| 238 | `0x553574` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 239 | `0x553574` | **CBRANCH** | `` | `(ram, 0x553850, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 240 | `0x553580` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 241 | `0x553584` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 2), (unique, 0x4bb00, 2)` | Unsigned integer less-than (<) |
| 242 | `0x553584` | **CBRANCH** | `` | `(ram, 0x553850, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x553588` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 244 | `0x55358c` | **CBRANCH** | `` | `(ram, 0x553850, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 245 | `0x553590` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 246 | `0x553594` | **CBRANCH** | `` | `(ram, 0x553850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x553598` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000491, 8)` | Load value from memory address |
| 248 | `0x553598` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5535bc` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 250 | `0x5535c0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5535c0` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5535d8` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100002c1, 8), (unique, 0x10000261, 8),...` | Direct function call |
| 253 | `0x5535d8` | **COPY** | `(unique, 0x10000261, 8)` | `(const, 0x845735, 8)` | Direct copy/assignment of a value |
| 254 | `0x5535d8` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5535d8` | **CAST** | `(unique, 0x1000091c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 256 | `0x5535e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 257 | `0x5535e8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 258 | `0x5535f8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 259 | `0x553604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000984, 8), (const, 0x0, 2)` | Store value to memory address |
| 260 | `0x553604` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x553604` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x553604` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x100004a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x553604` | **CAST** | `(unique, 0x10000984, 8)` | `(unique, 0x100006d1, 8)` | Type cast without changing bit representation |
| 264 | `0x553608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d9, 8), (const, 0xffffffff0000001...` | Store value to memory address |
| 265 | `0x553608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 266 | `0x553608` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x553608` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x553608` | **PTRADD** | `(unique, 0x100004b9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x553608` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x553608` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0x100004b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x553608` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100004c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x55360c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e9, 8), (unique, 0x1000098c, 8)` | Store value to memory address |
| 273 | `0x55360c` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x55360c` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x55360c` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x55360c` | **CAST** | `(unique, 0x1000098c, 8)` | `(unique, 0x10000291, 8)` | Type cast without changing bit representation |
| 277 | `0x553610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 278 | `0x553610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x553614` | **BRANCH** | `` | `(ram, 0x553850, 1)` | Unconditional jump to target address |
| 280 | `0x55361c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 281 | `0x55361c` | **CBRANCH** | `` | `(ram, 0x5536a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 282 | `0x553620` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e1, 8)` | Load value from memory address |
| 283 | `0x553620` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x553660` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100002c9, 8), (unique, 0x10000269, 8),...` | Direct function call |
| 285 | `0x553660` | **COPY** | `(unique, 0x10000269, 8)` | `(const, 0x845735, 8)` | Direct copy/assignment of a value |
| 286 | `0x553660` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x553660` | **CAST** | `(unique, 0x100008d8, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 288 | `0x553668` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 289 | `0x553670` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 290 | `0x553684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e0, 8), (const, 0x0, 2)` | Store value to memory address |
| 291 | `0x553684` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x553684` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x553684` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x100004f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x553684` | **CAST** | `(unique, 0x100008e0, 8)` | `(unique, 0x100006f1, 8)` | Type cast without changing bit representation |
| 295 | `0x55368c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f9, 8), (const, 0xffffffff0000001...` | Store value to memory address |
| 296 | `0x55368c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 297 | `0x55368c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x55368c` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x55368c` | **PTRADD** | `(unique, 0x10000509, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x55368c` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x10000509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x55368c` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x10000501, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x55368c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000511, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x553690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000709, 8), (unique, 0x100008e8, 8)` | Store value to memory address |
| 304 | `0x553690` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x553690` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x553690` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x10000521, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x553690` | **CAST** | `(unique, 0x100008e8, 8)` | `(unique, 0x10000299, 8)` | Type cast without changing bit representation |
| 308 | `0x553694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 309 | `0x553694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5536a0` | **CALL** | `` | `(ram, 0x32ddc0, 8), (register, 0x40a8, 8), (const, 0x0, 1)` | Direct function call |
| 311 | `0x5536a4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 312 | `0x5536a8` | **BRANCH** | `` | `(ram, 0x553850, 1)` | Unconditional jump to target address |
| 313 | `0x5536ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 314 | `0x5536b0` | **CBRANCH** | `` | `(ram, 0x553734, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 315 | `0x5536b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 316 | `0x5536c0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 317 | `0x5536d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000093c, 8), (const, 0x0, 2)` | Store value to memory address |
| 318 | `0x5536d4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x5536d4` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5536d4` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5536d4` | **CAST** | `(unique, 0x1000093c, 8)` | `(unique, 0x10000711, 8)` | Type cast without changing bit representation |
| 322 | `0x5536dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000719, 8), (unique, 0x10000944, 8)` | Store value to memory address |
| 323 | `0x5536dc` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x5536dc` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5536dc` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x10000541, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5536dc` | **CAST** | `(unique, 0x10000944, 8)` | `(unique, 0x100002a1, 8)` | Type cast without changing bit representation |
| 327 | `0x5536e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000721, 8), (const, 0xffffffff0000001...` | Store value to memory address |
| 328 | `0x5536e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 329 | `0x5536e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x5536e0` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5536e0` | **PTRADD** | `(unique, 0x10000559, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x5536e0` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000559, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x5536e0` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x10000551, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5536e0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000561, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x5536e4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000571, 8)` | Load value from memory address |
| 336 | `0x5536e4` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x5536e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 338 | `0x5536e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x553728` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100002d1, 8), (unique, 0x10000271, 8),...` | Direct function call |
| 340 | `0x553728` | **COPY** | `(unique, 0x10000271, 8)` | `(const, 0x845735, 8)` | Direct copy/assignment of a value |
| 341 | `0x553728` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x553728` | **CAST** | `(unique, 0x1000094c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 343 | `0x55372c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 344 | `0x553730` | **BRANCH** | `` | `(ram, 0x553850, 1)` | Unconditional jump to target address |
| 345 | `0x553738` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 346 | `0x553738` | **CBRANCH** | `` | `(ram, 0x5536a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 347 | `0x553740` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 348 | `0x553748` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 349 | `0x55375c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000924, 8), (const, 0x0, 2)` | Store value to memory address |
| 350 | `0x55375c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x55375c` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x55375c` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x10000589, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x55375c` | **CAST** | `(unique, 0x10000924, 8)` | `(unique, 0x10000731, 8)` | Type cast without changing bit representation |
| 354 | `0x553764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000739, 8), (unique, 0x1000092c, 8)` | Store value to memory address |
| 355 | `0x553764` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x553764` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x553764` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x10000591, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x553764` | **CAST** | `(unique, 0x1000092c, 8)` | `(unique, 0x100002a9, 8)` | Type cast without changing bit representation |
| 359 | `0x553768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000741, 8), (const, 0xffffffff0000001...` | Store value to memory address |
| 360 | `0x553768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 361 | `0x553768` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x553768` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x553768` | **PTRADD** | `(unique, 0x100005a9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x553768` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x553768` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(unique, 0x100005a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x553768` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100005b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x55376c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c1, 8)` | Load value from memory address |
| 368 | `0x55376c` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x553770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 370 | `0x553770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5537b0` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100002d9, 8), (unique, 0x10000279, 8),...` | Direct function call |
| 372 | `0x5537b0` | **COPY** | `(unique, 0x10000279, 8)` | `(const, 0x845735, 8)` | Direct copy/assignment of a value |
| 373 | `0x5537b0` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5537b0` | **CAST** | `(unique, 0x10000934, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 375 | `0x5537b4` | **BRANCH** | `` | `(ram, 0x553698, 1)` | Unconditional jump to target address |
| 376 | `0x5537bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 377 | `0x5537c8` | **CALL** | `` | `(ram, 0x331a20, 8), (unique, 0x100008fa, 8), (register, 0x4000, 4)` | Direct function call |
| 378 | `0x5537c8` | **CAST** | `(unique, 0x100008fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 379 | `0x5537cc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5537d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 381 | `0x5537d8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 382 | `0x5537ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000902, 8), (const, 0x0, 2)` | Store value to memory address |
| 383 | `0x5537ec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x5537ec` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5537ec` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(unique, 0x100005d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x5537ec` | **CAST** | `(unique, 0x10000902, 8)` | `(unique, 0x10000751, 8)` | Type cast without changing bit representation |
| 387 | `0x5537f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000759, 8), (unique, 0x1000090a, 8)` | Store value to memory address |
| 388 | `0x5537f4` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5537f4` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5537f4` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x100005e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5537f4` | **CAST** | `(unique, 0x1000090a, 8)` | `(unique, 0x100002b1, 8)` | Type cast without changing bit representation |
| 392 | `0x5537f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000761, 8), (const, 0xffffffff0000001...` | Store value to memory address |
| 393 | `0x5537f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 394 | `0x5537f8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x5537f8` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5537f8` | **PTRADD** | `(unique, 0x100005f9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x5537f8` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x100005f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5537f8` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x100005f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5537f8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000601, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x5537fc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000611, 8)` | Load value from memory address |
| 401 | `0x5537fc` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x553800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 403 | `0x553800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x553840` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100002e1, 8), (unique, 0x10000281, 8),...` | Direct function call |
| 405 | `0x553840` | **COPY** | `(unique, 0x10000281, 8)` | `(const, 0x845735, 8)` | Direct copy/assignment of a value |
| 406 | `0x553840` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x553840` | **CAST** | `(unique, 0x10000912, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 408 | `0x553844` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x55384c` | **CALL** | `` | `(ram, 0x32ddc0, 8), (register, 0x40a8, 8), (const, 0x0, 1)` | Direct function call |
| 410 | `0x553850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000994, 8)` | Store value to memory address |
| 411 | `0x553850` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x553850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x553850` | **CAST** | `(unique, 0x10000994, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 414 | `0x553878` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 415 | `0x553878` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 416 | `0x553880` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328d60, 8), (register, 0x40a0, 8), (unique, 0x10000954, 8)` | Direct function call |
| 417 | `0x553880` | **CAST** | `(unique, 0x10000954, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 418 | `0x55388c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 419 | `0x55389c` | **CALL** | `` | `(ram, 0x32d630, 8), (register, 0x4000, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 420 | `0x5538a0` | **BRANCH** | `` | `(ram, 0x553844, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | ? | — | 779 | 5610 | 4831 |
| this_01 | (register, 0x4000, 8) | ? | — | 796 | 2668 | 1872 |
| this_01 | (register, 0x4000, 8) | ? | — | 1129 | 5593 | 4464 |
| this_01 | (register, 0x40b0, 8) | ? | — | 2671 | 5613 | 2942 |
| this_01 | (register, 0x40b0, 8) | ? | — | 338 | 2671 | 2333 |
| this_01 | (register, 0x40b0, 8) | ? | — | 532 | 2671 | 2139 |
| this_01 | (register, 0x40b0, 8) | ? | — | 2668 | 2671 | 3 |
| this_01 | (register, 0x40b0, 8) | ? | — | 768 | 2668 | 1900 |
| this_01 | (register, 0x40b0, 8) | ? | — | 2668 | 2670 | 2 |
| this_01 | (register, 0x40b0, 8) | ? | — | 1054 | 2670 | 1616 |
| this_01 | (register, 0x40b0, 8) | ? | — | 890 | 2671 | 1781 |
| this_01 | (register, 0x40b0, 8) | ? | — | 1144 | 2671 | 1527 |
| this_01 | (register, 0x40b0, 8) | ? | — | 1170 | 2671 | 1501 |
| this_00 | (register, 0x40a8, 8) | ? | — | 531 | 5575 | 5044 |
| fVar10 | (register, 0x5020, 4) | ? | — | 207 | 222 | 15 |
| uVar9 | (register, 0x40b8, 4) | ? | — | 1146 | 2685 | 1539 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 54 | 5558 | 5504 |
| time | (register, 0x4020, 4) | ? | — | 327 | 4519 | 4192 |
| time | (register, 0x4020, 4) | ? | — | 4517 | 4519 | 2 |
| time | (register, 0x4020, 4) | ? | — | 4518 | 4519 | 1 |
| ped | (register, 0x40a0, 8) | ? | — | 49 | 5608 | 5559 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 95 | 5563 | 5468 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 175 | 176 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 188 | 5404 | 5216 |
| iVar4 | (register, 0x4000, 4) | ? | — | 195 | 201 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1040 | 1133 | 93 |
| iVar4 | (register, 0x4000, 4) | ? | — | 792 | 802 | 10 |
| iVar4 | (register, 0x4000, 4) | ? | — | 775 | 783 | 8 |
| pPed | (register, 0x4010, 8) | ? | — | 327 | 2232 | 1905 |
| pPed | (register, 0x4010, 8) | ? | — | 291 | 2232 | 1941 |
| pPed | (register, 0x4010, 8) | ? | — | 1202 | 2232 | 1030 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 495 | 5443 | 4948 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1058 | 5470 | 4412 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 911 | 5460 | 4549 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 821 | 5450 | 4629 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 689 | 5418 | 4729 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 330 | 5433 | 5103 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1575 | 5388 | 3813 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1573 | 5396 | 3823 |
| pCVar1 | (unique, 0x10000858, 8) | ? | — | 1573 | 5570 | 3997 |
| pCVar1 | (unique, 0x10000860, 8) | ? | — | 1573 | 5571 | 3998 |
| pCVar1 | (unique, 0x10000868, 8) | ? | — | 1575 | 5572 | 3997 |
| pCVar1 | (unique, 0x10000870, 8) | ? | — | 1575 | 5573 | 3998 |
| this | (register, 0x4000, 8) | ? | — | 5376 | 5475 | 99 |
| uVar3 | (unique, 0x4bb00, 2) | ? | — | 165 | 5591 | 5426 |
| uVar2 | (unique, 0x4bb00, 2) | ? | — | 246 | 5597 | 5351 |
| uVar20 | (register, 0x51c0, 8) | ? | — | 160 | 5583 | 5423 |
| fVar19 | (register, 0x5000, 4) | ? | — | 212 | 234 | 22 |
| fVar19 | (register, 0x5040, 4) | ? | — | 651 | 685 | 34 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 108 | 212 | 104 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 154 | 212 | 58 |
| uVar16 | (register, 0x5160, 4) | ? | — | 5565 | 5584 | 19 |
| fVar15 | (register, 0x5000, 4) | ? | — | 251 | 4531 | 4280 |
| fVar15 | (register, 0x5140, 4) | ? | — | 136 | 227 | 91 |
| uVar18 | (register, 0x5180, 8) | ? | — | 114 | 5582 | 5468 |
| uVar17 | (register, 0x5164, 4) | ? | — | 5566 | 5585 | 19 |
| fVar12 | (register, 0x5000, 4) | ? | — | 622 | 685 | 63 |
| fVar12 | (register, 0x5020, 4) | ? | — | 256 | 1034 | 778 |
| fVar12 | (register, 0x5100, 4) | ? | — | 84 | 234 | 150 |
| fVar11 | (register, 0x5024, 4) | ? | — | 208 | 223 | 15 |
| uVar14 | (register, 0x5124, 4) | ? | — | 5561 | 5587 | 26 |
| uVar13 | (register, 0x5120, 4) | ? | — | 5560 | 5586 | 26 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | 5372 | 5398 | 26 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x40b0, 8) | 0x553850 | CAST@0x553850 |
| this_01 | (register, 0x40b0, 8) | 0x553844 | MULTIEQUAL@0x553850 |
| this_01 | (register, 0x40b0, 8) | 0x5537cc | MULTIEQUAL@0x553844 |
| time | (register, 0x4020, 4) | 0x5535c0 | CALL@0x5535d8 |
| pPed | (register, 0x4010, 8) | 0x5535c0 | CALL@0x5535d8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x553318 | PTRSUB@0x553320, PTRSUB@0x553324 |
| pCVar1 | (unique, 0x3b500, 8) | 0x553338 | PTRSUB@0x553340, PTRSUB@0x553344 |

### SSA Def-Use Graph

Nodes: 65 | Edges: 231

## Decompiler AST

Nodes: 893 | Edges: 892

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5532c0 | — |
| block_1 | BlockNode | B1 | 0x553854 | — |
| block_2 | BlockNode | B2 | 0x5532f4 | — |
| block_3 | BlockNode | B3 | 0x553318 | — |
| block_4 | BlockNode | B4 | 0x553318 | — |
| block_5 | BlockNode | B5 | 0x553338 | — |
| block_6 | BlockNode | B6 | 0x553338 | — |
| block_7 | BlockNode | B7 | 0x553358 | — |
| block_8 | BlockNode | B8 | 0x553378 | — |
| block_9 | BlockNode | B9 | 0x5533a8 | — |
| block_10 | BlockNode | B10 | 0x5533b0 | — |
| block_11 | BlockNode | B11 | 0x553618 | — |
| block_12 | BlockNode | B12 | 0x553620 | — |
| block_13 | BlockNode | B13 | 0x5533b8 | — |
| block_14 | BlockNode | B14 | 0x5533e4 | — |
| block_15 | BlockNode | B15 | 0x5533f0 | — |
| block_16 | BlockNode | B16 | 0x5533f8 | — |
| block_17 | BlockNode | B17 | 0x553508 | — |
| block_18 | BlockNode | B18 | 0x553514 | — |
| block_19 | BlockNode | B19 | 0x55351c | — |
| block_20 | BlockNode | B20 | 0x553530 | — |
| block_21 | BlockNode | B21 | 0x553538 | — |
| block_22 | BlockNode | B22 | 0x5537b8 | — |
| block_23 | BlockNode | B23 | 0x553550 | — |
| block_24 | BlockNode | B24 | 0x5537cc | — |
| block_25 | BlockNode | B25 | 0x553558 | — |
| block_26 | BlockNode | B26 | 0x553564 | — |
| block_27 | BlockNode | B27 | 0x553578 | — |
| block_28 | BlockNode | B28 | 0x553588 | — |
| block_29 | BlockNode | B29 | 0x553590 | — |
| block_30 | BlockNode | B30 | 0x553598 | — |
| block_31 | BlockNode | B31 | 0x5535c0 | — |
| block_32 | BlockNode | B32 | 0x55340c | — |
| block_33 | BlockNode | B33 | 0x553414 | — |
| block_34 | BlockNode | B34 | 0x5536ac | — |
| block_35 | BlockNode | B35 | 0x553734 | — |
| block_36 | BlockNode | B36 | 0x55373c | — |
| block_37 | BlockNode | B37 | 0x553698 | — |
| block_38 | BlockNode | B38 | 0x5536a4 | — |
| block_39 | BlockNode | B39 | 0x5536b4 | — |
| block_40 | BlockNode | B40 | 0x55341c | — |
| block_41 | BlockNode | B41 | 0x553424 | — |
| block_42 | BlockNode | B42 | 0x553444 | — |
| block_43 | BlockNode | B43 | 0x553454 | — |
| block_44 | BlockNode | B44 | 0x55387c | — |
| block_45 | BlockNode | B45 | 0x55345c | — |
| block_46 | BlockNode | B46 | 0x5534e0 | — |
| block_47 | BlockNode | B47 | 0x553844 | — |
| block_48 | BlockNode | B48 | 0x5535dc | — |
| block_49 | BlockNode | B49 | 0x553850 | — |
| stmt_0 | StmtNode | load | 0x5532e8 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000878, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5532e8 | 1 |
| expr_3 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5532e8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e9, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5532e8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000878, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5532f0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5532f0 | 5 |
| expr_11 | ExprNode | None (ram, 0x553854, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5532f4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5532f4 | 7 |
| expr_15 | ExprNode | (unique, 0x100002f9, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5532f4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000629, 8) (unique, 0x100002f9, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5532f4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000778, 8) (unique, 0x10000629, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5532f4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000778, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5532f8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000880, 8) (const, 0x1b1, 4), (unique, 0x10000309, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5532f8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000309, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5532f8 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000880, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5532fc | 14 |
| expr_29 | ExprNode | (unique, 0x10000311, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5532fc | 15 |
| expr_31 | ExprNode | (unique, 0x10000639, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5532fc | 16 |
| expr_33 | ExprNode | (unique, 0x10000788, 8) (unique, 0x10000639, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5532fc | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000788, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x553300 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x553300 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x538, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x553304 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x553308 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x55330c | 22 |
| expr_45 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55330c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x553310 | 24 |
| expr_49 | ExprNode | (unique, 0x10000824, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x553310 | 25 |
| expr_51 | ExprNode | (unique, 0x1000082c, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | load | 0x553310 | 26 |
| expr_53 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000824, 8) | — | — |
| stmt_54 | StmtNode | load | 0x553310 | 27 |
| expr_55 | ExprNode | (register, 0x5124, 4) (const, 0x1b1, 4), (unique, 0x1000082c, 8) | — | — |
| stmt_56 | StmtNode | load | 0x553314 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x553314 | 29 |
| expr_59 | ExprNode | (unique, 0x10000341, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x553314 | 30 |
| expr_61 | ExprNode | (unique, 0x10000649, 8) (unique, 0x10000341, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x553314 | 31 |
| expr_63 | ExprNode | (unique, 0x10000798, 8) (unique, 0x10000649, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x553314 | 32 |
| expr_65 | ExprNode | (unique, 0x100007e8, 8) (unique, 0x10000798, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x553314 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007e8, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x553318 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x553318 | 35 |
| expr_71 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000868, 8), (unique, 0x10000870, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x553318 | 36 |
| expr_73 | ExprNode | (unique, 0x10000868, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x553318 | 37 |
| expr_75 | ExprNode | (unique, 0x10000870, 8) (unique, 0x10000888, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x553318 | 38 |
| expr_77 | ExprNode | (unique, 0x10000888, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55331c | 39 |
| expr_79 | ExprNode | (unique, 0x10000351, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x55331c | 40 |
| expr_81 | ExprNode | (unique, 0x10000659, 8) (unique, 0x10000351, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x55331c | 41 |
| expr_83 | ExprNode | (unique, 0x100007a8, 8) (unique, 0x10000659, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55331c | 42 |
| expr_85 | ExprNode | (unique, 0x100007f8, 8) (unique, 0x100007a8, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x55331c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007f8, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x553320 | 44 |
| expr_89 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x100007b8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x553320 | 45 |
| expr_91 | ExprNode | (unique, 0x10000361, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x553320 | 46 |
| expr_93 | ExprNode | (unique, 0x10000669, 8) (unique, 0x10000361, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x553320 | 47 |
| expr_95 | ExprNode | (unique, 0x100007b8, 8) (unique, 0x10000669, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x553324 | 48 |
| expr_97 | ExprNode | (register, 0x5180, 8) (const, 0x1b1, 4), (unique, 0x10000890, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x553324 | 49 |
| expr_99 | ExprNode | (unique, 0x10000369, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x553324 | 50 |
| expr_101 | ExprNode | (unique, 0x10000671, 8) (unique, 0x10000369, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x553324 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000671, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x553324 | 52 |
| expr_105 | ExprNode | (unique, 0x10000890, 8) (unique, 0xcb00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x553328 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55332c | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x553330 | 55 |
| expr_111 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x553330 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x553334 | 57 |
| expr_115 | ExprNode | (unique, 0x10000834, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x553334 | 58 |
| expr_117 | ExprNode | (unique, 0x1000083c, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | load | 0x553334 | 59 |
| expr_119 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x10000834, 8) | — | — |
| stmt_120 | StmtNode | load | 0x553334 | 60 |
| expr_121 | ExprNode | (register, 0x5164, 4) (const, 0x1b1, 4), (unique, 0x1000083c, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x553338 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x553338 | 62 |
| expr_125 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000858, 8), (unique, 0x10000860, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x553338 | 63 |
| expr_127 | ExprNode | (unique, 0x10000858, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x553338 | 64 |
| expr_129 | ExprNode | (unique, 0x10000860, 8) (unique, 0x10000898, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x553338 | 65 |
| expr_131 | ExprNode | (unique, 0x10000898, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | load | 0x55333c | 66 |
| expr_133 | ExprNode | (unique, 0x10000844, 4) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55333c | 67 |
| expr_135 | ExprNode | (unique, 0x10000391, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x55333c | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000391, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x55333c | 69 |
| expr_139 | ExprNode | (unique, 0x4bb00, 2) (unique, 0x10000844, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | load | 0x553340 | 70 |
| expr_141 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0x100007c8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x553340 | 71 |
| expr_143 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x553340 | 72 |
| expr_145 | ExprNode | (unique, 0x10000681, 8) (unique, 0x100003a1, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x553340 | 73 |
| expr_147 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x10000681, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x553344 | 74 |
| expr_149 | ExprNode | (register, 0x51c0, 8) (const, 0x1b1, 4), (unique, 0x100008a0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x553344 | 75 |
| expr_151 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x553344 | 76 |
| expr_153 | ExprNode | (unique, 0x10000689, 8) (unique, 0x100003a9, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x553344 | 77 |
| expr_155 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000689, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x553344 | 78 |
| expr_157 | ExprNode | (unique, 0x100008a0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_158 | StmtNode | load | 0x553348 | 79 |
| expr_159 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x553348 | 80 |
| expr_161 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x553348 | 81 |
| expr_163 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100003b9, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x553348 | 82 |
| expr_165 | ExprNode | (unique, 0x100008b0, 8) (unique, 0x100008a8, 8), (const, 0x2, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x553348 | 83 |
| expr_167 | ExprNode | (unique, 0x100008a8, 8) (unique, 0x100003c1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x553348 | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100008b0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x55334c | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | call | 0x553350 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x553354 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x553354 | 88 |
| expr_177 | ExprNode | None (ram, 0x553378, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | load | 0x553358 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x553358 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x538, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x55335c | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x553360 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | load | 0x553364 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003e9, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x553364 | 94 |
| expr_189 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x553368 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x553368 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x55336c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x553370 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x391, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x553374 | 99 |
| expr_199 | ExprNode | None (ram, 0x5535dc, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x553378 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x51c0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x553378 | 101 |
| expr_203 | ExprNode | (register, 0x5024, 4) (register, 0x5184, 4), (register, 0x51c4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x553378 | 102 |
| expr_205 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x553378 | 103 |
| expr_207 | ExprNode | (register, 0x5184, 4) (unique, 0x10000848, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x553378 | 104 |
| expr_209 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x553378 | 105 |
| expr_211 | ExprNode | (register, 0x51c4, 4) (unique, 0x10000850, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x553378 | 106 |
| expr_213 | ExprNode | (unique, 0x10000848, 8) (unique, 0x100008b8, 8), (const, 0x20, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x553378 | 107 |
| expr_215 | ExprNode | (unique, 0x10000850, 8) (unique, 0x100008c0, 8), (const, 0x20, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x553378 | 108 |
| expr_217 | ExprNode | (unique, 0x100008b8, 8) (register, 0x5180, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x553378 | 109 |
| expr_219 | ExprNode | (unique, 0x100008c0, 8) (register, 0x51c0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x55337c | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x51e0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x553380 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x100008c8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x553380 | 112 |
| expr_225 | ExprNode | (register, 0x5044, 4) (register, 0x5024, 4), (unique, 0x100008cc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x553380 | 113 |
| expr_227 | ExprNode | (unique, 0x100008c8, 4) (register, 0x5160, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x553380 | 114 |
| expr_229 | ExprNode | (unique, 0x100008cc, 4) (register, 0x5164, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x553384 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x100008d0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x553384 | 116 |
| expr_233 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0x100008d4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x553384 | 117 |
| expr_235 | ExprNode | (unique, 0x100008d0, 4) (register, 0x5120, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x553384 | 118 |
| expr_237 | ExprNode | (unique, 0x100008d4, 4) (register, 0x5124, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x553388 | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x553388 | 120 |
| expr_241 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x553390 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x553390 | 122 |
| expr_245 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x553398 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x4, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x55339c | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5044, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5533a0 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5024, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x5533a4 | 126 |
| expr_253 | ExprNode | None (ram, 0x5533e4, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x5533a8 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x4, 2) | — | — |
| stmt_256 | StmtNode | branch | 0x5533ac | 128 |
| expr_257 | ExprNode | None (ram, 0x5533e4, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5533b0 | 129 |
| expr_259 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x5533b4 | 130 |
| expr_261 | ExprNode | None (ram, 0x553618, 1), (register, 0x100, 1) | — | — |
| stmt_262 | StmtNode | load | 0x5533b8 | 131 |
| expr_263 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x100003f1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5533b8 | 132 |
| expr_265 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5533dc | 133 |
| expr_267 | ExprNode | (register, 0x4020, 4) (const, 0x7d0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x5533e0 | 134 |
| expr_269 | ExprNode | None (ram, 0x5535c0, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5533e4 | 135 |
| expr_271 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x5533e8 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 2), (const, 0x7, 2) | — | — |
| stmt_274 | StmtNode | branch | 0x5533ec | 137 |
| expr_275 | ExprNode | None (ram, 0x553508, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5533ec | 138 |
| expr_277 | ExprNode | (register, 0x40c0, 4) (unique, 0x100008f0, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x5533ec | 139 |
| expr_279 | ExprNode | (unique, 0x100008f0, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x5533f4 | 140 |
| expr_281 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4bb00, 2), (const, 0x8, 2) | — | — |
| stmt_282 | StmtNode | branch | 0x5533f4 | 141 |
| expr_283 | ExprNode | None (ram, 0x553508, 1), (unique, 0x1d00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5533fc | 142 |
| expr_285 | ExprNode | (unique, 0x4ee00, 4) (register, 0x40c0, 4), (const, 0x1f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5533fc | 143 |
| expr_287 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5533fc | 144 |
| expr_289 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x553404 | 145 |
| expr_291 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xd0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x553408 | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x553408 | 147 |
| expr_295 | ExprNode | None (ram, 0x553508, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x55340c | 148 |
| expr_297 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x553410 | 149 |
| expr_299 | ExprNode | None (ram, 0x5536ac, 1), (register, 0x100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x553418 | 150 |
| expr_301 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x553418 | 151 |
| expr_303 | ExprNode | None (ram, 0x5536ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x55341c | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x4, 2) | — | — |
| stmt_306 | StmtNode | branch | 0x553420 | 153 |
| expr_307 | ExprNode | None (ram, 0x55345c, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | load | 0x553424 | 154 |
| expr_309 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100003f9, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x553424 | 155 |
| expr_311 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | load | 0x55342c | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000409, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x55342c | 157 |
| expr_315 | ExprNode | (unique, 0x10000409, 8) (register, 0x4008, 8), (const, 0x728, 8) | — | — |
| stmt_316 | StmtNode | load | 0x553434 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x553434 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x553440 | 160 |
| expr_321 | ExprNode | (unique, 0x2b00, 1) (const, 0x3fc00000, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x553440 | 161 |
| expr_323 | ExprNode | None (ram, 0x55345c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_324 | StmtNode | load | 0x553444 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x553444 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x728, 8) | — | — |
| stmt_328 | StmtNode | load | 0x553448 | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x553448 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x553450 | 166 |
| expr_333 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x553450 | 167 |
| expr_335 | ExprNode | None (ram, 0x55387c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x553458 | 168 |
| expr_337 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x553458 | 169 |
| expr_339 | ExprNode | None (ram, 0x55387c, 1), (unique, 0x2800, 1) | — | — |
| stmt_340 | StmtNode | call | 0x553460 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_342 | StmtNode | call | 0x553468 | 171 |
| expr_343 | ExprNode | None (ram, 0x32b7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | store | 0x55347c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000095c, 8), (const, 0x0, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x55347c | 173 |
| expr_347 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x55347c | 174 |
| expr_349 | ExprNode | (unique, 0x10000439, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x55347c | 175 |
| expr_351 | ExprNode | (unique, 0x100006b1, 8) (unique, 0x10000439, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x55347c | 176 |
| expr_353 | ExprNode | (unique, 0x1000095c, 8) (unique, 0x100006b1, 8) | — | — |
| stmt_354 | StmtNode | store | 0x553484 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b9, 8), (unique, 0x10000964, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x553484 | 178 |
| expr_357 | ExprNode | (unique, 0x10000289, 8) (const, 0x0, 8), (const, 0x92bfc8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x553484 | 179 |
| expr_359 | ExprNode | (unique, 0x10000441, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x553484 | 180 |
| expr_361 | ExprNode | (unique, 0x100006b9, 8) (unique, 0x10000441, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x553484 | 181 |
| expr_363 | ExprNode | (unique, 0x10000964, 8) (unique, 0x10000289, 8) | — | — |
| stmt_364 | StmtNode | store | 0x553488 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c1, 8), (const, 0xffffffff0000001c, 8) | — | — |
| stmt_366 | StmtNode | store | 0x553488 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x553488 | 184 |
| expr_369 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x553488 | 185 |
| expr_371 | ExprNode | (unique, 0x10000451, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x553488 | 186 |
| expr_373 | ExprNode | (unique, 0x10000459, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x553488 | 187 |
| expr_375 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000459, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x553488 | 188 |
| expr_377 | ExprNode | (unique, 0x100006c1, 8) (unique, 0x10000451, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x553488 | 189 |
| expr_379 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000461, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | load | 0x55348c | 190 |
| expr_381 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x10000471, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x55348c | 191 |
| expr_383 | ExprNode | (unique, 0x10000471, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | store | 0x553490 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x553490 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_388 | StmtNode | call | 0x5534d0 | 194 |
| expr_389 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x100002b9, 8), (unique, 0x10000259, 8), (r... | — | — |
| stmt_390 | StmtNode | assignment | 0x5534d0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000259, 8) (const, 0x845735, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5534d0 | 196 |
| expr_393 | ExprNode | (unique, 0x100002b9, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5534d0 | 197 |
| expr_395 | ExprNode | (unique, 0x1000096c, 8) (register, 0x40a0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5534d4 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x7, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x5534d8 | 199 |
| expr_399 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x5534dc | 200 |
| expr_401 | ExprNode | None (ram, 0x553844, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | load | 0x5534e0 | 201 |
| expr_403 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000481, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5534e0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000481, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | call | 0x5534e8 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 4) (ram, 0x328d60, 8), (register, 0x40a0, 8), (unique, 0x1... | — | — |
| stmt_408 | StmtNode | assignment | 0x5534e8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000974, 8) (register, 0x4008, 8) | — | — |
| stmt_410 | StmtNode | call | 0x5534f4 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_412 | StmtNode | call | 0x553500 | 206 |
| expr_413 | ExprNode | None (ram, 0x331a20, 8), (unique, 0x1000097c, 8), (register, 0x4000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x553500 | 207 |
| expr_415 | ExprNode | (unique, 0x1000097c, 8) (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x553504 | 208 |
| expr_417 | ExprNode | None (ram, 0x553844, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x553510 | 209 |
| expr_419 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_420 | StmtNode | branch | 0x553510 | 210 |
| expr_421 | ExprNode | None (ram, 0x553558, 1), (unique, 0x1d00, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x553518 | 211 |
| expr_423 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_424 | StmtNode | branch | 0x553518 | 212 |
| expr_425 | ExprNode | None (ram, 0x553558, 1), (unique, 0x1d00, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x553520 | 213 |
| expr_427 | ExprNode | (unique, 0x4ee00, 4) (register, 0x40c0, 4), (const, 0x1f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x553520 | 214 |
| expr_429 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x553520 | 215 |
| expr_431 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x553528 | 216 |
| expr_433 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xd0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x55352c | 217 |
| expr_435 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x55352c | 218 |
| expr_437 | ExprNode | None (ram, 0x553558, 1), (unique, 0x31500, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x553534 | 219 |
| expr_439 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x553534 | 220 |
| expr_441 | ExprNode | None (ram, 0x553558, 1), (unique, 0x2800, 1) | — | — |
| stmt_442 | StmtNode | load | 0x553538 | 221 |
| expr_443 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000489, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x553538 | 222 |
| expr_445 | ExprNode | (unique, 0x10000489, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | call | 0x553540 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 4) (ram, 0x328d60, 8), (register, 0x40a0, 8), (unique, 0x1... | — | — |
| stmt_448 | StmtNode | assignment | 0x553540 | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5532e8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000878, 8) | exact |
| 1 | 0x5532e8 | (unique, 0x100002e9, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002e9, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5532e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e9, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5532e8 | (unique, 0x10000878, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000878, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x5532f0 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5532f0 | if ((unique, 0x31600, 1)) goto (ram, 0x553854, 1) |  | (ram, 0x553854, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5532f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5532f4 | (unique, 0x100002f9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5532f4 | (unique, 0x10000629, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5532f4 | (unique, 0x10000778, 8) = ptrsub((unique, 0x10000629, 8), (const, 0x0, 8)) | (unique, 0x10000778, 8) | (unique, 0x10000629, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5532f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000778, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000778, 8), (const, 0x18, 8) | inferred |
| 11 | 0x5532f8 | (unique, 0x10000880, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000880, 8) | (const, 0x1b1, 4), (unique, 0x10000309, 8) | exact |
| 12 | 0x5532f8 | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5532f8 | (register, 0x40a8, 8) = cast((unique, 0x10000880, 8)) | (register, 0x40a8, 8) | (unique, 0x10000880, 8) | inferred |
| 14 | 0x5532fc | (unique, 0x10000311, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5532fc | (unique, 0x10000639, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000639, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5532fc | (unique, 0x10000788, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x0, 8)) | (unique, 0x10000788, 8) | (unique, 0x10000639, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5532fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000788, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000788, 8), (const, 0x8, 8) | inferred |
| 18 | 0x553300 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x553300 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x538, 8) | inferred |
| 20 | 0x553304 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 21 | 0x553308 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x55330c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x55330c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 24 | 0x553310 | (unique, 0x10000824, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000824, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 25 | 0x553310 | (unique, 0x1000082c, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000082c, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 26 | 0x553310 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000824, 8) | exact |
| 27 | 0x553310 | (register, 0x5124, 4) = *((const, 0x1b1, 4)) | (register, 0x5124, 4) | (const, 0x1b1, 4), (unique, 0x1000082c, 8) | exact |
| 28 | 0x553314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x553314 | (unique, 0x10000341, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x553314 | (unique, 0x10000649, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x10000649, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 31 | 0x553314 | (unique, 0x10000798, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x0, 8)) | (unique, 0x10000798, 8) | (unique, 0x10000649, 8), (const, 0x0, 8) | inferred |
| 32 | 0x553314 | (unique, 0x100007e8, 8) = ptrsub((unique, 0x10000798, 8), (const, 0x0, 8)) | (unique, 0x100007e8, 8) | (unique, 0x10000798, 8), (const, 0x0, 8) | inferred |
| 33 | 0x553314 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007e8, 8), (const, 0x18, 8) | inferred |
| 34 | 0x553318 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 35 | 0x553318 | (unique, 0x3b500, 8) = phi((unique, 0x10000868, 8), (unique, 0x10000870, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000868, 8), (unique, 0x10000870, 8) | inferred |
| 36 | 0x553318 | (unique, 0x10000868, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000868, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x553318 | (unique, 0x10000870, 8) = copy((unique, 0x10000888, 8)) | (unique, 0x10000870, 8) | (unique, 0x10000888, 8) | inferred |
| 38 | 0x553318 | (unique, 0x10000888, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000888, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x55331c | (unique, 0x10000351, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x55331c | (unique, 0x10000659, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x10000659, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 41 | 0x55331c | (unique, 0x100007a8, 8) = ptrsub((unique, 0x10000659, 8), (const, 0x0, 8)) | (unique, 0x100007a8, 8) | (unique, 0x10000659, 8), (const, 0x0, 8) | inferred |
| 42 | 0x55331c | (unique, 0x100007f8, 8) = ptrsub((unique, 0x100007a8, 8), (const, 0x0, 8)) | (unique, 0x100007f8, 8) | (unique, 0x100007a8, 8), (const, 0x0, 8) | inferred |
| 43 | 0x55331c | (unique, 0x23700, 8) = ptrsub((unique, 0x100007f8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007f8, 8), (const, 0x8, 8) | inferred |
| 44 | 0x553320 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x100007b8, 8) | exact |
| 45 | 0x553320 | (unique, 0x10000361, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x553320 | (unique, 0x10000669, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x10000669, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 47 | 0x553320 | (unique, 0x100007b8, 8) = ptrsub((unique, 0x10000669, 8), (const, 0x0, 8)) | (unique, 0x100007b8, 8) | (unique, 0x10000669, 8), (const, 0x0, 8) | inferred |
| 48 | 0x553324 | (register, 0x5180, 8) = *((const, 0x1b1, 4)) | (register, 0x5180, 8) | (const, 0x1b1, 4), (unique, 0x10000890, 8) | exact |
| 49 | 0x553324 | (unique, 0x10000369, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x553324 | (unique, 0x10000671, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x10000671, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 51 | 0x553324 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000671, 8), (const, 0x4, 8) | inferred |
| 52 | 0x553324 | (unique, 0x10000890, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000890, 8) | (unique, 0xcb00, 8) | inferred |
| 53 | 0x553328 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 54 | 0x55332c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x553330 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x553330 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 57 | 0x553334 | (unique, 0x10000834, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000834, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 58 | 0x553334 | (unique, 0x1000083c, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000083c, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 59 | 0x553334 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000834, 8) | exact |
| 60 | 0x553334 | (register, 0x5164, 4) = *((const, 0x1b1, 4)) | (register, 0x5164, 4) | (const, 0x1b1, 4), (unique, 0x1000083c, 8) | exact |
| 61 | 0x553338 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 62 | 0x553338 | (unique, 0x3b500, 8) = phi((unique, 0x10000858, 8), (unique, 0x10000860, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000858, 8), (unique, 0x10000860, 8) | inferred |
| 63 | 0x553338 | (unique, 0x10000858, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000858, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x553338 | (unique, 0x10000860, 8) = copy((unique, 0x10000898, 8)) | (unique, 0x10000860, 8) | (unique, 0x10000898, 8) | inferred |
| 65 | 0x553338 | (unique, 0x10000898, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000898, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x55333c | (unique, 0x10000844, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000844, 4) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 67 | 0x55333c | (unique, 0x10000391, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000391, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 68 | 0x55333c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000391, 8), (const, 0x8, 8) | inferred |
| 69 | 0x55333c | (unique, 0x4bb00, 2) = subpiece((unique, 0x10000844, 4), (const, 0x0, 4)) | (unique, 0x4bb00, 2) | (unique, 0x10000844, 4), (const, 0x0, 4) | inferred |
| 70 | 0x553340 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x100007c8, 8) | exact |
| 71 | 0x553340 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x553340 | (unique, 0x10000681, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 8)) | (unique, 0x10000681, 8) | (unique, 0x100003a1, 8), (const, 0x0, 8) | inferred |
| 73 | 0x553340 | (unique, 0x100007c8, 8) = ptrsub((unique, 0x10000681, 8), (const, 0x0, 8)) | (unique, 0x100007c8, 8) | (unique, 0x10000681, 8), (const, 0x0, 8) | inferred |
| 74 | 0x553344 | (register, 0x51c0, 8) = *((const, 0x1b1, 4)) | (register, 0x51c0, 8) | (const, 0x1b1, 4), (unique, 0x100008a0, 8) | exact |
| 75 | 0x553344 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x553344 | (unique, 0x10000689, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x10000689, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 77 | 0x553344 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000689, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000689, 8), (const, 0x4, 8) | inferred |
| 78 | 0x553344 | (unique, 0x100008a0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100008a0, 8) | (unique, 0xcb00, 8) | inferred |
| 79 | 0x553348 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x553348 | (unique, 0x100003b9, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100003b9, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 81 | 0x553348 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x8, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100003b9, 8), (const, 0x8, 8) | inferred |
| 82 | 0x553348 | (unique, 0x100008b0, 8) = (unique, 0x100008a8, 8) + (const, 0x2, 8) | (unique, 0x100008b0, 8) | (unique, 0x100008a8, 8), (const, 0x2, 8) | exact |
| 83 | 0x553348 | (unique, 0x100008a8, 8) = cast((unique, 0x100003c1, 8)) | (unique, 0x100008a8, 8) | (unique, 0x100003c1, 8) | inferred |
| 84 | 0x553348 | (unique, 0xbe00, 8) = cast((unique, 0x100008b0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008b0, 8) | inferred |
| 85 | 0x55334c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 86 | 0x553350 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 87 | 0x553354 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x553354 | if ((unique, 0x31600, 1)) goto (ram, 0x553378, 1) |  | (ram, 0x553378, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x553358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x553358 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x538, 8) | inferred |
| 91 | 0x55335c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 92 | 0x553360 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x553364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003e9, 8) | exact |
| 94 | 0x553364 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x553368 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x553368 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 97 | 0x55336c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 98 | 0x553370 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x391, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x391, 4) | inferred |
| 99 | 0x553374 | if ((register, 0x108, 1)) goto (ram, 0x5535dc, 1) |  | (ram, 0x5535dc, 1), (register, 0x108, 1) | inferred |
| 100 | 0x553378 | (register, 0x5020, 4) = float_sub((register, 0x5180, 4), (register, 0x51c0, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x51c0, 4) | inferred |
| 101 | 0x553378 | (register, 0x5024, 4) = float_sub((register, 0x5184, 4), (register, 0x51c4, 4)) | (register, 0x5024, 4) | (register, 0x5184, 4), (register, 0x51c4, 4) | inferred |
| 102 | 0x553378 | (register, 0x5180, 4) = subpiece((register, 0x5180, 8), (const, 0x0, 4)) | (register, 0x5180, 4) | (register, 0x5180, 8), (const, 0x0, 4) | inferred |
| 103 | 0x553378 | (register, 0x5184, 4) = subpiece((unique, 0x10000848, 8), (const, 0x0, 4)) | (register, 0x5184, 4) | (unique, 0x10000848, 8), (const, 0x0, 4) | inferred |
| 104 | 0x553378 | (register, 0x51c0, 4) = subpiece((register, 0x51c0, 8), (const, 0x0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 8), (const, 0x0, 4) | inferred |
| 105 | 0x553378 | (register, 0x51c4, 4) = subpiece((unique, 0x10000850, 8), (const, 0x0, 4)) | (register, 0x51c4, 4) | (unique, 0x10000850, 8), (const, 0x0, 4) | inferred |
| 106 | 0x553378 | (unique, 0x10000848, 8) = int_right((unique, 0x100008b8, 8), (const, 0x20, 4)) | (unique, 0x10000848, 8) | (unique, 0x100008b8, 8), (const, 0x20, 4) | inferred |
| 107 | 0x553378 | (unique, 0x10000850, 8) = int_right((unique, 0x100008c0, 8), (const, 0x20, 4)) | (unique, 0x10000850, 8) | (unique, 0x100008c0, 8), (const, 0x20, 4) | inferred |
| 108 | 0x553378 | (unique, 0x100008b8, 8) = cast((register, 0x5180, 8)) | (unique, 0x100008b8, 8) | (register, 0x5180, 8) | inferred |
| 109 | 0x553378 | (unique, 0x100008c0, 8) = cast((register, 0x51c0, 8)) | (unique, 0x100008c0, 8) | (register, 0x51c0, 8) | inferred |
| 110 | 0x55337c | (register, 0x5000, 4) = float_sub((register, 0x51a0, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x51e0, 4) | inferred |
| 111 | 0x553380 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (unique, 0x100008c8, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x100008c8, 4) | inferred |
| 112 | 0x553380 | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (unique, 0x100008cc, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (unique, 0x100008cc, 4) | inferred |
| 113 | 0x553380 | (unique, 0x100008c8, 4) = cast((register, 0x5160, 4)) | (unique, 0x100008c8, 4) | (register, 0x5160, 4) | inferred |
| 114 | 0x553380 | (unique, 0x100008cc, 4) = cast((register, 0x5164, 4)) | (unique, 0x100008cc, 4) | (register, 0x5164, 4) | inferred |
| 115 | 0x553384 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (unique, 0x100008d0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x100008d0, 4) | inferred |
| 116 | 0x553384 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (unique, 0x100008d4, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x100008d4, 4) | inferred |
| 117 | 0x553384 | (unique, 0x100008d0, 4) = cast((register, 0x5120, 4)) | (unique, 0x100008d0, 4) | (register, 0x5120, 4) | inferred |
| 118 | 0x553384 | (unique, 0x100008d4, 4) = cast((register, 0x5124, 4)) | (unique, 0x100008d4, 4) | (register, 0x5124, 4) | inferred |
| 119 | 0x553388 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x553388 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x553390 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x553390 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x553398 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x4, 2) | inferred |
| 124 | 0x55339c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 125 | 0x5533a0 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5024, 4) | inferred |
| 126 | 0x5533a4 | if ((register, 0x108, 1)) goto (ram, 0x5533e4, 1) |  | (ram, 0x5533e4, 1), (register, 0x108, 1) | inferred |
| 127 | 0x5533a8 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x4, 2) | inferred |
| 128 | 0x5533ac | if ((register, 0x108, 1)) goto (ram, 0x5533e4, 1) |  | (ram, 0x5533e4, 1), (register, 0x108, 1) | inferred |
| 129 | 0x5533b0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 130 | 0x5533b4 | if ((register, 0x100, 1)) goto (ram, 0x553618, 1) |  | (ram, 0x553618, 1), (register, 0x100, 1) | inferred |
| 131 | 0x5533b8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x100003f1, 8) | exact |
| 132 | 0x5533b8 | (unique, 0x100003f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5533dc | (register, 0x4020, 4) = copy((const, 0x7d0, 4)) | (register, 0x4020, 4) | (const, 0x7d0, 4) | inferred |
| 134 | 0x5533e0 | branch((ram, 0x5535c0, 1)) |  | (ram, 0x5535c0, 1) | inferred |
| 135 | 0x5533e4 | (unique, 0x59b00, 2) = int_or((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 136 | 0x5533e8 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 2), (const, 0x7, 2)) | (register, 0x108, 1) | (unique, 0x59b00, 2), (const, 0x7, 2) | inferred |
| 137 | 0x5533ec | if ((register, 0x108, 1)) goto (ram, 0x553508, 1) |  | (ram, 0x553508, 1), (register, 0x108, 1) | inferred |
| 138 | 0x5533ec | (register, 0x40c0, 4) = int_sext((unique, 0x100008f0, 2)) | (register, 0x40c0, 4) | (unique, 0x100008f0, 2) | inferred |
| 139 | 0x5533ec | (unique, 0x100008f0, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x100008f0, 2) | (unique, 0x4bb00, 2) | inferred |
| 140 | 0x5533f4 | (unique, 0x1d00, 1) = int_less((unique, 0x4bb00, 2), (const, 0x8, 2)) | (unique, 0x1d00, 1) | (unique, 0x4bb00, 2), (const, 0x8, 2) | inferred |
| 141 | 0x5533f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x553508, 1) |  | (ram, 0x553508, 1), (unique, 0x1d00, 1) | inferred |
| 142 | 0x5533fc | (unique, 0x4ee00, 4) = int_and((register, 0x40c0, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40c0, 4), (const, 0x1f, 4) | inferred |
| 143 | 0x5533fc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 144 | 0x5533fc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 145 | 0x553404 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xd0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xd0, 4) | inferred |
| 146 | 0x553408 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 147 | 0x553408 | if ((unique, 0x31500, 1)) goto (ram, 0x553508, 1) |  | (ram, 0x553508, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x55340c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 149 | 0x553410 | if ((register, 0x100, 1)) goto (ram, 0x5536ac, 1) |  | (ram, 0x5536ac, 1), (register, 0x100, 1) | inferred |
| 150 | 0x553418 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 151 | 0x553418 | if ((unique, 0x2800, 1)) goto (ram, 0x5536ac, 1) |  | (ram, 0x5536ac, 1), (unique, 0x2800, 1) | inferred |
| 152 | 0x55341c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x4, 2) | inferred |
| 153 | 0x553420 | if ((register, 0x108, 1)) goto (ram, 0x55345c, 1) |  | (ram, 0x55345c, 1), (register, 0x108, 1) | inferred |
| 154 | 0x553424 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100003f9, 8) | exact |
| 155 | 0x553424 | (unique, 0x100003f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x55342c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000409, 8) | exact |
| 157 | 0x55342c | (unique, 0x10000409, 8) = ptrsub((register, 0x4008, 8), (const, 0x728, 8)) | (unique, 0x10000409, 8) | (register, 0x4008, 8), (const, 0x728, 8) | inferred |
| 158 | 0x553434 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x553434 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 160 | 0x553440 | (unique, 0x2b00, 1) = float_less((const, 0x3fc00000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3fc00000, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x553440 | if ((unique, 0x2b00, 1)) goto (ram, 0x55345c, 1) |  | (ram, 0x55345c, 1), (unique, 0x2b00, 1) | inferred |
| 162 | 0x553444 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x553444 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x728, 8) | inferred |
| 164 | 0x553448 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x553448 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 166 | 0x553450 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3fc00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x3fc00000, 4) | inferred |
| 167 | 0x553450 | if ((unique, 0x2b00, 1)) goto (ram, 0x55387c, 1) |  | (ram, 0x55387c, 1), (unique, 0x2b00, 1) | inferred |
| 168 | 0x553458 | (unique, 0x2800, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 169 | 0x553458 | if ((unique, 0x2800, 1)) goto (ram, 0x55387c, 1) |  | (ram, 0x55387c, 1), (unique, 0x2800, 1) | inferred |
| 170 | 0x553460 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 171 | 0x553468 | (ram, 0x32b7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7f0, 8), (register, 0x4000, 8) | inferred |
| 172 | 0x55347c | *((unique, 0x1000095c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000095c, 8), (const, 0x0, 2) | exact |
| 173 | 0x55347c | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 174 | 0x55347c | (unique, 0x10000439, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 175 | 0x55347c | (unique, 0x100006b1, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x100006b1, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 176 | 0x55347c | (unique, 0x1000095c, 8) = cast((unique, 0x100006b1, 8)) | (unique, 0x1000095c, 8) | (unique, 0x100006b1, 8) | inferred |
| 177 | 0x553484 | *((unique, 0x100006b9, 8)) = (unique, 0x10000964, 8) |  | (const, 0x1b1, 4), (unique, 0x100006b9, 8), (unique, 0x10000964, 8) | exact |
| 178 | 0x553484 | (unique, 0x10000289, 8) = ptrsub((const, 0x0, 8), (const, 0x92bfc8, 8)) | (unique, 0x10000289, 8) | (const, 0x0, 8), (const, 0x92bfc8, 8) | inferred |
| 179 | 0x553484 | (unique, 0x10000441, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x553484 | (unique, 0x100006b9, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x0, 8)) | (unique, 0x100006b9, 8) | (unique, 0x10000441, 8), (const, 0x0, 8) | inferred |
| 181 | 0x553484 | (unique, 0x10000964, 8) = cast((unique, 0x10000289, 8)) | (unique, 0x10000964, 8) | (unique, 0x10000289, 8) | inferred |
| 182 | 0x553488 | *((unique, 0x100006c1, 8)) = (const, 0xffffffff0000001c, 8) |  | (const, 0x1b1, 4), (unique, 0x100006c1, 8), (const, 0xffffffff00000... | exact |
| 183 | 0x553488 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 184 | 0x553488 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 185 | 0x553488 | (unique, 0x10000451, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 186 | 0x553488 | (unique, 0x10000459, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000459, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 187 | 0x553488 | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 188 | 0x553488 | (unique, 0x100006c1, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x100006c1, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 189 | 0x553488 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000461, 8), (const, 0x8, 8) | inferred |
| 190 | 0x55348c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x10000471, 8) | exact |
| 191 | 0x55348c | (unique, 0x10000471, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x553490 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 193 | 0x553490 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 194 | 0x5534d0 | (ram, 0x31ff90, 8)((unique, 0x100002b9, 8), (unique, 0x10000259, 8), (register, 0x4010, 8), (unique, 0x1000096c, 8), (const, 0x7d0, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100002b9, 8), (unique, 0x10000259, 8... | inferred |
| 195 | 0x5534d0 | (unique, 0x10000259, 8) = copy((const, 0x845735, 8)) | (unique, 0x10000259, 8) | (const, 0x845735, 8) | inferred |
| 196 | 0x5534d0 | (unique, 0x100002b9, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100002b9, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 197 | 0x5534d0 | (unique, 0x1000096c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000096c, 8) | (register, 0x40a0, 8) | inferred |
| 198 | 0x5534d4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x7, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x7, 2) | inferred |
| 199 | 0x5534d8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 200 | 0x5534dc | if ((register, 0x108, 1)) goto (ram, 0x553844, 1) |  | (ram, 0x553844, 1), (register, 0x108, 1) | inferred |
| 201 | 0x5534e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000481, 8) | exact |
| 202 | 0x5534e0 | (unique, 0x10000481, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x5534e8 | (register, 0x4000, 4) = (ram, 0x328d60, 8)((register, 0x40a0, 8), (unique, 0x10000974, 8)) | (register, 0x4000, 4) | (ram, 0x328d60, 8), (register, 0x40a0, 8), (unique, 0x10000974, 8) | inferred |
| 204 | 0x5534e8 | (unique, 0x10000974, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000974, 8) | (register, 0x4008, 8) | inferred |
| 205 | 0x5534f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 206 | 0x553500 | (ram, 0x331a20, 8)((unique, 0x1000097c, 8), (register, 0x4000, 4)) |  | (ram, 0x331a20, 8), (unique, 0x1000097c, 8), (register, 0x4000, 4) | inferred |
| 207 | 0x553500 | (unique, 0x1000097c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000097c, 8) | (register, 0x4000, 8) | inferred |
| 208 | 0x553504 | branch((ram, 0x553844, 1)) |  | (ram, 0x553844, 1) | inferred |
| 209 | 0x553510 | (unique, 0x1d00, 1) = int_less((const, 0x1, 2), (unique, 0x4bb00, 2)) | (unique, 0x1d00, 1) | (const, 0x1, 2), (unique, 0x4bb00, 2) | inferred |
| 210 | 0x553510 | if ((unique, 0x1d00, 1)) goto (ram, 0x553558, 1) |  | (ram, 0x553558, 1), (unique, 0x1d00, 1) | inferred |
| 211 | 0x553518 | (unique, 0x1d00, 1) = int_less((const, 0x7, 2), (unique, 0x4bb00, 2)) | (unique, 0x1d00, 1) | (const, 0x7, 2), (unique, 0x4bb00, 2) | inferred |
| 212 | 0x553518 | if ((unique, 0x1d00, 1)) goto (ram, 0x553558, 1) |  | (ram, 0x553558, 1), (unique, 0x1d00, 1) | inferred |
| 213 | 0x553520 | (unique, 0x4ee00, 4) = int_and((register, 0x40c0, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40c0, 4), (const, 0x1f, 4) | inferred |
| 214 | 0x553520 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 215 | 0x553520 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 216 | 0x553528 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xd0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xd0, 4) | inferred |
| 217 | 0x55352c | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 218 | 0x55352c | if ((unique, 0x31500, 1)) goto (ram, 0x553558, 1) |  | (ram, 0x553558, 1), (unique, 0x31500, 1) | inferred |
| 219 | 0x553534 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 220 | 0x553534 | if ((unique, 0x2800, 1)) goto (ram, 0x553558, 1) |  | (ram, 0x553558, 1), (unique, 0x2800, 1) | inferred |
| 221 | 0x553538 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000489, 8) | exact |
| 222 | 0x553538 | (unique, 0x10000489, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x553540 | (register, 0x4000, 4) = (ram, 0x328d60, 8)((register, 0x40a0, 8), (unique, 0x100008f2, 8)) | (register, 0x4000, 4) | (ram, 0x328d60, 8), (register, 0x40a0, 8), (unique, 0x100008f2, 8) | inferred |
| 224 | 0x553540 | (unique, 0x100008f2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008f2, 8) | (register, 0x4008, 8) | inferred |
| 225 | 0x553544 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x4, 2) | inferred |
| 226 | 0x55354c | if ((register, 0x108, 1)) goto (ram, 0x5537b8, 1) |  | (ram, 0x5537b8, 1), (register, 0x108, 1) | inferred |
| 227 | 0x553550 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 228 | 0x553554 | branch((ram, 0x5537cc, 1)) |  | (ram, 0x5537cc, 1) | inferred |
| 229 | 0x553558 | (register, 0x40b8, 4) = int_sext((unique, 0x1000091a, 2)) | (register, 0x40b8, 4) | (unique, 0x1000091a, 2) | inferred |
| 230 | 0x553558 | (unique, 0x1000091a, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x1000091a, 2) | (unique, 0x4bb00, 2) | inferred |
| 231 | 0x55355c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 232 | 0x553560 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (register, 0x40b8, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (register, 0x40b8, 4) | inferred |
| 233 | 0x553560 | if ((unique, 0x1d00, 1)) goto (ram, 0x553850, 1) |  | (ram, 0x553850, 1), (unique, 0x1d00, 1) | inferred |
| 234 | 0x553568 | (unique, 0x4ee00, 4) = int_and((register, 0x40b8, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40b8, 4), (const, 0x1f, 4) | inferred |
| 235 | 0x553568 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 236 | 0x553568 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 237 | 0x553570 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xd0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xd0, 4) | inferred |
| 238 | 0x553574 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 239 | 0x553574 | if ((unique, 0x31500, 1)) goto (ram, 0x553850, 1) |  | (ram, 0x553850, 1), (unique, 0x31500, 1) | inferred |
| 240 | 0x553580 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 241 | 0x553584 | (unique, 0x1d00, 1) = int_less((const, 0x1, 2), (unique, 0x4bb00, 2)) | (unique, 0x1d00, 1) | (const, 0x1, 2), (unique, 0x4bb00, 2) | inferred |
| 242 | 0x553584 | if ((unique, 0x1d00, 1)) goto (ram, 0x553850, 1) |  | (ram, 0x553850, 1), (unique, 0x1d00, 1) | inferred |
| 243 | 0x553588 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 244 | 0x55358c | if ((register, 0x100, 1)) goto (ram, 0x553850, 1) |  | (ram, 0x553850, 1), (register, 0x100, 1) | inferred |
| 245 | 0x553590 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0x7, 4) | inferred |
| 246 | 0x553594 | if ((register, 0x108, 1)) goto (ram, 0x553850, 1) |  | (ram, 0x553850, 1), (register, 0x108, 1) | inferred |
| 247 | 0x553598 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x10000491, 8) | exact |
| 248 | 0x553598 | (unique, 0x10000491, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x5535bc | (register, 0x4020, 4) = copy((const, 0x3e8, 4)) | (register, 0x4020, 4) | (const, 0x3e8, 4) | inferred |
| 250 | 0x5535c0 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 251 | 0x5535c0 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (register, 0x4020, 4) | inferred |
| 252 | 0x5535d8 | (ram, 0x31ff90, 8)((unique, 0x100002c1, 8), (unique, 0x10000261, 8), (register, 0x4010, 8), (unique, 0x1000091c, 8), (register, 0x4020, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100002c1, 8), (unique, 0x10000261, 8... | inferred |
| 253 | 0x5535d8 | (unique, 0x10000261, 8) = copy((const, 0x845735, 8)) | (unique, 0x10000261, 8) | (const, 0x845735, 8) | inferred |
| 254 | 0x5535d8 | (unique, 0x100002c1, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100002c1, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 255 | 0x5535d8 | (unique, 0x1000091c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000091c, 8) | (register, 0x40a0, 8) | inferred |
| 256 | 0x5535e0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 257 | 0x5535e8 | (ram, 0x32b7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7f0, 8), (register, 0x4000, 8) | inferred |
| 258 | 0x5535f8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 259 | 0x553604 | *((unique, 0x10000984, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000984, 8), (const, 0x0, 2) | exact |
| 260 | 0x553604 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 261 | 0x553604 | (unique, 0x100004a1, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 262 | 0x553604 | (unique, 0x100006d1, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x0, 8)) | (unique, 0x100006d1, 8) | (unique, 0x100004a1, 8), (const, 0x0, 8) | inferred |
| 263 | 0x553604 | (unique, 0x10000984, 8) = cast((unique, 0x100006d1, 8)) | (unique, 0x10000984, 8) | (unique, 0x100006d1, 8) | inferred |
| 264 | 0x553608 | *((unique, 0x100006d9, 8)) = (const, 0xffffffff0000001c, 8) |  | (const, 0x1b1, 4), (unique, 0x100006d9, 8), (const, 0xffffffff00000... | exact |
| 265 | 0x553608 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 266 | 0x553608 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 267 | 0x553608 | (unique, 0x100004b1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 268 | 0x553608 | (unique, 0x100004b9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100004b9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 269 | 0x553608 | (unique, 0x100004c1, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x100004b9, 8), (const, 0x0, 8) | inferred |
| 270 | 0x553608 | (unique, 0x100006d9, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x0, 8)) | (unique, 0x100006d9, 8) | (unique, 0x100004b1, 8), (const, 0x0, 8) | inferred |
| 271 | 0x553608 | (unique, 0x74100, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100004c1, 8), (const, 0x8, 8) | inferred |
| 272 | 0x55360c | *((unique, 0x100006e9, 8)) = (unique, 0x1000098c, 8) |  | (const, 0x1b1, 4), (unique, 0x100006e9, 8), (unique, 0x1000098c, 8) | exact |
| 273 | 0x55360c | (unique, 0x10000291, 8) = ptrsub((const, 0x0, 8), (const, 0x92bfc8, 8)) | (unique, 0x10000291, 8) | (const, 0x0, 8), (const, 0x92bfc8, 8) | inferred |
| 274 | 0x55360c | (unique, 0x100004d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x55360c | (unique, 0x100006e9, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 8)) | (unique, 0x100006e9, 8) | (unique, 0x100004d1, 8), (const, 0x0, 8) | inferred |
| 276 | 0x55360c | (unique, 0x1000098c, 8) = cast((unique, 0x10000291, 8)) | (unique, 0x1000098c, 8) | (unique, 0x10000291, 8) | inferred |
| 277 | 0x553610 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 278 | 0x553610 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 279 | 0x553614 | branch((ram, 0x553850, 1)) |  | (ram, 0x553850, 1) | inferred |
| 280 | 0x55361c | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 281 | 0x55361c | if ((unique, 0x2800, 1)) goto (ram, 0x5536a4, 1) |  | (ram, 0x5536a4, 1), (unique, 0x2800, 1) | inferred |
| 282 | 0x553620 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x100004e1, 8) | exact |
| 283 | 0x553620 | (unique, 0x100004e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x553660 | (ram, 0x31ff90, 8)((unique, 0x100002c9, 8), (unique, 0x10000269, 8), (register, 0x4010, 8), (unique, 0x100008d8, 8), (const, 0x7d0, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100002c9, 8), (unique, 0x10000269, 8... | inferred |
| 285 | 0x553660 | (unique, 0x10000269, 8) = copy((const, 0x845735, 8)) | (unique, 0x10000269, 8) | (const, 0x845735, 8) | inferred |
| 286 | 0x553660 | (unique, 0x100002c9, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100002c9, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 287 | 0x553660 | (unique, 0x100008d8, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100008d8, 8) | (register, 0x40a0, 8) | inferred |
| 288 | 0x553668 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 289 | 0x553670 | (ram, 0x32b7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7f0, 8), (register, 0x4000, 8) | inferred |
| 290 | 0x553684 | *((unique, 0x100008e0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100008e0, 8), (const, 0x0, 2) | exact |
| 291 | 0x553684 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 292 | 0x553684 | (unique, 0x100004f1, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 293 | 0x553684 | (unique, 0x100006f1, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x0, 8)) | (unique, 0x100006f1, 8) | (unique, 0x100004f1, 8), (const, 0x0, 8) | inferred |
| 294 | 0x553684 | (unique, 0x100008e0, 8) = cast((unique, 0x100006f1, 8)) | (unique, 0x100008e0, 8) | (unique, 0x100006f1, 8) | inferred |
| 295 | 0x55368c | *((unique, 0x100006f9, 8)) = (const, 0xffffffff0000001c, 8) |  | (const, 0x1b1, 4), (unique, 0x100006f9, 8), (const, 0xffffffff00000... | exact |
| 296 | 0x55368c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 297 | 0x55368c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 298 | 0x55368c | (unique, 0x10000501, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000501, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 299 | 0x55368c | (unique, 0x10000509, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000509, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 300 | 0x55368c | (unique, 0x10000511, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (unique, 0x10000509, 8), (const, 0x0, 8) | inferred |
| 301 | 0x55368c | (unique, 0x100006f9, 8) = ptrsub((unique, 0x10000501, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (unique, 0x10000501, 8), (const, 0x0, 8) | inferred |
| 302 | 0x55368c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000511, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000511, 8), (const, 0x8, 8) | inferred |
| 303 | 0x553690 | *((unique, 0x10000709, 8)) = (unique, 0x100008e8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000709, 8), (unique, 0x100008e8, 8) | exact |
| 304 | 0x553690 | (unique, 0x10000299, 8) = ptrsub((const, 0x0, 8), (const, 0x92bfc8, 8)) | (unique, 0x10000299, 8) | (const, 0x0, 8), (const, 0x92bfc8, 8) | inferred |
| 305 | 0x553690 | (unique, 0x10000521, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x553690 | (unique, 0x10000709, 8) = ptrsub((unique, 0x10000521, 8), (const, 0x0, 8)) | (unique, 0x10000709, 8) | (unique, 0x10000521, 8), (const, 0x0, 8) | inferred |
| 307 | 0x553690 | (unique, 0x100008e8, 8) = cast((unique, 0x10000299, 8)) | (unique, 0x100008e8, 8) | (unique, 0x10000299, 8) | inferred |
| 308 | 0x553694 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 309 | 0x553694 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 310 | 0x5536a0 | (ram, 0x32ddc0, 8)((register, 0x40a8, 8), (const, 0x0, 1)) |  | (ram, 0x32ddc0, 8), (register, 0x40a8, 8), (const, 0x0, 1) | inferred |
| 311 | 0x5536a4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 312 | 0x5536a8 | branch((ram, 0x553850, 1)) |  | (ram, 0x553850, 1) | inferred |
| 313 | 0x5536ac | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 314 | 0x5536b0 | if ((register, 0x100, 1)) goto (ram, 0x553734, 1) |  | (ram, 0x553734, 1), (register, 0x100, 1) | inferred |
| 315 | 0x5536b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 316 | 0x5536c0 | (ram, 0x32b7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7f0, 8), (register, 0x4000, 8) | inferred |
| 317 | 0x5536d4 | *((unique, 0x1000093c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000093c, 8), (const, 0x0, 2) | exact |
| 318 | 0x5536d4 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 319 | 0x5536d4 | (unique, 0x10000539, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 320 | 0x5536d4 | (unique, 0x10000711, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x0, 8)) | (unique, 0x10000711, 8) | (unique, 0x10000539, 8), (const, 0x0, 8) | inferred |
| 321 | 0x5536d4 | (unique, 0x1000093c, 8) = cast((unique, 0x10000711, 8)) | (unique, 0x1000093c, 8) | (unique, 0x10000711, 8) | inferred |
| 322 | 0x5536dc | *((unique, 0x10000719, 8)) = (unique, 0x10000944, 8) |  | (const, 0x1b1, 4), (unique, 0x10000719, 8), (unique, 0x10000944, 8) | exact |
| 323 | 0x5536dc | (unique, 0x100002a1, 8) = ptrsub((const, 0x0, 8), (const, 0x92bfc8, 8)) | (unique, 0x100002a1, 8) | (const, 0x0, 8), (const, 0x92bfc8, 8) | inferred |
| 324 | 0x5536dc | (unique, 0x10000541, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x5536dc | (unique, 0x10000719, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x0, 8)) | (unique, 0x10000719, 8) | (unique, 0x10000541, 8), (const, 0x0, 8) | inferred |
| 326 | 0x5536dc | (unique, 0x10000944, 8) = cast((unique, 0x100002a1, 8)) | (unique, 0x10000944, 8) | (unique, 0x100002a1, 8) | inferred |
| 327 | 0x5536e0 | *((unique, 0x10000721, 8)) = (const, 0xffffffff0000001c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000721, 8), (const, 0xffffffff00000... | exact |
| 328 | 0x5536e0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 329 | 0x5536e0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 330 | 0x5536e0 | (unique, 0x10000551, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 331 | 0x5536e0 | (unique, 0x10000559, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000559, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 332 | 0x5536e0 | (unique, 0x10000561, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x10000559, 8), (const, 0x0, 8) | inferred |
| 333 | 0x5536e0 | (unique, 0x10000721, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x0, 8)) | (unique, 0x10000721, 8) | (unique, 0x10000551, 8), (const, 0x0, 8) | inferred |
| 334 | 0x5536e0 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000561, 8), (const, 0x8, 8) | inferred |
| 335 | 0x5536e4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x10000571, 8) | exact |
| 336 | 0x5536e4 | (unique, 0x10000571, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x5536e8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 338 | 0x5536e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 339 | 0x553728 | (ram, 0x31ff90, 8)((unique, 0x100002d1, 8), (unique, 0x10000271, 8), (register, 0x4010, 8), (unique, 0x1000094c, 8), (const, 0x7d0, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100002d1, 8), (unique, 0x10000271, 8... | inferred |
| 340 | 0x553728 | (unique, 0x10000271, 8) = copy((const, 0x845735, 8)) | (unique, 0x10000271, 8) | (const, 0x845735, 8) | inferred |
| 341 | 0x553728 | (unique, 0x100002d1, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100002d1, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 342 | 0x553728 | (unique, 0x1000094c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000094c, 8) | (register, 0x40a0, 8) | inferred |
| 343 | 0x55372c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 344 | 0x553730 | branch((ram, 0x553850, 1)) |  | (ram, 0x553850, 1) | inferred |
| 345 | 0x553738 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 346 | 0x553738 | if ((unique, 0x2800, 1)) goto (ram, 0x5536a4, 1) |  | (ram, 0x5536a4, 1), (unique, 0x2800, 1) | inferred |
| 347 | 0x553740 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 348 | 0x553748 | (ram, 0x32b7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7f0, 8), (register, 0x4000, 8) | inferred |
| 349 | 0x55375c | *((unique, 0x10000924, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000924, 8), (const, 0x0, 2) | exact |
| 350 | 0x55375c | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 351 | 0x55375c | (unique, 0x10000589, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 352 | 0x55375c | (unique, 0x10000731, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x0, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000589, 8), (const, 0x0, 8) | inferred |
| 353 | 0x55375c | (unique, 0x10000924, 8) = cast((unique, 0x10000731, 8)) | (unique, 0x10000924, 8) | (unique, 0x10000731, 8) | inferred |
| 354 | 0x553764 | *((unique, 0x10000739, 8)) = (unique, 0x1000092c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000739, 8), (unique, 0x1000092c, 8) | exact |
| 355 | 0x553764 | (unique, 0x100002a9, 8) = ptrsub((const, 0x0, 8), (const, 0x92bfc8, 8)) | (unique, 0x100002a9, 8) | (const, 0x0, 8), (const, 0x92bfc8, 8) | inferred |
| 356 | 0x553764 | (unique, 0x10000591, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x553764 | (unique, 0x10000739, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x0, 8)) | (unique, 0x10000739, 8) | (unique, 0x10000591, 8), (const, 0x0, 8) | inferred |
| 358 | 0x553764 | (unique, 0x1000092c, 8) = cast((unique, 0x100002a9, 8)) | (unique, 0x1000092c, 8) | (unique, 0x100002a9, 8) | inferred |
| 359 | 0x553768 | *((unique, 0x10000741, 8)) = (const, 0xffffffff0000001c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000741, 8), (const, 0xffffffff00000... | exact |
| 360 | 0x553768 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 361 | 0x553768 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 362 | 0x553768 | (unique, 0x100005a1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005a1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 363 | 0x553768 | (unique, 0x100005a9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005a9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 364 | 0x553768 | (unique, 0x100005b1, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x0, 8)) | (unique, 0x100005b1, 8) | (unique, 0x100005a9, 8), (const, 0x0, 8) | inferred |
| 365 | 0x553768 | (unique, 0x10000741, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x0, 8)) | (unique, 0x10000741, 8) | (unique, 0x100005a1, 8), (const, 0x0, 8) | inferred |
| 366 | 0x553768 | (unique, 0x74100, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100005b1, 8), (const, 0x8, 8) | inferred |
| 367 | 0x55376c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x100005c1, 8) | exact |
| 368 | 0x55376c | (unique, 0x100005c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x553770 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 370 | 0x553770 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 371 | 0x5537b0 | (ram, 0x31ff90, 8)((unique, 0x100002d9, 8), (unique, 0x10000279, 8), (register, 0x4010, 8), (unique, 0x10000934, 8), (const, 0x7d0, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100002d9, 8), (unique, 0x10000279, 8... | inferred |
| 372 | 0x5537b0 | (unique, 0x10000279, 8) = copy((const, 0x845735, 8)) | (unique, 0x10000279, 8) | (const, 0x845735, 8) | inferred |
| 373 | 0x5537b0 | (unique, 0x100002d9, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100002d9, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 374 | 0x5537b0 | (unique, 0x10000934, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000934, 8) | (register, 0x40a0, 8) | inferred |
| 375 | 0x5537b4 | branch((ram, 0x553698, 1)) |  | (ram, 0x553698, 1) | inferred |
| 376 | 0x5537bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 377 | 0x5537c8 | (ram, 0x331a20, 8)((unique, 0x100008fa, 8), (register, 0x4000, 4)) |  | (ram, 0x331a20, 8), (unique, 0x100008fa, 8), (register, 0x4000, 4) | inferred |
| 378 | 0x5537c8 | (unique, 0x100008fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008fa, 8) | (register, 0x4000, 8) | inferred |
| 379 | 0x5537cc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 380 | 0x5537d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 381 | 0x5537d8 | (ram, 0x32b7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7f0, 8), (register, 0x4000, 8) | inferred |
| 382 | 0x5537ec | *((unique, 0x10000902, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000902, 8), (const, 0x0, 2) | exact |
| 383 | 0x5537ec | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 384 | 0x5537ec | (unique, 0x100005d9, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 385 | 0x5537ec | (unique, 0x10000751, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x0, 8)) | (unique, 0x10000751, 8) | (unique, 0x100005d9, 8), (const, 0x0, 8) | inferred |
| 386 | 0x5537ec | (unique, 0x10000902, 8) = cast((unique, 0x10000751, 8)) | (unique, 0x10000902, 8) | (unique, 0x10000751, 8) | inferred |
| 387 | 0x5537f4 | *((unique, 0x10000759, 8)) = (unique, 0x1000090a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000759, 8), (unique, 0x1000090a, 8) | exact |
| 388 | 0x5537f4 | (unique, 0x100002b1, 8) = ptrsub((const, 0x0, 8), (const, 0x92bfc8, 8)) | (unique, 0x100002b1, 8) | (const, 0x0, 8), (const, 0x92bfc8, 8) | inferred |
| 389 | 0x5537f4 | (unique, 0x100005e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 390 | 0x5537f4 | (unique, 0x10000759, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x0, 8)) | (unique, 0x10000759, 8) | (unique, 0x100005e1, 8), (const, 0x0, 8) | inferred |
| 391 | 0x5537f4 | (unique, 0x1000090a, 8) = cast((unique, 0x100002b1, 8)) | (unique, 0x1000090a, 8) | (unique, 0x100002b1, 8) | inferred |
| 392 | 0x5537f8 | *((unique, 0x10000761, 8)) = (const, 0xffffffff0000001c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000761, 8), (const, 0xffffffff00000... | exact |
| 393 | 0x5537f8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 394 | 0x5537f8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 395 | 0x5537f8 | (unique, 0x100005f1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 396 | 0x5537f8 | (unique, 0x100005f9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005f9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 397 | 0x5537f8 | (unique, 0x10000601, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x0, 8)) | (unique, 0x10000601, 8) | (unique, 0x100005f9, 8), (const, 0x0, 8) | inferred |
| 398 | 0x5537f8 | (unique, 0x10000761, 8) = ptrsub((unique, 0x100005f1, 8), (const, 0x0, 8)) | (unique, 0x10000761, 8) | (unique, 0x100005f1, 8), (const, 0x0, 8) | inferred |
| 399 | 0x5537f8 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000601, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000601, 8), (const, 0x8, 8) | inferred |
| 400 | 0x5537fc | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x10000611, 8) | exact |
| 401 | 0x5537fc | (unique, 0x10000611, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 402 | 0x553800 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 403 | 0x553800 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 404 | 0x553840 | (ram, 0x31ff90, 8)((unique, 0x100002e1, 8), (unique, 0x10000281, 8), (register, 0x4010, 8), (unique, 0x10000912, 8), (const, 0x7d0, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100002e1, 8), (unique, 0x10000281, 8... | inferred |
| 405 | 0x553840 | (unique, 0x10000281, 8) = copy((const, 0x845735, 8)) | (unique, 0x10000281, 8) | (const, 0x845735, 8) | inferred |
| 406 | 0x553840 | (unique, 0x100002e1, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100002e1, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 407 | 0x553840 | (unique, 0x10000912, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000912, 8) | (register, 0x40a0, 8) | inferred |
| 408 | 0x553844 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 409 | 0x55384c | (ram, 0x32ddc0, 8)((register, 0x40a8, 8), (const, 0x0, 1)) |  | (ram, 0x32ddc0, 8), (register, 0x40a8, 8), (const, 0x0, 1) | inferred |
| 410 | 0x553850 | *((unique, 0xc200, 8)) = (unique, 0x10000994, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000994, 8) | exact |
| 411 | 0x553850 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |
| 412 | 0x553850 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 413 | 0x553850 | (unique, 0x10000994, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000994, 8) | (register, 0x40b0, 8) | inferred |
| 414 | 0x553878 | return  |  | (const, 0x0, 8) | inferred |
| 415 | 0x553878 | return  |  | (const, 0x0, 8) | inferred |
| 416 | 0x553880 | (register, 0x4000, 4) = (ram, 0x328d60, 8)((register, 0x40a0, 8), (unique, 0x10000954, 8)) | (register, 0x4000, 4) | (ram, 0x328d60, 8), (register, 0x40a0, 8), (unique, 0x10000954, 8) | inferred |
| 417 | 0x553880 | (unique, 0x10000954, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000954, 8) | (register, 0x4008, 8) | inferred |
| 418 | 0x55388c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 419 | 0x55389c | (ram, 0x32d630, 8)((register, 0x4000, 8), (register, 0x4000, 4), (const, 0x0, 4)) |  | (ram, 0x32d630, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 420 | 0x5538a0 | branch((ram, 0x553844, 1)) |  | (ram, 0x553844, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x5532c0\n0x5532f0"]
    BB1["Block 1\n0x553854\n0x553878"]
    BB2["Block 2\n0x5532f4\n0x553318"]
    BB3["Block 3\n0x553318\n0x553318"]
    BB4["Block 4\n0x553318\n0x553338"]
    BB5["Block 5\n0x553338\n0x553338"]
    BB6["Block 6\n0x553338\n0x553354"]
    BB7["Block 7\n0x553358\n0x553374"]
    BB8["Block 8\n0x553378\n0x5533a4"]
    BB9["Block 9\n0x5533a8\n0x5533ac"]
    BB10["Block 10\n0x5533b0\n0x5533b4"]
    BB11["Block 11\n0x553618\n0x55361c"]
    BB12["Block 12\n0x553620\n0x553694"]
    BB13["Block 13\n0x5533b8\n0x5533e0"]
    BB14["Block 14\n0x5533e4\n0x5533ec"]
    BB15["Block 15\n0x5533f0\n0x5533f4"]
    BB16["Block 16\n0x5533f8\n0x553408"]
    BB17["Block 17\n0x553508\n0x553510"]
    BB18["Block 18\n0x553514\n0x553518"]
    BB19["Block 19\n0x55351c\n0x55352c"]
    BB20["Block 20\n0x553530\n0x553534"]
    BB21["Block 21\n0x553538\n0x55354c"]
    BB22["Block 22\n0x5537b8\n0x5537c8"]
    BB23["Block 23\n0x553550\n0x553554"]
    BB24["Block 24\n0x5537cc\n0x553840"]
    BB25["Block 25\n0x553558\n0x553560"]
    BB26["Block 26\n0x553564\n0x553574"]
    BB27["Block 27\n0x553578\n0x553584"]
    BB28["Block 28\n0x553588\n0x55358c"]
    BB29["Block 29\n0x553590\n0x553594"]
    BB30["Block 30\n0x553598\n0x5535bc"]
    BB31["Block 31\n0x5535c0\n0x5535d8"]
    BB32["Block 32\n0x55340c\n0x553410"]
    BB33["Block 33\n0x553414\n0x553418"]
    BB34["Block 34\n0x5536ac\n0x5536b0"]
    BB35["Block 35\n0x553734\n0x553738"]
    BB36["Block 36\n0x55373c\n0x5537b4"]
    BB37["Block 37\n0x553698\n0x5536a0"]
    BB38["Block 38\n0x5536a4\n0x5536a8"]
    BB39["Block 39\n0x5536b4\n0x553730"]
    BB40["Block 40\n0x55341c\n0x553420"]
    BB41["Block 41\n0x553424\n0x553440"]
    BB42["Block 42\n0x553444\n0x553450"]
    BB43["Block 43\n0x553454\n0x553458"]
    BB44["Block 44\n0x55387c\n0x5538a0"]
    BB45["Block 45\n0x55345c\n0x5534dc"]
    BB46["Block 46\n0x5534e0\n0x553504"]
    BB47["Block 47\n0x553844\n0x55384c"]
    BB48["Block 48\n0x5535dc\n0x553614"]
    BB49["Block 49\n0x553850\n0x553878"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB48
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB38
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB37
    BB13 -->|"fallthrough"| BB31
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB32
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB25
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB47
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB49
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB49
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB49
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB49
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB49
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB48
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB40
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB39
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB49
    BB39 -->|"fallthrough"| BB49
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB47
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5532c0 | 0x5532f0 | 0 | 2 |
| 1 | 0x553854 | 0x553878 | 1 | 0 |
| 2 | 0x5532f4 | 0x553318 | 1 | 2 |
| 3 | 0x553318 | 0x553318 | 1 | 1 |
| 4 | 0x553318 | 0x553338 | 2 | 2 |
| 5 | 0x553338 | 0x553338 | 1 | 1 |
| 6 | 0x553338 | 0x553354 | 2 | 2 |
| 7 | 0x553358 | 0x553374 | 1 | 2 |
| 8 | 0x553378 | 0x5533a4 | 2 | 2 |
| 9 | 0x5533a8 | 0x5533ac | 1 | 2 |
| 10 | 0x5533b0 | 0x5533b4 | 1 | 2 |
| 11 | 0x553618 | 0x55361c | 1 | 2 |
| 12 | 0x553620 | 0x553694 | 1 | 1 |
| 13 | 0x5533b8 | 0x5533e0 | 1 | 1 |
| 14 | 0x5533e4 | 0x5533ec | 2 | 2 |
| 15 | 0x5533f0 | 0x5533f4 | 1 | 2 |
| 16 | 0x5533f8 | 0x553408 | 1 | 2 |
| 17 | 0x553508 | 0x553510 | 3 | 2 |
| 18 | 0x553514 | 0x553518 | 1 | 2 |
| 19 | 0x55351c | 0x55352c | 1 | 2 |
| 20 | 0x553530 | 0x553534 | 1 | 2 |
| 21 | 0x553538 | 0x55354c | 1 | 2 |
| 22 | 0x5537b8 | 0x5537c8 | 1 | 1 |
| 23 | 0x553550 | 0x553554 | 1 | 1 |
| 24 | 0x5537cc | 0x553840 | 2 | 1 |
| 25 | 0x553558 | 0x553560 | 4 | 2 |
| 26 | 0x553564 | 0x553574 | 1 | 2 |
| 27 | 0x553578 | 0x553584 | 1 | 2 |
| 28 | 0x553588 | 0x55358c | 1 | 2 |
| 29 | 0x553590 | 0x553594 | 1 | 2 |
| 30 | 0x553598 | 0x5535bc | 1 | 1 |
| 31 | 0x5535c0 | 0x5535d8 | 2 | 1 |
| 32 | 0x55340c | 0x553410 | 1 | 2 |
| 33 | 0x553414 | 0x553418 | 1 | 2 |
| 34 | 0x5536ac | 0x5536b0 | 2 | 2 |
| 35 | 0x553734 | 0x553738 | 1 | 2 |
| 36 | 0x55373c | 0x5537b4 | 1 | 1 |
| 37 | 0x553698 | 0x5536a0 | 2 | 1 |
| 38 | 0x5536a4 | 0x5536a8 | 3 | 1 |
| 39 | 0x5536b4 | 0x553730 | 1 | 1 |
| 40 | 0x55341c | 0x553420 | 1 | 2 |
| 41 | 0x553424 | 0x553440 | 1 | 2 |
| 42 | 0x553444 | 0x553450 | 1 | 2 |
| 43 | 0x553454 | 0x553458 | 1 | 2 |
| 44 | 0x55387c | 0x5538a0 | 2 | 1 |
| 45 | 0x55345c | 0x5534dc | 3 | 2 |
| 46 | 0x5534e0 | 0x553504 | 1 | 1 |
| 47 | 0x553844 | 0x55384c | 4 | 1 |
| 48 | 0x5535dc | 0x553614 | 2 | 1 |
| 49 | 0x553850 | 0x553878 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x5532c0\n0x5532f3"]
    BB1["Block 1\n0x5532f4\n0x553357"]
    BB2["Block 2\n0x553358\n0x553377"]
    BB3["Block 3\n0x553378\n0x5533a7"]
    BB4["Block 4\n0x5533a8\n0x5533af"]
    BB5["Block 5\n0x5533b0\n0x5533b7"]
    BB6["Block 6\n0x5533b8\n0x5533e3"]
    BB7["Block 7\n0x5533e4\n0x5533ef"]
    BB8["Block 8\n0x5533f0\n0x5533f7"]
    BB9["Block 9\n0x5533f8\n0x55340b"]
    BB10["Block 10\n0x55340c\n0x553413"]
    BB11["Block 11\n0x553414\n0x55341b"]
    BB12["Block 12\n0x55341c\n0x553423"]
    BB13["Block 13\n0x553424\n0x553443"]
    BB14["Block 14\n0x553444\n0x553453"]
    BB15["Block 15\n0x553454\n0x55345b"]
    BB16["Block 16\n0x55345c\n0x5534df"]
    BB17["Block 17\n0x5534e0\n0x553507"]
    BB18["Block 18\n0x553508\n0x553513"]
    BB19["Block 19\n0x553514\n0x55351b"]
    BB20["Block 20\n0x55351c\n0x55352f"]
    BB21["Block 21\n0x553530\n0x553537"]
    BB22["Block 22\n0x553538\n0x55354f"]
    BB23["Block 23\n0x553550\n0x553557"]
    BB24["Block 24\n0x553558\n0x553563"]
    BB25["Block 25\n0x553564\n0x553577"]
    BB26["Block 26\n0x553578\n0x553587"]
    BB27["Block 27\n0x553588\n0x55358f"]
    BB28["Block 28\n0x553590\n0x553597"]
    BB29["Block 29\n0x553598\n0x5535bf"]
    BB30["Block 30\n0x5535c0\n0x5535db"]
    BB31["Block 31\n0x5535dc\n0x553617"]
    BB32["Block 32\n0x553618\n0x55361f"]
    BB33["Block 33\n0x553620\n0x553697"]
    BB34["Block 34\n0x553698\n0x5536a3"]
    BB35["Block 35\n0x5536a4\n0x5536ab"]
    BB36["Block 36\n0x5536ac\n0x5536b3"]
    BB37["Block 37\n0x5536b4\n0x553733"]
    BB38["Block 38\n0x553734\n0x55373b"]
    BB39["Block 39\n0x55373c\n0x5537b7"]
    BB40["Block 40\n0x5537b8\n0x5537cb"]
    BB41["Block 41\n0x5537cc\n0x553843"]
    BB42["Block 42\n0x553844\n0x55384f"]
    BB43["Block 43\n0x553850\n0x553853"]
    BB44["Block 44\n0x553854\n0x55387b"]
    BB45["Block 45\n0x55387c\n0x5538a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB44
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB31
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB32
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB30
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB36
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB36
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB45
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB45
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB42
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB42
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB40
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB41
    BB24 -->|"CONDITIONAL JUMP"| BB43
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB43
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB43
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB43
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB43
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB43
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB43
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB43
    BB38 -->|"CONDITIONAL JUMP"| BB35
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB34
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB45 -->|"UNCONDITIONAL JUMP"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5532c0 | 0x5532f3 | 13 |
| 1 | 0x5532f4 | 0x553357 | 25 |
| 2 | 0x553358 | 0x553377 | 8 |
| 3 | 0x553378 | 0x5533a7 | 12 |
| 4 | 0x5533a8 | 0x5533af | 2 |
| 5 | 0x5533b0 | 0x5533b7 | 2 |
| 6 | 0x5533b8 | 0x5533e3 | 11 |
| 7 | 0x5533e4 | 0x5533ef | 3 |
| 8 | 0x5533f0 | 0x5533f7 | 2 |
| 9 | 0x5533f8 | 0x55340b | 5 |
| 10 | 0x55340c | 0x553413 | 2 |
| 11 | 0x553414 | 0x55341b | 2 |
| 12 | 0x55341c | 0x553423 | 2 |
| 13 | 0x553424 | 0x553443 | 8 |
| 14 | 0x553444 | 0x553453 | 4 |
| 15 | 0x553454 | 0x55345b | 2 |
| 16 | 0x55345c | 0x5534df | 33 |
| 17 | 0x5534e0 | 0x553507 | 10 |
| 18 | 0x553508 | 0x553513 | 3 |
| 19 | 0x553514 | 0x55351b | 2 |
| 20 | 0x55351c | 0x55352f | 5 |
| 21 | 0x553530 | 0x553537 | 2 |
| 22 | 0x553538 | 0x55354f | 6 |
| 23 | 0x553550 | 0x553557 | 2 |
| 24 | 0x553558 | 0x553563 | 3 |
| 25 | 0x553564 | 0x553577 | 5 |
| 26 | 0x553578 | 0x553587 | 4 |
| 27 | 0x553588 | 0x55358f | 2 |
| 28 | 0x553590 | 0x553597 | 2 |
| 29 | 0x553598 | 0x5535bf | 10 |
| 30 | 0x5535c0 | 0x5535db | 7 |
| 31 | 0x5535dc | 0x553617 | 15 |
| 32 | 0x553618 | 0x55361f | 2 |
| 33 | 0x553620 | 0x553697 | 30 |
| 34 | 0x553698 | 0x5536a3 | 3 |
| 35 | 0x5536a4 | 0x5536ab | 2 |
| 36 | 0x5536ac | 0x5536b3 | 2 |
| 37 | 0x5536b4 | 0x553733 | 32 |
| 38 | 0x553734 | 0x55373b | 2 |
| 39 | 0x55373c | 0x5537b7 | 31 |
| 40 | 0x5537b8 | 0x5537cb | 5 |
| 41 | 0x5537cc | 0x553843 | 30 |
| 42 | 0x553844 | 0x55384f | 3 |
| 43 | 0x553850 | 0x553853 | 1 |
| 44 | 0x553854 | 0x55387b | 10 |
| 45 | 0x55387c | 0x5538a3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 8 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 17 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 8 | 31 |
| 16 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 8 | 37 |
| 8 | 38 |
| 34 | 39 |
| 33 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 40 | 45 |
| 45 | 46 |
| 14 | 47 |
| 6 | 48 |
| 6 | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000095c, 8) |
| global_write | addr: (unique, 0x100006b9, 8) |
| global_write | addr: (unique, 0x100006c1, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x328d60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x331a20, 8) |
| call_arg | callee: (ram, 0x328d60, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000984, 8) |
| global_write | addr: (unique, 0x100006d9, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100006e9, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100008e0, 8) |
| global_write | addr: (unique, 0x100006f9, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000709, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputePlayerCollisionWithPedResponse["ComputePlayerCollisionWithPedResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputePlayerCollisionWithPedResponse
    GetActiveTask_callee["GetActiveTask"]
    ComputePlayerCollisionWithPedResponse -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    ComputePlayerCollisionWithPedResponse -->|"call"| GetActiveTask_callee
    None_callee[""]
    ComputePlayerCollisionWithPedResponse --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ComputePlayerCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputePlayerCollisionWithPedResponse -->|"call"| CTaskSimple_callee
    LookAt_callee["LookAt"]
    ComputePlayerCollisionWithPedResponse -->|"call"| LookAt_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    ComputePlayerCollisionWithPedResponse -->|"call"| ComputeEntityHitSide_callee
    operator_new_callee["operator_new"]
    ComputePlayerCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskComplexHitResponse_callee["CTaskComplexHitResponse"]
    ComputePlayerCollisionWithPedResponse -->|"call"| CTaskComplexHitResponse_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    ComputePlayerCollisionWithPedResponse -->|"call"| ComputeEntityHitSide_callee
    LookAt_callee["LookAt"]
    ComputePlayerCollisionWithPedResponse -->|"call"| LookAt_callee
    operator_new_callee["operator_new"]
    ComputePlayerCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputePlayerCollisionWithPedResponse -->|"call"| CTaskSimple_callee
    LookAt_callee["LookAt"]
    ComputePlayerCollisionWithPedResponse -->|"call"| LookAt_callee
    operator_new_callee["operator_new"]
    ComputePlayerCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputePlayerCollisionWithPedResponse -->|"call"| CTaskSimple_callee
    AnnoyPlayerPed_callee["AnnoyPlayerPed"]
    ComputePlayerCollisionWithPedResponse -->|"call"| AnnoyPlayerPed_callee
    operator_new_callee["operator_new"]
    ComputePlayerCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputePlayerCollisionWithPedResponse -->|"call"| CTaskSimple_callee
    LookAt_callee["LookAt"]
    ComputePlayerCollisionWithPedResponse -->|"call"| LookAt_callee
    operator_new_callee["operator_new"]
    ComputePlayerCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputePlayerCollisionWithPedResponse -->|"call"| CTaskSimple_callee
    LookAt_callee["LookAt"]
    ComputePlayerCollisionWithPedResponse -->|"call"| LookAt_callee
    operator_new_callee["operator_new"]
    ComputePlayerCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskComplexHitResponse_callee["CTaskComplexHitResponse"]
    ComputePlayerCollisionWithPedResponse -->|"call"| CTaskComplexHitResponse_callee
    operator_new_callee["operator_new"]
    ComputePlayerCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputePlayerCollisionWithPedResponse -->|"call"| CTaskSimple_callee
    LookAt_callee["LookAt"]
    ComputePlayerCollisionWithPedResponse -->|"call"| LookAt_callee
    AnnoyPlayerPed_callee["AnnoyPlayerPed"]
    ComputePlayerCollisionWithPedResponse -->|"call"| AnnoyPlayerPed_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    ComputePlayerCollisionWithPedResponse -->|"call"| ComputeEntityHitSide_callee
    operator_new_callee["operator_new"]
    ComputePlayerCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskComplexFallAndGetUp_callee["CTaskComplexFallAndGetUp"]
    ComputePlayerCollisionWithPedResponse -->|"call"| CTaskComplexFallAndGetUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x553350` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x553360` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55336c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x553460` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x553468` | No | Yes | CTaskSimple |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x5534d0` | No | Yes | LookAt |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x328d60` | `0x5534e8` | No | Yes | ComputeEntityHitSide |
| `operator_new` | `CTask` | `0x32c460` | `0x5534f4` | No | Yes | operator_new |
| `CTaskComplexHitResponse` | `CTaskComplexHitResponse` | `0x331a20` | `0x553500` | No | Yes | CTaskComplexHitResponse |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x328d60` | `0x553540` | No | Yes | ComputeEntityHitSide |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x5535d8` | No | Yes | LookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x5535e0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x5535e8` | No | Yes | CTaskSimple |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x553660` | No | Yes | LookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x553668` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x553670` | No | Yes | CTaskSimple |
| `AnnoyPlayerPed` | `CPlayerPed` | `0x32ddc0` | `0x5536a0` | No | Yes | AnnoyPlayerPed |
| `operator_new` | `CTask` | `0x32c460` | `0x5536b8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x5536c0` | No | Yes | CTaskSimple |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x553728` | No | Yes | LookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x553740` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x553748` | No | Yes | CTaskSimple |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x5537b0` | No | Yes | LookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x5537bc` | No | Yes | operator_new |
| `CTaskComplexHitResponse` | `CTaskComplexHitResponse` | `0x331a20` | `0x5537c8` | No | Yes | CTaskComplexHitResponse |
| `operator_new` | `CTask` | `0x32c460` | `0x5537d0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x5537d8` | No | Yes | CTaskSimple |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x553840` | No | Yes | LookAt |
| `AnnoyPlayerPed` | `CPlayerPed` | `0x32ddc0` | `0x55384c` | No | Yes | AnnoyPlayerPed |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x328d60` | `0x553880` | No | Yes | ComputeEntityHitSide |
| `operator_new` | `CTask` | `0x32c460` | `0x55388c` | No | Yes | operator_new |
| `CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x32d630` | `0x55389c` | No | Yes | CTaskComplexFallAndGetUp |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8751b0` | — | — | INDIRECTION | No | Yes |
| `0x8c2568` | — | — | DATA | No | Yes |
| `0x550e30` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

