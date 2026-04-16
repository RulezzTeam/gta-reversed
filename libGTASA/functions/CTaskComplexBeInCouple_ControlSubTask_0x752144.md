# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexBeInCouple::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x752144` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexBeInCouple * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexBeInCouple` |
| **Class** | `CTaskComplexBeInCouple` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 393 |
| **Body Range** | `0x752144` .. `0x752767` |

## Function Metadata

**Comment:**

TaskPartner.cpp:2241
DWARF DIE: 101bdee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexBeInCouple * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x752144
 * Qualified namespace: CTaskComplexBeInCouple
 * Class / struct (namespace): CTaskComplexBeInCouple
 * Signature: CTask * ControlSubTask(CTaskComplexBeInCouple * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: IsArmPointing @ 0x31af60 | IKChainManager_c
 * CALLEE: AbortPointArm @ 0x329f30 | IKChainManager_c
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: PointArm @ 0x32fa80 | IKChainManager_c
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexBeInCouple * | CTaskComplexBeInCouple
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:2241
   DWARF DIE: 101bdee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexBeInCouple * this, CPed * pPed) */

CTask * __thiscall CTaskComplexBeInCouple::ControlSubTask(CTaskComplexBeInCouple *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  bool bVar4;
  bool8 bVar5;
  uint uVar6;
  CTask *pCVar7;
  CTask *pCVar8;
  CTask *pCVar9;
  CTaskComplex *this_00;
  uint8 uVar10;
  CMatrix *pCVar11;
  CMatrix *pCVar12;
  CPed *this_01;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  RwV3d local_70;
  
                    /* Unresolved local var: bool8 endTask@[???]
                       Unresolved local var: CTaskComplexBeInCouple * pMyActiveTask@[???]
                       Unresolved local var: CTaskComplexBeInCouple * pTheirActiveTask@[???]
                       Unresolved local var: int32 currSide@[???]
                       Unresolved local var: float pedPedDistSqr@[???]
                       Unresolved local var: CVector pedToTarget@[???] */
  if ((this->m_pPed == (CPed *)0x0) || (bVar4 = CPed::IsAlive(this->m_pPed), !bVar4)) {
LAB_007521bc:
                    /* Begin: inline void AbortArmIK(CTaskComplexBeInCouple * this, CPed * pPed) */
    bVar5 = IKChainManager_c::IsArmPointing(&g_ikChainMan,0,pPed);
    if (bVar5 != '\0') {
      IKChainManager_c::AbortPointArm(&g_ikChainMan,0,pPed,0xfa);
    }
    bVar5 = IKChainManager_c::IsArmPointing(&g_ikChainMan,1,pPed);
    if (bVar5 != '\0') {
                    /* Begin: inline void AbortArmIK(CTaskComplexBeInCouple * this, CPed * pPed) */
      IKChainManager_c::AbortPointArm(&g_ikChainMan,1,pPed,0xfa);
    }
    return &((CTaskComplex *)0x0)->super_CTask;
  }
  bVar5 = this->m_isLeader;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CTaskComplexBeInCouple * pTask@[???] */
  pCVar7 = CPedIntelligence::FindTaskByType(this->m_pPed->m_pPedIntelligence,0x4bf);
  if (bVar5 == '\0') {
    if ((pCVar7 == (CTask *)0x0) || (*(char *)&pCVar7[2].m_pParent == '\0')) goto LAB_007521bc;
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: CTaskComplexBeInCouple * pTask@[???] */
    if ((pCVar7 == (CTask *)0x0) || (*(char *)&pCVar7[2].m_pParent != '\0')) goto LAB_007521bc;
  }
  if ((CPed *)pCVar7[2]._vptr_CTask != pPed) goto LAB_007521bc;
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar7 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x4bf);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar8 = CTaskManager::FindActiveTaskByType
                     (&this->m_pPed->m_pPedIntelligence->m_taskManager,0x4bf);
                    /* Begin: inline int32 GetPartnerSide(CTaskComplexBeInCouple * this, CPed *
                       pPed)
                       Unresolved local var: float fEps@[???]
                       Unresolved local var: float fDist@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar12 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar11 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar11 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar11->tx;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  pCVar2 = pCVar3;
  if (pCVar12 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar12->tx;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar13 = (pCVar11->yx * (pCVar2->m_translate).super_RwV3d.y +
            (pCVar2->m_translate).super_RwV3d.x * pCVar11->xx +
           (pCVar2->m_translate).super_RwV3d.z * pCVar11->zx) -
           (pCVar11->yx * (pCVar1->m_translate).super_RwV3d.y +
            (pCVar1->m_translate).super_RwV3d.x * pCVar11->xx +
           (pCVar1->m_translate).super_RwV3d.z * pCVar11->zx);
  uVar10 = '\x02';
  if (0.0 <= fVar13) {
    uVar10 = '\x01';
  }
                    /* Begin: lexical_block_9
                       Unresolved local var: CTaskComplexWalkAlongsidePed *
                       pWalkAlongsidePedTask@[???] */
  if ((this->m_isLeader == '\0') &&
     (pCVar9 = CPedIntelligence::FindTaskByType(pPed->m_pPedIntelligence,0x4b8),
     pCVar9 != (CTask *)0x0)) {
                    /* Begin: lexical_block_9_1
                       Unresolved local var: float fOffset@[???] */
    if (0.0 <= fVar13) {
                    /* Begin: inline void SetTargetOffset(CTaskComplexWalkAlongsidePed * this,
                       CVector offset) */
      uVar6 = 0x3f866666;
    }
    else {
                    /* Begin: inline void SetTargetOffset(CTaskComplexWalkAlongsidePed * this,
                       CVector offset) */
      uVar6 = 0xbf866666;
    }
    *(ulong *)((long)&pCVar9[2]._vptr_CTask + 4) = (ulong)uVar6;
    *(undefined4 *)((long)&pCVar9[2].m_pParent + 4) = 0;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar12 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar12 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar12->tx;
  }
  pCVar2 = pCVar3;
  if (pCVar11 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar11->tx;
  }
  if ((pCVar8 == (CTask *)0x0) || (pCVar7 == (CTask *)0x0)) goto LAB_007521bc;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar15 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
  fVar14 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
  fVar16 = fVar15 * fVar15 + fVar14 * fVar14 + 0.0;
  if (this->m_giveUpDist * this->m_giveUpDist < fVar16) goto LAB_007521bc;
  if ((4.0 < fVar16) && (this->m_isLeader != '\0')) {
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: CTaskComplexWaitForPed * pTaskWait@[???]
                       Begin: inline void AbortArmIK(CTaskComplexBeInCouple * this, CPed * pPed) */
    bVar5 = IKChainManager_c::IsArmPointing(&g_ikChainMan,0,pPed);
    if (bVar5 != '\0') {
      IKChainManager_c::AbortPointArm(&g_ikChainMan,0,pPed,0xfa);
    }
    bVar5 = IKChainManager_c::IsArmPointing(&g_ikChainMan,1,pPed);
    if (bVar5 != '\0') {
      IKChainManager_c::AbortPointArm(&g_ikChainMan,1,pPed,0xfa);
    }
    pCVar7 = CPedIntelligence::FindTaskByType(pPed->m_pPedIntelligence,0x4bd);
    if (pCVar7 == (CTask *)0x0) {
      this_00 = CTask::operator_new(0x40);
      this_01 = this->m_pPed;
                    /* Begin: inline void CTaskComplexWaitForPed(CTaskComplexWaitForPed * this, CPed
                       * pPed, float targetDist, int32 timeout, bool8 lookAtPed) */
      CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0;
      *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = 0;
      (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexWaitForPed_0093abc0;
      this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
      this_00[1].super_CTask.m_pParent = (CTask *)0x4e203f400000;
      *(undefined1 *)&this_00[1].m_pSubTask = 0;
      CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
      return &this_00->super_CTask;
    }
  }
  if (this->m_holdHands != '\0') {
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: CVector handPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar11->tx;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_70.x = (pCVar3->m_translate).super_RwV3d.x + fVar14 * 0.5;
    local_70.y = (pCVar3->m_translate).super_RwV3d.y + fVar15 * 0.5;
    local_70.z = (pCVar3->m_translate).super_RwV3d.z + 0.0;
    if (2.25 <= fVar16) {
                    /* Begin: inline void AbortArmIK(CTaskComplexBeInCouple * this, CPed * pPed) */
      bVar5 = IKChainManager_c::IsArmPointing(&g_ikChainMan,0,pPed);
      if (bVar5 != '\0') {
        IKChainManager_c::AbortPointArm(&g_ikChainMan,0,pPed,0xfa);
      }
      bVar5 = IKChainManager_c::IsArmPointing(&g_ikChainMan,1,pPed);
      if (bVar5 != '\0') {
        IKChainManager_c::AbortPointArm(&g_ikChainMan,1,pPed,0xfa);
        bVar5 = this->m_lookAtEachOther;
        goto joined_r0x00752510;
      }
    }
    else {
      if (uVar10 != this->m_prevSide) {
                    /* Begin: inline void AbortArmIK(CTaskComplexBeInCouple * this, CPed * pPed) */
        bVar5 = IKChainManager_c::IsArmPointing(&g_ikChainMan,0,pPed);
        if (bVar5 != '\0') {
          IKChainManager_c::AbortPointArm(&g_ikChainMan,0,pPed,0xfa);
        }
        bVar5 = IKChainManager_c::IsArmPointing(&g_ikChainMan,1,pPed);
        if (bVar5 != '\0') {
          IKChainManager_c::AbortPointArm(&g_ikChainMan,1,pPed,0xfa);
        }
      }
      if (fVar13 < 0.0) {
        IKChainManager_c::PointArm
                  (&g_ikChainMan,"CTaskComplexBeInCouple",0,pPed,(CEntity *)0x0,-1,&local_70,0.5,
                   0xfa,30.0);
        this->m_prevSide = '\x02';
        bVar5 = this->m_lookAtEachOther;
        goto joined_r0x00752510;
      }
      IKChainManager_c::PointArm
                (&g_ikChainMan,"CTaskComplexBeInCouple",1,pPed,(CEntity *)0x0,-1,&local_70,0.5,0xfa,
                 30.0);
      this->m_prevSide = '\x01';
    }
  }
  bVar5 = this->m_lookAtEachOther;
joined_r0x00752510:
  if (bVar5 != '\0') {
    bVar5 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    if ((bVar5 == '\0') &&
       (uVar6 = rand(), 0x50 < (int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * 100.0))) {
                    /* Begin: lexical_block_17
                       Unresolved local var: int32 time@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar6 = rand();
      IKChainManager_c::LookAt
                (&g_ikChainMan,"TaskBeInCouple",pPed,(CEntity *)this->m_pPed,
                 (int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * 2000.0) + 2000,5,(RwV3d *)0x0,'\0',
                 0.25,500,3,'\0');
    }
    bVar5 = IKChainManager_c::IsLooking(&g_ikChainMan,this->m_pPed);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    if ((bVar5 == '\0') &&
       (uVar6 = rand(), 0x50 < (int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * 100.0))) {
                    /* Begin: lexical_block_19
                       Unresolved local var: int32 time@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar6 = rand();
      IKChainManager_c::LookAt
                (&g_ikChainMan,"TaskBeInCouple",this->m_pPed,(CEntity *)pPed,
                 (int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * 2000.0) + 2000,5,(RwV3d *)0x0,'\0',
                 0.25,500,3,'\0');
    }
  }
  return &((CTaskComplex *)(this->super_CTaskComplex).m_pSubTask)->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x752168` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x752168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x752170` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x752170` | **CBRANCH** | `` | `(ram, 0x7521bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x752174` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x752174` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x752174` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x752174` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x752178` | **CBRANCH** | `` | `(ram, 0x7521bc, 1), (unique, 0x100008a8, 1)` | Conditional branch based on boolean condition |
| 9 | `0x752178` | **BOOL_NEGATE** | `(unique, 0x100008a8, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 10 | `0x75217c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x75217c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x752180` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x752180` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x752188` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x752188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x75218c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4bf, 4)` | Direct function call |
| 17 | `0x75218c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x75218c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x75218c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x752190` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x752190` | **CBRANCH** | `` | `(ram, 0x7521a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x752194` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x752194` | **CBRANCH** | `` | `(ram, 0x7521bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x752198` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000090c, 8)` | Load value from memory address |
| 25 | `0x752198` | **PTRADD** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x752198` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x752198` | **CAST** | `(unique, 0x1000090c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 28 | `0x75219c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x75219c` | **CBRANCH** | `` | `(ram, 0x7521bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7521a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x7521a4` | **CBRANCH** | `` | `(ram, 0x7521bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7521a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000904, 8)` | Load value from memory address |
| 33 | `0x7521a8` | **PTRADD** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7521a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000305, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7521a8` | **CAST** | `(unique, 0x10000904, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 36 | `0x7521ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x7521ac` | **CBRANCH** | `` | `(ram, 0x7521bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7521b0` | **LOAD** | `(unique, 0x10000914, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8)` | Load value from memory address |
| 39 | `0x7521b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7521b0` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7521b0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000914, 8)` | Type cast without changing bit representation |
| 42 | `0x7521b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 43 | `0x7521b8` | **CBRANCH** | `` | `(ram, 0x75224c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7521cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x10000225, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 45 | `0x7521cc` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7521d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x7521d4` | **CBRANCH** | `` | `(ram, 0x7521f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7521ec` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x1000022d, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 49 | `0x7521ec` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x752200` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x10000235, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 51 | `0x752200` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x752208` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x752208` | **CBRANCH** | `` | `(ram, 0x752224, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x752220` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x1000023d, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 55 | `0x752220` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x752228` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x752228` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 58 | `0x752228` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 59 | `0x752248` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100009d4, 8)` | Return from current function |
| 60 | `0x752248` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100009a4, 8)` | Return from current function |
| 61 | `0x752248` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100009cc, 8)` | Return from current function |
| 62 | `0x752248` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x752248` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x752248` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x75224c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x75224c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x752254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x752258` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf, 4)` | Direct function call |
| 69 | `0x752258` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x752258` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x752258` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x75225c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x75225c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x752268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x752268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x75226c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x752270` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf, 4)` | Direct function call |
| 78 | `0x752270` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x752270` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x752270` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x752274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x752274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x752278` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x752278` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x752278` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x752278` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0x10000608, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x752278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000763, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x75227c` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x75227c` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x75227c` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x10000618, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x75227c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000773, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x752284` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x752284` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x752284` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x752284` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(unique, 0x10000628, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x752284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000783, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x752288` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x752288` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x752288` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x10000638, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x752288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000793, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x75228c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000395, 8)` | Load value from memory address |
| 102 | `0x75228c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 103 | `0x75228c` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x75228c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x752290` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x752290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x752294` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x752298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x75229c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x75229c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008f4, 8), (unique, 0x100008fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x75229c` | **COPY** | `(unique, 0x100008f4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 112 | `0x75229c` | **COPY** | `(unique, 0x100008fc, 8)` | `(unique, 0x1000091c, 8)` | Direct copy/assignment of a value |
| 113 | `0x75229c` | **CAST** | `(unique, 0x1000091c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x7522a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a3, 8)` | Load value from memory address |
| 115 | `0x7522a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 116 | `0x7522a0` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7522a0` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7522a0` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7522a0` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7522a0` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0x10000648, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7522a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000650, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7522a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x7522a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7522ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x7522ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008e4, 8), (unique, 0x100008ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7522ac` | **COPY** | `(unique, 0x100008e4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 127 | `0x7522ac` | **COPY** | `(unique, 0x100008ec, 8)` | `(unique, 0x10000924, 8)` | Direct copy/assignment of a value |
| 128 | `0x7522ac` | **CAST** | `(unique, 0x10000924, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 129 | `0x7522b0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b3, 8)` | Load value from memory address |
| 130 | `0x7522b0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 131 | `0x7522b0` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7522b0` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7522b0` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x100003d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7522b0` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7522b0` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(unique, 0x10000660, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7522b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000668, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7522b4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 138 | `0x7522b8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x7522b8` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7522b8` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x100003ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7522b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000678, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7522bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 143 | `0x7522bc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 144 | `0x7522c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x7522c0` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7522c0` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7522c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000688, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7522c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 149 | `0x7522c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 150 | `0x7522c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 151 | `0x7522cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 152 | `0x7522cc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 153 | `0x7522d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x7522d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7522d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 156 | `0x7522d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x7522d8` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 158 | `0x7522dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 159 | `0x7522e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7522e4` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4048, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7522e4` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 162 | `0x7522e4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 163 | `0x7522e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 164 | `0x7522e8` | **CBRANCH** | `` | `(ram, 0x752320, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 165 | `0x7522ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x7522ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7522f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b8, 4)` | Direct function call |
| 168 | `0x7522f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7522f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7522f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7522f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 172 | `0x7522f8` | **CBRANCH** | `` | `(ram, 0x752320, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 173 | `0x7522fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 174 | `0x752300` | **CBRANCH** | `` | `(ram, 0x752310, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 175 | `0x752308` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xbf866666, 4)` | Direct copy/assignment of a value |
| 176 | `0x752308` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x53700, 4)` | Zero-extend integer to a larger bit-width |
| 177 | `0x75230c` | **BRANCH** | `` | `(ram, 0x752318, 1)` | Unconditional jump to target address |
| 178 | `0x752314` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f866666, 4)` | Direct copy/assignment of a value |
| 179 | `0x752318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 180 | `0x752318` | **MULTIEQUAL** | `(unique, 0x53700, 4)` | `(unique, 0x53700, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x752318` | **PTRADD** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x752318` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x1000041d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x752318` | **INT_ADD** | `(unique, 0x10000934, 8)` | `(unique, 0x1000092c, 8), (const, 0x4, 8)` | Integer addition |
| 184 | `0x752318` | **CAST** | `(unique, 0x1000092c, 8)` | `(unique, 0x10000425, 8)` | Type cast without changing bit representation |
| 185 | `0x752318` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000934, 8)` | Type cast without changing bit representation |
| 186 | `0x75231c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 187 | `0x75231c` | **PTRADD** | `(unique, 0x10000435, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x75231c` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x10000435, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x75231c` | **INT_ADD** | `(unique, 0x10000944, 8)` | `(unique, 0x1000093c, 8), (const, 0x4, 8)` | Integer addition |
| 190 | `0x75231c` | **CAST** | `(unique, 0x1000093c, 8)` | `(unique, 0x1000043d, 8)` | Type cast without changing bit representation |
| 191 | `0x75231c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000944, 8)` | Type cast without changing bit representation |
| 192 | `0x752320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x752320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x752320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x752320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x752320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x752324` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x752324` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x752324` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x752324` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(unique, 0x10000698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x752324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x752328` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x752328` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x752328` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x752328` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(unique, 0x100006a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x752328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x75232c` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x75232c` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x75232c` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x75232c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x752330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x752334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x752338` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x75233c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x75233c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008d4, 8), (unique, 0x100008dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x75233c` | **COPY** | `(unique, 0x100008d4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 217 | `0x75233c` | **COPY** | `(unique, 0x100008dc, 8)` | `(unique, 0x1000094c, 8)` | Direct copy/assignment of a value |
| 218 | `0x75233c` | **CAST** | `(unique, 0x1000094c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 219 | `0x752340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 220 | `0x752344` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x752344` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008c4, 8), (unique, 0x100008cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x752344` | **COPY** | `(unique, 0x100008c4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 223 | `0x752344` | **COPY** | `(unique, 0x100008cc, 8)` | `(unique, 0x10000954, 8)` | Direct copy/assignment of a value |
| 224 | `0x752344` | **CAST** | `(unique, 0x10000954, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 225 | `0x752348` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 226 | `0x752348` | **CBRANCH** | `` | `(ram, 0x7521bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 227 | `0x75234c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 228 | `0x75234c` | **CBRANCH** | `` | `(ram, 0x7521bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 229 | `0x752350` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000803, 8)` | Load value from memory address |
| 230 | `0x752350` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 231 | `0x752350` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x752350` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x752350` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x10000495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x752350` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x752350` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x100006c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x752350` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x752354` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000813, 8)` | Load value from memory address |
| 238 | `0x752354` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 239 | `0x752354` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x752354` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x752354` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x100004ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x752354` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x100004b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x752354` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(unique, 0x100006e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x752354` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x752358` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x752358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x752360` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 248 | `0x752364` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 249 | `0x752368` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 250 | `0x75236c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 251 | `0x75236c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 252 | `0x752370` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 253 | `0x752374` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 254 | `0x75237c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 255 | `0x75237c` | **CBRANCH** | `` | `(ram, 0x7521bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 256 | `0x752388` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40800000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 257 | `0x752388` | **CBRANCH** | `` | `(ram, 0x75240c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 258 | `0x75238c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 259 | `0x75238c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x752390` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 261 | `0x752390` | **CBRANCH** | `` | `(ram, 0x75240c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 262 | `0x7523a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x10000245, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 263 | `0x7523a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7523a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7523a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7523a4` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7523ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 268 | `0x7523ac` | **CBRANCH** | `` | `(ram, 0x7523c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 269 | `0x7523c4` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x1000024d, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 270 | `0x7523c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7523c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7523c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7523c4` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7523c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7523c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7523c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7523d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x10000255, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 278 | `0x7523d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7523d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7523d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7523d8` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7523e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 283 | `0x7523e0` | **CBRANCH** | `` | `(ram, 0x7523fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 284 | `0x7523f8` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x1000025d, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 285 | `0x7523f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7523f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7523f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7523f8` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7523fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x7523fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7523fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7523fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7523fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x752404` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4bd, 4)` | Direct function call |
| 295 | `0x752404` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x752404` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x752404` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x752408` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 299 | `0x752408` | **CBRANCH** | `` | `(ram, 0x752718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 300 | `0x75240c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 301 | `0x75240c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x75240c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x75240c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x75240c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x752410` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 306 | `0x752410` | **CBRANCH** | `` | `(ram, 0x7525b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 307 | `0x752414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x752414` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x752414` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x752414` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(unique, 0x100006f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x752414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000823, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x752420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x752424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 314 | `0x752428` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 315 | `0x752428` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008b4, 8), (unique, 0x100008bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x752428` | **COPY** | `(unique, 0x100008b4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 317 | `0x752428` | **COPY** | `(unique, 0x100008bc, 8)` | `(unique, 0x100009ac, 8)` | Direct copy/assignment of a value |
| 318 | `0x752428` | **CAST** | `(unique, 0x100009ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 319 | `0x75242c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40100000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 320 | `0x752430` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000833, 8)` | Load value from memory address |
| 321 | `0x752430` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 322 | `0x752430` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x752430` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x752430` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(unique, 0x100004fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x752430` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x10000505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x752430` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(unique, 0x10000708, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x752430` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000710, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x752434` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 329 | `0x752434` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x752434` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(unique, 0x10000515, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x752434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000720, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x752438` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 333 | `0x752438` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 334 | `0x75243c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 335 | `0x75243c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 336 | `0x752444` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point addition |
| 337 | `0x752450` | **CBRANCH** | `` | `(ram, 0x752518, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 338 | `0x752454` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 339 | `0x752454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x752458` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 341 | `0x75245c` | **CBRANCH** | `` | `(ram, 0x7524c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 342 | `0x752470` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x10000265, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 343 | `0x752470` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x752470` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x752470` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x752470` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x752478` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 348 | `0x752478` | **CBRANCH** | `` | `(ram, 0x752494, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 349 | `0x752490` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x1000026d, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 350 | `0x752490` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x752490` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x752490` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x752490` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x752494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x752494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x752494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7524a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x10000275, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 358 | `0x7524a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7524a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7524a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7524a4` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7524ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 363 | `0x7524ac` | **CBRANCH** | `` | `(ram, 0x7524c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 364 | `0x7524c4` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x1000027d, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 365 | `0x7524c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7524c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7524c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7524c4` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7524c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7524c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7524c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7524e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than |
| 373 | `0x7524e4` | **CBRANCH** | `` | `(ram, 0x75258c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 374 | `0x7524ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x752500` | **CALL** | `` | `(ram, 0x32fa80, 8), (unique, 0x10000285, 8), (unique, 0x100001fd, 8),...` | Direct function call |
| 376 | `0x752500` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x752500` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x752500` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x752500` | **COPY** | `(unique, 0x100001fd, 8)` | `(const, 0x860c80, 8)` | Direct copy/assignment of a value |
| 380 | `0x752500` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x752508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 382 | `0x752508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x75250c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 384 | `0x75250c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x752510` | **INT_NOTEQUAL** | `(unique, 0x1000089a, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 386 | `0x752510` | **CBRANCH** | `` | `(ram, 0x7525b8, 1), (unique, 0x1000089a, 1)` | Conditional branch based on boolean condition |
| 387 | `0x752510` | **MULTIEQUAL** | `(unique, 0x1000089b, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x752510` | **MULTIEQUAL** | `(unique, 0x1000089f, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x752510` | **MULTIEQUAL** | `(unique, 0x100008a3, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x752510` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x752528` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x1000028d, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 392 | `0x752528` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x752528` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x752528` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x752528` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x752530` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 397 | `0x752530` | **CBRANCH** | `` | `(ram, 0x75254c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 398 | `0x752548` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x10000295, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 399 | `0x752548` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x752548` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x752548` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x752548` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x75254c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x75254c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x75254c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x75255c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x1000029d, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 407 | `0x75255c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x75255c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x75255c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x75255c` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x752564` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 412 | `0x752564` | **CBRANCH** | `` | `(ram, 0x7525b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 413 | `0x75257c` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x100002a5, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 414 | `0x75257c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x75257c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x75257c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x75257c` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x752580` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 419 | `0x752580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x752594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7525a8` | **CALL** | `` | `(ram, 0x32fa80, 8), (unique, 0x100002ad, 8), (unique, 0x10000205, 8),...` | Direct function call |
| 422 | `0x7525a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7525a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7525a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7525a8` | **COPY** | `(unique, 0x10000205, 8)` | `(const, 0x860c80, 8)` | Direct copy/assignment of a value |
| 426 | `0x7525a8` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7525ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 428 | `0x7525ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x7525b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 430 | `0x7525b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7525b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7525b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7525b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7525c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x100002b5, 8), (register, 0x4008, 8)` | Direct function call |
| 435 | `0x7525c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000089b, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7525c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000089f, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7525c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100008a3, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7525c4` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7525cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 440 | `0x7525cc` | **CBRANCH** | `` | `(ram, 0x752664, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 441 | `0x7525d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 442 | `0x7525d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7525d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7525d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7525e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 446 | `0x7525e8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 447 | `0x7525ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 448 | `0x7525f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 449 | `0x7525f4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 450 | `0x7525fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x50, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 451 | `0x7525fc` | **CBRANCH** | `` | `(ram, 0x752664, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 452 | `0x752600` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 453 | `0x752600` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x752600` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x752600` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x75260c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 457 | `0x752610` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 458 | `0x752614` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x752614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x752620` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 461 | `0x752628` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 462 | `0x75262c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 463 | `0x752634` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x7d0, 4)` | Integer addition |
| 464 | `0x752660` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100002bd, 8), (unique, 0x1000020d, 8),...` | Direct function call |
| 465 | `0x752660` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x752660` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x752660` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x752660` | **COPY** | `(unique, 0x1000020d, 8)` | `(const, 0x860c97, 8)` | Direct copy/assignment of a value |
| 469 | `0x752660` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x752660` | **CAST** | `(unique, 0x100009b4, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 471 | `0x752664` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x752664` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x752664` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x752668` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 475 | `0x752668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x752670` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x100002c5, 8), (register, 0x4008, 8)` | Direct function call |
| 477 | `0x752670` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x752670` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x752670` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x752670` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x752678` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 482 | `0x752678` | **CBRANCH** | `` | `(ram, 0x752710, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 483 | `0x75267c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 484 | `0x75267c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x75267c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x75267c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x752690` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 488 | `0x752694` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 489 | `0x752698` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 490 | `0x75269c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 491 | `0x7526a0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 492 | `0x7526a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x50, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 493 | `0x7526a8` | **CBRANCH** | `` | `(ram, 0x752710, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 494 | `0x7526ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 495 | `0x7526ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7526ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7526ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7526b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 499 | `0x7526bc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 500 | `0x7526c0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 501 | `0x7526c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x7526cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 503 | `0x7526d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 504 | `0x7526d8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 505 | `0x7526e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x7d0, 4)` | Integer addition |
| 506 | `0x75270c` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100002cd, 8), (unique, 0x10000215, 8),...` | Direct function call |
| 507 | `0x75270c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x75270c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x75270c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x75270c` | **COPY** | `(unique, 0x10000215, 8)` | `(const, 0x860c97, 8)` | Direct copy/assignment of a value |
| 511 | `0x75270c` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x75270c` | **CAST** | `(unique, 0x100009bc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 513 | `0x752710` | **LOAD** | `(unique, 0x100009c4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 514 | `0x752710` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x752710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000057d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x752710` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100009c4, 8)` | Type cast without changing bit representation |
| 517 | `0x75271c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 518 | `0x752720` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 519 | `0x752720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x752728` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 521 | `0x75273c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 522 | `0x75273c` | **PTRADD** | `(unique, 0x10000595, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x75273c` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(unique, 0x10000595, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x75273c` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0x1000059d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x75273c` | **INT_ADD** | `(unique, 0x10000964, 8)` | `(unique, 0x1000095c, 8), (const, 0x4, 8)` | Integer addition |
| 526 | `0x75273c` | **CAST** | `(unique, 0x1000095c, 8)` | `(unique, 0x10000738, 8)` | Type cast without changing bit representation |
| 527 | `0x75273c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000964, 8)` | Type cast without changing bit representation |
| 528 | `0x752744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 529 | `0x752744` | **PTRADD** | `(unique, 0x100005ad, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x752744` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(unique, 0x100005ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x752744` | **INT_ADD** | `(unique, 0x10000974, 8)` | `(unique, 0x1000096c, 8), (const, 0x4, 8)` | Integer addition |
| 532 | `0x752744` | **CAST** | `(unique, 0x1000096c, 8)` | `(unique, 0x100005b5, 8)` | Type cast without changing bit representation |
| 533 | `0x752744` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000974, 8)` | Type cast without changing bit representation |
| 534 | `0x75274c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000748, 8), (unique, 0x1000097c, 8)` | Store value to memory address |
| 535 | `0x75274c` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(const, 0x0, 8), (const, 0x93abc0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x75274c` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x75274c` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x100005c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x75274c` | **CAST** | `(unique, 0x1000097c, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 539 | `0x752750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000750, 8), (unique, 0x10000984, 8)` | Store value to memory address |
| 540 | `0x752750` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x752750` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x752750` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x100005d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x752750` | **CAST** | `(unique, 0x10000984, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 544 | `0x752758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x4e203f400000, 8)` | Store value to memory address |
| 545 | `0x752758` | **PTRADD** | `(unique, 0x100005dd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x752758` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x100005dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x752758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x75275c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098c, 8), (const, 0x0, 1)` | Store value to memory address |
| 549 | `0x75275c` | **PTRADD** | `(unique, 0x100005f5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x75275c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x75275c` | **CAST** | `(unique, 0x1000098c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 552 | `0x752760` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000994, 8), (unique, 0x1000099c, 8)` | Direct function call |
| 553 | `0x752760` | **CAST** | `(unique, 0x10000994, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 554 | `0x752760` | **CAST** | `(unique, 0x1000099c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 6609 | 6696 | 87 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 56 | 63 | 7 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 817 | 6808 | 5991 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 815 | 6808 | 5993 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 1146 | 6808 | 5662 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 1101 | 6808 | 5707 |
| bVar5 | (register, 0x4000, 1) | ? | — | 575 | 578 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 595 | 598 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1112 | 1115 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1132 | 1135 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 726 | 729 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 746 | 749 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 828 | 831 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 958 | 961 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 92 | 95 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 112 | 115 | 3 |
| uVar6 | (unique, 0x53700, 4) | ? | — | 397 | 5544 | 5147 |
| uVar6 | (unique, 0x53700, 4) | ? | — | 396 | 5544 | 5148 |
| uVar6 | (unique, 0x53700, 4) | ? | — | 1198 | 5544 | 4346 |
| uVar6 | (register, 0x4000, 4) | ? | — | 834 | 849 | 15 |
| uVar6 | (register, 0x4000, 4) | ? | — | 881 | 889 | 8 |
| uVar6 | (register, 0x4000, 4) | ? | — | 964 | 979 | 15 |
| uVar6 | (register, 0x4000, 4) | ? | — | 1011 | 1019 | 8 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 62 | 6617 | 6555 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 191 | 462 | 271 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 612 | 613 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 206 | 460 | 254 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1494 | 6644 | 5150 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1492 | 6666 | 5174 |
| pCVar1 | (unique, 0x100008d4, 8) | ? | — | 1492 | 6832 | 5340 |
| pCVar1 | (unique, 0x100008dc, 8) | ? | — | 1492 | 6833 | 5341 |
| pCVar1 | (unique, 0x100008f4, 8) | ? | — | 1494 | 6836 | 5342 |
| pCVar1 | (unique, 0x100008fc, 8) | ? | — | 1494 | 6837 | 5343 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1493 | 6646 | 5153 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1490 | 6669 | 5179 |
| pCVar2 | (unique, 0x100008c4, 8) | ? | — | 1490 | 6830 | 5340 |
| pCVar2 | (unique, 0x100008cc, 8) | ? | — | 1490 | 6831 | 5341 |
| pCVar2 | (unique, 0x100008e4, 8) | ? | — | 1493 | 6834 | 5341 |
| pCVar2 | (unique, 0x100008ec, 8) | ? | — | 1493 | 6835 | 5342 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 6795 | 6834 | 39 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1485 | 6681 | 5196 |
| pCVar3 | (unique, 0x100008b4, 8) | ? | — | 1485 | 6828 | 5343 |
| pCVar3 | (unique, 0x100008bc, 8) | ? | — | 1485 | 6829 | 5344 |
| bVar4 | (register, 0x4000, 1) | ? | — | 47 | 6816 | 6769 |
| local_70 | (unique, 0x1000089b, 4) | ? | — | 5809 | 6805 | 996 |
| local_70 | (register, 0x5000, 4) | ? | — | 684 | 5824 | 5140 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5786 | 5786 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5786 | 5787 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5787 | 5788 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5788 | 5789 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5789 | 5832 | 43 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5790 | 5832 | 42 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5791 | 5832 | 41 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5791 | 5831 | 40 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5792 | 5831 | 39 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5793 | 5831 | 38 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5793 | 5830 | 37 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5794 | 5830 | 36 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5795 | 5830 | 35 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5795 | 5829 | 34 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5823 | 5829 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5803 | 5825 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5804 | 5825 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5805 | 5825 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5805 | 5824 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5806 | 5824 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5807 | 5824 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5808 | 6805 | 997 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5799 | 5826 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5800 | 5826 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5801 | 5826 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5801 | 5823 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5802 | 6805 | 1003 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5807 | 5823 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5823 | 6805 | 982 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5809 | 5828 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5810 | 5828 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5811 | 5812 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5812 | 5828 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5813 | 5828 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5813 | 5814 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5814 | 5815 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5815 | 5816 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5816 | 5816 | 0 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 210 | 6640 | 6430 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 410 | 6664 | 6254 |
| this_01 | (register, 0x40a0, 8) | ? | — | 1155 | 6856 | 5701 |
| fVar13 | (register, 0x5100, 4) | ? | — | 345 | 5580 | 5235 |
| fVar14 | (register, 0x5120, 4) | ? | — | 505 | 683 | 178 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 376 | 6653 | 6277 |
| this_00 | (register, 0x4000, 8) | ? | — | 1153 | 6810 | 5657 |
| uVar10 | (unique, 0x3c500, 1) | ? | — | 713 | 6568 | 5855 |
| uVar10 | (unique, 0x3c500, 1) | ? | — | 6568 | 6569 | 1 |
| uVar10 | (register, 0x4048, 1) | ? | — | 6568 | 6570 | 2 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 621 | 6677 | 6056 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 220 | 6636 | 6416 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 408 | 6663 | 6255 |
| fVar15 | (register, 0x5140, 4) | ? | — | 500 | 685 | 185 |
| fVar16 | (register, 0x5160, 4) | ? | — | 517 | 5573 | 5056 |
| pPed | (register, 0x4008, 8) | ? | — | 79 | 6861 | 6782 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexBeInCouple * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar5 | (unique, 0x4a100, 1) | 0x752510 | INT_NOTEQUAL@0x752510 |
| uVar6 | (unique, 0x53700, 4) | 0x752318 | INT_ZEXT@0x752308 |
| pCVar1 | (unique, 0x3b500, 8) | 0x75229c | PTRSUB@0x7522a0, PTRSUB@0x7522a0, PTRSUB@0x7522b8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x75233c | PTRSUB@0x752350, PTRSUB@0x752350 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7522ac | PTRSUB@0x7522b0, PTRSUB@0x7522b0, PTRSUB@0x7522c0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x752344 | PTRSUB@0x752354, PTRSUB@0x752354 |
| pCVar3 | (unique, 0x3b500, 8) | 0x752428 | PTRSUB@0x752430, PTRSUB@0x752430, PTRSUB@0x752434 |
| local_70 | (unique, 0x1000089b, 4) | 0x752510 | INDIRECT@0x7525c4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x752320 | INDIRECT@0x7523a4, MULTIEQUAL@0x75240c, MULTIEQUAL@0x75240c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x7523c8 | INDIRECT@0x7523d8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x7523fc | INDIRECT@0x752404 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x75240c | MULTIEQUAL@0x7525b0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x752494 | INDIRECT@0x7524a4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x7524c8 | INDIRECT@0x7525a8, INDIRECT@0x752500 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x75254c | INDIRECT@0x75255c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x7525b0 | MULTIEQUAL@0x752510 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x752664 | INDIRECT@0x752670 |
| uVar10 | (unique, 0x3c500, 1) | 0x7522e4 | INT_NOTEQUAL@0x752458 |

### SSA Def-Use Graph

Nodes: 100 | Edges: 299

## Decompiler AST

Nodes: 1176 | Edges: 1175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x752144 | — |
| block_1 | BlockNode | B1 | 0x752174 | — |
| block_2 | BlockNode | B2 | 0x75217c | — |
| block_3 | BlockNode | B3 | 0x7521a4 | — |
| block_4 | BlockNode | B4 | 0x7521a8 | — |
| block_5 | BlockNode | B5 | 0x752194 | — |
| block_6 | BlockNode | B6 | 0x752198 | — |
| block_7 | BlockNode | B7 | 0x7521b0 | — |
| block_8 | BlockNode | B8 | 0x75224c | — |
| block_9 | BlockNode | B9 | 0x75229c | — |
| block_10 | BlockNode | B10 | 0x75229c | — |
| block_11 | BlockNode | B11 | 0x7522ac | — |
| block_12 | BlockNode | B12 | 0x7522ac | — |
| block_13 | BlockNode | B13 | 0x7522e4 | — |
| block_14 | BlockNode | B14 | 0x7522e4 | — |
| block_15 | BlockNode | B15 | 0x7522ec | — |
| block_16 | BlockNode | B16 | 0x7522fc | — |
| block_17 | BlockNode | B17 | 0x752310 | — |
| block_18 | BlockNode | B18 | 0x752304 | — |
| block_19 | BlockNode | B19 | 0x752318 | — |
| block_20 | BlockNode | B20 | 0x752320 | — |
| block_21 | BlockNode | B21 | 0x75233c | — |
| block_22 | BlockNode | B22 | 0x75233c | — |
| block_23 | BlockNode | B23 | 0x752344 | — |
| block_24 | BlockNode | B24 | 0x752344 | — |
| block_25 | BlockNode | B25 | 0x75234c | — |
| block_26 | BlockNode | B26 | 0x752350 | — |
| block_27 | BlockNode | B27 | 0x752380 | — |
| block_28 | BlockNode | B28 | 0x75238c | — |
| block_29 | BlockNode | B29 | 0x752394 | — |
| block_30 | BlockNode | B30 | 0x7523b0 | — |
| block_31 | BlockNode | B31 | 0x7523c8 | — |
| block_32 | BlockNode | B32 | 0x7523e4 | — |
| block_33 | BlockNode | B33 | 0x7523fc | — |
| block_34 | BlockNode | B34 | 0x752228 | — |
| block_35 | BlockNode | B35 | 0x75240c | — |
| block_36 | BlockNode | B36 | 0x752414 | — |
| block_37 | BlockNode | B37 | 0x752428 | — |
| block_38 | BlockNode | B38 | 0x752428 | — |
| block_39 | BlockNode | B39 | 0x752518 | — |
| block_40 | BlockNode | B40 | 0x752534 | — |
| block_41 | BlockNode | B41 | 0x75254c | — |
| block_42 | BlockNode | B42 | 0x752568 | — |
| block_43 | BlockNode | B43 | 0x752454 | — |
| block_44 | BlockNode | B44 | 0x752460 | — |
| block_45 | BlockNode | B45 | 0x75247c | — |
| block_46 | BlockNode | B46 | 0x752494 | — |
| block_47 | BlockNode | B47 | 0x7524b0 | — |
| block_48 | BlockNode | B48 | 0x7524c8 | — |
| block_49 | BlockNode | B49 | 0x75258c | — |
| block_50 | BlockNode | B50 | 0x7525b0 | — |
| block_51 | BlockNode | B51 | 0x7524e8 | — |
| block_52 | BlockNode | B52 | 0x752510 | — |
| block_53 | BlockNode | B53 | 0x7525b8 | — |
| block_54 | BlockNode | B54 | 0x7525d0 | — |
| block_55 | BlockNode | B55 | 0x752600 | — |
| block_56 | BlockNode | B56 | 0x752664 | — |
| block_57 | BlockNode | B57 | 0x75267c | — |
| block_58 | BlockNode | B58 | 0x7526ac | — |
| block_59 | BlockNode | B59 | 0x752228 | — |
| block_60 | BlockNode | B60 | 0x7521bc | — |
| block_61 | BlockNode | B61 | 0x7521d8 | — |
| block_62 | BlockNode | B62 | 0x7521f0 | — |
| block_63 | BlockNode | B63 | 0x75220c | — |
| block_64 | BlockNode | B64 | 0x752224 | — |
| stmt_0 | StmtNode | load | 0x752168 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x752168 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x752170 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x752170 | 3 |
| expr_7 | ExprNode | None (ram, 0x7521bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x752174 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x752174 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x752174 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x752174 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x752178 | 8 |
| expr_17 | ExprNode | None (ram, 0x7521bc, 1), (unique, 0x100008a8, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x752178 | 9 |
| expr_19 | ExprNode | (unique, 0x100008a8, 1) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | load | 0x75217c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75217c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | load | 0x752180 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x752180 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | load | 0x752188 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x752188 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_32 | StmtNode | call | 0x75218c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b... | — | — |
| stmt_34 | StmtNode | assignment | 0x75218c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x75218c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x75218c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x752190 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x752190 | 21 |
| expr_43 | ExprNode | None (ram, 0x7521a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x752194 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x752194 | 23 |
| expr_47 | ExprNode | None (ram, 0x7521bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x752198 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000090c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x752198 | 25 |
| expr_51 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x752198 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x752198 | 27 |
| expr_55 | ExprNode | (unique, 0x1000090c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75219c | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x75219c | 29 |
| expr_59 | ExprNode | None (ram, 0x7521bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7521a4 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x7521a4 | 31 |
| expr_63 | ExprNode | None (ram, 0x7521bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x7521a8 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000904, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7521a8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7521a8 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000305, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7521a8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000904, 8) (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7521ac | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x7521ac | 37 |
| expr_75 | ExprNode | None (ram, 0x7521bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | load | 0x7521b0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000914, 8) (const, 0x1b1, 4), (unique, 0x1000031d, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7521b0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7521b0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000031d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7521b0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x10000914, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7521b4 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x7521b8 | 43 |
| expr_87 | ExprNode | None (ram, 0x75224c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | call | 0x7521cc | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x10000225, 8), (const, 0x... | — | — |
| stmt_90 | StmtNode | assignment | 0x7521cc | 45 |
| expr_91 | ExprNode | (unique, 0x10000225, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7521d4 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x7521d4 | 47 |
| expr_95 | ExprNode | None (ram, 0x7521f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | call | 0x7521ec | 48 |
| expr_97 | ExprNode | None (ram, 0x329f30, 8), (unique, 0x1000022d, 8), (const, 0x0, 4), (register,... | — | — |
| stmt_98 | StmtNode | assignment | 0x7521ec | 49 |
| expr_99 | ExprNode | (unique, 0x1000022d, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_100 | StmtNode | call | 0x752200 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x10000235, 8), (const, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x752200 | 51 |
| expr_103 | ExprNode | (unique, 0x10000235, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x752208 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x752208 | 53 |
| expr_107 | ExprNode | None (ram, 0x752224, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | call | 0x752220 | 54 |
| expr_109 | ExprNode | None (ram, 0x329f30, 8), (unique, 0x1000023d, 8), (const, 0x1, 4), (register,... | — | — |
| stmt_110 | StmtNode | assignment | 0x752220 | 55 |
| expr_111 | ExprNode | (unique, 0x1000023d, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x752228 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x752228 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x752228 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_118 | StmtNode | return | 0x752248 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (unique, 0x100009d4, 8) | — | — |
| stmt_120 | StmtNode | return | 0x752248 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (unique, 0x100009a4, 8) | — | — |
| stmt_122 | StmtNode | return | 0x752248 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (unique, 0x100009cc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x752248 | 62 |
| expr_125 | ExprNode | (unique, 0x100009a4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x752248 | 63 |
| expr_127 | ExprNode | (unique, 0x100009cc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x752248 | 64 |
| expr_129 | ExprNode | (unique, 0x100009d4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | load | 0x75224c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75224c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x752254 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x752258 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf... | — | — |
| stmt_138 | StmtNode | assignment | 0x752258 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xbf, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x752258 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xbf, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x752258 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xbf, 4) | — | — |
| stmt_144 | StmtNode | load | 0x75225c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x75225c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | load | 0x752268 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x752268 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75226c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x752270 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf... | — | — |
| stmt_156 | StmtNode | assignment | 0x752270 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xce, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x752270 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xce, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x752270 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | — | — |
| stmt_162 | StmtNode | load | 0x752274 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x752274 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | load | 0x752278 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x752278 | 84 |
| expr_169 | ExprNode | (unique, 0x10000355, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x752278 | 85 |
| expr_171 | ExprNode | (unique, 0x10000608, 8) (unique, 0x10000355, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x752278 | 86 |
| expr_173 | ExprNode | (unique, 0x10000763, 8) (unique, 0x10000608, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x752278 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000763, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x75227c | 88 |
| expr_177 | ExprNode | (unique, 0x10000365, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x75227c | 89 |
| expr_179 | ExprNode | (unique, 0x10000618, 8) (unique, 0x10000365, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x75227c | 90 |
| expr_181 | ExprNode | (unique, 0x10000773, 8) (unique, 0x10000618, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x75227c | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000773, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x752284 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x752284 | 93 |
| expr_187 | ExprNode | (unique, 0x10000375, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x752284 | 94 |
| expr_189 | ExprNode | (unique, 0x10000628, 8) (unique, 0x10000375, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x752284 | 95 |
| expr_191 | ExprNode | (unique, 0x10000783, 8) (unique, 0x10000628, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x752284 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000783, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x752288 | 97 |
| expr_195 | ExprNode | (unique, 0x10000385, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x752288 | 98 |
| expr_197 | ExprNode | (unique, 0x10000638, 8) (unique, 0x10000385, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x752288 | 99 |
| expr_199 | ExprNode | (unique, 0x10000793, 8) (unique, 0x10000638, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x752288 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000793, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x75228c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000395, 8) | — | — |
| stmt_204 | StmtNode | load | 0x75228c | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x75228c | 103 |
| expr_207 | ExprNode | (unique, 0x10000395, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x75228c | 104 |
| expr_209 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | load | 0x752290 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x752290 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x752294 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x752298 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x75229c | 109 |
| expr_219 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x75229c | 110 |
| expr_221 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100008f4, 8), (unique, 0x100008fc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x75229c | 111 |
| expr_223 | ExprNode | (unique, 0x100008f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x75229c | 112 |
| expr_225 | ExprNode | (unique, 0x100008fc, 8) (unique, 0x1000091c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x75229c | 113 |
| expr_227 | ExprNode | (unique, 0x1000091c, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | load | 0x7522a0 | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100007a3, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7522a0 | 115 |
| expr_231 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7522a0 | 116 |
| expr_233 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7522a0 | 117 |
| expr_235 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7522a0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000648, 8) (unique, 0x100003b5, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7522a0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000650, 8) (unique, 0x100003bd, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7522a0 | 120 |
| expr_241 | ExprNode | (unique, 0x100007a3, 8) (unique, 0x10000648, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7522a0 | 121 |
| expr_243 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000650, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7522a4 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7522a8 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x7522ac | 124 |
| expr_249 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7522ac | 125 |
| expr_251 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100008e4, 8), (unique, 0x100008ec, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7522ac | 126 |
| expr_253 | ExprNode | (unique, 0x100008e4, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7522ac | 127 |
| expr_255 | ExprNode | (unique, 0x100008ec, 8) (unique, 0x10000924, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7522ac | 128 |
| expr_257 | ExprNode | (unique, 0x10000924, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | load | 0x7522b0 | 129 |
| expr_259 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100007b3, 8) | — | — |
| stmt_260 | StmtNode | load | 0x7522b0 | 130 |
| expr_261 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7522b0 | 131 |
| expr_263 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7522b0 | 132 |
| expr_265 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7522b0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000660, 8) (unique, 0x100003d5, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7522b0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000668, 8) (unique, 0x100003dd, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7522b0 | 135 |
| expr_271 | ExprNode | (unique, 0x100007b3, 8) (unique, 0x10000660, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7522b0 | 136 |
| expr_273 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000668, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7522b4 | 137 |
| expr_275 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_276 | StmtNode | load | 0x7522b8 | 138 |
| expr_277 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7522b8 | 139 |
| expr_279 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7522b8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000678, 8) (unique, 0x100003ed, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7522b8 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000678, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7522bc | 142 |
| expr_285 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7522bc | 143 |
| expr_287 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_288 | StmtNode | load | 0x7522c0 | 144 |
| expr_289 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7522c0 | 145 |
| expr_291 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7522c0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000688, 8) (unique, 0x100003fd, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7522c0 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000688, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7522c4 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7522c8 | 149 |
| expr_299 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7522c8 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7522cc | 151 |
| expr_303 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7522cc | 152 |
| expr_305 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_306 | StmtNode | load | 0x7522d0 | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7522d0 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7522d4 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7522d4 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7522d8 | 157 |
| expr_315 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7522dc | 158 |
| expr_317 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x7522e4 | 159 |
| expr_319 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7522e4 | 160 |
| expr_321 | ExprNode | (unique, 0x3c500, 1) (register, 0x4048, 1), (unique, 0x3c500, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7522e4 | 161 |
| expr_323 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7522e4 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 1) (const, 0x2, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7522e8 | 163 |
| expr_327 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x7522e8 | 164 |
| expr_329 | ExprNode | None (ram, 0x752320, 1), (unique, 0x31300, 1) | — | — |
| stmt_330 | StmtNode | load | 0x7522ec | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7522ec | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_334 | StmtNode | call | 0x7522f4 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b... | — | — |
| stmt_336 | StmtNode | assignment | 0x7522f4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x178, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7522f4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x178, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7522f4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x178, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7522f8 | 171 |
| expr_343 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x7522f8 | 172 |
| expr_345 | ExprNode | None (ram, 0x752320, 1), (unique, 0x31600, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7522fc | 173 |
| expr_347 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x752300 | 174 |
| expr_349 | ExprNode | None (ram, 0x752310, 1), (register, 0x100, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x752308 | 175 |
| expr_351 | ExprNode | (unique, 0x53700, 4) (const, 0xbf866666, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x752308 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (unique, 0x53700, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x75230c | 177 |
| expr_355 | ExprNode | None (ram, 0x752318, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x752314 | 178 |
| expr_357 | ExprNode | (unique, 0x53700, 4) (const, 0x3f866666, 4) | — | — |
| stmt_358 | StmtNode | store | 0x752318 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x752318 | 180 |
| expr_361 | ExprNode | (unique, 0x53700, 4) (unique, 0x53700, 4), (unique, 0x53700, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x752318 | 181 |
| expr_363 | ExprNode | (unique, 0x1000041d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x752318 | 182 |
| expr_365 | ExprNode | (unique, 0x10000425, 8) (unique, 0x1000041d, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x752318 | 183 |
| expr_367 | ExprNode | (unique, 0x10000934, 8) (unique, 0x1000092c, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x752318 | 184 |
| expr_369 | ExprNode | (unique, 0x1000092c, 8) (unique, 0x10000425, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x752318 | 185 |
| expr_371 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000934, 8) | — | — |
| stmt_372 | StmtNode | store | 0x75231c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x75231c | 187 |
| expr_375 | ExprNode | (unique, 0x10000435, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x75231c | 188 |
| expr_377 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x10000435, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x75231c | 189 |
| expr_379 | ExprNode | (unique, 0x10000944, 8) (unique, 0x1000093c, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x75231c | 190 |
| expr_381 | ExprNode | (unique, 0x1000093c, 8) (unique, 0x1000043d, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x75231c | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000944, 8) | — | — |
| stmt_384 | StmtNode | load | 0x752320 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x752320 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x752320 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x752320 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x752320 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_394 | StmtNode | load | 0x752324 | 197 |
| expr_395 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x752324 | 198 |
| expr_397 | ExprNode | (unique, 0x10000455, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x752324 | 199 |
| expr_399 | ExprNode | (unique, 0x10000698, 8) (unique, 0x10000455, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x752324 | 200 |
| expr_401 | ExprNode | (unique, 0x100007d3, 8) (unique, 0x10000698, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x752324 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007d3, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | load | 0x752328 | 202 |
| expr_405 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x752328 | 203 |
| expr_407 | ExprNode | (unique, 0x10000465, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x752328 | 204 |
| expr_409 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x10000465, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x752328 | 205 |
| expr_411 | ExprNode | (unique, 0x100007e3, 8) (unique, 0x100006a8, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x752328 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007e3, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x75232c | 207 |
| expr_415 | ExprNode | (unique, 0x10000475, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x75232c | 208 |
| expr_417 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x10000475, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x75232c | 209 |
| expr_419 | ExprNode | (unique, 0x100007f3, 8) (unique, 0x100006b8, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x75232c | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007f3, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x752330 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x752334 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x752338 | 213 |
| expr_427 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x75233c | 214 |
| expr_429 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x75233c | 215 |
| expr_431 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100008d4, 8), (unique, 0x100008dc, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x75233c | 216 |
| expr_433 | ExprNode | (unique, 0x100008d4, 8) (unique, 0x23700, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x752168 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x752168 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x752170 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x752170 | if ((unique, 0x31600, 1)) goto (ram, 0x7521bc, 1) |  | (ram, 0x7521bc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x752174 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x752174 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2f, 4) | inferred |
| 6 | 0x752174 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2f, 4) | inferred |
| 7 | 0x752174 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2f, 4) | inferred |
| 8 | 0x752178 | if ((unique, 0x100008a8, 1)) goto (ram, 0x7521bc, 1) |  | (ram, 0x7521bc, 1), (unique, 0x100008a8, 1) | inferred |
| 9 | 0x752178 | (unique, 0x100008a8, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100008a8, 1) | (register, 0x4000, 1) | inferred |
| 10 | 0x75217c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x75217c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x752180 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x752180 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x752188 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x752188 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 16 | 0x75218c | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x4bf, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4bf, 4) | inferred |
| 17 | 0x75218c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3e, 4) | inferred |
| 18 | 0x75218c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3e, 4) | inferred |
| 19 | 0x75218c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3e, 4) | inferred |
| 20 | 0x752190 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x752190 | if ((unique, 0x31500, 1)) goto (ram, 0x7521a4, 1) |  | (ram, 0x7521a4, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x752194 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x752194 | if ((unique, 0x31600, 1)) goto (ram, 0x7521bc, 1) |  | (ram, 0x7521bc, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x752198 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000090c, 8) | exact |
| 25 | 0x752198 | (unique, 0x100002f5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 26 | 0x752198 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x752198 | (unique, 0x1000090c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000090c, 8) | (unique, 0xbc00, 8) | inferred |
| 28 | 0x75219c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x75219c | if ((unique, 0x31300, 1)) goto (ram, 0x7521bc, 1) |  | (ram, 0x7521bc, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x7521a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7521a4 | if ((unique, 0x31600, 1)) goto (ram, 0x7521bc, 1) |  | (ram, 0x7521bc, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x7521a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000904, 8) | exact |
| 33 | 0x7521a8 | (unique, 0x10000305, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 34 | 0x7521a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000305, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7521a8 | (unique, 0x10000904, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000904, 8) | (unique, 0xbc00, 8) | inferred |
| 36 | 0x7521ac | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x7521ac | if ((unique, 0x31500, 1)) goto (ram, 0x7521bc, 1) |  | (ram, 0x7521bc, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x7521b0 | (unique, 0x10000914, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000914, 8) | (const, 0x1b1, 4), (unique, 0x1000031d, 8) | exact |
| 39 | 0x7521b0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 40 | 0x7521b0 | (unique, 0x1000031d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7521b0 | (register, 0x4040, 8) = cast((unique, 0x10000914, 8)) | (register, 0x4040, 8) | (unique, 0x10000914, 8) | inferred |
| 42 | 0x7521b4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 43 | 0x7521b8 | if ((register, 0x108, 1)) goto (ram, 0x75224c, 1) |  | (ram, 0x75224c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x7521cc | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x10000225, 8), (const, 0x0, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x10000225, 8), (const, 0x0, 4), (regi... | inferred |
| 45 | 0x7521cc | (unique, 0x10000225, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000225, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 46 | 0x7521d4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 47 | 0x7521d4 | if ((unique, 0x31500, 1)) goto (ram, 0x7521f0, 1) |  | (ram, 0x7521f0, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x7521ec | (ram, 0x329f30, 8)((unique, 0x1000022d, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x1000022d, 8), (const, 0x0, 4), (regi... | inferred |
| 49 | 0x7521ec | (unique, 0x1000022d, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000022d, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 50 | 0x752200 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x10000235, 8), (const, 0x1, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x10000235, 8), (const, 0x1, 4), (regi... | inferred |
| 51 | 0x752200 | (unique, 0x10000235, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000235, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 52 | 0x752208 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 53 | 0x752208 | if ((unique, 0x31500, 1)) goto (ram, 0x752224, 1) |  | (ram, 0x752224, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x752220 | (ram, 0x329f30, 8)((unique, 0x1000023d, 8), (const, 0x1, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x1000023d, 8), (const, 0x1, 4), (regi... | inferred |
| 55 | 0x752220 | (unique, 0x1000023d, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000023d, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 56 | 0x752228 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x752228 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x752228 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 59 | 0x752248 | return (unique, 0x100009d4, 8) |  | (const, 0x0, 8), (unique, 0x100009d4, 8) | inferred |
| 60 | 0x752248 | return (unique, 0x100009a4, 8) |  | (const, 0x0, 8), (unique, 0x100009a4, 8) | inferred |
| 61 | 0x752248 | return (unique, 0x100009cc, 8) |  | (const, 0x0, 8), (unique, 0x100009cc, 8) | inferred |
| 62 | 0x752248 | (unique, 0x100009a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009a4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 63 | 0x752248 | (unique, 0x100009cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009cc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x752248 | (unique, 0x100009d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009d4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 65 | 0x75224c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x75224c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 67 | 0x752254 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 68 | 0x752258 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4bf, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf, 4) | inferred |
| 69 | 0x752258 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xbf, 4) | inferred |
| 70 | 0x752258 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xbf, 4) | inferred |
| 71 | 0x752258 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xbf, 4) | inferred |
| 72 | 0x75225c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x75225c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 74 | 0x752268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x752268 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 76 | 0x75226c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 77 | 0x752270 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4bf, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf, 4) | inferred |
| 78 | 0x752270 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xce, 4) | inferred |
| 79 | 0x752270 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xce, 4) | inferred |
| 80 | 0x752270 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | inferred |
| 81 | 0x752274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x752274 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 83 | 0x752278 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x752278 | (unique, 0x10000355, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 85 | 0x752278 | (unique, 0x10000608, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 86 | 0x752278 | (unique, 0x10000763, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x0, 8)) | (unique, 0x10000763, 8) | (unique, 0x10000608, 8), (const, 0x0, 8) | inferred |
| 87 | 0x752278 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000763, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000763, 8), (const, 0x18, 8) | inferred |
| 88 | 0x75227c | (unique, 0x10000365, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x75227c | (unique, 0x10000618, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 90 | 0x75227c | (unique, 0x10000773, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x0, 8)) | (unique, 0x10000773, 8) | (unique, 0x10000618, 8), (const, 0x0, 8) | inferred |
| 91 | 0x75227c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000773, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000773, 8), (const, 0x8, 8) | inferred |
| 92 | 0x752284 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x752284 | (unique, 0x10000375, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 94 | 0x752284 | (unique, 0x10000628, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 8)) | (unique, 0x10000628, 8) | (unique, 0x10000375, 8), (const, 0x0, 8) | inferred |
| 95 | 0x752284 | (unique, 0x10000783, 8) = ptrsub((unique, 0x10000628, 8), (const, 0x0, 8)) | (unique, 0x10000783, 8) | (unique, 0x10000628, 8), (const, 0x0, 8) | inferred |
| 96 | 0x752284 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000783, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000783, 8), (const, 0x18, 8) | inferred |
| 97 | 0x752288 | (unique, 0x10000385, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x752288 | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 99 | 0x752288 | (unique, 0x10000793, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x0, 8)) | (unique, 0x10000793, 8) | (unique, 0x10000638, 8), (const, 0x0, 8) | inferred |
| 100 | 0x752288 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000793, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000793, 8), (const, 0x8, 8) | inferred |
| 101 | 0x75228c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000395, 8) | exact |
| 102 | 0x75228c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 103 | 0x75228c | (unique, 0x10000395, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 104 | 0x75228c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 105 | 0x752290 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x752290 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 107 | 0x752294 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 108 | 0x752298 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 109 | 0x75229c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 110 | 0x75229c | (unique, 0x3b500, 8) = phi((unique, 0x100008f4, 8), (unique, 0x100008fc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100008f4, 8), (unique, 0x100008fc, 8) | inferred |
| 111 | 0x75229c | (unique, 0x100008f4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008f4, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x75229c | (unique, 0x100008fc, 8) = copy((unique, 0x1000091c, 8)) | (unique, 0x100008fc, 8) | (unique, 0x1000091c, 8) | inferred |
| 113 | 0x75229c | (unique, 0x1000091c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000091c, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x7522a0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100007a3, 8) | exact |
| 115 | 0x7522a0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 116 | 0x7522a0 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7522a0 | (unique, 0x100003bd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7522a0 | (unique, 0x10000648, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0x100003b5, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7522a0 | (unique, 0x10000650, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x0, 8)) | (unique, 0x10000650, 8) | (unique, 0x100003bd, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7522a0 | (unique, 0x100007a3, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x0, 8)) | (unique, 0x100007a3, 8) | (unique, 0x10000648, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7522a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000650, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000650, 8), (const, 0x4, 8) | inferred |
| 122 | 0x7522a4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7522a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 124 | 0x7522ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 125 | 0x7522ac | (unique, 0x3b500, 8) = phi((unique, 0x100008e4, 8), (unique, 0x100008ec, 8)) | (unique, 0x3b500, 8) | (unique, 0x100008e4, 8), (unique, 0x100008ec, 8) | inferred |
| 126 | 0x7522ac | (unique, 0x100008e4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008e4, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x7522ac | (unique, 0x100008ec, 8) = copy((unique, 0x10000924, 8)) | (unique, 0x100008ec, 8) | (unique, 0x10000924, 8) | inferred |
| 128 | 0x7522ac | (unique, 0x10000924, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000924, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x7522b0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100007b3, 8) | exact |
| 130 | 0x7522b0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 131 | 0x7522b0 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7522b0 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7522b0 | (unique, 0x10000660, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x0, 8)) | (unique, 0x10000660, 8) | (unique, 0x100003d5, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7522b0 | (unique, 0x10000668, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7522b0 | (unique, 0x100007b3, 8) = ptrsub((unique, 0x10000660, 8), (const, 0x0, 8)) | (unique, 0x100007b3, 8) | (unique, 0x10000660, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7522b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000668, 8), (const, 0x4, 8) | inferred |
| 137 | 0x7522b4 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 138 | 0x7522b8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x7522b8 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7522b8 | (unique, 0x10000678, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (unique, 0x100003ed, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7522b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000678, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000678, 8), (const, 0x8, 8) | inferred |
| 142 | 0x7522bc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 143 | 0x7522bc | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 144 | 0x7522c0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x7522c0 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7522c0 | (unique, 0x10000688, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (unique, 0x100003fd, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7522c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000688, 8), (const, 0x8, 8) | inferred |
| 148 | 0x7522c4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 149 | 0x7522c8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x7522c8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 151 | 0x7522cc | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 152 | 0x7522cc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 153 | 0x7522d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x7522d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 155 | 0x7522d4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 156 | 0x7522d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x7522d8 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 158 | 0x7522dc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 159 | 0x7522e4 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 160 | 0x7522e4 | (unique, 0x3c500, 1) = phi((register, 0x4048, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (register, 0x4048, 1), (unique, 0x3c500, 1) | inferred |
| 161 | 0x7522e4 | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 162 | 0x7522e4 | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 163 | 0x7522e8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 164 | 0x7522e8 | if ((unique, 0x31300, 1)) goto (ram, 0x752320, 1) |  | (ram, 0x752320, 1), (unique, 0x31300, 1) | inferred |
| 165 | 0x7522ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x7522ec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 167 | 0x7522f4 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x4b8, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b8, 4) | inferred |
| 168 | 0x7522f4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x178, 4) | inferred |
| 169 | 0x7522f4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x178, 4) | inferred |
| 170 | 0x7522f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x178, 4) | inferred |
| 171 | 0x7522f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7522f8 | if ((unique, 0x31600, 1)) goto (ram, 0x752320, 1) |  | (ram, 0x752320, 1), (unique, 0x31600, 1) | inferred |
| 173 | 0x7522fc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 174 | 0x752300 | if ((register, 0x100, 1)) goto (ram, 0x752310, 1) |  | (ram, 0x752310, 1), (register, 0x100, 1) | inferred |
| 175 | 0x752308 | (unique, 0x53700, 4) = copy((const, 0xbf866666, 4)) | (unique, 0x53700, 4) | (const, 0xbf866666, 4) | inferred |
| 176 | 0x752308 | (register, 0x4040, 8) = int_zext((unique, 0x53700, 4)) | (register, 0x4040, 8) | (unique, 0x53700, 4) | inferred |
| 177 | 0x75230c | branch((ram, 0x752318, 1)) |  | (ram, 0x752318, 1) | inferred |
| 178 | 0x752314 | (unique, 0x53700, 4) = copy((const, 0x3f866666, 4)) | (unique, 0x53700, 4) | (const, 0x3f866666, 4) | inferred |
| 179 | 0x752318 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 180 | 0x752318 | (unique, 0x53700, 4) = phi((unique, 0x53700, 4), (unique, 0x53700, 4)) | (unique, 0x53700, 4) | (unique, 0x53700, 4), (unique, 0x53700, 4) | inferred |
| 181 | 0x752318 | (unique, 0x1000041d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 182 | 0x752318 | (unique, 0x10000425, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x1000041d, 8), (const, 0x0, 8) | inferred |
| 183 | 0x752318 | (unique, 0x10000934, 8) = (unique, 0x1000092c, 8) + (const, 0x4, 8) | (unique, 0x10000934, 8) | (unique, 0x1000092c, 8), (const, 0x4, 8) | exact |
| 184 | 0x752318 | (unique, 0x1000092c, 8) = cast((unique, 0x10000425, 8)) | (unique, 0x1000092c, 8) | (unique, 0x10000425, 8) | inferred |
| 185 | 0x752318 | (unique, 0xcb00, 8) = cast((unique, 0x10000934, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000934, 8) | inferred |
| 186 | 0x75231c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 187 | 0x75231c | (unique, 0x10000435, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000435, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 188 | 0x75231c | (unique, 0x1000043d, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x8, 8)) | (unique, 0x1000043d, 8) | (unique, 0x10000435, 8), (const, 0x8, 8) | inferred |
| 189 | 0x75231c | (unique, 0x10000944, 8) = (unique, 0x1000093c, 8) + (const, 0x4, 8) | (unique, 0x10000944, 8) | (unique, 0x1000093c, 8), (const, 0x4, 8) | exact |
| 190 | 0x75231c | (unique, 0x1000093c, 8) = cast((unique, 0x1000043d, 8)) | (unique, 0x1000093c, 8) | (unique, 0x1000043d, 8) | inferred |
| 191 | 0x75231c | (unique, 0xc000, 8) = cast((unique, 0x10000944, 8)) | (unique, 0xc000, 8) | (unique, 0x10000944, 8) | inferred |
| 192 | 0x752320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x752320 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 194 | 0x752320 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 195 | 0x752320 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 196 | 0x752320 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 197 | 0x752324 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x752324 | (unique, 0x10000455, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 199 | 0x752324 | (unique, 0x10000698, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x0, 8)) | (unique, 0x10000698, 8) | (unique, 0x10000455, 8), (const, 0x0, 8) | inferred |
| 200 | 0x752324 | (unique, 0x100007d3, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x0, 8)) | (unique, 0x100007d3, 8) | (unique, 0x10000698, 8), (const, 0x0, 8) | inferred |
| 201 | 0x752324 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007d3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007d3, 8), (const, 0x18, 8) | inferred |
| 202 | 0x752328 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x752328 | (unique, 0x10000465, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x752328 | (unique, 0x100006a8, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x0, 8)) | (unique, 0x100006a8, 8) | (unique, 0x10000465, 8), (const, 0x0, 8) | inferred |
| 205 | 0x752328 | (unique, 0x100007e3, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0x0, 8)) | (unique, 0x100007e3, 8) | (unique, 0x100006a8, 8), (const, 0x0, 8) | inferred |
| 206 | 0x752328 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007e3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007e3, 8), (const, 0x18, 8) | inferred |
| 207 | 0x75232c | (unique, 0x10000475, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 208 | 0x75232c | (unique, 0x100006b8, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (unique, 0x10000475, 8), (const, 0x0, 8) | inferred |
| 209 | 0x75232c | (unique, 0x100007f3, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0x0, 8)) | (unique, 0x100007f3, 8) | (unique, 0x100006b8, 8), (const, 0x0, 8) | inferred |
| 210 | 0x75232c | (unique, 0x23700, 8) = ptrsub((unique, 0x100007f3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007f3, 8), (const, 0x8, 8) | inferred |
| 211 | 0x752330 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 212 | 0x752334 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 213 | 0x752338 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 214 | 0x75233c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 215 | 0x75233c | (unique, 0x3b500, 8) = phi((unique, 0x100008d4, 8), (unique, 0x100008dc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100008d4, 8), (unique, 0x100008dc, 8) | inferred |
| 216 | 0x75233c | (unique, 0x100008d4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008d4, 8) | (unique, 0x23700, 8) | inferred |
| 217 | 0x75233c | (unique, 0x100008dc, 8) = copy((unique, 0x1000094c, 8)) | (unique, 0x100008dc, 8) | (unique, 0x1000094c, 8) | inferred |
| 218 | 0x75233c | (unique, 0x1000094c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000094c, 8) | (unique, 0x23700, 8) | inferred |
| 219 | 0x752340 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 220 | 0x752344 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 221 | 0x752344 | (unique, 0x3b500, 8) = phi((unique, 0x100008c4, 8), (unique, 0x100008cc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100008c4, 8), (unique, 0x100008cc, 8) | inferred |
| 222 | 0x752344 | (unique, 0x100008c4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008c4, 8) | (unique, 0x23700, 8) | inferred |
| 223 | 0x752344 | (unique, 0x100008cc, 8) = copy((unique, 0x10000954, 8)) | (unique, 0x100008cc, 8) | (unique, 0x10000954, 8) | inferred |
| 224 | 0x752344 | (unique, 0x10000954, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000954, 8) | (unique, 0x23700, 8) | inferred |
| 225 | 0x752348 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x752348 | if ((unique, 0x31600, 1)) goto (ram, 0x7521bc, 1) |  | (ram, 0x7521bc, 1), (unique, 0x31600, 1) | inferred |
| 227 | 0x75234c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x75234c | if ((unique, 0x31600, 1)) goto (ram, 0x7521bc, 1) |  | (ram, 0x7521bc, 1), (unique, 0x31600, 1) | inferred |
| 229 | 0x752350 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000803, 8) | exact |
| 230 | 0x752350 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 231 | 0x752350 | (unique, 0x10000495, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 232 | 0x752350 | (unique, 0x1000049d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 233 | 0x752350 | (unique, 0x100006c8, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (unique, 0x10000495, 8), (const, 0x0, 8) | inferred |
| 234 | 0x752350 | (unique, 0x100006d0, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x0, 8)) | (unique, 0x100006d0, 8) | (unique, 0x1000049d, 8), (const, 0x0, 8) | inferred |
| 235 | 0x752350 | (unique, 0x10000803, 8) = ptrsub((unique, 0x100006c8, 8), (const, 0x0, 8)) | (unique, 0x10000803, 8) | (unique, 0x100006c8, 8), (const, 0x0, 8) | inferred |
| 236 | 0x752350 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006d0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006d0, 8), (const, 0x4, 8) | inferred |
| 237 | 0x752354 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000813, 8) | exact |
| 238 | 0x752354 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 239 | 0x752354 | (unique, 0x100004ad, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 240 | 0x752354 | (unique, 0x100004b5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 241 | 0x752354 | (unique, 0x100006e0, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x0, 8)) | (unique, 0x100006e0, 8) | (unique, 0x100004ad, 8), (const, 0x0, 8) | inferred |
| 242 | 0x752354 | (unique, 0x100006e8, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (unique, 0x100004b5, 8), (const, 0x0, 8) | inferred |
| 243 | 0x752354 | (unique, 0x10000813, 8) = ptrsub((unique, 0x100006e0, 8), (const, 0x0, 8)) | (unique, 0x10000813, 8) | (unique, 0x100006e0, 8), (const, 0x0, 8) | inferred |
| 244 | 0x752354 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006e8, 8), (const, 0x4, 8) | inferred |
| 245 | 0x752358 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x752358 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 247 | 0x752360 | (register, 0x5140, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 248 | 0x752364 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 249 | 0x752368 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 250 | 0x75236c | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 251 | 0x75236c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 252 | 0x752370 | (register, 0x5160, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 253 | 0x752374 | (register, 0x5000, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 254 | 0x75237c | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 255 | 0x75237c | if ((unique, 0x2800, 1)) goto (ram, 0x7521bc, 1) |  | (ram, 0x7521bc, 1), (unique, 0x2800, 1) | inferred |
| 256 | 0x752388 | (unique, 0x2b00, 1) = float_less((const, 0x40800000, 4), (register, 0x5160, 4)) | (unique, 0x2b00, 1) | (const, 0x40800000, 4), (register, 0x5160, 4) | inferred |
| 257 | 0x752388 | if ((unique, 0x2b00, 1)) goto (ram, 0x75240c, 1) |  | (ram, 0x75240c, 1), (unique, 0x2b00, 1) | inferred |
| 258 | 0x75238c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 259 | 0x75238c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 260 | 0x752390 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 261 | 0x752390 | if ((unique, 0x31500, 1)) goto (ram, 0x75240c, 1) |  | (ram, 0x75240c, 1), (unique, 0x31500, 1) | inferred |
| 262 | 0x7523a4 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x10000245, 8), (const, 0x0, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x10000245, 8), (const, 0x0, 4), (regi... | inferred |
| 263 | 0x7523a4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x23f, 4) | inferred |
| 264 | 0x7523a4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x23f, 4) | inferred |
| 265 | 0x7523a4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x23f, 4) | inferred |
| 266 | 0x7523a4 | (unique, 0x10000245, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000245, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 267 | 0x7523ac | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 268 | 0x7523ac | if ((unique, 0x31500, 1)) goto (ram, 0x7523c8, 1) |  | (ram, 0x7523c8, 1), (unique, 0x31500, 1) | inferred |
| 269 | 0x7523c4 | (ram, 0x329f30, 8)((unique, 0x1000024d, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x1000024d, 8), (const, 0x0, 4), (regi... | inferred |
| 270 | 0x7523c4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x24c, 4) | inferred |
| 271 | 0x7523c4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x24c, 4) | inferred |
| 272 | 0x7523c4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x24c, 4) | inferred |
| 273 | 0x7523c4 | (unique, 0x1000024d, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000024d, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 274 | 0x7523c8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 275 | 0x7523c8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 276 | 0x7523c8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 277 | 0x7523d8 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x10000255, 8), (const, 0x1, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x10000255, 8), (const, 0x1, 4), (regi... | inferred |
| 278 | 0x7523d8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x253, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x253, 4) | inferred |
| 279 | 0x7523d8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x253, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x253, 4) | inferred |
| 280 | 0x7523d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x253, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x253, 4) | inferred |
| 281 | 0x7523d8 | (unique, 0x10000255, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000255, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 282 | 0x7523e0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 283 | 0x7523e0 | if ((unique, 0x31500, 1)) goto (ram, 0x7523fc, 1) |  | (ram, 0x7523fc, 1), (unique, 0x31500, 1) | inferred |
| 284 | 0x7523f8 | (ram, 0x329f30, 8)((unique, 0x1000025d, 8), (const, 0x1, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x1000025d, 8), (const, 0x1, 4), (regi... | inferred |
| 285 | 0x7523f8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x25f, 4) | inferred |
| 286 | 0x7523f8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x25f, 4) | inferred |
| 287 | 0x7523f8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x25f, 4) | inferred |
| 288 | 0x7523f8 | (unique, 0x1000025d, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000025d, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 289 | 0x7523fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x7523fc | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 291 | 0x7523fc | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 292 | 0x7523fc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 293 | 0x7523fc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 294 | 0x752404 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x4bd, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4bd, 4) | inferred |
| 295 | 0x752404 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x264, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x264, 4) | inferred |
| 296 | 0x752404 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x264, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x264, 4) | inferred |
| 297 | 0x752404 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x264, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x264, 4) | inferred |
| 298 | 0x752408 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x752408 | if ((unique, 0x31600, 1)) goto (ram, 0x752718, 1) |  | (ram, 0x752718, 1), (unique, 0x31600, 1) | inferred |
| 300 | 0x75240c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 301 | 0x75240c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 302 | 0x75240c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 303 | 0x75240c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 304 | 0x75240c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 305 | 0x752410 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 306 | 0x752410 | if ((unique, 0x31500, 1)) goto (ram, 0x7525b0, 1) |  | (ram, 0x7525b0, 1), (unique, 0x31500, 1) | inferred |
| 307 | 0x752414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x752414 | (unique, 0x100004e5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 309 | 0x752414 | (unique, 0x100006f8, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (unique, 0x100004e5, 8), (const, 0x0, 8) | inferred |
| 310 | 0x752414 | (unique, 0x10000823, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x0, 8)) | (unique, 0x10000823, 8) | (unique, 0x100006f8, 8), (const, 0x0, 8) | inferred |
| 311 | 0x752414 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000823, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000823, 8), (const, 0x18, 8) | inferred |
| 312 | 0x752420 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 313 | 0x752424 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 314 | 0x752428 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 315 | 0x752428 | (unique, 0x3b500, 8) = phi((unique, 0x100008b4, 8), (unique, 0x100008bc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100008b4, 8), (unique, 0x100008bc, 8) | inferred |
| 316 | 0x752428 | (unique, 0x100008b4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008b4, 8) | (unique, 0x23700, 8) | inferred |
| 317 | 0x752428 | (unique, 0x100008bc, 8) = copy((unique, 0x100009ac, 8)) | (unique, 0x100008bc, 8) | (unique, 0x100009ac, 8) | inferred |
| 318 | 0x752428 | (unique, 0x100009ac, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009ac, 8) | (unique, 0x23700, 8) | inferred |
| 319 | 0x75242c | (register, 0x100, 1) = float_lessequal((const, 0x40100000, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x40100000, 4), (register, 0x5160, 4) | inferred |
| 320 | 0x752430 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000833, 8) | exact |
| 321 | 0x752430 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 322 | 0x752430 | (unique, 0x100004fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 323 | 0x752430 | (unique, 0x10000505, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000505, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 324 | 0x752430 | (unique, 0x10000708, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x0, 8)) | (unique, 0x10000708, 8) | (unique, 0x100004fd, 8), (const, 0x0, 8) | inferred |
| 325 | 0x752430 | (unique, 0x10000710, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x0, 8)) | (unique, 0x10000710, 8) | (unique, 0x10000505, 8), (const, 0x0, 8) | inferred |
| 326 | 0x752430 | (unique, 0x10000833, 8) = ptrsub((unique, 0x10000708, 8), (const, 0x0, 8)) | (unique, 0x10000833, 8) | (unique, 0x10000708, 8), (const, 0x0, 8) | inferred |
| 327 | 0x752430 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000710, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000710, 8), (const, 0x4, 8) | inferred |
| 328 | 0x752434 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 329 | 0x752434 | (unique, 0x10000515, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000515, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 330 | 0x752434 | (unique, 0x10000720, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x0, 8)) | (unique, 0x10000720, 8) | (unique, 0x10000515, 8), (const, 0x0, 8) | inferred |
| 331 | 0x752434 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000720, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000720, 8), (const, 0x8, 8) | inferred |
| 332 | 0x752438 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 333 | 0x752438 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 334 | 0x75243c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x3f000000, 4) | inferred |
| 335 | 0x75243c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 336 | 0x752444 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 337 | 0x752450 | if ((register, 0x100, 1)) goto (ram, 0x752518, 1) |  | (ram, 0x752518, 1), (register, 0x100, 1) | inferred |
| 338 | 0x752454 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 339 | 0x752454 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 340 | 0x752458 | (register, 0x108, 1) = int_notequal((unique, 0x3c500, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x3c500, 1), (unique, 0x4a100, 1) | inferred |
| 341 | 0x75245c | if ((register, 0x108, 1)) goto (ram, 0x7524c8, 1) |  | (ram, 0x7524c8, 1), (register, 0x108, 1) | inferred |
| 342 | 0x752470 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x10000265, 8), (const, 0x0, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x10000265, 8), (const, 0x0, 4), (regi... | inferred |
| 343 | 0x752470 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x2d6, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x2d6, 4) | inferred |
| 344 | 0x752470 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x2d6, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x2d6, 4) | inferred |
| 345 | 0x752470 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0x2d6, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0x2d6, 4) | inferred |
| 346 | 0x752470 | (unique, 0x10000265, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000265, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 347 | 0x752478 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 348 | 0x752478 | if ((unique, 0x31500, 1)) goto (ram, 0x752494, 1) |  | (ram, 0x752494, 1), (unique, 0x31500, 1) | inferred |
| 349 | 0x752490 | (ram, 0x329f30, 8)((unique, 0x1000026d, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x1000026d, 8), (const, 0x0, 4), (regi... | inferred |
| 350 | 0x752490 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2e3, 4) | inferred |
| 351 | 0x752490 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2e3, 4) | inferred |
| 352 | 0x752490 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2e3, 4) | inferred |
| 353 | 0x752490 | (unique, 0x1000026d, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000026d, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 354 | 0x752494 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 355 | 0x752494 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 356 | 0x752494 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 357 | 0x7524a4 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x10000275, 8), (const, 0x1, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x10000275, 8), (const, 0x1, 4), (regi... | inferred |
| 358 | 0x7524a4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2ea, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2ea, 4) | inferred |
| 359 | 0x7524a4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2ea, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2ea, 4) | inferred |
| 360 | 0x7524a4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2ea, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2ea, 4) | inferred |
| 361 | 0x7524a4 | (unique, 0x10000275, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000275, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 362 | 0x7524ac | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 363 | 0x7524ac | if ((unique, 0x31500, 1)) goto (ram, 0x7524c8, 1) |  | (ram, 0x7524c8, 1), (unique, 0x31500, 1) | inferred |
| 364 | 0x7524c4 | (ram, 0x329f30, 8)((unique, 0x1000027d, 8), (const, 0x1, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x1000027d, 8), (const, 0x1, 4), (regi... | inferred |
| 365 | 0x7524c4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2f6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2f6, 4) | inferred |
| 366 | 0x7524c4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2f6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2f6, 4) | inferred |
| 367 | 0x7524c4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2f6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2f6, 4) | inferred |
| 368 | 0x7524c4 | (unique, 0x1000027d, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000027d, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 369 | 0x7524c8 | (stack, 0xffffffffffffff90, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xff... | inferred |
| 370 | 0x7524c8 | (stack, 0xffffffffffffff94, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xff... | inferred |
| 371 | 0x7524c8 | (stack, 0xffffffffffffff98, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xff... | inferred |
| 372 | 0x7524e0 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 373 | 0x7524e4 | if ((register, 0x100, 1)) goto (ram, 0x75258c, 1) |  | (ram, 0x75258c, 1), (register, 0x100, 1) | inferred |
| 374 | 0x7524ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 375 | 0x752500 | (ram, 0x32fa80, 8)((unique, 0x10000285, 8), (unique, 0x100001fd, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 8), (const, 0xffffffff, 4), (unique, 0x23700, 8), (const, 0x3f000000, 4), (const, 0xfa, 4), (const, 0x41f00000, 4)) |  | (ram, 0x32fa80, 8), (unique, 0x10000285, 8), (unique, 0x100001fd, 8... | inferred |
| 376 | 0x752500 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x329, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x329, 4) | inferred |
| 377 | 0x752500 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x329, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x329, 4) | inferred |
| 378 | 0x752500 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x329, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x329, 4) | inferred |
| 379 | 0x752500 | (unique, 0x100001fd, 8) = copy((const, 0x860c80, 8)) | (unique, 0x100001fd, 8) | (const, 0x860c80, 8) | inferred |
| 380 | 0x752500 | (unique, 0x10000285, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000285, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 381 | 0x752508 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 382 | 0x752508 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 383 | 0x75250c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 384 | 0x75250c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 385 | 0x752510 | (unique, 0x1000089a, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000089a, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 386 | 0x752510 | if ((unique, 0x1000089a, 1)) goto (ram, 0x7525b8, 1) |  | (ram, 0x7525b8, 1), (unique, 0x1000089a, 1) | inferred |
| 387 | 0x752510 | (unique, 0x1000089b, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x1000089b, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 388 | 0x752510 | (unique, 0x1000089f, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x1000089f, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 389 | 0x752510 | (unique, 0x100008a3, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x100008a3, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 390 | 0x752510 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 391 | 0x752528 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x1000028d, 8), (const, 0x0, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x1000028d, 8), (const, 0x0, 4), (regi... | inferred |
| 392 | 0x752528 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x458, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x458, 4) | inferred |
| 393 | 0x752528 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x458, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x458, 4) | inferred |
| 394 | 0x752528 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0x458, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0x458, 4) | inferred |
| 395 | 0x752528 | (unique, 0x1000028d, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000028d, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 396 | 0x752530 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 397 | 0x752530 | if ((unique, 0x31500, 1)) goto (ram, 0x75254c, 1) |  | (ram, 0x75254c, 1), (unique, 0x31500, 1) | inferred |
| 398 | 0x752548 | (ram, 0x329f30, 8)((unique, 0x10000295, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x10000295, 8), (const, 0x0, 4), (regi... | inferred |
| 399 | 0x752548 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x465, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x465, 4) | inferred |
| 400 | 0x752548 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x465, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x465, 4) | inferred |
| 401 | 0x752548 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x465, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x465, 4) | inferred |
| 402 | 0x752548 | (unique, 0x10000295, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000295, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 403 | 0x75254c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 404 | 0x75254c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 405 | 0x75254c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 406 | 0x75255c | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x1000029d, 8), (const, 0x1, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x1000029d, 8), (const, 0x1, 4), (regi... | inferred |
| 407 | 0x75255c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x46c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x46c, 4) | inferred |
| 408 | 0x75255c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x46c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x46c, 4) | inferred |
| 409 | 0x75255c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x46c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x46c, 4) | inferred |
| 410 | 0x75255c | (unique, 0x1000029d, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000029d, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 411 | 0x752564 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 412 | 0x752564 | if ((unique, 0x31500, 1)) goto (ram, 0x7525b0, 1) |  | (ram, 0x7525b0, 1), (unique, 0x31500, 1) | inferred |
| 413 | 0x75257c | (ram, 0x329f30, 8)((unique, 0x100002a5, 8), (const, 0x1, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x100002a5, 8), (const, 0x1, 4), (regi... | inferred |
| 414 | 0x75257c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x478, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x478, 4) | inferred |
| 415 | 0x75257c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x478, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x478, 4) | inferred |
| 416 | 0x75257c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x478, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x478, 4) | inferred |
| 417 | 0x75257c | (unique, 0x100002a5, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100002a5, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 418 | 0x752580 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 419 | 0x752580 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 420 | 0x752594 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 421 | 0x7525a8 | (ram, 0x32fa80, 8)((unique, 0x100002ad, 8), (unique, 0x10000205, 8), (const, 0x1, 4), (register, 0x4008, 8), (const, 0x0, 8), (const, 0xffffffff, 4), (unique, 0x23700, 8), (const, 0x3f000000, 4), (const, 0xfa, 4), (const, 0x41f00000, 4)) |  | (ram, 0x32fa80, 8), (unique, 0x100002ad, 8), (unique, 0x10000205, 8... | inferred |
| 422 | 0x7525a8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x448, 4) | inferred |
| 423 | 0x7525a8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x448, 4) | inferred |
| 424 | 0x7525a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x448, 4) | inferred |
| 425 | 0x7525a8 | (unique, 0x10000205, 8) = copy((const, 0x860c80, 8)) | (unique, 0x10000205, 8) | (const, 0x860c80, 8) | inferred |
| 426 | 0x7525a8 | (unique, 0x100002ad, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100002ad, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 427 | 0x7525ac | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 428 | 0x7525ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 429 | 0x7525b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 430 | 0x7525b0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 431 | 0x7525b0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 432 | 0x7525b0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 433 | 0x7525b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 434 | 0x7525c4 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x100002b5, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x100002b5, 8), (register, 0x4008, 8) | inferred |
| 435 | 0x7525c4 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x1000089b, 4), (const, 0x33c, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000089b, 4), (const, 0x33c, 4) | inferred |
| 436 | 0x7525c4 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x1000089f, 4), (const, 0x33c, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x1000089f, 4), (const, 0x33c, 4) | inferred |
| 437 | 0x7525c4 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x100008a3, 4), (const, 0x33c, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x100008a3, 4), (const, 0x33c, 4) | inferred |
| 438 | 0x7525c4 | (unique, 0x100002b5, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100002b5, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 439 | 0x7525cc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 440 | 0x7525cc | if ((unique, 0x31300, 1)) goto (ram, 0x752664, 1) |  | (ram, 0x752664, 1), (unique, 0x31300, 1) | inferred |
| 441 | 0x7525d0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 442 | 0x7525d0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x342, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x342, 4) | inferred |
| 443 | 0x7525d0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x342, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x342, 4) | inferred |
| 444 | 0x7525d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x342, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x342, 4) | inferred |
| 445 | 0x7525e4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 446 | 0x7525e8 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 447 | 0x7525ec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 448 | 0x7525f0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 449 | 0x7525f4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 450 | 0x7525fc | (unique, 0x2400, 1) = int_sless((const, 0x50, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x50, 4), (register, 0x4040, 4) | inferred |
| 451 | 0x7525fc | if ((unique, 0x2400, 1)) goto (ram, 0x752664, 1) |  | (ram, 0x752664, 1), (unique, 0x2400, 1) | inferred |
| 452 | 0x752600 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 453 | 0x752600 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x371, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x371, 4) | inferred |
| 454 | 0x752600 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x371, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x371, 4) | inferred |
| 455 | 0x752600 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x371, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x371, 4) | inferred |
| 456 | 0x75260c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 457 | 0x752610 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 458 | 0x752614 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x752614 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 460 | 0x752620 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 461 | 0x752628 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x44fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x44fa0000, 4) | inferred |
| 462 | 0x75262c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 463 | 0x752634 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x7d0, 4) | exact |
| 464 | 0x752660 | (ram, 0x31ff90, 8)((unique, 0x100002bd, 8), (unique, 0x1000020d, 8), (register, 0x4008, 8), (unique, 0x100009b4, 8), (unique, 0x22f00, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100002bd, 8), (unique, 0x1000020d, 8... | inferred |
| 465 | 0x752660 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3b7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3b7, 4) | inferred |
| 466 | 0x752660 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3b7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3b7, 4) | inferred |
| 467 | 0x752660 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3b7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3b7, 4) | inferred |
| 468 | 0x752660 | (unique, 0x1000020d, 8) = copy((const, 0x860c97, 8)) | (unique, 0x1000020d, 8) | (const, 0x860c97, 8) | inferred |
| 469 | 0x752660 | (unique, 0x100002bd, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100002bd, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 470 | 0x752660 | (unique, 0x100009b4, 8) = cast((register, 0x4018, 8)) | (unique, 0x100009b4, 8) | (register, 0x4018, 8) | inferred |
| 471 | 0x752664 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 472 | 0x752664 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 473 | 0x752664 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 474 | 0x752668 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 475 | 0x752668 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 476 | 0x752670 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x100002c5, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x100002c5, 8), (register, 0x4008, 8) | inferred |
| 477 | 0x752670 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3be, 4) | inferred |
| 478 | 0x752670 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3be, 4) | inferred |
| 479 | 0x752670 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3be, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3be, 4) | inferred |
| 480 | 0x752670 | (unique, 0x100002c5, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100002c5, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 481 | 0x752678 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 482 | 0x752678 | if ((unique, 0x31300, 1)) goto (ram, 0x752710, 1) |  | (ram, 0x752710, 1), (unique, 0x31300, 1) | inferred |
| 483 | 0x75267c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 484 | 0x75267c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3c4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3c4, 4) | inferred |
| 485 | 0x75267c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3c4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3c4, 4) | inferred |
| 486 | 0x75267c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3c4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3c4, 4) | inferred |
| 487 | 0x752690 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 488 | 0x752694 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 489 | 0x752698 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 490 | 0x75269c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 491 | 0x7526a0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 492 | 0x7526a8 | (unique, 0x2400, 1) = int_sless((const, 0x50, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x50, 4), (register, 0x4040, 4) | inferred |
| 493 | 0x7526a8 | if ((unique, 0x2400, 1)) goto (ram, 0x752710, 1) |  | (ram, 0x752710, 1), (unique, 0x2400, 1) | inferred |
| 494 | 0x7526ac | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 495 | 0x7526ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3f3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3f3, 4) | inferred |
| 496 | 0x7526ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3f3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3f3, 4) | inferred |
| 497 | 0x7526ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3f3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3f3, 4) | inferred |
| 498 | 0x7526b8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 499 | 0x7526bc | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 102

```mermaid
flowchart TD
    BB0["Block 0\n0x752144\n0x752170"]
    BB1["Block 1\n0x752174\n0x752178"]
    BB2["Block 2\n0x75217c\n0x752190"]
    BB3["Block 3\n0x7521a4\n0x7521a4"]
    BB4["Block 4\n0x7521a8\n0x7521ac"]
    BB5["Block 5\n0x752194\n0x752194"]
    BB6["Block 6\n0x752198\n0x75219c"]
    BB7["Block 7\n0x7521b0\n0x7521b8"]
    BB8["Block 8\n0x75224c\n0x75229c"]
    BB9["Block 9\n0x75229c\n0x75229c"]
    BB10["Block 10\n0x75229c\n0x7522ac"]
    BB11["Block 11\n0x7522ac\n0x7522ac"]
    BB12["Block 12\n0x7522ac\n0x7522e4"]
    BB13["Block 13\n0x7522e4\n0x7522e4"]
    BB14["Block 14\n0x7522e4\n0x7522e8"]
    BB15["Block 15\n0x7522ec\n0x7522f8"]
    BB16["Block 16\n0x7522fc\n0x752300"]
    BB17["Block 17\n0x752310\n0x752314"]
    BB18["Block 18\n0x752304\n0x75230c"]
    BB19["Block 19\n0x752318\n0x75231c"]
    BB20["Block 20\n0x752320\n0x75233c"]
    BB21["Block 21\n0x75233c\n0x75233c"]
    BB22["Block 22\n0x75233c\n0x752344"]
    BB23["Block 23\n0x752344\n0x752344"]
    BB24["Block 24\n0x752344\n0x752348"]
    BB25["Block 25\n0x75234c\n0x75234c"]
    BB26["Block 26\n0x752350\n0x75237c"]
    BB27["Block 27\n0x752380\n0x752388"]
    BB28["Block 28\n0x75238c\n0x752390"]
    BB29["Block 29\n0x752394\n0x7523ac"]
    BB30["Block 30\n0x7523b0\n0x7523c4"]
    BB31["Block 31\n0x7523c8\n0x7523e0"]
    BB32["Block 32\n0x7523e4\n0x7523f8"]
    BB33["Block 33\n0x7523fc\n0x752408"]
    BB34["Block 34\n0x752228\n0x752764"]
    BB35["Block 35\n0x75240c\n0x752410"]
    BB36["Block 36\n0x752414\n0x752428"]
    BB37["Block 37\n0x752428\n0x752428"]
    BB38["Block 38\n0x752428\n0x752450"]
    BB39["Block 39\n0x752518\n0x752530"]
    BB40["Block 40\n0x752534\n0x752548"]
    BB41["Block 41\n0x75254c\n0x752564"]
    BB42["Block 42\n0x752568\n0x752584"]
    BB43["Block 43\n0x752454\n0x75245c"]
    BB44["Block 44\n0x752460\n0x752478"]
    BB45["Block 45\n0x75247c\n0x752490"]
    BB46["Block 46\n0x752494\n0x7524ac"]
    BB47["Block 47\n0x7524b0\n0x7524c4"]
    BB48["Block 48\n0x7524c8\n0x7524e4"]
    BB49["Block 49\n0x75258c\n0x7525ac"]
    BB50["Block 50\n0x7525b0\n0x7525b4"]
    BB51["Block 51\n0x7524e8\n0x752510"]
    BB52["Block 52\n0x752510\n0x752510"]
    BB53["Block 53\n0x7525b8\n0x7525cc"]
    BB54["Block 54\n0x7525d0\n0x7525fc"]
    BB55["Block 55\n0x752600\n0x752660"]
    BB56["Block 56\n0x752664\n0x752678"]
    BB57["Block 57\n0x75267c\n0x7526a8"]
    BB58["Block 58\n0x7526ac\n0x75270c"]
    BB59["Block 59\n0x752228\n0x752714"]
    BB60["Block 60\n0x7521bc\n0x7521d4"]
    BB61["Block 61\n0x7521d8\n0x7521ec"]
    BB62["Block 62\n0x7521f0\n0x752208"]
    BB63["Block 63\n0x75220c\n0x752220"]
    BB64["Block 64\n0x752224\n0x752248"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB60
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB60
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB60
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB60
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB60
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB60
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB60
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB60
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB60
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB60
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB59
    BB35 -->|"branch false"| BB50
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB50
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB52
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB51
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB59
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x752144 | 0x752170 | 0 | 2 |
| 1 | 0x752174 | 0x752178 | 1 | 2 |
| 2 | 0x75217c | 0x752190 | 1 | 2 |
| 3 | 0x7521a4 | 0x7521a4 | 1 | 2 |
| 4 | 0x7521a8 | 0x7521ac | 1 | 2 |
| 5 | 0x752194 | 0x752194 | 1 | 2 |
| 6 | 0x752198 | 0x75219c | 1 | 2 |
| 7 | 0x7521b0 | 0x7521b8 | 2 | 2 |
| 8 | 0x75224c | 0x75229c | 1 | 2 |
| 9 | 0x75229c | 0x75229c | 1 | 1 |
| 10 | 0x75229c | 0x7522ac | 2 | 2 |
| 11 | 0x7522ac | 0x7522ac | 1 | 1 |
| 12 | 0x7522ac | 0x7522e4 | 2 | 2 |
| 13 | 0x7522e4 | 0x7522e4 | 1 | 1 |
| 14 | 0x7522e4 | 0x7522e8 | 2 | 2 |
| 15 | 0x7522ec | 0x7522f8 | 1 | 2 |
| 16 | 0x7522fc | 0x752300 | 1 | 2 |
| 17 | 0x752310 | 0x752314 | 1 | 1 |
| 18 | 0x752304 | 0x75230c | 1 | 1 |
| 19 | 0x752318 | 0x75231c | 2 | 1 |
| 20 | 0x752320 | 0x75233c | 3 | 2 |
| 21 | 0x75233c | 0x75233c | 1 | 1 |
| 22 | 0x75233c | 0x752344 | 2 | 2 |
| 23 | 0x752344 | 0x752344 | 1 | 1 |
| 24 | 0x752344 | 0x752348 | 2 | 2 |
| 25 | 0x75234c | 0x75234c | 1 | 2 |
| 26 | 0x752350 | 0x75237c | 1 | 2 |
| 27 | 0x752380 | 0x752388 | 1 | 2 |
| 28 | 0x75238c | 0x752390 | 1 | 2 |
| 29 | 0x752394 | 0x7523ac | 1 | 2 |
| 30 | 0x7523b0 | 0x7523c4 | 1 | 1 |
| 31 | 0x7523c8 | 0x7523e0 | 2 | 2 |
| 32 | 0x7523e4 | 0x7523f8 | 1 | 1 |
| 33 | 0x7523fc | 0x752408 | 2 | 2 |
| 34 | 0x752228 | 0x752764 | 1 | 0 |
| 35 | 0x75240c | 0x752410 | 3 | 2 |
| 36 | 0x752414 | 0x752428 | 1 | 2 |
| 37 | 0x752428 | 0x752428 | 1 | 1 |
| 38 | 0x752428 | 0x752450 | 2 | 2 |
| 39 | 0x752518 | 0x752530 | 1 | 2 |
| 40 | 0x752534 | 0x752548 | 1 | 1 |
| 41 | 0x75254c | 0x752564 | 2 | 2 |
| 42 | 0x752568 | 0x752584 | 1 | 1 |
| 43 | 0x752454 | 0x75245c | 1 | 2 |
| 44 | 0x752460 | 0x752478 | 1 | 2 |
| 45 | 0x75247c | 0x752490 | 1 | 1 |
| 46 | 0x752494 | 0x7524ac | 2 | 2 |
| 47 | 0x7524b0 | 0x7524c4 | 1 | 1 |
| 48 | 0x7524c8 | 0x7524e4 | 3 | 2 |
| 49 | 0x75258c | 0x7525ac | 1 | 1 |
| 50 | 0x7525b0 | 0x7525b4 | 3 | 1 |
| 51 | 0x7524e8 | 0x752510 | 1 | 1 |
| 52 | 0x752510 | 0x752510 | 3 | 2 |
| 53 | 0x7525b8 | 0x7525cc | 1 | 2 |
| 54 | 0x7525d0 | 0x7525fc | 1 | 2 |
| 55 | 0x752600 | 0x752660 | 1 | 1 |
| 56 | 0x752664 | 0x752678 | 3 | 2 |
| 57 | 0x75267c | 0x7526a8 | 1 | 2 |
| 58 | 0x7526ac | 0x75270c | 1 | 1 |
| 59 | 0x752228 | 0x752714 | 4 | 0 |
| 60 | 0x7521bc | 0x7521d4 | 10 | 2 |
| 61 | 0x7521d8 | 0x7521ec | 1 | 1 |
| 62 | 0x7521f0 | 0x752208 | 2 | 2 |
| 63 | 0x75220c | 0x752220 | 1 | 1 |
| 64 | 0x752224 | 0x752248 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 56 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x752144\n0x752173"]
    BB1["Block 1\n0x752174\n0x75217b"]
    BB2["Block 2\n0x75217c\n0x752193"]
    BB3["Block 3\n0x752194\n0x752197"]
    BB4["Block 4\n0x752198\n0x75219f"]
    BB5["Block 5\n0x7521a0\n0x7521a3"]
    BB6["Block 6\n0x7521a4\n0x7521a7"]
    BB7["Block 7\n0x7521a8\n0x7521af"]
    BB8["Block 8\n0x7521b0\n0x7521bb"]
    BB9["Block 9\n0x7521bc\n0x7521d7"]
    BB10["Block 10\n0x7521d8\n0x7521ef"]
    BB11["Block 11\n0x7521f0\n0x75220b"]
    BB12["Block 12\n0x75220c\n0x752223"]
    BB13["Block 13\n0x752224\n0x752227"]
    BB14["Block 14\n0x752228\n0x75224b"]
    BB15["Block 15\n0x75224c\n0x7522eb"]
    BB16["Block 16\n0x7522ec\n0x7522fb"]
    BB17["Block 17\n0x7522fc\n0x752303"]
    BB18["Block 18\n0x752304\n0x75230f"]
    BB19["Block 19\n0x752310\n0x752317"]
    BB20["Block 20\n0x752318\n0x75231f"]
    BB21["Block 21\n0x752320\n0x75234b"]
    BB22["Block 22\n0x75234c\n0x75234f"]
    BB23["Block 23\n0x752350\n0x75237f"]
    BB24["Block 24\n0x752380\n0x75238b"]
    BB25["Block 25\n0x75238c\n0x752393"]
    BB26["Block 26\n0x752394\n0x7523af"]
    BB27["Block 27\n0x7523b0\n0x7523c7"]
    BB28["Block 28\n0x7523c8\n0x7523e3"]
    BB29["Block 29\n0x7523e4\n0x7523fb"]
    BB30["Block 30\n0x7523fc\n0x75240b"]
    BB31["Block 31\n0x75240c\n0x752413"]
    BB32["Block 32\n0x752414\n0x752453"]
    BB33["Block 33\n0x752454\n0x75245f"]
    BB34["Block 34\n0x752460\n0x75247b"]
    BB35["Block 35\n0x75247c\n0x752493"]
    BB36["Block 36\n0x752494\n0x7524af"]
    BB37["Block 37\n0x7524b0\n0x7524c7"]
    BB38["Block 38\n0x7524c8\n0x7524e7"]
    BB39["Block 39\n0x7524e8\n0x752513"]
    BB40["Block 40\n0x752514\n0x752517"]
    BB41["Block 41\n0x752518\n0x752533"]
    BB42["Block 42\n0x752534\n0x75254b"]
    BB43["Block 43\n0x75254c\n0x752567"]
    BB44["Block 44\n0x752568\n0x752587"]
    BB45["Block 45\n0x752588\n0x75258b"]
    BB46["Block 46\n0x75258c\n0x7525af"]
    BB47["Block 47\n0x7525b0\n0x7525b7"]
    BB48["Block 48\n0x7525b8\n0x7525cf"]
    BB49["Block 49\n0x7525d0\n0x7525ff"]
    BB50["Block 50\n0x752600\n0x752663"]
    BB51["Block 51\n0x752664\n0x75267b"]
    BB52["Block 52\n0x75267c\n0x7526ab"]
    BB53["Block 53\n0x7526ac\n0x75270f"]
    BB54["Block 54\n0x752710\n0x752717"]
    BB55["Block 55\n0x752718\n0x752767"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB9
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB9
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB9
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB55
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB47
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB41
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB48
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB54
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB54
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB54
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB14
    BB55 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x752144 | 0x752173 | 12 |
| 1 | 0x752174 | 0x75217b | 2 |
| 2 | 0x75217c | 0x752193 | 6 |
| 3 | 0x752194 | 0x752197 | 1 |
| 4 | 0x752198 | 0x75219f | 2 |
| 5 | 0x7521a0 | 0x7521a3 | 1 |
| 6 | 0x7521a4 | 0x7521a7 | 1 |
| 7 | 0x7521a8 | 0x7521af | 2 |
| 8 | 0x7521b0 | 0x7521bb | 3 |
| 9 | 0x7521bc | 0x7521d7 | 7 |
| 10 | 0x7521d8 | 0x7521ef | 6 |
| 11 | 0x7521f0 | 0x75220b | 7 |
| 12 | 0x75220c | 0x752223 | 6 |
| 13 | 0x752224 | 0x752227 | 1 |
| 14 | 0x752228 | 0x75224b | 9 |
| 15 | 0x75224c | 0x7522eb | 40 |
| 16 | 0x7522ec | 0x7522fb | 4 |
| 17 | 0x7522fc | 0x752303 | 2 |
| 18 | 0x752304 | 0x75230f | 3 |
| 19 | 0x752310 | 0x752317 | 2 |
| 20 | 0x752318 | 0x75231f | 2 |
| 21 | 0x752320 | 0x75234b | 11 |
| 22 | 0x75234c | 0x75234f | 1 |
| 23 | 0x752350 | 0x75237f | 12 |
| 24 | 0x752380 | 0x75238b | 3 |
| 25 | 0x75238c | 0x752393 | 2 |
| 26 | 0x752394 | 0x7523af | 7 |
| 27 | 0x7523b0 | 0x7523c7 | 6 |
| 28 | 0x7523c8 | 0x7523e3 | 7 |
| 29 | 0x7523e4 | 0x7523fb | 6 |
| 30 | 0x7523fc | 0x75240b | 4 |
| 31 | 0x75240c | 0x752413 | 2 |
| 32 | 0x752414 | 0x752453 | 16 |
| 33 | 0x752454 | 0x75245f | 3 |
| 34 | 0x752460 | 0x75247b | 7 |
| 35 | 0x75247c | 0x752493 | 6 |
| 36 | 0x752494 | 0x7524af | 7 |
| 37 | 0x7524b0 | 0x7524c7 | 6 |
| 38 | 0x7524c8 | 0x7524e7 | 8 |
| 39 | 0x7524e8 | 0x752513 | 11 |
| 40 | 0x752514 | 0x752517 | 1 |
| 41 | 0x752518 | 0x752533 | 7 |
| 42 | 0x752534 | 0x75254b | 6 |
| 43 | 0x75254c | 0x752567 | 7 |
| 44 | 0x752568 | 0x752587 | 8 |
| 45 | 0x752588 | 0x75258b | 1 |
| 46 | 0x75258c | 0x7525af | 9 |
| 47 | 0x7525b0 | 0x7525b7 | 2 |
| 48 | 0x7525b8 | 0x7525cf | 6 |
| 49 | 0x7525d0 | 0x7525ff | 12 |
| 50 | 0x752600 | 0x752663 | 25 |
| 51 | 0x752664 | 0x75267b | 6 |
| 52 | 0x75267c | 0x7526ab | 12 |
| 53 | 0x7526ac | 0x75270f | 25 |
| 54 | 0x752710 | 0x752717 | 2 |
| 55 | 0x752718 | 0x752767 | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 14 | 20 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 27 | 35 |
| 35 | 36 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 38 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 43 | 48 |
| 48 | 49 |
| 48 | 51 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 53 | 56 |
| 56 | 57 |
| 57 | 58 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexBeInCouple * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100009d4 |
| return | ['(const, 0x0, 8)', '(unique, 0x100009a4 |
| return | ['(const, 0x0, 8)', '(unique, 0x100009cc |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| call_arg | callee: (ram, 0x32fa80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| call_arg | callee: (ram, 0x32fa80, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    IsAlive_callee["IsAlive"]
    ControlSubTask -->|"call"| IsAlive_callee
    FindTaskByType_callee["FindTaskByType"]
    ControlSubTask -->|"call"| FindTaskByType_callee
    IsArmPointing_callee["IsArmPointing"]
    ControlSubTask -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    ControlSubTask -->|"call"| AbortPointArm_callee
    IsArmPointing_callee["IsArmPointing"]
    ControlSubTask -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    ControlSubTask -->|"call"| AbortPointArm_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    ControlSubTask -->|"call"| FindTaskByType_callee
    IsArmPointing_callee["IsArmPointing"]
    ControlSubTask -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    ControlSubTask -->|"call"| AbortPointArm_callee
    IsArmPointing_callee["IsArmPointing"]
    ControlSubTask -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    ControlSubTask -->|"call"| AbortPointArm_callee
    FindTaskByType_callee["FindTaskByType"]
    ControlSubTask -->|"call"| FindTaskByType_callee
    IsArmPointing_callee["IsArmPointing"]
    ControlSubTask -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    ControlSubTask -->|"call"| AbortPointArm_callee
    IsArmPointing_callee["IsArmPointing"]
    ControlSubTask -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    ControlSubTask -->|"call"| AbortPointArm_callee
    PointArm_callee["PointArm"]
    ControlSubTask -->|"call"| PointArm_callee
    IsArmPointing_callee["IsArmPointing"]
    ControlSubTask -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    ControlSubTask -->|"call"| AbortPointArm_callee
    IsArmPointing_callee["IsArmPointing"]
    ControlSubTask -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    ControlSubTask -->|"call"| AbortPointArm_callee
    PointArm_callee["PointArm"]
    ControlSubTask -->|"call"| PointArm_callee
    IsLooking_callee["IsLooking"]
    ControlSubTask -->|"call"| IsLooking_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    LookAt_callee["LookAt"]
    ControlSubTask -->|"call"| LookAt_callee
    IsLooking_callee["IsLooking"]
    ControlSubTask -->|"call"| IsLooking_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    LookAt_callee["LookAt"]
    ControlSubTask -->|"call"| LookAt_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    ControlSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    ControlSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x752174` | No | Yes | IsAlive |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x75218c` | No | Yes | FindTaskByType |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x7521cc` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x7521ec` | No | Yes | AbortPointArm |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x752200` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x752220` | No | Yes | AbortPointArm |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x752258` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x752270` | No | Yes | FindActiveTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x7522f4` | No | Yes | FindTaskByType |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x7523a4` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x7523c4` | No | Yes | AbortPointArm |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x7523d8` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x7523f8` | No | Yes | AbortPointArm |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x752404` | No | Yes | FindTaskByType |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x752470` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x752490` | No | Yes | AbortPointArm |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x7524a4` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x7524c4` | No | Yes | AbortPointArm |
| `PointArm` | `IKChainManager_c` | `0x32fa80` | `0x752500` | No | Yes | PointArm |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x752528` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x752548` | No | Yes | AbortPointArm |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x75255c` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x75257c` | No | Yes | AbortPointArm |
| `PointArm` | `IKChainManager_c` | `0x32fa80` | `0x7525a8` | No | Yes | PointArm |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x7525c4` | No | Yes | IsLooking |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7525d0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x752600` | No | Yes | rand |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x752660` | No | Yes | LookAt |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x752670` | No | Yes | IsLooking |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x75267c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7526ac` | No | Yes | rand |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x75270c` | No | Yes | LookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x75271c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x752728` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x752760` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883b30` | — | — | INDIRECTION | No | Yes |
| `0x8feda0` | — | — | DATA | No | Yes |
| `0x93ac98` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexBeInCouple`

```mermaid
classDiagram
    class CTaskComplexBeInCouple {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CPed * m_pPed
        bool8 m_isLeader
        bool8 m_holdHands
        CTaskComplexBeInCouple()
        CTaskComplexBeInCouple()
        virtual ~CTaskComplexBeInCouple()
        virtual ~CTaskComplexBeInCouple()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ac28`
