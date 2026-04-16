# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleHoldEntity::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75ee4c` |
| **Signature** | `bool ProcessPed(CTaskSimpleHoldEntity * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 312 |
| **Body Range** | `0x75ee4c` .. `0x75f32b` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:877
DWARF DIE: 10641e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleHoldEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75ee4c
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: bool ProcessPed(CTaskSimpleHoldEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: ChoosePutDownHeight @ 0x75f32c | CTaskSimpleHoldEntity
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: DropEntity @ 0x75ea94 | CTaskSimpleHoldEntity
 * CALLEE: StartAnim @ 0x75f4b4 | CTaskSimpleHoldEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: DropItemJustDown @ 0x31a7c0 | CPad
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * TYPE: CPed * | CPed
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
 * TYPE: CEntity * * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: _func_int * * | _func_int
 * TYPE: CTask * | CTask
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:877
   DWARF DIE: 10641e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleHoldEntity * this, CPed * pPed) */

bool __thiscall CTaskSimpleHoldEntity::ProcessPed(CTaskSimpleHoldEntity *this,CPed *pPed)

{
  CEntity **ppAddress;
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  CTask *pCVar6;
  CPad *this_00;
  _func_int **pp_Var7;
  CEntity *pCVar8;
  CTask *pCVar9;
  CMatrix *pCVar10;
  CVector *v;
  CTask *ppAddress_00;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  CVector CVar15;
  CEventScriptCommand CStack_68;
  
  if (this->m_bIsFirstTime == false) {
    cVar3 = this->m_bIsFinished;
  }
  else {
    pp_Var7 = (this->super_CTaskSimple).super_CTask._vptr_CTask;
    this->m_bIsFirstTime = false;
    iVar5 = (*pp_Var7[5])(this);
    ppAddress = &this->m_pHoldEntity;
    if (iVar5 == 0x135) {
      pCVar8 = *ppAddress;
      if (pCVar8 == (CEntity *)0x0) {
        if ((this->m_pAnimHierarchy != (CAnimBlendHierarchy *)0x0) ||
           (this->m_nAnimGroup != ANIM_STD_PED)) goto LAB_0075ef84;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CTaskSimpleHoldEntity * pTaskHold@[???] */
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
        pCVar6 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,4);
        if (pCVar6 == (CTask *)0x0) {
LAB_0075ef7c:
          this->m_bIsFinished = true;
          goto LAB_0075ef84;
        }
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
        pCVar6 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,4);
        iVar5 = (*pCVar6->_vptr_CTask[5])();
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
        if ((iVar5 != 0x133) ||
           (pCVar6 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,4),
           pCVar6 == (CTask *)0x0)) goto LAB_0075ef7c;
        ppAddress_00 = pCVar6 + 1;
        pCVar8 = (CEntity *)ppAddress_00->_vptr_CTask;
        if ((pCVar8 == (CEntity *)0x0) || (*(int *)&pCVar6[3]._vptr_CTask == 0)) goto LAB_0075ef7c;
        this->m_pHoldEntity = pCVar8;
        CEntity::RegisterReference(pCVar8,ppAddress);
        (this->m_vecAttachOffset).super_RwV3d.z = *(RwReal *)&pCVar6[2]._vptr_CTask;
        pCVar9 = pCVar6[1].m_pParent;
        this->m_nAnimId = ANIM_CARRY_PUTDOWN;
        *(CTask **)&(this->m_vecAttachOffset).super_RwV3d = pCVar9;
        this->m_nAnimGroup = *(AssocGroupId *)&pCVar6[3]._vptr_CTask;
        ChoosePutDownHeight(this,pPed);
                    /* Begin: inline void ReleaseEntity(CTaskSimpleHoldEntity * this) */
        if ((CEntity *)pCVar6[1]._vptr_CTask == (CEntity *)0x0) goto LAB_0075ef84;
        CEntity::CleanUpOldReference((CEntity *)pCVar6[1]._vptr_CTask,(CEntity **)ppAddress_00);
        ppAddress_00->_vptr_CTask = (_func_int **)0x0;
        pCVar8 = *ppAddress;
        goto joined_r0x0075ef88;
      }
    }
    else {
LAB_0075ef84:
      pCVar8 = *ppAddress;
joined_r0x0075ef88:
      if (pCVar8 == (CEntity *)0x0) goto LAB_0075f014;
    }
    if (this->m_bIsFinished != false) {
LAB_0075f014:
      this->m_bIsFinished = true;
      return true;
    }
    pCVar8->m_nFlags = (CFlags)((ulong)pCVar8->m_nFlags & 0xfffffffffffffffe);
    pCVar8 = *ppAddress;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
    if (((byte)pCVar8->m_info & 7) == 4) {
      if (((ulong)pCVar8->m_nFlags & 0x40004) != 0) {
        (*(pCVar8->super_CPlaceable)._vptr_CPlaceable[5])(pCVar8,0);
        CPhysical::AddToMovingList((CPhysical *)*ppAddress);
        pCVar8 = *ppAddress;
      }
                    /* Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
      *(uint *)((long)&pCVar8[1].super_CPlaceable._vptr_CPlaceable + 4) =
           *(uint *)((long)&pCVar8[1].super_CPlaceable._vptr_CPlaceable + 4) | 0x2000000;
      *(undefined1 *)&(*ppAddress)[2].m_nFlags = 0;
      pCVar8 = *ppAddress;
    }
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar10 = (pCVar8->super_CPlaceable).m_pMat;
    if (pCVar10 == (CMatrix *)0x0) {
      fVar11 = (pCVar8->super_CPlaceable).m_transform.m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar11 = atan2f(-pCVar10->xy,pCVar10->yy);
    }
    this->m_fHeadingOffset = fVar11 - pPed->m_fCurrentHeading;
    cVar3 = this->m_bIsFinished;
  }
  if (cVar3 != '\0') {
    return true;
  }
  if ((this->m_nAnimId != ANIM_STD_NUM) || (this->m_pAnimHierarchy != (CAnimBlendHierarchy *)0x0)) {
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
      StartAnim(this,pPed);
    }
    else if ((this->m_pAnim->m_fBlendDelta < 0.0) && (this->m_bDontDropWhenAnimDone == false)) {
      DropEntity(this,pPed,true);
      pCVar8 = this->m_pHoldEntity;
      goto joined_r0x0075f07c;
    }
  }
  pCVar8 = this->m_pHoldEntity;
joined_r0x0075f07c:
  if (pCVar8 != (CEntity *)0x0) {
    iVar5 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
    if (iVar5 == 0x133) {
      if ((this->m_nAnimGroup - ANIM_CARRY_BOX < 3) && (bVar4 = CPed::IsPlayer(pPed), bVar4)) {
        this_00 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)pPed);
        bVar4 = CPad::DropItemJustDown(this_00);
        if (bVar4) {
                    /* Begin: lexical_block_7
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CEventScriptCommand cEvent@[???] */
          pCVar6 = CTask::operator_new(0x60);
                    /* Begin: inline void CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this)
                       Begin: inline void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this,
                       CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags,
                       AnimationId nAnimId, AssocGroupId nAnimGroup, bool bDontDropWhenAnimDone) */
          CTaskSimple::CTaskSimple((CTaskSimple *)pCVar6);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          *(undefined4 *)&pCVar6[2]._vptr_CTask = 0;
          pCVar6[1]._vptr_CTask = (_func_int **)0x0;
          pCVar6[1].m_pParent = (CTask *)0x0;
          *(undefined1 *)&pCVar6[4].m_pParent = 0;
          pCVar6[3].m_pParent = (CTask *)0x0;
          pCVar6[4]._vptr_CTask = (_func_int **)0x0;
          *(undefined2 *)((long)&pCVar6[2]._vptr_CTask + 4) = 0x106;
          pCVar6[5]._vptr_CTask = (_func_int **)0x0;
          *(undefined8 *)((long)&pCVar6[2].m_pParent + 4) = 0xbf;
          *(undefined2 *)((long)&pCVar6[4].m_pParent + 1) = 1;
          *(undefined4 *)&pCVar6[5].m_pParent = 0x3f19999a;
          pCVar6->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b390;
          m_nPutDownTimer = 2000;
          CEventScriptCommand::CEventScriptCommand(&CStack_68,3,pCVar6,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_68.super_CEvent,false);
          CEventScriptCommand::~CEventScriptCommand(&CStack_68);
        }
      }
    }
    else if (iVar5 == 0x135) {
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
      pCVar6 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,4);
      if (pCVar6 == (CTask *)0x0) {
        return false;
      }
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
      pCVar6 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,4);
      iVar5 = (*pCVar6->_vptr_CTask[5])();
      if (iVar5 == 0x133) {
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
        pCVar6 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,4);
        (*pCVar6->_vptr_CTask[7])(pCVar6,pPed,1,0);
      }
    }
    else {
                    /* Begin: lexical_block_6
                       Unresolved local var: CTaskSimplePickUpEntity * pTaskPickUp@[???] */
      if (((iVar5 == 0x134) &&
          ((this->m_pAnim == (CAnimBlendAssociation *)0x0 ||
           (this->m_pAnim->m_fCurrentTime <
            *(float *)&this[1].super_CTaskSimple.super_CTask._vptr_CTask)))) &&
         ((v = (CVector *)((long)&this[1].super_CTaskSimple.super_CTask._vptr_CTask + 4),
          (v->super_RwV3d).x != 0.0 ||
          (*(float *)&this[1].super_CTaskSimple.super_CTask.m_pParent != 0.0)))) {
                    /* Begin: lexical_block_6_2
                       Unresolved local var: float fDotProd@[???]
                       Unresolved local var: CVector vecTargetPos@[???] */
        pCVar8 = this->m_pHoldEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar10 = (pCVar8->super_CPlaceable).m_pMat;
        if (pCVar10 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar8->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar8->super_CPlaceable).m_transform,(pCVar8->super_CPlaceable).m_pMat);
          pCVar10 = (pCVar8->super_CPlaceable).m_pMat;
        }
        CVar15 = operator*(pCVar10,v);
        fVar11 = CTimer::ms_fTimeStep;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar10->tx;
        }
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
                    /* Begin: inline float GetTimeStep(void) */
        fVar12 = CVar15.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar13 = CVar15.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
        fVar14 = CVar15.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
        (pPed->m_extractedVelocity).x =
             (pPed->m_extractedVelocity).x +
             ((fVar13 * pCVar10->yx + pCVar10->xx * fVar12 + pCVar10->zx * fVar14) * 0.1) /
             CTimer::ms_fTimeStep;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        (pPed->m_extractedVelocity).y =
             (pPed->m_extractedVelocity).y +
             ((fVar13 * pCVar10->yy + pCVar10->xy * fVar12 + pCVar10->zy * fVar14) * 0.1) / fVar11;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (this->m_pHoldEntity->super_CPlaceable).m_pMat;
        pCVar2 = &(this->m_pHoldEntity->super_CPlaceable).m_transform;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar10->tx;
        }
                    /* Begin: inline float ATan2(float y, float x) */
        fVar11 = atan2f(-((pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x)
                        ,(pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y);
                    /* Begin: inline void SetDesiredHeading(CPed * this, float fDesiredHeading) */
        pPed->m_fDesiredHeading = fVar11;
        return false;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75ee68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x75ee68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75ee70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x75ee70` | **CBRANCH** | `` | `(ram, 0x75ef68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x75ee74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000082a, 8)` | Load value from memory address |
| 5 | `0x75ee74` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75ee74` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75ee74` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x100006b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75ee78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x75ee78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x75ee78` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x75ee78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75ee80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x75ee80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x75ee84` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x75ee84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x75ee84` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x75ee88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x135, 4)` | Integer equality comparison (==) |
| 18 | `0x75ee8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x75ee90` | **CBRANCH** | `` | `(ram, 0x75ef84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x75ee94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 21 | `0x75ee98` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x75ee98` | **CBRANCH** | `` | `(ram, 0x75ef8c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x75ee9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x75ee9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75eea0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x75eea0` | **CBRANCH** | `` | `(ram, 0x75ef84, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x75eea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x75eea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x75eea8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x75eea8` | **CBRANCH** | `` | `(ram, 0x75ef84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x75eeac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x75eeac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x75eeb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x75eeb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 35 | `0x75eeb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x75eeb8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x75eebc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x75eebc` | **CBRANCH** | `` | `(ram, 0x75ef7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x75eec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x75eec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x75eec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x75eecc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 43 | `0x75eecc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x75eecc` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x75eed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 46 | `0x75eed0` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x75eed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x75eed4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x75eed8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x75eed8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x75eed8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x75eedc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x133, 4)` | Integer inequality comparison (!=) |
| 53 | `0x75eee0` | **CBRANCH** | `` | `(ram, 0x75ef7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x75eee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x75eee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x75eeec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x75eef0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 58 | `0x75eef0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x75eef0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x75eef8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x75eef8` | **CBRANCH** | `` | `(ram, 0x75ef7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x75ef00` | **LOAD** | `(unique, 0x1000091b, 8)` | `(const, 0x1b1, 4), (unique, 0x10000202, 8)` | Load value from memory address |
| 63 | `0x75ef00` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x75ef00` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x75ef00` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000091b, 8)` | Type cast without changing bit representation |
| 66 | `0x75ef04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x75ef04` | **CBRANCH** | `` | `(ram, 0x75ef7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x75ef08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000923, 8)` | Load value from memory address |
| 69 | `0x75ef08` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x75ef08` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x75ef08` | **CAST** | `(unique, 0x10000923, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 72 | `0x75ef0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x75ef0c` | **CBRANCH** | `` | `(ram, 0x75ef7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x75ef14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 75 | `0x75ef14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x75ef14` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x75ef14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x75ef18` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 79 | `0x75ef18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x75ef18` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x75ef1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000092b, 8)` | Load value from memory address |
| 82 | `0x75ef1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x75ef1c` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x75ef1c` | **CAST** | `(unique, 0x1000092b, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 85 | `0x75ef2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 86 | `0x75ef2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x75ef2c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x75ef2c` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x75ef2c` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x75ef2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x75ef30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x75ef30` | **PTRADD** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x75ef30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000242, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x75ef34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x13f, 4)` | Store value to memory address |
| 95 | `0x75ef34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x75ef34` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x75ef34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x75ef38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000933, 8), (register, 0x4040, 8)` | Store value to memory address |
| 99 | `0x75ef38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x75ef38` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x75ef38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x75ef38` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x75ef38` | **CAST** | `(unique, 0x10000933, 8)` | `(unique, 0x10000262, 8)` | Type cast without changing bit representation |
| 104 | `0x75ef3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000093b, 8)` | Load value from memory address |
| 105 | `0x75ef3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x75ef3c` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x75ef3c` | **CAST** | `(unique, 0x1000093b, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 108 | `0x75ef40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 109 | `0x75ef40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x75ef40` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x75ef40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x75ef44` | **CALL** | `` | `(ram, 0x75f32c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 113 | `0x75ef44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x75ef44` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x75ef48` | **LOAD** | `(unique, 0x10000943, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8)` | Load value from memory address |
| 116 | `0x75ef48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x75ef48` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x75ef48` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000943, 8)` | Type cast without changing bit representation |
| 119 | `0x75ef4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 120 | `0x75ef4c` | **CBRANCH** | `` | `(ram, 0x75ef84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x75ef54` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x1000094b, 8)` | Direct function call |
| 122 | `0x75ef54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x75ef54` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x75ef54` | **CAST** | `(unique, 0x1000094b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 125 | `0x75ef58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000292, 8), (const, 0x0, 8)` | Store value to memory address |
| 126 | `0x75ef58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x75ef58` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x75ef58` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x75ef5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 130 | `0x75ef68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x75ef6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 132 | `0x75ef70` | **INT_NOTEQUAL** | `(unique, 0x10000181, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 133 | `0x75ef70` | **CBRANCH** | `` | `(ram, 0x75f038, 1), (unique, 0x10000181, 1)` | Conditional branch based on boolean condition |
| 134 | `0x75ef70` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x75ef70` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x75ef70` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x75ef7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x75ef7c` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x75ef80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 140 | `0x75ef80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x75ef80` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x75ef80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x75ef84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 144 | `0x75ef84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x75ef84` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x75ef88` | **INT_EQUAL** | `(unique, 0x1000081d, 1)` | `(unique, 0x10000815, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 147 | `0x75ef88` | **CBRANCH** | `` | `(ram, 0x75f010, 1), (unique, 0x1000081d, 1)` | Conditional branch based on boolean condition |
| 148 | `0x75ef88` | **MULTIEQUAL** | `(unique, 0x10000815, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x75ef88` | **MULTIEQUAL** | `(unique, 0x1000081e, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x75ef88` | **MULTIEQUAL** | `(unique, 0x10000822, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x75ef8c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10000815, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x75ef8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x1000081e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x75ef8c` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (unique, 0x10000822, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x75ef90` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 155 | `0x75ef90` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x75ef94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 157 | `0x75ef94` | **CBRANCH** | `` | `(ram, 0x75f014, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 158 | `0x75ef98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x75ef98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x75ef9c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000953, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 161 | `0x75ef9c` | **CAST** | `(unique, 0x10000953, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 162 | `0x75efa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000095b, 8)` | Store value to memory address |
| 163 | `0x75efa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x75efa0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x75efa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x75efa0` | **CAST** | `(unique, 0x1000095b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 167 | `0x75efa4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 168 | `0x75efa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 169 | `0x75efa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x75efac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000963, 1), (const, 0x7, 1)` | Bitwise AND |
| 171 | `0x75efac` | **CAST** | `(unique, 0x10000963, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 172 | `0x75efb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 173 | `0x75efb4` | **CBRANCH** | `` | `(ram, 0x75eff8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x75efb8` | **LOAD** | `(unique, 0x100008ef, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x75efb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x75efbc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000964, 8), (const, 0x40004, 8)` | Bitwise AND |
| 177 | `0x75efbc` | **CAST** | `(unique, 0x10000964, 8)` | `(unique, 0x100008ef, 8)` | Type cast without changing bit representation |
| 178 | `0x75efc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 179 | `0x75efc0` | **CBRANCH** | `` | `(ram, 0x75efe0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 180 | `0x75efc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006d5, 8)` | Load value from memory address |
| 181 | `0x75efc4` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x75efc4` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x75efcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x75efcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x75efd0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 186 | `0x75efd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x75efd0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x75efd4` | **LOAD** | `(unique, 0x1000096c, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 189 | `0x75efd4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000096c, 8)` | Type cast without changing bit representation |
| 190 | `0x75efd8` | **CALL** | `` | `(ram, 0x31b310, 8), (register, 0x4000, 8)` | Direct function call |
| 191 | `0x75efd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x75efd8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x75efdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 194 | `0x75efe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x75efe0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x75efe0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x75efe0` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x75efe0` | **PTRADD** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x75efe0` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x75efe0` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x75efe0` | **INT_ADD** | `(unique, 0x1000097c, 8)` | `(unique, 0x10000974, 8), (const, 0x4, 8)` | Integer addition |
| 202 | `0x75efe0` | **CAST** | `(unique, 0x10000974, 8)` | `(unique, 0x100006dd, 8)` | Type cast without changing bit representation |
| 203 | `0x75efe0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000097c, 8)` | Type cast without changing bit representation |
| 204 | `0x75efe4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2000000, 4)` | Bitwise OR |
| 205 | `0x75efe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 206 | `0x75efe8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x75efe8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x75efe8` | **PTRADD** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x75efe8` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x75efe8` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x75efe8` | **INT_ADD** | `(unique, 0x1000098c, 8)` | `(unique, 0x10000984, 8), (const, 0x4, 8)` | Integer addition |
| 212 | `0x75efe8` | **CAST** | `(unique, 0x10000984, 8)` | `(unique, 0x100006ed, 8)` | Type cast without changing bit representation |
| 213 | `0x75efe8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000098c, 8)` | Type cast without changing bit representation |
| 214 | `0x75efec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 215 | `0x75eff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000994, 8), (const, 0x0, 1)` | Store value to memory address |
| 216 | `0x75eff0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x75eff0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x75eff0` | **PTRADD** | `(unique, 0x1000030a, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x75eff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000030a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x75eff0` | **CAST** | `(unique, 0x10000994, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 221 | `0x75eff4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 222 | `0x75eff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x75eff8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x75eff8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x75eff8` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x75eff8` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x75eff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x75effc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 229 | `0x75effc` | **CBRANCH** | `` | `(ram, 0x75f020, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 230 | `0x75f000` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 231 | `0x75f000` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 232 | `0x75f000` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x75f000` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x75f004` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 235 | `0x75f008` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 236 | `0x75f008` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x75f008` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x75f00c` | **BRANCH** | `` | `(ram, 0x75f024, 1)` | Unconditional jump to target address |
| 239 | `0x75f014` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x1000081e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x75f014` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (unique, 0x10000822, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x75f014` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x75f018` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x1, 1)` | Store value to memory address |
| 243 | `0x75f018` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x75f018` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x75f020` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x75f020` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x75f020` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(unique, 0x10000342, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x75f020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000705, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x75f024` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x75f024` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x75f024` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x75f024` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x75f024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x75f028` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 255 | `0x75f02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 256 | `0x75f02c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x75f02c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x75f02c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x75f030` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 260 | `0x75f038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x75f038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x75f03c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Integer inequality comparison (!=) |
| 263 | `0x75f040` | **CBRANCH** | `` | `(ram, 0x75f04c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x75f044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x75f044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x75f048` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 267 | `0x75f048` | **CBRANCH** | `` | `(ram, 0x75f090, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 268 | `0x75f04c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x75f04c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x75f050` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 271 | `0x75f050` | **CBRANCH** | `` | `(ram, 0x75f084, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 272 | `0x75f054` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 273 | `0x75f054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x75f058` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 275 | `0x75f05c` | **CBRANCH** | `` | `(ram, 0x75f090, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 276 | `0x75f060` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 277 | `0x75f060` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x75f064` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 279 | `0x75f064` | **CBRANCH** | `` | `(ram, 0x75f090, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 280 | `0x75f074` | **CALL** | `` | `(ram, 0x75ea94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 281 | `0x75f074` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x75f074` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x75f078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x75f078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x75f07c` | **INT_NOTEQUAL** | `(unique, 0x100006aa, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 286 | `0x75f07c` | **CBRANCH** | `` | `(ram, 0x75f098, 1), (unique, 0x100006aa, 1)` | Conditional branch based on boolean condition |
| 287 | `0x75f07c` | **MULTIEQUAL** | `(unique, 0x100006ab, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x75f07c` | **MULTIEQUAL** | `(unique, 0x100006af, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x75f07c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x75f08c` | **CALL** | `` | `(ram, 0x75f4b4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 291 | `0x75f08c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x75f08c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x75f090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x75f090` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x75f090` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x75f090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x75f098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000084a, 8)` | Load value from memory address |
| 298 | `0x75f098` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x75f098` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x75f098` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x75f0a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x75f0a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x75f0a4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 304 | `0x75f0a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100006ab, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x75f0a4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(unique, 0x100006af, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x75f0a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x133, 4)` | Integer equality comparison (==) |
| 307 | `0x75f0ac` | **CBRANCH** | `` | `(ram, 0x75f1e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 308 | `0x75f0b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x135, 4)` | Integer equality comparison (==) |
| 309 | `0x75f0b4` | **CBRANCH** | `` | `(ram, 0x75f2b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 310 | `0x75f0b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x134, 4)` | Integer equality comparison (==) |
| 311 | `0x75f0bc` | **CBRANCH** | `` | `(ram, 0x75f310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x75f0c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x75f0c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x75f0c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 315 | `0x75f0c4` | **CBRANCH** | `` | `(ram, 0x75f0d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 316 | `0x75f0c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 317 | `0x75f0c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x75f0cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a04, 8)` | Load value from memory address |
| 319 | `0x75f0cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x75f0cc` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x75f0cc` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x100003ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x75f0cc` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(unique, 0x1000071d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x75f0cc` | **CAST** | `(unique, 0x10000a04, 8)` | `(unique, 0x10000852, 8)` | Type cast without changing bit representation |
| 324 | `0x75f0d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 325 | `0x75f0d4` | **CBRANCH** | `` | `(ram, 0x75f310, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 326 | `0x75f0dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000725, 8)` | Load value from memory address |
| 327 | `0x75f0dc` | **PTRADD** | `(unique, 0x100003c2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x75f0dc` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x75f0dc` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x75f0dc` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x75f0dc` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x75f0dc` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x75f0dc` | **INT_ADD** | `(unique, 0x10000a14, 8)` | `(unique, 0x10000a0c, 8), (const, 0x4, 8)` | Integer addition |
| 334 | `0x75f0dc` | **CAST** | `(unique, 0x10000a0c, 8)` | `(unique, 0x1000085a, 8)` | Type cast without changing bit representation |
| 335 | `0x75f0dc` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000a14, 8)` | Type cast without changing bit representation |
| 336 | `0x75f0e0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 337 | `0x75f0e4` | **CBRANCH** | `` | `(ram, 0x75f0f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 338 | `0x75f0e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a1c, 8)` | Load value from memory address |
| 339 | `0x75f0e8` | **PTRADD** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x75f0e8` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x75f0e8` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x75f0e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000073d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x75f0e8` | **CAST** | `(unique, 0x10000a1c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 344 | `0x75f0ec` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 345 | `0x75f0f0` | **CBRANCH** | `` | `(ram, 0x75f310, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 346 | `0x75f0f4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x75f0f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x75f0f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x75f0f8` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x75f0f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000402, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x75f0fc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 352 | `0x75f0fc` | **CBRANCH** | `` | `(ram, 0x75f118, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 353 | `0x75f104` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a24, 8)` | Direct function call |
| 354 | `0x75f104` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x75f104` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x75f104` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 357 | `0x75f108` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x75f108` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x75f108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000412, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x75f10c` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x75f10c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000422, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x75f110` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 363 | `0x75f110` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x75f110` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x75f114` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 366 | `0x75f114` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x75f114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000432, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x75f118` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x75f118` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x75f118` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x75f11c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 372 | `0x75f11c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 373 | `0x75f11c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 374 | `0x75f11c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 375 | `0x75f11c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x75f11c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x75f11c` | **COPY** | `(unique, 0x100008f7, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 378 | `0x75f120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x75f120` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x75f120` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x75f120` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0x1000076d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x75f120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000872, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x75f128` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x75f128` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x75f128` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0x1000077d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x75f128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000882, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x75f130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x75f134` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 389 | `0x75f138` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 390 | `0x75f138` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000090b, 8), (unique, 0x10000913, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x75f138` | **COPY** | `(unique, 0x1000090b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 392 | `0x75f138` | **COPY** | `(unique, 0x10000913, 8)` | `(unique, 0x10000a2c, 8)` | Direct copy/assignment of a value |
| 393 | `0x75f138` | **CAST** | `(unique, 0x10000a2c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 394 | `0x75f13c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000892, 8)` | Load value from memory address |
| 395 | `0x75f13c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 396 | `0x75f13c` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x75f13c` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x75f13c` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x75f13c` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x75f13c` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(unique, 0x1000078d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x75f13c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000795, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x75f148` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 403 | `0x75f148` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x75f148` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x75f148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x75f14c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 407 | `0x75f150` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000492, 8)` | Load value from memory address |
| 408 | `0x75f150` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 409 | `0x75f150` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x75f150` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x75f154` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 412 | `0x75f158` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 413 | `0x75f15c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 414 | `0x75f15c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x75f164` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 416 | `0x75f168` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 417 | `0x75f168` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 418 | `0x75f16c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b2, 8)` | Load value from memory address |
| 419 | `0x75f16c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x75f16c` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x75f170` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 422 | `0x75f170` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 423 | `0x75f174` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 424 | `0x75f178` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point division |
| 425 | `0x75f17c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 426 | `0x75f180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8), (register, 0x5080, 4)` | Store value to memory address |
| 427 | `0x75f180` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x75f180` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x75f180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x75f180` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x75f184` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 432 | `0x75f184` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 433 | `0x75f184` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x75f184` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x75f188` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 436 | `0x75f188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x75f18c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 438 | `0x75f190` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 439 | `0x75f190` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 440 | `0x75f194` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 441 | `0x75f194` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x75f194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x75f198` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 444 | `0x75f198` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 445 | `0x75f19c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 446 | `0x75f1a0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100008f7, 4)` | Floating-point division |
| 447 | `0x75f1a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 448 | `0x75f1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 449 | `0x75f1a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x75f1a8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x75f1a8` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x75f1a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x75f1ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 454 | `0x75f1ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x75f1b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008aa, 8)` | Load value from memory address |
| 456 | `0x75f1b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 457 | `0x75f1b0` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x75f1b0` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x75f1b0` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x75f1b0` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x75f1b0` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x100007c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x75f1b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x75f1b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 464 | `0x75f1b4` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x75f1b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000522, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x75f1b8` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x75f1b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000532, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x75f1bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x75f1c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 470 | `0x75f1c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 471 | `0x75f1c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008fb, 8), (unique, 0x10000903, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x75f1c4` | **COPY** | `(unique, 0x100008fb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 473 | `0x75f1c4` | **COPY** | `(unique, 0x10000903, 8)` | `(unique, 0x10000a34, 8)` | Direct copy/assignment of a value |
| 474 | `0x75f1c4` | **CAST** | `(unique, 0x10000a34, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 475 | `0x75f1c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ba, 8)` | Load value from memory address |
| 476 | `0x75f1c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 477 | `0x75f1c8` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x75f1c8` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x75f1c8` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(unique, 0x1000054a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x75f1c8` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(unique, 0x10000552, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x75f1c8` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(unique, 0x100007ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x75f1c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x75f1cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 484 | `0x75f1d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 485 | `0x75f1d4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 486 | `0x75f1d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 487 | `0x75f1d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x75f1d8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x75f1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 490 | `0x75f1e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x75f1e0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x75f1e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x75f1e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 494 | `0x75f1e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x75f1ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x51, 4)` | Integer subtraction |
| 496 | `0x75f1f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 497 | `0x75f1f4` | **CBRANCH** | `` | `(ram, 0x75f310, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 498 | `0x75f1fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 499 | `0x75f1fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x75f1fc` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x75f200` | **CBRANCH** | `` | `(ram, 0x75f310, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 502 | `0x75f208` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (unique, 0x1000099c, 8)` | Direct function call |
| 503 | `0x75f208` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x75f208` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x75f208` | **CAST** | `(unique, 0x1000099c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 506 | `0x75f20c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a7c0, 8), (register, 0x4000, 8)` | Direct function call |
| 507 | `0x75f20c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x75f20c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x75f210` | **CBRANCH** | `` | `(ram, 0x75f310, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 510 | `0x75f218` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 511 | `0x75f218` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x75f218` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x75f220` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100009a4, 8)` | Direct function call |
| 514 | `0x75f220` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x75f220` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x75f220` | **CAST** | `(unique, 0x100009a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 517 | `0x75f22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ac, 8), (const, 0x0, 4)` | Store value to memory address |
| 518 | `0x75f22c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x75f22c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x75f22c` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x75f22c` | **CAST** | `(unique, 0x100009ac, 8)` | `(unique, 0x1000057a, 8)` | Type cast without changing bit representation |
| 522 | `0x75f230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8), (const, 0x0, 8)` | Store value to memory address |
| 523 | `0x75f230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 524 | `0x75f230` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x75f230` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x75f230` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x75f230` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x75f230` | **PTRADD** | `(unique, 0x10000592, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x75f230` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000592, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x75f234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b4, 8), (const, 0x0, 1)` | Store value to memory address |
| 531 | `0x75f234` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x75f234` | **PTRADD** | `(unique, 0x100005a2, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x75f234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x75f234` | **CAST** | `(unique, 0x100009b4, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 535 | `0x75f238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 536 | `0x75f238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ca, 8), (const, 0x0, 8)` | Store value to memory address |
| 537 | `0x75f238` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x75f238` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x75f238` | **PTRADD** | `(unique, 0x100005b2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x75f238` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x75f238` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x75f238` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x75f23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x106, 2)` | Store value to memory address |
| 544 | `0x75f23c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x75f23c` | **PTRADD** | `(unique, 0x100005d2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x75f23c` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x100005d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x75f23c` | **INT_ADD** | `(unique, 0x100009c4, 8)` | `(unique, 0x100009bc, 8), (const, 0x4, 8)` | Integer addition |
| 548 | `0x75f23c` | **CAST** | `(unique, 0x100009bc, 8)` | `(unique, 0x100005da, 8)` | Type cast without changing bit representation |
| 549 | `0x75f23c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100009c4, 8)` | Type cast without changing bit representation |
| 550 | `0x75f244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f2, 8), (const, 0x0, 8)` | Store value to memory address |
| 551 | `0x75f244` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x75f244` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x75f244` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x75f248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xbf, 8)` | Store value to memory address |
| 555 | `0x75f248` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x75f248` | **PTRADD** | `(unique, 0x100005fa, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x75f248` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x100005fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x75f248` | **INT_ADD** | `(unique, 0x100009d4, 8)` | `(unique, 0x100009cc, 8), (const, 0x4, 8)` | Integer addition |
| 559 | `0x75f248` | **CAST** | `(unique, 0x100009cc, 8)` | `(unique, 0x10000602, 8)` | Type cast without changing bit representation |
| 560 | `0x75f248` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100009d4, 8)` | Type cast without changing bit representation |
| 561 | `0x75f254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2)` | Store value to memory address |
| 562 | `0x75f254` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x75f254` | **PTRADD** | `(unique, 0x10000612, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x75f254` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x10000612, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x75f254` | **INT_ADD** | `(unique, 0x100009e4, 8)` | `(unique, 0x100009dc, 8), (const, 0x1, 8)` | Integer addition |
| 566 | `0x75f254` | **CAST** | `(unique, 0x100009dc, 8)` | `(unique, 0x1000061a, 8)` | Type cast without changing bit representation |
| 567 | `0x75f254` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100009e4, 8)` | Type cast without changing bit representation |
| 568 | `0x75f260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ec, 8), (const, 0x3f19999a, 4)` | Store value to memory address |
| 569 | `0x75f260` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x75f260` | **PTRADD** | `(unique, 0x1000062a, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x75f260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000062a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x75f260` | **CAST** | `(unique, 0x100009ec, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 573 | `0x75f270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063a, 8), (unique, 0x100009f4, 8)` | Store value to memory address |
| 574 | `0x75f270` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x75f270` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0x93b390, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x75f270` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x75f270` | **CAST** | `(unique, 0x100009f4, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 578 | `0x75f278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x75f288` | **COPY** | `(ram, 0xd9f590, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| 580 | `0x75f28c` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (register,...` | Direct function call |
| 581 | `0x75f28c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x75f28c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x75f290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 584 | `0x75f290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x75f294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x75f29c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x75f2a0` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100009fc, 8), (c...` | Direct function call |
| 588 | `0x75f2a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x75f2a0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x75f2a0` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 591 | `0x75f2a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x75f2a8` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 593 | `0x75f2a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x75f2a8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x75f2ac` | **BRANCH** | `` | `(ram, 0x75f310, 1)` | Unconditional jump to target address |
| 596 | `0x75f2b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 597 | `0x75f2b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x75f2b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x75f2bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 600 | `0x75f2bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x75f2bc` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x75f2c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 603 | `0x75f2c0` | **CBRANCH** | `` | `(ram, 0x75f314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 604 | `0x75f2c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 605 | `0x75f2c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x75f2cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x75f2d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 608 | `0x75f2d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x75f2d0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x75f2d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000068a, 8)` | Load value from memory address |
| 611 | `0x75f2d4` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x75f2d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 613 | `0x75f2d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x75f2dc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 615 | `0x75f2dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x75f2dc` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x75f2e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x133, 4)` | Integer equality comparison (==) |
| 618 | `0x75f2e4` | **CBRANCH** | `` | `(ram, 0x75f310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 619 | `0x75f2e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 620 | `0x75f2e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x75f2f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x75f2f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 623 | `0x75f2f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x75f2f4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x75f2f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006a2, 8)` | Load value from memory address |
| 626 | `0x75f2f8` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x75f308` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 628 | `0x75f308` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x75f30c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 630 | `0x75f30c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x75f30c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x75f310` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x75f310` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x75f314` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 635 | `0x75f314` | **COPY** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4)` | Direct copy/assignment of a value |
| 636 | `0x75f328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 637 | `0x75f328` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 638 | `0x75f328` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 639 | `0x75f328` | **COPY** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4)` | Direct copy/assignment of a value |
| 640 | `0x75f328` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 641 | `0x75f328` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 642 | `0x75f328` | **COPY** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4)` | Direct copy/assignment of a value |
| 643 | `0x75f328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 644 | `0x75f328` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 645 | `0x75f328` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 646 | `0x75f328` | **COPY** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4)` | Direct copy/assignment of a value |
| 647 | `0x75f328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 648 | `0x75f328` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 649 | `0x75f328` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 650 | `0x75f328` | **COPY** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4)` | Direct copy/assignment of a value |
| 651 | `0x75f328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 652 | `0x75f328` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 653 | `0x75f328` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 654 | `0x75f328` | **COPY** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4)` | Direct copy/assignment of a value |
| 655 | `0x75f328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 174 | 5007 | 4833 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 539 | 1124 | 585 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 67 | 4710 | 4643 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1347 | 4819 | 3472 |
| pCVar1 | (unique, 0x1000090b, 8) | ? | — | 1347 | 4988 | 3641 |
| pCVar1 | (unique, 0x10000913, 8) | ? | — | 1347 | 4989 | 3642 |
| pp_Var7 | (register, 0x4040, 8) | ? | — | 36 | 4949 | 4913 |
| pCVar8 | (unique, 0x10000815, 8) | ? | — | 1033 | 4920 | 3887 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 142 | 4990 | 4848 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1930 | 4751 | 2821 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1929 | 4761 | 2832 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 243 | 4747 | 4504 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 297 | 1929 | 1632 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 282 | 1930 | 1648 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 2141 | 4744 | 2603 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 67 | 2141 | 2074 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1032 | 4920 | 3888 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 186 | 4920 | 4734 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 396 | 4875 | 4479 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 395 | 4875 | 4480 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1016 | 4875 | 3859 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 516 | 5024 | 4508 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 90 | 91 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 104 | 4717 | 4613 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 135 | 4737 | 4602 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 904 | 5008 | 4104 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 808 | 809 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 822 | 4866 | 4044 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 853 | 4869 | 4016 |
| this_00 | (register, 0x4000, 8) | ? | — | 892 | 894 | 2 |
| bVar4 | (register, 0x4000, 1) | ? | — | 884 | 889 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 894 | 899 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 46 | 52 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 111 | 117 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 408 | 436 | 28 |
| iVar5 | (register, 0x4000, 4) | ? | — | 829 | 835 | 6 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1345 | 4827 | 3482 |
| pCVar2 | (unique, 0x100008fb, 8) | ? | — | 1345 | 4986 | 3641 |
| pCVar2 | (unique, 0x10000903, 8) | ? | — | 1345 | 4987 | 3642 |
| this | (register, 0x4000, 8) | ? | — | 46 | 4830 | 4784 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 1049 | 4699 | 3650 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 1047 | 4699 | 3652 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 336 | 4699 | 4363 |
| fVar13 | (register, 0x5020, 4) | ? | — | 615 | 687 | 72 |
| fVar14 | (register, 0x5040, 4) | ? | — | 620 | 700 | 80 |
| fVar11 | (unique, 0x100008f7, 4) | ? | — | 707 | 4985 | 4278 |
| fVar11 | (register, 0x5000, 4) | ? | — | 328 | 2331 | 2003 |
| fVar11 | (register, 0x5000, 4) | ? | — | 320 | 2331 | 2011 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1026 | 2331 | 1305 |
| fVar11 | (register, 0x5000, 4) | ? | — | 791 | 795 | 4 |
| fVar12 | (register, 0x5000, 4) | ? | — | 598 | 692 | 94 |
| v | (register, 0x40a8, 8) | ? | — | 539 | 5022 | 4483 |
| ppAddress_00 | (register, 0x40b0, 8) | ? | — | 4720 | 4996 | 276 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 163 | 167 | 4 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 539 | 1922 | 1383 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 518 | 1922 | 1404 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 536 | 1922 | 1386 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 299 | 4759 | 4460 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 541 | 4812 | 4271 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 734 | 4825 | 4091 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleHoldEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x75f138 | PTRSUB@0x75f13c, PTRSUB@0x75f13c, PTRSUB@0x75f148, PTRSUB@0x75f1b0, PTRSUB@0x75f1b0 |
| pCVar8 | (unique, 0x10000815, 8) | 0x75ef88 | INT_EQUAL@0x75ef88, MULTIEQUAL@0x75ef8c |
| pCVar8 | (register, 0x4000, 8) | 0x75efe0 | PTRADD@0x75efe0, PTRADD@0x75efe8 |
| pCVar8 | (register, 0x4000, 8) | 0x75eff8 | PTRSUB@0x75eff8, PTRSUB@0x75f020 |
| pCVar8 | (register, 0x4040, 8) | 0x75ef8c | PTRSUB@0x75ef98, PTRSUB@0x75efa0 |
| pCVar8 | (register, 0x4040, 8) | 0x75f07c | INT_NOTEQUAL@0x75f07c |
| pCVar2 | (unique, 0x3b500, 8) | 0x75f1c4 | PTRSUB@0x75f1c8, PTRSUB@0x75f1c8 |
| cVar3 | (unique, 0x4a100, 1) | 0x75ef70 | INT_NOTEQUAL@0x75ef70 |
| fVar11 | (register, 0x5000, 4) | 0x75f024 | FLOAT_SUB@0x75f028 |
| pCVar10 | (register, 0x4000, 8) | 0x75f118 | CALL@0x75f11c |

### SSA Def-Use Graph

Nodes: 60 | Edges: 242

## Decompiler AST

Nodes: 1373 | Edges: 1372

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75ee4c | — |
| block_1 | BlockNode | B1 | 0x75ee74 | — |
| block_2 | BlockNode | B2 | 0x75ee94 | — |
| block_3 | BlockNode | B3 | 0x75ee9c | — |
| block_4 | BlockNode | B4 | 0x75eea4 | — |
| block_5 | BlockNode | B5 | 0x75eeac | — |
| block_6 | BlockNode | B6 | 0x75eec0 | — |
| block_7 | BlockNode | B7 | 0x75eee4 | — |
| block_8 | BlockNode | B8 | 0x75eefc | — |
| block_9 | BlockNode | B9 | 0x75ef08 | — |
| block_10 | BlockNode | B10 | 0x75ef7c | — |
| block_11 | BlockNode | B11 | 0x75ef10 | — |
| block_12 | BlockNode | B12 | 0x75ef84 | — |
| block_13 | BlockNode | B13 | 0x75ef50 | — |
| block_14 | BlockNode | B14 | 0x75ef88 | — |
| block_15 | BlockNode | B15 | 0x75ef8c | — |
| block_16 | BlockNode | B16 | 0x75ef98 | — |
| block_17 | BlockNode | B17 | 0x75efb8 | — |
| block_18 | BlockNode | B18 | 0x75efc4 | — |
| block_19 | BlockNode | B19 | 0x75efe0 | — |
| block_20 | BlockNode | B20 | 0x75eff8 | — |
| block_21 | BlockNode | B21 | 0x75f020 | — |
| block_22 | BlockNode | B22 | 0x75f000 | — |
| block_23 | BlockNode | B23 | 0x75f024 | — |
| block_24 | BlockNode | B24 | 0x75f014 | — |
| block_25 | BlockNode | B25 | 0x75ef68 | — |
| block_26 | BlockNode | B26 | 0x75ef70 | — |
| block_27 | BlockNode | B27 | 0x75ef74 | — |
| block_28 | BlockNode | B28 | 0x75f038 | — |
| block_29 | BlockNode | B29 | 0x75f044 | — |
| block_30 | BlockNode | B30 | 0x75f04c | — |
| block_31 | BlockNode | B31 | 0x75f084 | — |
| block_32 | BlockNode | B32 | 0x75f054 | — |
| block_33 | BlockNode | B33 | 0x75f060 | — |
| block_34 | BlockNode | B34 | 0x75f068 | — |
| block_35 | BlockNode | B35 | 0x75f090 | — |
| block_36 | BlockNode | B36 | 0x75f07c | — |
| block_37 | BlockNode | B37 | 0x75f098 | — |
| block_38 | BlockNode | B38 | 0x75f1e8 | — |
| block_39 | BlockNode | B39 | 0x75f1f8 | — |
| block_40 | BlockNode | B40 | 0x75f204 | — |
| block_41 | BlockNode | B41 | 0x75f214 | — |
| block_42 | BlockNode | B42 | 0x75f0b0 | — |
| block_43 | BlockNode | B43 | 0x75f2b0 | — |
| block_44 | BlockNode | B44 | 0x75f314 | — |
| block_45 | BlockNode | B45 | 0x75f2c4 | — |
| block_46 | BlockNode | B46 | 0x75f2e8 | — |
| block_47 | BlockNode | B47 | 0x75f0b8 | — |
| block_48 | BlockNode | B48 | 0x75f0c0 | — |
| block_49 | BlockNode | B49 | 0x75f0c8 | — |
| block_50 | BlockNode | B50 | 0x75f0d8 | — |
| block_51 | BlockNode | B51 | 0x75f0e8 | — |
| block_52 | BlockNode | B52 | 0x75f0f4 | — |
| block_53 | BlockNode | B53 | 0x75f100 | — |
| block_54 | BlockNode | B54 | 0x75f118 | — |
| block_55 | BlockNode | B55 | 0x75f138 | — |
| block_56 | BlockNode | B56 | 0x75f138 | — |
| block_57 | BlockNode | B57 | 0x75f1c4 | — |
| block_58 | BlockNode | B58 | 0x75f1c4 | — |
| block_59 | BlockNode | B59 | 0x75f310 | — |
| stmt_0 | StmtNode | load | 0x75ee68 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75ee68 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x49, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75ee70 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x75ee70 | 3 |
| expr_7 | ExprNode | None (ram, 0x75ef68, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x75ee74 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000082a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75ee74 | 5 |
| expr_11 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75ee74 | 6 |
| expr_13 | ExprNode | (unique, 0x100006b5, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75ee74 | 7 |
| expr_15 | ExprNode | (unique, 0x1000082a, 8) (unique, 0x100006b5, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x75ee78 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x75ee78 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x75ee78 | 10 |
| expr_21 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0x28, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x75ee78 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x49, 8) | — | — |
| stmt_24 | StmtNode | load | 0x75ee80 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75ee80 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x75ee84 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75ee84 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x75ee84 | 16 |
| expr_33 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x75ee88 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x135, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x75ee8c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x75ee90 | 19 |
| expr_39 | ExprNode | None (ram, 0x75ef84, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x75ee94 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75ee98 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x75ee98 | 22 |
| expr_45 | ExprNode | None (ram, 0x75ef8c, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | load | 0x75ee9c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75ee9c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75eea0 | 25 |
| expr_51 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x75eea0 | 26 |
| expr_53 | ExprNode | None (ram, 0x75ef84, 1), (unique, 0x31400, 1) | — | — |
| stmt_54 | StmtNode | load | 0x75eea4 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75eea4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75eea8 | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x75eea8 | 30 |
| expr_61 | ExprNode | None (ram, 0x75ef84, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | load | 0x75eeac | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75eeac | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75eeb4 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x75eeb8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x75eeb8 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x75eeb8 | 36 |
| expr_73 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0x5a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x75eebc | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x75eebc | 38 |
| expr_77 | ExprNode | None (ram, 0x75ef7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x75eec0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75eec0 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75eec8 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x75eecc | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x75eecc | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x68, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x75eecc | 44 |
| expr_89 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0x68, 4) | — | — |
| stmt_90 | StmtNode | load | 0x75eed0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x75eed0 | 46 |
| expr_93 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x75eed4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75eed4 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x75eed8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75eed8 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x75eed8 | 51 |
| expr_103 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0x6f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x75eedc | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x133, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x75eee0 | 53 |
| expr_107 | ExprNode | None (ram, 0x75ef7c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x75eee4 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x75eee4 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75eeec | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x75eef0 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x75eef0 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x87, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x75eef0 | 59 |
| expr_119 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0x87, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x75eef8 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x75eef8 | 61 |
| expr_123 | ExprNode | None (ram, 0x75ef7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x75ef00 | 62 |
| expr_125 | ExprNode | (unique, 0x1000091b, 8) (const, 0x1b1, 4), (unique, 0x10000202, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x75ef00 | 63 |
| expr_127 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75ef00 | 64 |
| expr_129 | ExprNode | (unique, 0x10000202, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75ef00 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (unique, 0x1000091b, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75ef04 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x75ef04 | 67 |
| expr_135 | ExprNode | None (ram, 0x75ef7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x75ef08 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000923, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x75ef08 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x75ef08 | 70 |
| expr_141 | ExprNode | (unique, 0x10000212, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x75ef08 | 71 |
| expr_143 | ExprNode | (unique, 0x10000923, 8) (unique, 0x10000212, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x75ef0c | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x75ef0c | 73 |
| expr_147 | ExprNode | None (ram, 0x75ef7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | store | 0x75ef14 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x75ef14 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x97, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x75ef14 | 76 |
| expr_153 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0x97, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x75ef14 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | call | 0x75ef18 | 78 |
| expr_157 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75ef18 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x99, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x75ef18 | 80 |
| expr_161 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0x99, 4) | — | — |
| stmt_162 | StmtNode | load | 0x75ef1c | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000092b, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x75ef1c | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x75ef1c | 83 |
| expr_167 | ExprNode | (unique, 0x1000022a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x75ef1c | 84 |
| expr_169 | ExprNode | (unique, 0x1000092b, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_170 | StmtNode | store | 0x75ef2c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x75ef2c | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x75ef2c | 87 |
| expr_175 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0xa1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x75ef2c | 88 |
| expr_177 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x75ef2c | 89 |
| expr_179 | ExprNode | (unique, 0x100006c5, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x75ef2c | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006c5, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x75ef30 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x75ef30 | 92 |
| expr_185 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x75ef30 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000242, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | store | 0x75ef34 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x13f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x75ef34 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x75ef34 | 96 |
| expr_193 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0xa5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x75ef34 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_196 | StmtNode | store | 0x75ef38 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000933, 8), (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x75ef38 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x75ef38 | 100 |
| expr_201 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0xa7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x75ef38 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x75ef38 | 102 |
| expr_205 | ExprNode | (unique, 0x10000262, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x75ef38 | 103 |
| expr_207 | ExprNode | (unique, 0x10000933, 8) (unique, 0x10000262, 8) | — | — |
| stmt_208 | StmtNode | load | 0x75ef3c | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000093b, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x75ef3c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x75ef3c | 106 |
| expr_213 | ExprNode | (unique, 0x10000272, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x75ef3c | 107 |
| expr_215 | ExprNode | (unique, 0x1000093b, 8) (unique, 0x10000272, 8) | — | — |
| stmt_216 | StmtNode | store | 0x75ef40 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x75ef40 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xac, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x75ef40 | 110 |
| expr_221 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0xac, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x75ef40 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | call | 0x75ef44 | 112 |
| expr_225 | ExprNode | None (ram, 0x75f32c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x75ef44 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xae, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x75ef44 | 114 |
| expr_229 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0xae, 4) | — | — |
| stmt_230 | StmtNode | load | 0x75ef48 | 115 |
| expr_231 | ExprNode | (unique, 0x10000943, 8) (const, 0x1b1, 4), (unique, 0x1000028a, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x75ef48 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x75ef48 | 117 |
| expr_235 | ExprNode | (unique, 0x1000028a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x75ef48 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (unique, 0x10000943, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x75ef4c | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x75ef4c | 120 |
| expr_241 | ExprNode | None (ram, 0x75ef84, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | call | 0x75ef54 | 121 |
| expr_243 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x1000094b, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x75ef54 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb5, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x75ef54 | 123 |
| expr_247 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0xb5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x75ef54 | 124 |
| expr_249 | ExprNode | (unique, 0x1000094b, 8) (register, 0x40b0, 8) | — | — |
| stmt_250 | StmtNode | store | 0x75ef58 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x75ef58 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x75ef58 | 127 |
| expr_255 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0xb8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x75ef58 | 128 |
| expr_257 | ExprNode | (unique, 0x10000292, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | load | 0x75ef5c | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x75ef68 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_262 | StmtNode | load | 0x75ef6c | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x75ef70 | 132 |
| expr_265 | ExprNode | (unique, 0x10000181, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x75ef70 | 133 |
| expr_267 | ExprNode | None (ram, 0x75f038, 1), (unique, 0x10000181, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x75ef70 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x75ef70 | 135 |
| expr_271 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (ram, 0xd9f590, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x75ef70 | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x75ef7c | 137 |
| expr_275 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_276 | StmtNode | assignment | 0x75ef7c | 138 |
| expr_277 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4)... | — | — |
| stmt_278 | StmtNode | store | 0x75ef80 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x75ef80 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x40e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x75ef80 | 141 |
| expr_283 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0x40e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x75ef80 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_286 | StmtNode | load | 0x75ef84 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x75ef84 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_290 | StmtNode | assignment | 0x75ef84 | 145 |
| expr_291 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4)... | — | — |
| stmt_292 | StmtNode | assignment | 0x75ef88 | 146 |
| expr_293 | ExprNode | (unique, 0x1000081d, 1) (unique, 0x10000815, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x75ef88 | 147 |
| expr_295 | ExprNode | None (ram, 0x75f010, 1), (unique, 0x1000081d, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x75ef88 | 148 |
| expr_297 | ExprNode | (unique, 0x10000815, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x75ef88 | 149 |
| expr_299 | ExprNode | (unique, 0x1000081e, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x75ef88 | 150 |
| expr_301 | ExprNode | (unique, 0x10000822, 4) (ram, 0xd9f590, 4), (ram, 0xd9f590, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x75ef8c | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x10000815, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x75ef8c | 152 |
| expr_305 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (unique, 0x1000081e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x75ef8c | 153 |
| expr_307 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (unique, 0x10000822, 4) | — | — |
| stmt_308 | StmtNode | load | 0x75ef90 | 154 |
| expr_309 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x75ef90 | 155 |
| expr_311 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x75ef94 | 156 |
| expr_313 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x75ef94 | 157 |
| expr_315 | ExprNode | None (ram, 0x75f014, 1), (unique, 0x31300, 1) | — | — |
| stmt_316 | StmtNode | load | 0x75ef98 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x75ef98 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x75ef9c | 160 |
| expr_321 | ExprNode | (register, 0x4048, 8) (unique, 0x10000953, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x75ef9c | 161 |
| expr_323 | ExprNode | (unique, 0x10000953, 8) (register, 0x4048, 8) | — | — |
| stmt_324 | StmtNode | store | 0x75efa0 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000095b, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x75efa0 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x75efa0 | 164 |
| expr_329 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0xf1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x75efa0 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x75efa0 | 166 |
| expr_333 | ExprNode | (unique, 0x1000095b, 8) (register, 0x4048, 8) | — | — |
| stmt_334 | StmtNode | load | 0x75efa4 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | load | 0x75efa8 | 168 |
| expr_337 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x75efa8 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x75efac | 170 |
| expr_341 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000963, 1), (const, 0x7, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x75efac | 171 |
| expr_343 | ExprNode | (unique, 0x10000963, 1) (unique, 0x4a100, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x75efb0 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_346 | StmtNode | branch | 0x75efb4 | 173 |
| expr_347 | ExprNode | None (ram, 0x75eff8, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | load | 0x75efb8 | 174 |
| expr_349 | ExprNode | (unique, 0x100008ef, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x75efb8 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x75efbc | 176 |
| expr_353 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000964, 8), (const, 0x40004, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x75efbc | 177 |
| expr_355 | ExprNode | (unique, 0x10000964, 8) (unique, 0x100008ef, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x75efc0 | 178 |
| expr_357 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x75efc0 | 179 |
| expr_359 | ExprNode | None (ram, 0x75efe0, 1), (unique, 0x31500, 1) | — | — |
| stmt_360 | StmtNode | load | 0x75efc4 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006d5, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x75efc4 | 181 |
| expr_363 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x75efc4 | 182 |
| expr_365 | ExprNode | (unique, 0x100006d5, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | load | 0x75efcc | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x75efcc | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | call | 0x75efd0 | 185 |
| expr_371 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x75efd0 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x114, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x75efd0 | 187 |
| expr_375 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0x114, 4) | — | — |
| stmt_376 | StmtNode | load | 0x75efd4 | 188 |
| expr_377 | ExprNode | (unique, 0x1000096c, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x75efd4 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (unique, 0x1000096c, 8) | — | — |
| stmt_380 | StmtNode | call | 0x75efd8 | 190 |
| expr_381 | ExprNode | None (ram, 0x31b310, 8), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x75efd8 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x118, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x75efd8 | 192 |
| expr_385 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0x118, 4) | — | — |
| stmt_386 | StmtNode | load | 0x75efdc | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | load | 0x75efe0 | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x75efe0 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x75efe0 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x75efe0 | 197 |
| expr_395 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (ram, 0xd9f590, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x75efe0 | 198 |
| expr_397 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x75efe0 | 199 |
| expr_399 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x75efe0 | 200 |
| expr_401 | ExprNode | (unique, 0x100006dd, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x75efe0 | 201 |
| expr_403 | ExprNode | (unique, 0x1000097c, 8) (unique, 0x10000974, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x75efe0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000974, 8) (unique, 0x100006dd, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x75efe0 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000097c, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x75efe4 | 204 |
| expr_409 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2000000, 4) | — | — |
| stmt_410 | StmtNode | store | 0x75efe8 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x75efe8 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x121, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x75efe8 | 207 |
| expr_415 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0x121, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x75efe8 | 208 |
| expr_417 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x75efe8 | 209 |
| expr_419 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x75efe8 | 210 |
| expr_421 | ExprNode | (unique, 0x100006ed, 8) (unique, 0x100002fa, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x75efe8 | 211 |
| expr_423 | ExprNode | (unique, 0x1000098c, 8) (unique, 0x10000984, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x75efe8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000984, 8) (unique, 0x100006ed, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x75efe8 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000098c, 8) | — | — |
| stmt_428 | StmtNode | load | 0x75efec | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | store | 0x75eff0 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000994, 8), (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x75eff0 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x127, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x75eff0 | 217 |
| expr_435 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0x127, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x75eff0 | 218 |
| expr_437 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x75eff0 | 219 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75ee68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x75ee68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x49, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x49, 8) | inferred |
| 2 | 0x75ee70 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x75ee70 | if ((unique, 0x31500, 1)) goto (ram, 0x75ef68, 1) |  | (ram, 0x75ef68, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x75ee74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000082a, 8) | exact |
| 5 | 0x75ee74 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75ee74 | (unique, 0x100006b5, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100006b5, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75ee74 | (unique, 0x1000082a, 8) = ptrsub((unique, 0x100006b5, 8), (const, 0x0, 8)) | (unique, 0x1000082a, 8) | (unique, 0x100006b5, 8), (const, 0x0, 8) | inferred |
| 8 | 0x75ee78 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 9 | 0x75ee78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28, 4) | inferred |
| 10 | 0x75ee78 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x28, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x28, 4) | inferred |
| 11 | 0x75ee78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x49, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x49, 8) | inferred |
| 12 | 0x75ee80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x75ee80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 14 | 0x75ee84 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x75ee84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2e, 4) | inferred |
| 16 | 0x75ee84 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x2e, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x2e, 4) | inferred |
| 17 | 0x75ee88 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x135, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x135, 4) | inferred |
| 18 | 0x75ee8c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x75ee90 | if ((register, 0x108, 1)) goto (ram, 0x75ef84, 1) |  | (ram, 0x75ef84, 1), (register, 0x108, 1) | inferred |
| 20 | 0x75ee94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 21 | 0x75ee98 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x75ee98 | if ((unique, 0x31400, 1)) goto (ram, 0x75ef8c, 1) |  | (ram, 0x75ef8c, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x75ee9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x75ee9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 25 | 0x75eea0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x75eea0 | if ((unique, 0x31400, 1)) goto (ram, 0x75ef84, 1) |  | (ram, 0x75ef84, 1), (unique, 0x31400, 1) | inferred |
| 27 | 0x75eea4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x75eea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x75eea8 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x75eea8 | if ((unique, 0x31300, 1)) goto (ram, 0x75ef84, 1) |  | (ram, 0x75ef84, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x75eeac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x75eeac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 33 | 0x75eeb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 34 | 0x75eeb8 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 35 | 0x75eeb8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5a, 4) | inferred |
| 36 | 0x75eeb8 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x5a, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x5a, 4) | inferred |
| 37 | 0x75eebc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x75eebc | if ((unique, 0x31600, 1)) goto (ram, 0x75ef7c, 1) |  | (ram, 0x75ef7c, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x75eec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x75eec0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 41 | 0x75eec8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 42 | 0x75eecc | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 43 | 0x75eecc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x68, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x68, 4) | inferred |
| 44 | 0x75eecc | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x68, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x68, 4) | inferred |
| 45 | 0x75eed0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 46 | 0x75eed0 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x75eed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x75eed4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 49 | 0x75eed8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 50 | 0x75eed8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6f, 4) | inferred |
| 51 | 0x75eed8 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x6f, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x6f, 4) | inferred |
| 52 | 0x75eedc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x133, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x133, 4) | inferred |
| 53 | 0x75eee0 | if ((register, 0x108, 1)) goto (ram, 0x75ef7c, 1) |  | (ram, 0x75ef7c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x75eee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x75eee4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 56 | 0x75eeec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 57 | 0x75eef0 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 58 | 0x75eef0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x87, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x87, 4) | inferred |
| 59 | 0x75eef0 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x87, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x87, 4) | inferred |
| 60 | 0x75eef8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x75eef8 | if ((unique, 0x31600, 1)) goto (ram, 0x75ef7c, 1) |  | (ram, 0x75ef7c, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x75ef00 | (unique, 0x1000091b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000091b, 8) | (const, 0x1b1, 4), (unique, 0x10000202, 8) | exact |
| 63 | 0x75ef00 | (register, 0x40b0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 64 | 0x75ef00 | (unique, 0x10000202, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 65 | 0x75ef00 | (register, 0x4000, 8) = cast((unique, 0x1000091b, 8)) | (register, 0x4000, 8) | (unique, 0x1000091b, 8) | inferred |
| 66 | 0x75ef04 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x75ef04 | if ((unique, 0x31600, 1)) goto (ram, 0x75ef7c, 1) |  | (ram, 0x75ef7c, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x75ef08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000923, 8) | exact |
| 69 | 0x75ef08 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 70 | 0x75ef08 | (unique, 0x10000212, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x75ef08 | (unique, 0x10000923, 8) = cast((unique, 0x10000212, 8)) | (unique, 0x10000923, 8) | (unique, 0x10000212, 8) | inferred |
| 72 | 0x75ef0c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 73 | 0x75ef0c | if ((unique, 0x31500, 1)) goto (ram, 0x75ef7c, 1) |  | (ram, 0x75ef7c, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x75ef14 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 75 | 0x75ef14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x97, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x97, 4) | inferred |
| 76 | 0x75ef14 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x97, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x97, 4) | inferred |
| 77 | 0x75ef14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 78 | 0x75ef18 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x75ef18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x99, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x99, 4) | inferred |
| 80 | 0x75ef18 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x99, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x99, 4) | inferred |
| 81 | 0x75ef1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000092b, 8) | exact |
| 82 | 0x75ef1c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 83 | 0x75ef1c | (unique, 0x1000022a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x75ef1c | (unique, 0x1000092b, 8) = cast((unique, 0x1000022a, 8)) | (unique, 0x1000092b, 8) | (unique, 0x1000022a, 8) | inferred |
| 85 | 0x75ef2c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 86 | 0x75ef2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa1, 4) | inferred |
| 87 | 0x75ef2c | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0xa1, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0xa1, 4) | inferred |
| 88 | 0x75ef2c | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 89 | 0x75ef2c | (unique, 0x100006c5, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 90 | 0x75ef2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c5, 8), (const, 0x8, 8) | inferred |
| 91 | 0x75ef30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x75ef30 | (unique, 0x10000242, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 93 | 0x75ef30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000242, 8), (const, 0x8, 8) | inferred |
| 94 | 0x75ef34 | *((unique, 0xc000, 8)) = (const, 0x13f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x13f, 4) | exact |
| 95 | 0x75ef34 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa5, 4) | inferred |
| 96 | 0x75ef34 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0xa5, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0xa5, 4) | inferred |
| 97 | 0x75ef34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 98 | 0x75ef38 | *((unique, 0x10000933, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000933, 8), (register, 0x4040, 8) | exact |
| 99 | 0x75ef38 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa7, 4) | inferred |
| 100 | 0x75ef38 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0xa7, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0xa7, 4) | inferred |
| 101 | 0x75ef38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 102 | 0x75ef38 | (unique, 0x10000262, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 103 | 0x75ef38 | (unique, 0x10000933, 8) = cast((unique, 0x10000262, 8)) | (unique, 0x10000933, 8) | (unique, 0x10000262, 8) | inferred |
| 104 | 0x75ef3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000093b, 8) | exact |
| 105 | 0x75ef3c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 106 | 0x75ef3c | (unique, 0x10000272, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x75ef3c | (unique, 0x1000093b, 8) = cast((unique, 0x10000272, 8)) | (unique, 0x1000093b, 8) | (unique, 0x10000272, 8) | inferred |
| 108 | 0x75ef40 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 109 | 0x75ef40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xac, 4) | inferred |
| 110 | 0x75ef40 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0xac, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0xac, 4) | inferred |
| 111 | 0x75ef40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 112 | 0x75ef44 | (ram, 0x75f32c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x75f32c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 113 | 0x75ef44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xae, 4) | inferred |
| 114 | 0x75ef44 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0xae, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0xae, 4) | inferred |
| 115 | 0x75ef48 | (unique, 0x10000943, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000943, 8) | (const, 0x1b1, 4), (unique, 0x1000028a, 8) | exact |
| 116 | 0x75ef48 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 117 | 0x75ef48 | (unique, 0x1000028a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 118 | 0x75ef48 | (register, 0x4000, 8) = cast((unique, 0x10000943, 8)) | (register, 0x4000, 8) | (unique, 0x10000943, 8) | inferred |
| 119 | 0x75ef4c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x75ef4c | if ((unique, 0x31600, 1)) goto (ram, 0x75ef84, 1) |  | (ram, 0x75ef84, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x75ef54 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x1000094b, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x1000094b, 8) | inferred |
| 122 | 0x75ef54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb5, 4) | inferred |
| 123 | 0x75ef54 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0xb5, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0xb5, 4) | inferred |
| 124 | 0x75ef54 | (unique, 0x1000094b, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000094b, 8) | (register, 0x40b0, 8) | inferred |
| 125 | 0x75ef58 | *((unique, 0x10000292, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000292, 8), (const, 0x0, 8) | exact |
| 126 | 0x75ef58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb8, 4) | inferred |
| 127 | 0x75ef58 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0xb8, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0xb8, 4) | inferred |
| 128 | 0x75ef58 | (unique, 0x10000292, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x75ef5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 130 | 0x75ef68 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 131 | 0x75ef6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 132 | 0x75ef70 | (unique, 0x10000181, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000181, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 133 | 0x75ef70 | if ((unique, 0x10000181, 1)) goto (ram, 0x75f038, 1) |  | (ram, 0x75f038, 1), (unique, 0x10000181, 1) | inferred |
| 134 | 0x75ef70 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 135 | 0x75ef70 | (ram, 0xd9f590, 4) = phi((ram, 0xd9f590, 4), (ram, 0xd9f590, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (ram, 0xd9f590, 4) | inferred |
| 136 | 0x75ef70 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 137 | 0x75ef7c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 138 | 0x75ef7c | (ram, 0xd9f590, 4) = phi((ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0... | inferred |
| 139 | 0x75ef80 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 140 | 0x75ef80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x40e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x40e, 4) | inferred |
| 141 | 0x75ef80 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x40e, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x40e, 4) | inferred |
| 142 | 0x75ef80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 143 | 0x75ef84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 144 | 0x75ef84 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 145 | 0x75ef84 | (ram, 0xd9f590, 4) = phi((ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0... | inferred |
| 146 | 0x75ef88 | (unique, 0x1000081d, 1) = int_equal((unique, 0x10000815, 8), (const, 0x0, 8)) | (unique, 0x1000081d, 1) | (unique, 0x10000815, 8), (const, 0x0, 8) | inferred |
| 147 | 0x75ef88 | if ((unique, 0x1000081d, 1)) goto (ram, 0x75f010, 1) |  | (ram, 0x75f010, 1), (unique, 0x1000081d, 1) | inferred |
| 148 | 0x75ef88 | (unique, 0x10000815, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000815, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 149 | 0x75ef88 | (unique, 0x1000081e, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x1000081e, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 150 | 0x75ef88 | (unique, 0x10000822, 4) = phi((ram, 0xd9f590, 4), (ram, 0xd9f590, 4)) | (unique, 0x10000822, 4) | (ram, 0xd9f590, 4), (ram, 0xd9f590, 4) | inferred |
| 151 | 0x75ef8c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x10000815, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x10000815, 8) | inferred |
| 152 | 0x75ef8c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (unique, 0x1000081e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (unique, 0x1000081e, 4) | inferred |
| 153 | 0x75ef8c | (ram, 0xd9f590, 4) = phi((ram, 0xd9f590, 4), (unique, 0x10000822, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (unique, 0x10000822, 4) | inferred |
| 154 | 0x75ef90 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 155 | 0x75ef90 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 156 | 0x75ef94 | (unique, 0x31300, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 157 | 0x75ef94 | if ((unique, 0x31300, 1)) goto (ram, 0x75f014, 1) |  | (ram, 0x75f014, 1), (unique, 0x31300, 1) | inferred |
| 158 | 0x75ef98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x75ef98 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 160 | 0x75ef9c | (register, 0x4048, 8) = int_and((unique, 0x10000953, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (unique, 0x10000953, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 161 | 0x75ef9c | (unique, 0x10000953, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000953, 8) | (register, 0x4048, 8) | inferred |
| 162 | 0x75efa0 | *((unique, 0xc200, 8)) = (unique, 0x1000095b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000095b, 8) | exact |
| 163 | 0x75efa0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf1, 4) | inferred |
| 164 | 0x75efa0 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0xf1, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0xf1, 4) | inferred |
| 165 | 0x75efa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 166 | 0x75efa0 | (unique, 0x1000095b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000095b, 8) | (register, 0x4048, 8) | inferred |
| 167 | 0x75efa4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 168 | 0x75efa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 169 | 0x75efa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 170 | 0x75efac | (unique, 0x24300, 1) = int_and((unique, 0x10000963, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000963, 1), (const, 0x7, 1) | inferred |
| 171 | 0x75efac | (unique, 0x10000963, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000963, 1) | (unique, 0x4a100, 1) | inferred |
| 172 | 0x75efb0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 173 | 0x75efb4 | if ((register, 0x108, 1)) goto (ram, 0x75eff8, 1) |  | (ram, 0x75eff8, 1), (register, 0x108, 1) | inferred |
| 174 | 0x75efb8 | (unique, 0x100008ef, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008ef, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x75efb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 176 | 0x75efbc | (unique, 0x24300, 4) = int_and((unique, 0x10000964, 8), (const, 0x40004, 8)) | (unique, 0x24300, 4) | (unique, 0x10000964, 8), (const, 0x40004, 8) | inferred |
| 177 | 0x75efbc | (unique, 0x10000964, 8) = cast((unique, 0x100008ef, 8)) | (unique, 0x10000964, 8) | (unique, 0x100008ef, 8) | inferred |
| 178 | 0x75efc0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 8)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 8) | inferred |
| 179 | 0x75efc0 | if ((unique, 0x31500, 1)) goto (ram, 0x75efe0, 1) |  | (ram, 0x75efe0, 1), (unique, 0x31500, 1) | inferred |
| 180 | 0x75efc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006d5, 8) | exact |
| 181 | 0x75efc4 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x75efc4 | (unique, 0x100006d5, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x100006d5, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 183 | 0x75efcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x75efcc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 185 | 0x75efd0 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x75efd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x114, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x114, 4) | inferred |
| 187 | 0x75efd0 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x114, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x114, 4) | inferred |
| 188 | 0x75efd4 | (unique, 0x1000096c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000096c, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 189 | 0x75efd4 | (register, 0x4000, 8) = cast((unique, 0x1000096c, 8)) | (register, 0x4000, 8) | (unique, 0x1000096c, 8) | inferred |
| 190 | 0x75efd8 | (ram, 0x31b310, 8)((register, 0x4000, 8)) |  | (ram, 0x31b310, 8), (register, 0x4000, 8) | inferred |
| 191 | 0x75efd8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x118, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x118, 4) | inferred |
| 192 | 0x75efd8 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x118, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x118, 4) | inferred |
| 193 | 0x75efdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 194 | 0x75efe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x75efe0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 196 | 0x75efe0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 197 | 0x75efe0 | (ram, 0xd9f590, 4) = phi((ram, 0xd9f590, 4), (ram, 0xd9f590, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (ram, 0xd9f590, 4) | inferred |
| 198 | 0x75efe0 | (unique, 0x100002da, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 199 | 0x75efe0 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 200 | 0x75efe0 | (unique, 0x100006dd, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x100006dd, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 201 | 0x75efe0 | (unique, 0x1000097c, 8) = (unique, 0x10000974, 8) + (const, 0x4, 8) | (unique, 0x1000097c, 8) | (unique, 0x10000974, 8), (const, 0x4, 8) | exact |
| 202 | 0x75efe0 | (unique, 0x10000974, 8) = cast((unique, 0x100006dd, 8)) | (unique, 0x10000974, 8) | (unique, 0x100006dd, 8) | inferred |
| 203 | 0x75efe0 | (unique, 0xc000, 8) = cast((unique, 0x1000097c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000097c, 8) | inferred |
| 204 | 0x75efe4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2000000, 4) | inferred |
| 205 | 0x75efe8 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 206 | 0x75efe8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x121, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x121, 4) | inferred |
| 207 | 0x75efe8 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x121, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x121, 4) | inferred |
| 208 | 0x75efe8 | (unique, 0x100002f2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 209 | 0x75efe8 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 210 | 0x75efe8 | (unique, 0x100006ed, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x100006ed, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 211 | 0x75efe8 | (unique, 0x1000098c, 8) = (unique, 0x10000984, 8) + (const, 0x4, 8) | (unique, 0x1000098c, 8) | (unique, 0x10000984, 8), (const, 0x4, 8) | exact |
| 212 | 0x75efe8 | (unique, 0x10000984, 8) = cast((unique, 0x100006ed, 8)) | (unique, 0x10000984, 8) | (unique, 0x100006ed, 8) | inferred |
| 213 | 0x75efe8 | (unique, 0xc000, 8) = cast((unique, 0x1000098c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000098c, 8) | inferred |
| 214 | 0x75efec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 215 | 0x75eff0 | *((unique, 0x10000994, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000994, 8), (const, 0x0, 1) | exact |
| 216 | 0x75eff0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x127, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x127, 4) | inferred |
| 217 | 0x75eff0 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x127, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x127, 4) | inferred |
| 218 | 0x75eff0 | (unique, 0x1000030a, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x1000030a, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 219 | 0x75eff0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000030a, 8), (const, 0x28, 8) | inferred |
| 220 | 0x75eff0 | (unique, 0x10000994, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000994, 8) | (unique, 0xbc00, 8) | inferred |
| 221 | 0x75eff4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 222 | 0x75eff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x75eff8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 224 | 0x75eff8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 225 | 0x75eff8 | (ram, 0xd9f590, 4) = phi((ram, 0xd9f590, 4), (ram, 0xd9f590, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (ram, 0xd9f590, 4) | inferred |
| 226 | 0x75eff8 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x75eff8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031a, 8), (const, 0x18, 8) | inferred |
| 228 | 0x75effc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 229 | 0x75effc | if ((unique, 0x31600, 1)) goto (ram, 0x75f020, 1) |  | (ram, 0x75f020, 1), (unique, 0x31600, 1) | inferred |
| 230 | 0x75f000 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 231 | 0x75f000 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 232 | 0x75f000 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 233 | 0x75f000 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 234 | 0x75f004 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 235 | 0x75f008 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 236 | 0x75f008 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x140, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x140, 4) | inferred |
| 237 | 0x75f008 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x140, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x140, 4) | inferred |
| 238 | 0x75f00c | branch((ram, 0x75f024, 1)) |  | (ram, 0x75f024, 1) | inferred |
| 239 | 0x75f014 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (unique, 0x1000081e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (unique, 0x1000081e, 4) | inferred |
| 240 | 0x75f014 | (ram, 0xd9f590, 4) = phi((ram, 0xd9f590, 4), (unique, 0x10000822, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (unique, 0x10000822, 4) | inferred |
| 241 | 0x75f014 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 242 | 0x75f018 | *((register, 0x40b0, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x1, 1) | exact |
| 243 | 0x75f018 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc8, 4) | inferred |
| 244 | 0x75f018 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0xc8, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0xc8, 4) | inferred |
| 245 | 0x75f020 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x75f020 | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x75f020 | (unique, 0x10000705, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x8, 8)) | (unique, 0x10000705, 8) | (unique, 0x10000342, 8), (const, 0x8, 8) | inferred |
| 248 | 0x75f020 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000705, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000705, 8), (const, 0xc, 8) | inferred |
| 249 | 0x75f024 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x75f024 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 251 | 0x75f024 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 252 | 0x75f024 | (ram, 0xd9f590, 4) = phi((ram, 0xd9f590, 4), (ram, 0xd9f590, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (ram, 0xd9f590, 4) | inferred |
| 253 | 0x75f024 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 254 | 0x75f028 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 255 | 0x75f02c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 256 | 0x75f02c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14e, 4) | inferred |
| 257 | 0x75f02c | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x14e, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x14e, 4) | inferred |
| 258 | 0x75f02c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 259 | 0x75f030 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 260 | 0x75f038 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x75f038 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 262 | 0x75f03c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xbf, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xbf, 4) | inferred |
| 263 | 0x75f040 | if ((register, 0x108, 1)) goto (ram, 0x75f04c, 1) |  | (ram, 0x75f04c, 1), (register, 0x108, 1) | inferred |
| 264 | 0x75f044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x75f044 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 266 | 0x75f048 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 267 | 0x75f048 | if ((unique, 0x31600, 1)) goto (ram, 0x75f090, 1) |  | (ram, 0x75f090, 1), (unique, 0x31600, 1) | inferred |
| 268 | 0x75f04c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x75f04c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 270 | 0x75f050 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 271 | 0x75f050 | if ((unique, 0x31600, 1)) goto (ram, 0x75f084, 1) |  | (ram, 0x75f084, 1), (unique, 0x31600, 1) | inferred |
| 272 | 0x75f054 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 273 | 0x75f054 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 274 | 0x75f058 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 275 | 0x75f05c | if ((register, 0x100, 1)) goto (ram, 0x75f090, 1) |  | (ram, 0x75f090, 1), (register, 0x100, 1) | inferred |
| 276 | 0x75f060 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 277 | 0x75f060 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 278 | 0x75f064 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 279 | 0x75f064 | if ((unique, 0x31300, 1)) goto (ram, 0x75f090, 1) |  | (ram, 0x75f090, 1), (unique, 0x31300, 1) | inferred |
| 280 | 0x75f074 | (ram, 0x75ea94, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 1)) |  | (ram, 0x75ea94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 281 | 0x75f074 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x189, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x189, 4) | inferred |
| 282 | 0x75f074 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x189, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x189, 4) | inferred |
| 283 | 0x75f078 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x75f078 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 285 | 0x75f07c | (unique, 0x100006aa, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006aa, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 286 | 0x75f07c | if ((unique, 0x100006aa, 1)) goto (ram, 0x75f098, 1) |  | (ram, 0x75f098, 1), (unique, 0x100006aa, 1) | inferred |
| 287 | 0x75f07c | (unique, 0x100006ab, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x100006ab, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 288 | 0x75f07c | (unique, 0x100006af, 4) = phi((ram, 0xd9f590, 4), (ram, 0xd9f590, 4)) | (unique, 0x100006af, 4) | (ram, 0xd9f590, 4), (ram, 0xd9f590, 4) | inferred |
| 289 | 0x75f07c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 290 | 0x75f08c | (ram, 0x75f4b4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x75f4b4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 291 | 0x75f08c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3fe, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3fe, 4) | inferred |
| 292 | 0x75f08c | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x3fe, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x3fe, 4) | inferred |
| 293 | 0x75f090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x75f090 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 295 | 0x75f090 | (ram, 0xd9f590, 4) = phi((ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0... | inferred |
| 296 | 0x75f090 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 297 | 0x75f098 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000084a, 8) | exact |
| 298 | 0x75f098 | (unique, 0x1000039a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x75f098 | (unique, 0x10000715, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x10000715, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 300 | 0x75f098 | (unique, 0x1000084a, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x0, 8)) | (unique, 0x1000084a, 8) | (unique, 0x10000715, 8), (const, 0x0, 8) | inferred |
| 301 | 0x75f0a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x75f0a0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 303 | 0x75f0a4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 304 | 0x75f0a4 | (ram, 0xcdc580, 4) = indirect((unique, 0x100006ab, 4), (const, 0x198, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100006ab, 4), (const, 0x198, 4) | inferred |
| 305 | 0x75f0a4 | (ram, 0xd9f590, 4) = indirect((unique, 0x100006af, 4), (const, 0x198, 4)) | (ram, 0xd9f590, 4) | (unique, 0x100006af, 4), (const, 0x198, 4) | inferred |
| 306 | 0x75f0a8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x133, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x133, 4) | inferred |
| 307 | 0x75f0ac | if ((register, 0x108, 1)) goto (ram, 0x75f1e8, 1) |  | (ram, 0x75f1e8, 1), (register, 0x108, 1) | inferred |
| 308 | 0x75f0b0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x135, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x135, 4) | inferred |
| 309 | 0x75f0b4 | if ((register, 0x108, 1)) goto (ram, 0x75f2b0, 1) |  | (ram, 0x75f2b0, 1), (register, 0x108, 1) | inferred |
| 310 | 0x75f0b8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x134, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x134, 4) | inferred |
| 311 | 0x75f0bc | if ((register, 0x108, 1)) goto (ram, 0x75f310, 1) |  | (ram, 0x75f310, 1), (register, 0x108, 1) | inferred |
| 312 | 0x75f0c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 313 | 0x75f0c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 314 | 0x75f0c4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 315 | 0x75f0c4 | if ((unique, 0x31600, 1)) goto (ram, 0x75f0d8, 1) |  | (ram, 0x75f0d8, 1), (unique, 0x31600, 1) | inferred |
| 316 | 0x75f0c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 317 | 0x75f0c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 318 | 0x75f0cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000a04, 8) | exact |
| 319 | 0x75f0cc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 320 | 0x75f0cc | (unique, 0x100003ba, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x75f0cc | (unique, 0x1000071d, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x0, 8)) | (unique, 0x1000071d, 8) | (unique, 0x100003ba, 8), (const, 0x0, 8) | inferred |
| 322 | 0x75f0cc | (unique, 0x10000852, 8) = ptrsub((unique, 0x1000071d, 8), (const, 0x0, 8)) | (unique, 0x10000852, 8) | (unique, 0x1000071d, 8), (const, 0x0, 8) | inferred |
| 323 | 0x75f0cc | (unique, 0x10000a04, 8) = cast((unique, 0x10000852, 8)) | (unique, 0x10000a04, 8) | (unique, 0x10000852, 8) | inferred |
| 324 | 0x75f0d0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 325 | 0x75f0d4 | if ((register, 0x100, 1)) goto (ram, 0x75f310, 1) |  | (ram, 0x75f310, 1), (register, 0x100, 1) | inferred |
| 326 | 0x75f0dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000725, 8) | exact |
| 327 | 0x75f0dc | (unique, 0x100003c2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x100003c2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 328 | 0x75f0dc | (unique, 0x100003ca, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 329 | 0x75f0dc | (unique, 0x100003da, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 330 | 0x75f0dc | (unique, 0x10000725, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x10000725, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 331 | 0x75f0dc | (unique, 0x1000072d, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x100003ca, 8), (const, 0x0, 8) | inferred |
| 332 | 0x75f0dc | (unique, 0x1000085a, 8) = ptrsub((unique, 0x1000072d, 8), (const, 0x0, 8)) | (unique, 0x1000085a, 8) | (unique, 0x1000072d, 8), (const, 0x0, 8) | inferred |
| 333 | 0x75f0dc | (unique, 0x10000a14, 8) = (unique, 0x10000a0c, 8) + (const, 0x4, 8) | (unique, 0x10000a14, 8) | (unique, 0x10000a0c, 8), (const, 0x4, 8) | exact |
| 334 | 0x75f0dc | (unique, 0x10000a0c, 8) = cast((unique, 0x1000085a, 8)) | (unique, 0x10000a0c, 8) | (unique, 0x1000085a, 8) | inferred |
| 335 | 0x75f0dc | (register, 0x40a8, 8) = cast((unique, 0x10000a14, 8)) | (register, 0x40a8, 8) | (unique, 0x10000a14, 8) | inferred |
| 336 | 0x75f0e0 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 337 | 0x75f0e4 | if ((register, 0x101, 1)) goto (ram, 0x75f0f4, 1) |  | (ram, 0x75f0f4, 1), (register, 0x101, 1) | inferred |
| 338 | 0x75f0e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a1c, 8) | exact |
| 339 | 0x75f0e8 | (unique, 0x100003e2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 340 | 0x75f0e8 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 341 | 0x75f0e8 | (unique, 0x1000073d, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x1000073d, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 342 | 0x75f0e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000073d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000073d, 8), (const, 0x8, 8) | inferred |
| 343 | 0x75f0e8 | (unique, 0x10000a1c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a1c, 8) | (unique, 0xc000, 8) | inferred |
| 344 | 0x75f0ec | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 345 | 0x75f0f0 | if ((register, 0x101, 1)) goto (ram, 0x75f310, 1) |  | (ram, 0x75f310, 1), (register, 0x101, 1) | inferred |
| 346 | 0x75f0f4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 347 | 0x75f0f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 348 | 0x75f0f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x75f0f8 | (unique, 0x10000402, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 350 | 0x75f0f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000402, 8), (const, 0x18, 8) | inferred |
| 351 | 0x75f0fc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x75f0fc | if ((unique, 0x31400, 1)) goto (ram, 0x75f118, 1) |  | (ram, 0x75f118, 1), (unique, 0x31400, 1) | inferred |
| 353 | 0x75f104 | (ram, 0x325610, 8)((unique, 0x10000a24, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a24, 8) | inferred |
| 354 | 0x75f104 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x20b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x20b, 4) | inferred |
| 355 | 0x75f104 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x20b, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x20b, 4) | inferred |
| 356 | 0x75f104 | (unique, 0x10000a24, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000a24, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 357 | 0x75f108 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x75f108 | (unique, 0x10000412, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 359 | 0x75f108 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000412, 8), (const, 0x18, 8) | inferred |
| 360 | 0x75f10c | (unique, 0x10000422, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 361 | 0x75f10c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000422, 8), (const, 0x8, 8) | inferred |
| 362 | 0x75f110 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 363 | 0x75f110 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x216, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x216, 4) | inferred |
| 364 | 0x75f110 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x216, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x216, 4) | inferred |
| 365 | 0x75f114 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 366 | 0x75f114 | (unique, 0x10000432, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 367 | 0x75f114 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000432, 8), (const, 0x18, 8) | inferred |
| 368 | 0x75f118 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 369 | 0x75f118 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 370 | 0x75f118 | (ram, 0xd9f590, 4) = phi((ram, 0xd9f590, 4), (ram, 0xd9f590, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (ram, 0xd9f590, 4) | inferred |
| 371 | 0x75f11c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 372 | 0x75f11c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 373 | 0x75f11c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 374 | 0x75f11c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 375 | 0x75f11c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21b, 4) | inferred |
| 376 | 0x75f11c | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x21b, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x21b, 4) | inferred |
| 377 | 0x75f11c | (unique, 0x100008f7, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x100008f7, 4) | (ram, 0xcdc580, 4) | inferred |
| 378 | 0x75f120 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x75f120 | (unique, 0x10000442, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 380 | 0x75f120 | (unique, 0x1000076d, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x1000076d, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 381 | 0x75f120 | (unique, 0x10000872, 8) = ptrsub((unique, 0x1000076d, 8), (const, 0x0, 8)) | (unique, 0x10000872, 8) | (unique, 0x1000076d, 8), (const, 0x0, 8) | inferred |
| 382 | 0x75f120 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000872, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000872, 8), (const, 0x18, 8) | inferred |
| 383 | 0x75f128 | (unique, 0x10000452, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 384 | 0x75f128 | (unique, 0x1000077d, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x1000077d, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 385 | 0x75f128 | (unique, 0x10000882, 8) = ptrsub((unique, 0x1000077d, 8), (const, 0x0, 8)) | (unique, 0x10000882, 8) | (unique, 0x1000077d, 8), (const, 0x0, 8) | inferred |
| 386 | 0x75f128 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000882, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000882, 8), (const, 0x8, 8) | inferred |
| 387 | 0x75f130 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 388 | 0x75f134 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 389 | 0x75f138 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 390 | 0x75f138 | (unique, 0x3b500, 8) = phi((unique, 0x1000090b, 8), (unique, 0x10000913, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000090b, 8), (unique, 0x10000913, 8) | inferred |
| 391 | 0x75f138 | (unique, 0x1000090b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000090b, 8) | (unique, 0x23700, 8) | inferred |
| 392 | 0x75f138 | (unique, 0x10000913, 8) = copy((unique, 0x10000a2c, 8)) | (unique, 0x10000913, 8) | (unique, 0x10000a2c, 8) | inferred |
| 393 | 0x75f138 | (unique, 0x10000a2c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a2c, 8) | (unique, 0x23700, 8) | inferred |
| 394 | 0x75f13c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000892, 8) | exact |
| 395 | 0x75f13c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 396 | 0x75f13c | (unique, 0x1000046a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 397 | 0x75f13c | (unique, 0x10000472, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 398 | 0x75f13c | (unique, 0x1000078d, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x1000078d, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 399 | 0x75f13c | (unique, 0x10000795, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x10000795, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 400 | 0x75f13c | (unique, 0x10000892, 8) = ptrsub((unique, 0x1000078d, 8), (const, 0x0, 8)) | (unique, 0x10000892, 8) | (unique, 0x1000078d, 8), (const, 0x0, 8) | inferred |
| 401 | 0x75f13c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000795, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000795, 8), (const, 0x4, 8) | inferred |
| 402 | 0x75f148 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 403 | 0x75f148 | (unique, 0x10000482, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 404 | 0x75f148 | (unique, 0x100007a5, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 8)) | (unique, 0x100007a5, 8) | (unique, 0x10000482, 8), (const, 0x0, 8) | inferred |
| 405 | 0x75f148 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007a5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a5, 8), (const, 0x8, 8) | inferred |
| 406 | 0x75f14c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 407 | 0x75f150 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000492, 8) | exact |
| 408 | 0x75f150 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 409 | 0x75f150 | (unique, 0x10000492, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 410 | 0x75f150 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 411 | 0x75f154 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 412 | 0x75f158 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 413 | 0x75f15c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 414 | 0x75f15c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 415 | 0x75f164 | (register, 0x50e0, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 416 | 0x75f168 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 417 | 0x75f168 | (register, 0x5080, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 418 | 0x75f16c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100004b2, 8) | exact |
| 419 | 0x75f16c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x634, 8) | inferred |
| 420 | 0x75f16c | (unique, 0x100004b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 421 | 0x75f170 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 422 | 0x75f170 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 423 | 0x75f174 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3dcccccd, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3dcccccd, 4) | inferred |
| 424 | 0x75f178 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (ram, 0xcdc580, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (ram, 0xcdc580, 4) | inferred |
| 425 | 0x75f17c | (register, 0x5080, 4) = float_add((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 426 | 0x75f180 | *((unique, 0x100004c2, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c2, 8), (register, 0x5080, 4) | exact |
| 427 | 0x75f180 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x29c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x29c, 4) | inferred |
| 428 | 0x75f180 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x29c, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x29c, 4) | inferred |
| 429 | 0x75f180 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x634, 8) | inferred |
| 430 | 0x75f180 | (unique, 0x100004c2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 431 | 0x75f184 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 432 | 0x75f184 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 433 | 0x75f184 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 434 | 0x75f184 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 435 | 0x75f188 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 436 | 0x75f188 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 437 | 0x75f18c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 438 | 0x75f190 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 439 | 0x75f190 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 440 | 0x75f194 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 441 | 0x75f194 | (unique, 0x100004e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x634, 8)) | (unique, 0x100004e2, 8) | (register, 0x4008, 8), (const, 0x634, 8) | inferred |
| 442 | 0x75f194 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e2, 8), (const, 0x4, 8) | inferred |
| 443 | 0x75f198 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 444 | 0x75f198 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 445 | 0x75f19c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 446 | 0x75f1a0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (unique, 0x100008f7, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100008f7, 4) | inferred |
| 447 | 0x75f1a4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 448 | 0x75f1a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 449 | 0x75f1a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2ce, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2ce, 4) | inferred |
| 450 | 0x75f1a8 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x2ce, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x2ce, 4) | inferred |
| 451 | 0x75f1a8 | (unique, 0x100004f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x634, 8)) | (unique, 0x100004f2, 8) | (register, 0x4008, 8), (const, 0x634, 8) | inferred |
| 452 | 0x75f1a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f2, 8), (const, 0x4, 8) | inferred |
| 453 | 0x75f1ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 454 | 0x75f1ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 455 | 0x75f1b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008aa, 8) | exact |
| 456 | 0x75f1b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 457 | 0x75f1b0 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 458 | 0x75f1b0 | (unique, 0x10000512, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 459 | 0x75f1b0 | (unique, 0x100007c5, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x0, 8)) | (unique, 0x100007c5, 8) | (unique, 0x1000050a, 8), (const, 0x0, 8) | inferred |
| 460 | 0x75f1b0 | (unique, 0x100007cd, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x0, 8)) | (unique, 0x100007cd, 8) | (unique, 0x10000512, 8), (const, 0x0, 8) | inferred |
| 461 | 0x75f1b0 | (unique, 0x100008aa, 8) = ptrsub((unique, 0x100007c5, 8), (const, 0x0, 8)) | (unique, 0x100008aa, 8) | (unique, 0x100007c5, 8), (const, 0x0, 8) | inferred |
| 462 | 0x75f1b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007cd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007cd, 8), (const, 0x4, 8) | inferred |
| 463 | 0x75f1b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 464 | 0x75f1b4 | (unique, 0x10000522, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 465 | 0x75f1b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000522, 8), (const, 0x18, 8) | inferred |
| 466 | 0x75f1b8 | (unique, 0x10000532, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 467 | 0x75f1b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000532, 8), (const, 0x8, 8) | inferred |
| 468 | 0x75f1bc | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 469 | 0x75f1c0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 470 | 0x75f1c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 471 | 0x75f1c4 | (unique, 0x3b500, 8) = phi((unique, 0x100008fb, 8), (unique, 0x10000903, 8)) | (unique, 0x3b500, 8) | (unique, 0x100008fb, 8), (unique, 0x10000903, 8) | inferred |
| 472 | 0x75f1c4 | (unique, 0x100008fb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008fb, 8) | (unique, 0x23700, 8) | inferred |
| 473 | 0x75f1c4 | (unique, 0x10000903, 8) = copy((unique, 0x10000a34, 8)) | (unique, 0x10000903, 8) | (unique, 0x10000a34, 8) | inferred |
| 474 | 0x75f1c4 | (unique, 0x10000a34, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a34, 8) | (unique, 0x23700, 8) | inferred |
| 475 | 0x75f1c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100008ba, 8) | exact |
| 476 | 0x75f1c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 477 | 0x75f1c8 | (unique, 0x1000054a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 478 | 0x75f1c8 | (unique, 0x10000552, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 479 | 0x75f1c8 | (unique, 0x100007ed, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x0, 8)) | (unique, 0x100007ed, 8) | (unique, 0x1000054a, 8), (const, 0x0, 8) | inferred |
| 480 | 0x75f1c8 | (unique, 0x100007f5, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x0, 8)) | (unique, 0x100007f5, 8) | (unique, 0x10000552, 8), (const, 0x0, 8) | inferred |
| 481 | 0x75f1c8 | (unique, 0x100008ba, 8) = ptrsub((unique, 0x100007ed, 8), (const, 0x0, 8)) | (unique, 0x100008ba, 8) | (unique, 0x100007ed, 8), (const, 0x0, 8) | inferred |
| 482 | 0x75f1c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007f5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007f5, 8), (const, 0x4, 8) | inferred |
| 483 | 0x75f1cc | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 484 | 0x75f1d0 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 485 | 0x75f1d4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 486 | 0x75f1d8 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 487 | 0x75f1d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x317, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x317, 4) | inferred |
| 488 | 0x75f1d8 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x317, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x317, 4) | inferred |
| 489 | 0x75f1e0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 490 | 0x75f1e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x31b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x31b, 4) | inferred |
| 491 | 0x75f1e0 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x31b, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x31b, 4) | inferred |
| 492 | 0x75f1e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 493 | 0x75f1e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 494 | 0x75f1e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 495 | 0x75f1ec | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x51, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x51, 4) | exact |
| 496 | 0x75f1f4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 497 | 0x75f1f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x75f310, 1) |  | (ram, 0x75f310, 1), (unique, 0x1d00, 1) | inferred |
| 498 | 0x75f1fc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 499 | 0x75f1fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x374, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x374, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x75ee4c\n0x75ee70"]
    BB1["Block 1\n0x75ee74\n0x75ee90"]
    BB2["Block 2\n0x75ee94\n0x75ee98"]
    BB3["Block 3\n0x75ee9c\n0x75eea0"]
    BB4["Block 4\n0x75eea4\n0x75eea8"]
    BB5["Block 5\n0x75eeac\n0x75eebc"]
    BB6["Block 6\n0x75eec0\n0x75eee0"]
    BB7["Block 7\n0x75eee4\n0x75eef8"]
    BB8["Block 8\n0x75eefc\n0x75ef04"]
    BB9["Block 9\n0x75ef08\n0x75ef0c"]
    BB10["Block 10\n0x75ef7c\n0x75ef80"]
    BB11["Block 11\n0x75ef10\n0x75ef4c"]
    BB12["Block 12\n0x75ef84\n0x75ef88"]
    BB13["Block 13\n0x75ef50\n0x75ef60"]
    BB14["Block 14\n0x75ef88\n0x75ef88"]
    BB15["Block 15\n0x75ef8c\n0x75ef94"]
    BB16["Block 16\n0x75ef98\n0x75efb4"]
    BB17["Block 17\n0x75efb8\n0x75efc0"]
    BB18["Block 18\n0x75efc4\n0x75efdc"]
    BB19["Block 19\n0x75efe0\n0x75eff4"]
    BB20["Block 20\n0x75eff8\n0x75effc"]
    BB21["Block 21\n0x75f020\n0x75f020"]
    BB22["Block 22\n0x75f000\n0x75f00c"]
    BB23["Block 23\n0x75f024\n0x75f034"]
    BB24["Block 24\n0x75f014\n0x75f328"]
    BB25["Block 25\n0x75ef68\n0x75ef70"]
    BB26["Block 26\n0x75ef70\n0x75ef70"]
    BB27["Block 27\n0x75ef74\n0x75f328"]
    BB28["Block 28\n0x75f038\n0x75f040"]
    BB29["Block 29\n0x75f044\n0x75f048"]
    BB30["Block 30\n0x75f04c\n0x75f050"]
    BB31["Block 31\n0x75f084\n0x75f08c"]
    BB32["Block 32\n0x75f054\n0x75f05c"]
    BB33["Block 33\n0x75f060\n0x75f064"]
    BB34["Block 34\n0x75f068\n0x75f07c"]
    BB35["Block 35\n0x75f090\n0x75f094"]
    BB36["Block 36\n0x75f07c\n0x75f07c"]
    BB37["Block 37\n0x75f098\n0x75f0ac"]
    BB38["Block 38\n0x75f1e8\n0x75f1f4"]
    BB39["Block 39\n0x75f1f8\n0x75f200"]
    BB40["Block 40\n0x75f204\n0x75f210"]
    BB41["Block 41\n0x75f214\n0x75f2ac"]
    BB42["Block 42\n0x75f0b0\n0x75f0b4"]
    BB43["Block 43\n0x75f2b0\n0x75f2c0"]
    BB44["Block 44\n0x75f314\n0x75f328"]
    BB45["Block 45\n0x75f2c4\n0x75f2e4"]
    BB46["Block 46\n0x75f2e8\n0x75f30c"]
    BB47["Block 47\n0x75f0b8\n0x75f0bc"]
    BB48["Block 48\n0x75f0c0\n0x75f0c4"]
    BB49["Block 49\n0x75f0c8\n0x75f0d4"]
    BB50["Block 50\n0x75f0d8\n0x75f0e4"]
    BB51["Block 51\n0x75f0e8\n0x75f0f0"]
    BB52["Block 52\n0x75f0f4\n0x75f0fc"]
    BB53["Block 53\n0x75f100\n0x75f114"]
    BB54["Block 54\n0x75f118\n0x75f138"]
    BB55["Block 55\n0x75f138\n0x75f138"]
    BB56["Block 56\n0x75f138\n0x75f1c4"]
    BB57["Block 57\n0x75f1c4\n0x75f1c4"]
    BB58["Block 58\n0x75f1c4\n0x75f328"]
    BB59["Block 59\n0x75f310\n0x75f328"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB25
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB24
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB24
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB59
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB59
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB59
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB59
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB59
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB59
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB59
    BB47 -->|"branch false"| BB59
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"branch false"| BB59
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB59
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75ee4c | 0x75ee70 | 0 | 2 |
| 1 | 0x75ee74 | 0x75ee90 | 1 | 2 |
| 2 | 0x75ee94 | 0x75ee98 | 1 | 2 |
| 3 | 0x75ee9c | 0x75eea0 | 1 | 2 |
| 4 | 0x75eea4 | 0x75eea8 | 1 | 2 |
| 5 | 0x75eeac | 0x75eebc | 1 | 2 |
| 6 | 0x75eec0 | 0x75eee0 | 1 | 2 |
| 7 | 0x75eee4 | 0x75eef8 | 1 | 2 |
| 8 | 0x75eefc | 0x75ef04 | 1 | 2 |
| 9 | 0x75ef08 | 0x75ef0c | 1 | 2 |
| 10 | 0x75ef7c | 0x75ef80 | 5 | 1 |
| 11 | 0x75ef10 | 0x75ef4c | 1 | 2 |
| 12 | 0x75ef84 | 0x75ef88 | 5 | 1 |
| 13 | 0x75ef50 | 0x75ef60 | 1 | 1 |
| 14 | 0x75ef88 | 0x75ef88 | 2 | 2 |
| 15 | 0x75ef8c | 0x75ef94 | 2 | 2 |
| 16 | 0x75ef98 | 0x75efb4 | 1 | 2 |
| 17 | 0x75efb8 | 0x75efc0 | 1 | 2 |
| 18 | 0x75efc4 | 0x75efdc | 1 | 1 |
| 19 | 0x75efe0 | 0x75eff4 | 2 | 1 |
| 20 | 0x75eff8 | 0x75effc | 2 | 2 |
| 21 | 0x75f020 | 0x75f020 | 1 | 1 |
| 22 | 0x75f000 | 0x75f00c | 1 | 1 |
| 23 | 0x75f024 | 0x75f034 | 2 | 1 |
| 24 | 0x75f014 | 0x75f328 | 2 | 0 |
| 25 | 0x75ef68 | 0x75ef70 | 1 | 1 |
| 26 | 0x75ef70 | 0x75ef70 | 2 | 2 |
| 27 | 0x75ef74 | 0x75f328 | 1 | 0 |
| 28 | 0x75f038 | 0x75f040 | 1 | 2 |
| 29 | 0x75f044 | 0x75f048 | 1 | 2 |
| 30 | 0x75f04c | 0x75f050 | 2 | 2 |
| 31 | 0x75f084 | 0x75f08c | 1 | 1 |
| 32 | 0x75f054 | 0x75f05c | 1 | 2 |
| 33 | 0x75f060 | 0x75f064 | 1 | 2 |
| 34 | 0x75f068 | 0x75f07c | 1 | 1 |
| 35 | 0x75f090 | 0x75f094 | 4 | 1 |
| 36 | 0x75f07c | 0x75f07c | 2 | 2 |
| 37 | 0x75f098 | 0x75f0ac | 1 | 2 |
| 38 | 0x75f1e8 | 0x75f1f4 | 1 | 2 |
| 39 | 0x75f1f8 | 0x75f200 | 1 | 2 |
| 40 | 0x75f204 | 0x75f210 | 1 | 2 |
| 41 | 0x75f214 | 0x75f2ac | 1 | 1 |
| 42 | 0x75f0b0 | 0x75f0b4 | 1 | 2 |
| 43 | 0x75f2b0 | 0x75f2c0 | 1 | 2 |
| 44 | 0x75f314 | 0x75f328 | 1 | 0 |
| 45 | 0x75f2c4 | 0x75f2e4 | 1 | 2 |
| 46 | 0x75f2e8 | 0x75f30c | 1 | 1 |
| 47 | 0x75f0b8 | 0x75f0bc | 1 | 2 |
| 48 | 0x75f0c0 | 0x75f0c4 | 1 | 2 |
| 49 | 0x75f0c8 | 0x75f0d4 | 1 | 2 |
| 50 | 0x75f0d8 | 0x75f0e4 | 2 | 2 |
| 51 | 0x75f0e8 | 0x75f0f0 | 1 | 2 |
| 52 | 0x75f0f4 | 0x75f0fc | 2 | 2 |
| 53 | 0x75f100 | 0x75f114 | 1 | 1 |
| 54 | 0x75f118 | 0x75f138 | 2 | 2 |
| 55 | 0x75f138 | 0x75f138 | 1 | 1 |
| 56 | 0x75f138 | 0x75f1c4 | 2 | 2 |
| 57 | 0x75f1c4 | 0x75f1c4 | 1 | 1 |
| 58 | 0x75f1c4 | 0x75f328 | 2 | 0 |
| 59 | 0x75f310 | 0x75f328 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 56 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x75ee4c\n0x75ee73"]
    BB1["Block 1\n0x75ee74\n0x75ee93"]
    BB2["Block 2\n0x75ee94\n0x75ee9b"]
    BB3["Block 3\n0x75ee9c\n0x75eea3"]
    BB4["Block 4\n0x75eea4\n0x75eeab"]
    BB5["Block 5\n0x75eeac\n0x75eebf"]
    BB6["Block 6\n0x75eec0\n0x75eee3"]
    BB7["Block 7\n0x75eee4\n0x75eefb"]
    BB8["Block 8\n0x75eefc\n0x75ef07"]
    BB9["Block 9\n0x75ef08\n0x75ef0f"]
    BB10["Block 10\n0x75ef10\n0x75ef4f"]
    BB11["Block 11\n0x75ef50\n0x75ef63"]
    BB12["Block 12\n0x75ef64\n0x75ef67"]
    BB13["Block 13\n0x75ef68\n0x75ef73"]
    BB14["Block 14\n0x75ef74\n0x75ef7b"]
    BB15["Block 15\n0x75ef7c\n0x75ef83"]
    BB16["Block 16\n0x75ef84\n0x75ef8b"]
    BB17["Block 17\n0x75ef8c\n0x75ef97"]
    BB18["Block 18\n0x75ef98\n0x75efb7"]
    BB19["Block 19\n0x75efb8\n0x75efc3"]
    BB20["Block 20\n0x75efc4\n0x75efdf"]
    BB21["Block 21\n0x75efe0\n0x75eff7"]
    BB22["Block 22\n0x75eff8\n0x75efff"]
    BB23["Block 23\n0x75f000\n0x75f00f"]
    BB24["Block 24\n0x75f010\n0x75f013"]
    BB25["Block 25\n0x75f014\n0x75f01f"]
    BB26["Block 26\n0x75f020\n0x75f023"]
    BB27["Block 27\n0x75f024\n0x75f037"]
    BB28["Block 28\n0x75f038\n0x75f043"]
    BB29["Block 29\n0x75f044\n0x75f04b"]
    BB30["Block 30\n0x75f04c\n0x75f053"]
    BB31["Block 31\n0x75f054\n0x75f05f"]
    BB32["Block 32\n0x75f060\n0x75f067"]
    BB33["Block 33\n0x75f068\n0x75f07f"]
    BB34["Block 34\n0x75f080\n0x75f083"]
    BB35["Block 35\n0x75f084\n0x75f08f"]
    BB36["Block 36\n0x75f090\n0x75f097"]
    BB37["Block 37\n0x75f098\n0x75f0af"]
    BB38["Block 38\n0x75f0b0\n0x75f0b7"]
    BB39["Block 39\n0x75f0b8\n0x75f0bf"]
    BB40["Block 40\n0x75f0c0\n0x75f0c7"]
    BB41["Block 41\n0x75f0c8\n0x75f0d7"]
    BB42["Block 42\n0x75f0d8\n0x75f0e7"]
    BB43["Block 43\n0x75f0e8\n0x75f0f3"]
    BB44["Block 44\n0x75f0f4\n0x75f0ff"]
    BB45["Block 45\n0x75f100\n0x75f117"]
    BB46["Block 46\n0x75f118\n0x75f1e7"]
    BB47["Block 47\n0x75f1e8\n0x75f1f7"]
    BB48["Block 48\n0x75f1f8\n0x75f203"]
    BB49["Block 49\n0x75f204\n0x75f213"]
    BB50["Block 50\n0x75f214\n0x75f2af"]
    BB51["Block 51\n0x75f2b0\n0x75f2c3"]
    BB52["Block 52\n0x75f2c4\n0x75f2e7"]
    BB53["Block 53\n0x75f2e8\n0x75f30f"]
    BB54["Block 54\n0x75f310\n0x75f313"]
    BB55["Block 55\n0x75f314\n0x75f32b"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB24
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB55
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB55
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB14
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB36
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB54
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB54
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB47
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB51
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB54
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB54
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB54
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB55
    BB47 -->|"CONDITIONAL JUMP"| BB54
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB54
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB54
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB54
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75ee4c | 0x75ee73 | 10 |
| 1 | 0x75ee74 | 0x75ee93 | 8 |
| 2 | 0x75ee94 | 0x75ee9b | 2 |
| 3 | 0x75ee9c | 0x75eea3 | 2 |
| 4 | 0x75eea4 | 0x75eeab | 2 |
| 5 | 0x75eeac | 0x75eebf | 5 |
| 6 | 0x75eec0 | 0x75eee3 | 9 |
| 7 | 0x75eee4 | 0x75eefb | 6 |
| 8 | 0x75eefc | 0x75ef07 | 3 |
| 9 | 0x75ef08 | 0x75ef0f | 2 |
| 10 | 0x75ef10 | 0x75ef4f | 16 |
| 11 | 0x75ef50 | 0x75ef63 | 5 |
| 12 | 0x75ef64 | 0x75ef67 | 1 |
| 13 | 0x75ef68 | 0x75ef73 | 3 |
| 14 | 0x75ef74 | 0x75ef7b | 2 |
| 15 | 0x75ef7c | 0x75ef83 | 2 |
| 16 | 0x75ef84 | 0x75ef8b | 2 |
| 17 | 0x75ef8c | 0x75ef97 | 3 |
| 18 | 0x75ef98 | 0x75efb7 | 8 |
| 19 | 0x75efb8 | 0x75efc3 | 3 |
| 20 | 0x75efc4 | 0x75efdf | 7 |
| 21 | 0x75efe0 | 0x75eff7 | 6 |
| 22 | 0x75eff8 | 0x75efff | 2 |
| 23 | 0x75f000 | 0x75f00f | 4 |
| 24 | 0x75f010 | 0x75f013 | 1 |
| 25 | 0x75f014 | 0x75f01f | 3 |
| 26 | 0x75f020 | 0x75f023 | 1 |
| 27 | 0x75f024 | 0x75f037 | 5 |
| 28 | 0x75f038 | 0x75f043 | 3 |
| 29 | 0x75f044 | 0x75f04b | 2 |
| 30 | 0x75f04c | 0x75f053 | 2 |
| 31 | 0x75f054 | 0x75f05f | 3 |
| 32 | 0x75f060 | 0x75f067 | 2 |
| 33 | 0x75f068 | 0x75f07f | 6 |
| 34 | 0x75f080 | 0x75f083 | 1 |
| 35 | 0x75f084 | 0x75f08f | 3 |
| 36 | 0x75f090 | 0x75f097 | 2 |
| 37 | 0x75f098 | 0x75f0af | 6 |
| 38 | 0x75f0b0 | 0x75f0b7 | 2 |
| 39 | 0x75f0b8 | 0x75f0bf | 2 |
| 40 | 0x75f0c0 | 0x75f0c7 | 2 |
| 41 | 0x75f0c8 | 0x75f0d7 | 4 |
| 42 | 0x75f0d8 | 0x75f0e7 | 4 |
| 43 | 0x75f0e8 | 0x75f0f3 | 3 |
| 44 | 0x75f0f4 | 0x75f0ff | 3 |
| 45 | 0x75f100 | 0x75f117 | 6 |
| 46 | 0x75f118 | 0x75f1e7 | 52 |
| 47 | 0x75f1e8 | 0x75f1f7 | 4 |
| 48 | 0x75f1f8 | 0x75f203 | 3 |
| 49 | 0x75f204 | 0x75f213 | 4 |
| 50 | 0x75f214 | 0x75f2af | 39 |
| 51 | 0x75f2b0 | 0x75f2c3 | 5 |
| 52 | 0x75f2c4 | 0x75f2e7 | 9 |
| 53 | 0x75f2e8 | 0x75f30f | 10 |
| 54 | 0x75f310 | 0x75f313 | 1 |
| 55 | 0x75f314 | 0x75f32b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 9 | 11 |
| 1 | 12 |
| 11 | 13 |
| 1 | 14 |
| 1 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 16 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 1 | 24 |
| 0 | 25 |
| 0 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 28 | 35 |
| 28 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 37 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 42 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 52 | 54 |
| 36 | 59 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleHoldEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000933, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x75f32c, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x10000292, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000994, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x75ea94, 8) |
| call_arg | callee: (ram, 0x75f4b4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
    ChoosePutDownHeight_callee["ChoosePutDownHeight"]
    ProcessPed -->|"call"| ChoosePutDownHeight_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessPed -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    AddToMovingList_callee["AddToMovingList"]
    ProcessPed -->|"call"| AddToMovingList_callee
    atan2f_callee["atan2f"]
    ProcessPed -->|"call"| atan2f_callee
    DropEntity_callee["DropEntity"]
    ProcessPed -->|"call"| DropEntity_callee
    StartAnim_callee["StartAnim"]
    ProcessPed -->|"call"| StartAnim_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ProcessPed -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ProcessPed -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    ProcessPed -->|"call"| operator__callee
    atan2f_callee["atan2f"]
    ProcessPed -->|"call"| atan2f_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessPed -->|"call"| GetPadFromPlayer_callee
    DropItemJustDown_callee["DropItemJustDown"]
    ProcessPed -->|"call"| DropItemJustDown_callee
    operator_new_callee["operator_new"]
    ProcessPed -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ProcessPed -->|"call"| CTaskSimple_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    ProcessPed -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    ProcessPed -->|"call"| _CEventScriptCommand_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75ee84` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x75eeb8` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x75eecc` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75eed8` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x75eef0` | No | Yes | GetTaskSecondary |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75ef18` | No | Yes | RegisterReference |
| `ChoosePutDownHeight` | `CTaskSimpleHoldEntity` | `0x75f32c` | `0x75ef44` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x75ef54` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75efd0` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x75efd8` | No | Yes | AddToMovingList |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x75f008` | No | Yes | atan2f |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x75ea94` | `0x75f074` | No | No |  |
| `StartAnim` | `CTaskSimpleHoldEntity` | `0x75f4b4` | `0x75f08c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75f0a4` | Yes | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x75f104` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x75f110` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x75f11c` | No | Yes | operator* |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x75f1d8` | No | Yes | atan2f |
| `IsPlayer` | `CPed` | `0x328750` | `0x75f1fc` | No | Yes | IsPlayer |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x75f208` | No | Yes | GetPadFromPlayer |
| `DropItemJustDown` | `CPad` | `0x31a7c0` | `0x75f20c` | No | Yes | DropItemJustDown |
| `operator_new` | `CTask` | `0x32c460` | `0x75f218` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x75f220` | No | Yes | CTaskSimple |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x75f28c` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x75f2a0` | No | Yes | Add |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x75f2a8` | No | Yes | ~CEventScriptCommand |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x75f2bc` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x75f2d0` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75f2dc` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x75f2f4` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75f30c` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883f78` | — | — | INDIRECTION | No | Yes |
| `0x8ffff0` | — | — | DATA | No | Yes |
| `0x93b3d8` | — | — | DATA | No | Yes |
| `0x93b370` | — | — | DATA | No | Yes |
| `0x93b1c0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleHoldEntity`

```mermaid
classDiagram
    class CTaskSimpleHoldEntity {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CanThrowEntity()
        ~CTaskSimpleHoldEntity()
        CTaskSimpleHoldEntity()
        DropEntity()
        CTaskSimpleHoldEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b168`
