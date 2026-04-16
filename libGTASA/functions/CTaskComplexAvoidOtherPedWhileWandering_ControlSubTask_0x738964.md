# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x738964` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Class** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 320 |
| **Body Range** | `0x738964` .. `0x738e63` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3913
DWARF DIE: fa9d21
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x738964
 * Qualified namespace: CTaskComplexAvoidOtherPedWhileWandering
 * Class / struct (namespace): CTaskComplexAvoidOtherPedWhileWandering
 * Signature: CTask * ControlSubTask(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetUpIK @ 0x73878c | CTaskComplexAvoidOtherPedWhileWandering
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: CalculateOffsetPosition @ 0x3257d0 | CTaskComplexGangFollower
 * CALLEE: ComputeAvoidSphere @ 0x738628 | CTaskComplexAvoidOtherPedWhileWandering
 * CALLEE: ComputeRouteRoundSphere @ 0x31a0c0 | CPedGeometryAnalyser
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskComplexGangFollower * | CTaskComplexGangFollower
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte | byte
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: undefined1 * | undefined1
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   "" | /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   ""
   16   ColData   3   m_data   ""
}
Length: 20 Alignment: 4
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
 * TYPE: CTaskComplexAvoidOtherPedWhileWandering * | CTaskComplexAvoidOtherPedWhileWandering
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3913
   DWARF DIE: fa9d21
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexAvoidOtherPedWhileWandering * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask
          (CTaskComplexAvoidOtherPedWhileWandering *this,CPed *pPed)

{
  undefined1 *puVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  uint32 uVar5;
  byte bVar6;
  uint32 uVar7;
  bool8 bVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  CTask *pCVar12;
  CTaskSimpleStandStill *this_00;
  CTaskComplexGangFollower *this_01;
  CPed *pCVar13;
  undefined8 uVar14;
  CMatrix *pCVar15;
  CMatrix *pCVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  CColSphere local_78;
  RwV3d local_60;
  RwV3d local_50;
  
                    /* Unresolved local var: float fSmallVelAmountSqr@[???]
                       Unresolved local var: float fTooCloseToQuitDistSqr@[???]
                       Unresolved local var: float zDiff@[???]
                       Unresolved local var: float fDiffSqr@[???]
                       Unresolved local var: CTask * pOtherPedTaskActiveSimplest@[???]
                       Unresolved local var: CVector vDiff@[???] */
  bVar6 = this->field_0x6c;
  if (this->m_pOtherPed != (CPed *)0x0) {
    if (((bVar6 >> 1 & 1) != 0) &&
       (pCVar12 = (this->super_CTaskComplex).m_pSubTask,
       uVar10 = (*pCVar12->_vptr_CTask[7])(pCVar12,pPed,1,0), (uVar10 & 1) != 0)) goto LAB_00738ca0;
    uVar7 = CTimer::m_snTimeInMilliseconds;
    if ((this->m_Timer).m_bIsActive == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->m_Timer).m_bIsActive = '\x01';
      (this->m_Timer).m_iStartTime = uVar7;
      (this->m_Timer).m_iDuration = 200;
    }
    SetUpIK(this,pPed);
    iVar11 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar11 == 0xcb) goto LAB_007389fc;
    if (0x1e < pPed->m_pPedIntelligence->m_iStaticCounter) {
                    /* Begin: inline void QuitIK(CTaskComplexAvoidOtherPedWhileWandering * this,
                       CPed * pPed) */
      if (((this->field_0x6c & 1) != 0) &&
         (bVar8 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar8 != '\0')) {
        IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
      }
      this_00 = CTask::operator_new(0x28);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar10 = rand();
      CTaskSimpleStandStill::CTaskSimpleStandStill
                (this_00,(int)((float)(uVar10 & 0xffff) * 1.5258789e-05 * 2000.0) + 500,false,false,
                 8.0);
      return (CTask *)this_00;
    }
    pCVar13 = this->m_pOtherPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar4 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar16 = (pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = pCVar4;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar15->tx;
    }
    pCVar2 = &(pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar16 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar16->tx;
    }
    if (ABS((pCVar3->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z) <= 3.0) {
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar18 = (pCVar3->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
      fVar17 = (pCVar3->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
      fVar17 = fVar18 * fVar18 + fVar17 * fVar17 + 0.0;
      pCVar12 = CTaskManager::GetSimplestActiveTask(&pCVar13->m_pPedIntelligence->m_taskManager);
      uVar7 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
      if ((pCVar12 != (CTask *)0x0) && ((this->m_DontQuitYetTimer).m_bIsActive != '\0')) {
        if ((this->m_DontQuitYetTimer).m_bIsStopped == '\0') {
          uVar5 = (this->m_DontQuitYetTimer).m_iStartTime;
        }
        else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          (this->m_DontQuitYetTimer).m_bIsStopped = '\0';
          (this->m_DontQuitYetTimer).m_iStartTime = uVar7;
          uVar5 = uVar7;
        }
                    /* Begin: lexical_block_17
                       Unresolved local var: float fDot@[???] */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: lexical_block_17_3
                       Unresolved local var: float fPedVelSqr@[???]
                       Unresolved local var: float fOtherPedVelSqr@[???]
                       Unresolved local var: CVector vPedVel@[???]
                       Unresolved local var: CVector vOtherPedVel@[???] */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if (((((this->m_DontQuitYetTimer).m_iDuration + uVar5 <= uVar7) &&
             (bVar8 = CTask::IsGoToTask(pCVar12), bVar8 != '\0')) &&
            (pCVar13 = this->m_pOtherPed,
            pCVar15 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
            pCVar16 = (pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
            uVar19 = pCVar15->yy, uVar21 = pCVar15->zy, uVar22 = pCVar16->yy, uVar24 = pCVar16->zy,
            0.923 <= (float)uVar19 * (float)uVar22 + pCVar16->xy * pCVar15->xy +
                     (float)uVar21 * (float)uVar24)) &&
           ((1.0 < fVar17 &&
            (uVar23 = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
            uVar25 = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
            fVar20 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * 50.0,
            fVar18 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * 50.0,
            fVar20 * fVar20 + fVar18 * fVar18 + 0.0 <=
            (float)uVar23 * 50.0 * (float)uVar23 * 50.0 +
            (float)uVar25 * 50.0 * (float)uVar25 * 50.0 + 0.0 + 0.25)))) goto LAB_00738c98;
      }
      if (((ControlSubTask(CPed*)::fMinAvoidDistAndABit & 1) == 0) &&
         (iVar11 = __cxa_guard_acquire(&ControlSubTask(CPed*)::fMinAvoidDistAndABit), iVar11 != 0))
      {
        ControlSubTask::fMinAvoidDistAndABit = 7.25;
        __cxa_guard_release(&ControlSubTask(CPed*)::fMinAvoidDistAndABit);
      }
      uVar7 = CTimer::m_snTimeInMilliseconds;
      if (fVar17 <= ControlSubTask::fMinAvoidDistAndABit) {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
        if ((this->m_Timer).m_bIsActive == '\0') {
LAB_007389fc:
          return (this->super_CTaskComplex).m_pSubTask;
        }
        if ((this->m_Timer).m_bIsStopped == '\0') {
          uVar5 = (this->m_Timer).m_iStartTime;
        }
        else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          (this->m_Timer).m_bIsStopped = '\0';
          (this->m_Timer).m_iStartTime = uVar7;
          uVar5 = uVar7;
        }
        if (uVar7 < (this->m_Timer).m_iDuration + uVar5) goto LAB_007389fc;
                    /* Begin: lexical_block_19
                       Unresolved local var: bool must_avoid@[???] */
        bVar6 = this->field_0x6c;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        (this->m_Timer).m_iStartTime = uVar7;
        (this->m_Timer).m_iDuration = 200;
        (this->m_Timer).m_bIsActive = '\x01';
                    /* Begin: lexical_block_19_0
                       Unresolved local var: CTaskComplexGangFollower * pTaskGangFollower@[???] */
                    /* Begin: lexical_block_19_0_1
                       Unresolved local var: CPed * pLeader@[???] */
        if ((((bVar6 >> 2 & 1) != 0) &&
            (this_01 = (CTaskComplexGangFollower *)
                       CPedIntelligence::FindTaskByType(pPed->m_pPedIntelligence,0x4b7),
            this_01 != (CTaskComplexGangFollower *)0x0)) &&
           (pCVar13 = this_01->m_pLeader, pCVar13 != (CPed *)0x0)) {
                    /* Begin: lexical_block_19_0_1_1
                       Unresolved local var: CVector vOffset@[???] */
          CTaskComplexGangFollower::CalculateOffsetPosition(this_01,(CVector *)&local_78);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar15 = (pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          pCVar3 = &(pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar15 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar15->tx;
          }
          fVar17 = (pCVar3->m_translate).super_RwV3d.y;
          fVar18 = (pCVar3->m_translate).super_RwV3d.z;
          (this->m_vTarget).super_RwV3d.x =
               (pCVar3->m_translate).super_RwV3d.x +
               local_78.super_CSphere.m_vecCentre.super_RwV3d.x;
          (this->m_vTarget).super_RwV3d.y =
               fVar17 + local_78.super_CSphere.m_vecCentre.super_RwV3d.y;
          (this->m_vTarget).super_RwV3d.z =
               fVar18 + local_78.super_CSphere.m_vecCentre.super_RwV3d.z;
        }
                    /* Begin: inline bool
                       ComputeDetourTarget(CTaskComplexAvoidOtherPedWhileWandering * this, CPed *
                       ped)
                       Unresolved local var: CColSphere sphere@[???] */
        ComputeAvoidSphere(this,pPed,&local_78);
                    /* Begin: inline bool
                       ComputeDetourTarget(CTaskComplexAvoidOtherPedWhileWandering * this, CPed *
                       ped, CColSphere * sphere)
                       Unresolved local var: CVector vTarget@[???]
                       Unresolved local var: CVector vStart@[???] */
        local_50.x = (this->m_vStartPoint).super_RwV3d.x;
        local_50.y = (this->m_vStartPoint).super_RwV3d.y;
        local_60.x = (this->m_vTarget).super_RwV3d.x;
        local_60.y = (this->m_vTarget).super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar15 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar15 != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&pCVar15->tx;
        }
        local_78.super_CSphere.m_vecCentre.super_RwV3d.z = (pCVar4->m_translate).super_RwV3d.z;
        local_60.z = local_78.super_CSphere.m_vecCentre.super_RwV3d.z;
        local_50.z = local_78.super_CSphere.m_vecCentre.super_RwV3d.z;
        bVar9 = CPedGeometryAnalyser::ComputeRouteRoundSphere
                          (pPed,&local_78,(CVector *)&local_50,(CVector *)&local_60,
                           &this->m_vNewTarget,&this->m_vDetourTarget);
        if (bVar9) {
          pCVar12 = (this->super_CTaskComplex).m_pSubTask;
                    /* Begin: inline void SetTarget(CTaskSimpleGoTo * this, CVector * vTarget, float
                       fTargetRadius, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
          if ((((*(float *)((long)&pCVar12[1]._vptr_CTask + 4) ==
                 (this->m_vDetourTarget).super_RwV3d.x) &&
               (*(float *)&pCVar12[1].m_pParent == (this->m_vDetourTarget).super_RwV3d.y)) &&
              (*(float *)((long)&pCVar12[1].m_pParent + 4) == (this->m_vDetourTarget).super_RwV3d.z)
              ) && (*(float *)&pCVar12[2]._vptr_CTask == 0.5)) {
            return pCVar12;
          }
          bVar6 = *(undefined1 *)((long)&pCVar12[2]._vptr_CTask + 4);
          *(RwReal *)((long)&pCVar12[1].m_pParent + 4) = (this->m_vDetourTarget).super_RwV3d.z;
          uVar14 = *(undefined8 *)&(this->m_vDetourTarget).super_RwV3d;
          *(undefined4 *)&pCVar12[2]._vptr_CTask = 0x3f000000;
          *(undefined8 *)((long)&pCVar12[1]._vptr_CTask + 4) = uVar14;
          *(byte *)((long)&pCVar12[2]._vptr_CTask + 4) = bVar6 & 0xd0 | 0x20;
          goto LAB_007389fc;
        }
      }
    }
LAB_00738c98:
                    /* Begin: inline void QuitIK(CTaskComplexAvoidOtherPedWhileWandering * this,
                       CPed * pPed) */
    bVar6 = this->field_0x6c;
  }
                    /* Begin: inline void QuitIK(CTaskComplexAvoidOtherPedWhileWandering * this,
                       CPed * pPed) */
  if (((bVar6 & 1) != 0) && (bVar8 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar8 != '\0')
     ) {
    IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
  }
LAB_00738ca0:
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  *(ulong *)puVar1 = *(ulong *)puVar1 & 0xffffffbfffffffff;
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x738980` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x738980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x738984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x738984` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73898c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x73898c` | **CBRANCH** | `` | `(ram, 0x738a04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x738990` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000127, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x738990` | **CBRANCH** | `` | `(ram, 0x7389b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x738990` | **INT_RIGHT** | `(unique, 0x10000126, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x738990` | **INT_AND** | `(unique, 0x10000127, 1)` | `(unique, 0x10000126, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x738994` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x738994` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x738994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7389a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001db, 8)` | Load value from memory address |
| 14 | `0x7389a4` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7389a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7389a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7389ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 18 | `0x7389ac` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7389ac` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7389ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7389ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7389ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7389ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7389ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7389ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7389ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7389ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7389b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 29 | `0x7389b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x7389b0` | **CBRANCH** | `` | `(ram, 0x738ca0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7389b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x7389b4` | **MULTIEQUAL** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7389b4` | **MULTIEQUAL** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7389b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7389b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7389b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7389b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7389b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7389b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7389b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7389b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7389b4` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7389b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7389b4` | **COPY** | `(unique, 0x10000bd1, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 45 | `0x7389b8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x7389b8` | **CBRANCH** | `` | `(ram, 0x7389d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7389d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 48 | `0x7389d0` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7389d0` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7389d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7389d0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7389d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7389d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8), (unique, 0x10000bd1, 4)` | Store value to memory address |
| 54 | `0x7389d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xc8, 4)` | Store value to memory address |
| 55 | `0x7389d4` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7389d4` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7389d4` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7389d4` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7389d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7389d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7389d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7389d4` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7389d4` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7389d4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000223, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7389d8` | **MULTIEQUAL** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7389d8` | **MULTIEQUAL** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7389d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7389e0` | **CALL** | `` | `(ram, 0x73878c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 69 | `0x7389e0` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7389e0` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7389e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7389e0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7389e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7389e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7389e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7389e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7389e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7389e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7389e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x7389e4` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7389e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7389e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000253, 8)` | Load value from memory address |
| 83 | `0x7389e8` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7389ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x7389ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7389f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 87 | `0x7389f0` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7389f0` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7389f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7389f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7389f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7389f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7389f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7389f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7389f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7389f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7389f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 98 | `0x7389f8` | **CBRANCH** | `` | `(ram, 0x738a38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7389fc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x7389fc` | **MULTIEQUAL** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7389fc` | **MULTIEQUAL** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7389fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7389fc` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7389fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x738a04` | **INT_NOTEQUAL** | `(unique, 0x10000160, 1)` | `(unique, 0x10000182, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x738a04` | **CBRANCH** | `` | `(ram, 0x738ca0, 1), (unique, 0x10000160, 1)` | Conditional branch based on boolean condition |
| 107 | `0x738a04` | **INT_AND** | `(unique, 0x10000182, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 108 | `0x738a04` | **MULTIEQUAL** | `(unique, 0x10000161, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x738a04` | **MULTIEQUAL** | `(unique, 0x10000165, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x738a04` | **MULTIEQUAL** | `(unique, 0x1000016d, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x738a04` | **MULTIEQUAL** | `(unique, 0x10000171, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x738a04` | **MULTIEQUAL** | `(unique, 0x10000179, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x738a04` | **MULTIEQUAL** | `(unique, 0x1000017d, 1)` | `(ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x738a04` | **MULTIEQUAL** | `(unique, 0x1000017e, 4)` | `(ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x738a04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x738a04` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x738a14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000183, 8), (register, 0x4008, 8)` | Direct function call |
| 118 | `0x738a14` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(unique, 0x1000017e, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x738a14` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(unique, 0x1000017d, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x738a14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000179, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x738a14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000171, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x738a14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000016d, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x738a14` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x10000165, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x738a14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000161, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x738a14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x738a14` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x738a1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x738a1c` | **CBRANCH** | `` | `(ram, 0x738ca0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x738a30` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x1000018b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 130 | `0x738a30` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x738a30` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x738a30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x738a30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x738a30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x738a30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x738a30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x738a30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x738a30` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x738a34` | **BRANCH** | `` | `(ram, 0x738ca0, 1)` | Unconditional jump to target address |
| 140 | `0x738a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x738a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x738a44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x738a44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x738a50` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1e, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 145 | `0x738a50` | **CBRANCH** | `` | `(ram, 0x738ad8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x738a54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x738a54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x738a58` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000129, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 149 | `0x738a58` | **CBRANCH** | `` | `(ram, 0x738a88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x738a58` | **INT_AND** | `(unique, 0x10000129, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 151 | `0x738a68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000193, 8), (register, 0x4008, 8)` | Direct function call |
| 152 | `0x738a68` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x738a68` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x738a68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x738a68` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x738a70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 157 | `0x738a70` | **CBRANCH** | `` | `(ram, 0x738a88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 158 | `0x738a84` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x1000019b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 159 | `0x738a84` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x738a84` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x738a84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x738a84` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x738a88` | **MULTIEQUAL** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x738a88` | **MULTIEQUAL** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x738a88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x738a8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 167 | `0x738a8c` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x738a8c` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x738a8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x738a94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 171 | `0x738a94` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x738a94` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x738a94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x738aa8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 175 | `0x738aac` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 176 | `0x738ab0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 177 | `0x738ab4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 178 | `0x738ab8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 179 | `0x738abc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1f4, 4)` | Integer addition |
| 180 | `0x738ad0` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 181 | `0x738ad0` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x738ad0` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x738ad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x738ad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x738ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x738adc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x738adc` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x738adc` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x738adc` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x738adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x738ae0` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x738ae0` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x738ae0` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x738ae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x738ae4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x738ae4` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x738ae4` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x738ae4` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x738ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000323, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x738ae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x738aec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x738af0` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x738af0` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x10000343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x738af0` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x10000353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x738af0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000363, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x738af4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x738af4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c0d, 8), (unique, 0x10000c15, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x738af4` | **COPY** | `(unique, 0x10000c0d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 209 | `0x738af4` | **COPY** | `(unique, 0x10000c15, 8)` | `(unique, 0x10000c35, 8)` | Direct copy/assignment of a value |
| 210 | `0x738af4` | **CAST** | `(unique, 0x10000c35, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 211 | `0x738af8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x738afc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 213 | `0x738b00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x738b00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bfd, 8), (unique, 0x10000c05, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x738b00` | **COPY** | `(unique, 0x10000bfd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 216 | `0x738b00` | **COPY** | `(unique, 0x10000c05, 8)` | `(unique, 0x10000c3d, 8)` | Direct copy/assignment of a value |
| 217 | `0x738b00` | **CAST** | `(unique, 0x10000c3d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 218 | `0x738b04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x738b04` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x738b04` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x738b04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000393, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x738b08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x738b08` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x738b08` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x738b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x738b0c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 227 | `0x738b10` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 228 | `0x738b1c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point less-than-or-equal |
| 229 | `0x738b1c` | **CBRANCH** | `` | `(ram, 0x738c98, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 230 | `0x738b20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a33, 8)` | Load value from memory address |
| 231 | `0x738b20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 232 | `0x738b20` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x738b20` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x738b20` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x738b20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x738b20` | **PTRSUB** | `(unique, 0x10000a03, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x738b20` | **PTRSUB** | `(unique, 0x10000a33, 8)` | `(unique, 0x10000a03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x738b24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a3b, 8)` | Load value from memory address |
| 239 | `0x738b24` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 240 | `0x738b24` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x738b24` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x738b24` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x738b24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000041b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x738b24` | **PTRSUB** | `(unique, 0x10000a0b, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x738b24` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(unique, 0x10000a0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x738b28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x738b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x738b30` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 249 | `0x738b34` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 250 | `0x738b38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 251 | `0x738b3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 252 | `0x738b3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 253 | `0x738b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x738b44` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 255 | `0x738b48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 256 | `0x738b48` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x738b48` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x738b48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x738b48` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x738b48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x738b48` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x738b48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x738b48` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x738b48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x738b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x738b48` | **COPY** | `(unique, 0x10000bd5, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 267 | `0x738b4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 268 | `0x738b4c` | **CBRANCH** | `` | `(ram, 0x738c40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 269 | `0x738b50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 270 | `0x738b50` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x738b50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000443, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x738b54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 273 | `0x738b54` | **CBRANCH** | `` | `(ram, 0x738c40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 274 | `0x738b58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 275 | `0x738b58` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x738b58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000045b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x738b5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 278 | `0x738b5c` | **CBRANCH** | `` | `(ram, 0x738b7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 279 | `0x738b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 280 | `0x738b6c` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x738b6c` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x738b6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x738b6c` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x738b6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000473, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x738b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000493, 8), (unique, 0x10000bd5, 4)` | Store value to memory address |
| 286 | `0x738b74` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x738b74` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x738b74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x738b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x738b74` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x738b78` | **BRANCH** | `` | `(ram, 0x738b8c, 1)` | Unconditional jump to target address |
| 292 | `0x738b78` | **COPY** | `(unique, 0x10000c1d, 4)` | `(unique, 0x10000bd5, 4)` | Direct copy/assignment of a value |
| 293 | `0x738b80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a3, 8)` | Load value from memory address |
| 294 | `0x738b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x738b80` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x738b8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x738b8c` | **MULTIEQUAL** | `(unique, 0x100000d8, 4)` | `(unique, 0x10000c1d, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x738b8c` | **MULTIEQUAL** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x738b8c` | **MULTIEQUAL** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x738b8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x738b8c` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x738b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x738b90` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100000d8, 4)` | Integer addition |
| 304 | `0x738b98` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000bd5, 4)` | Unsigned integer less-than-or-equal (<=) |
| 305 | `0x738b98` | **CBRANCH** | `` | `(ram, 0x738c40, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 306 | `0x738b9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 307 | `0x738b9c` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x738b9c` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x738b9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x738b9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x738b9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x738b9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x738b9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x738b9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x738b9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x738b9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x738ba4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 318 | `0x738ba4` | **CBRANCH** | `` | `(ram, 0x738c40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 319 | `0x738ba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x738ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x738bac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 322 | `0x738bac` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x738bac` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x738bac` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x738bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x738bb0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x738bb0` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x738bb0` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x10000503, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x738bb0` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x10000513, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x738bb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000523, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x738bb4` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x738bb4` | **PTRSUB** | `(unique, 0x10000b19, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x738bb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b11, 8)` | Load value from memory address |
| 334 | `0x738bb4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b19, 8)` | Load value from memory address |
| 335 | `0x738bb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 336 | `0x738bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x738bc0` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x738bc0` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x738bc0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b21, 8)` | Load value from memory address |
| 340 | `0x738bc0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b29, 8)` | Load value from memory address |
| 341 | `0x738bc4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 342 | `0x738bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x738bcc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000c45, 4), (unique, 0x10000c49, 4)` | Floating-point multiplication |
| 344 | `0x738bcc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10000c4d, 4), (unique, 0x10000c51, 4)` | Floating-point multiplication |
| 345 | `0x738bcc` | **CAST** | `(unique, 0x10000c45, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 346 | `0x738bcc` | **CAST** | `(unique, 0x10000c49, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 347 | `0x738bcc` | **CAST** | `(unique, 0x10000c4d, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 348 | `0x738bcc` | **CAST** | `(unique, 0x10000c51, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 349 | `0x738bd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 350 | `0x738bd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 351 | `0x738bd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 352 | `0x738bdc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f6c49ba, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 353 | `0x738be0` | **CBRANCH** | `` | `(ram, 0x738c40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 354 | `0x738bec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 355 | `0x738bec` | **CBRANCH** | `` | `(ram, 0x738c40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 356 | `0x738bf4` | **PTRSUB** | `(unique, 0x10000b31, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x738bf4` | **PTRSUB** | `(unique, 0x10000b39, 8)` | `(unique, 0x10000b31, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x738bf4` | **PTRSUB** | `(unique, 0x10000b41, 8)` | `(unique, 0x10000b39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x738bf4` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(unique, 0x10000b41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x738bf4` | **PTRSUB** | `(unique, 0x10000b51, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x738bf4` | **PTRSUB** | `(unique, 0x10000b59, 8)` | `(unique, 0x10000b51, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x738bf4` | **PTRSUB** | `(unique, 0x10000b61, 8)` | `(unique, 0x10000b59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x738bf4` | **PTRSUB** | `(unique, 0x10000b69, 8)` | `(unique, 0x10000b61, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x738bf4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b49, 8)` | Load value from memory address |
| 365 | `0x738bf4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b69, 8)` | Load value from memory address |
| 366 | `0x738bf8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a13, 8)` | Load value from memory address |
| 367 | `0x738bf8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 368 | `0x738bf8` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x738bf8` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x738bf8` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x738bf8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000057b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x738bf8` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x10000593, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x738bf8` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x100005ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x738bf8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x738bf8` | **PTRSUB** | `(unique, 0x10000a13, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x738c08` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000c55, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 377 | `0x738c08` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(unique, 0x10000c59, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 378 | `0x738c08` | **CAST** | `(unique, 0x10000c55, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 379 | `0x738c08` | **CAST** | `(unique, 0x10000c59, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 380 | `0x738c0c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 381 | `0x738c10` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 382 | `0x738c10` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 383 | `0x738c14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 384 | `0x738c1c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 385 | `0x738c20` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 386 | `0x738c24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 387 | `0x738c24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 388 | `0x738c2c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 389 | `0x738c30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 390 | `0x738c34` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 391 | `0x738c38` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 392 | `0x738c3c` | **CBRANCH** | `` | `(ram, 0x738c98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 393 | `0x738c40` | **MULTIEQUAL** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x738c40` | **MULTIEQUAL** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x738c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x738c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x738c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x738c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x738c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x738c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x738c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x738c40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x738c4c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 404 | `0x738c4c` | **CBRANCH** | `` | `(ram, 0x738c88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 405 | `0x738c4c` | **INT_AND** | `(unique, 0x1000012a, 1)` | `(ram, 0xd9ece0, 1), (const, 0x1, 1)` | Bitwise AND |
| 406 | `0x738c58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100001a3, 8)` | Direct function call |
| 407 | `0x738c58` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x738c58` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x738c58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x738c58` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x738c58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x738c58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x738c58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x738c58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x738c58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x738c58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x738c58` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(const, 0x0, 8), (const, 0xd9ece0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x738c5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 419 | `0x738c5c` | **CBRANCH** | `` | `(ram, 0x738c88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 420 | `0x738c7c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40e80000, 4)` | Direct copy/assignment of a value |
| 421 | `0x738c84` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100001ab, 8)` | Direct function call |
| 422 | `0x738c84` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(register, 0x5000, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x738c84` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x738c84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x738c84` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x738c84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x738c84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x738c84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x738c84` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x738c84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x738c84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x738c84` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(const, 0x0, 8), (const, 0xd9ece0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x738c88` | **MULTIEQUAL** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x738c88` | **MULTIEQUAL** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x738c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x738c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x738c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x738c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x738c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x738c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x738c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x738c88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x738c88` | **COPY** | `(unique, 0x10000bd9, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 444 | `0x738c94` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (ram, 0xd9ecd8, 4)` | Floating-point less-than-or-equal |
| 445 | `0x738c94` | **CBRANCH** | `` | `(ram, 0x738cd0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 446 | `0x738c98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 447 | `0x738c98` | **MULTIEQUAL** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x738c98` | **MULTIEQUAL** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x738c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x738c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x738c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x738c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x738c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x738c98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x738c98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x738ca0` | **MULTIEQUAL** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (unique, 0x1000017e, 4), (ram, 0xd9ecd8, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x738ca0` | **MULTIEQUAL** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (unique, 0x1000017d, 1), (ram, 0xd9ece0, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x738ca0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x738ca0` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x738ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x738ca4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d0d, 8)` | Load value from memory address |
| 462 | `0x738ca4` | **CAST** | `(unique, 0x10000d0d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 463 | `0x738cac` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)` | Bitwise AND |
| 464 | `0x738cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d15, 8), (register, 0x4048, 8)` | Store value to memory address |
| 465 | `0x738cb0` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x738cb0` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x738cb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x738cb0` | **CAST** | `(unique, 0x10000d15, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 469 | `0x738cb4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 470 | `0x738cb4` | **COPY** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4)` | Direct copy/assignment of a value |
| 471 | `0x738cb4` | **COPY** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1)` | Direct copy/assignment of a value |
| 472 | `0x738cb4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 473 | `0x738cb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 474 | `0x738cb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 475 | `0x738cb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 476 | `0x738ccc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 477 | `0x738ccc` | **COPY** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4)` | Direct copy/assignment of a value |
| 478 | `0x738ccc` | **COPY** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1)` | Direct copy/assignment of a value |
| 479 | `0x738ccc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 480 | `0x738ccc` | **COPY** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4)` | Direct copy/assignment of a value |
| 481 | `0x738ccc` | **COPY** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1)` | Direct copy/assignment of a value |
| 482 | `0x738ccc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 483 | `0x738ccc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 484 | `0x738ccc` | **COPY** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4)` | Direct copy/assignment of a value |
| 485 | `0x738ccc` | **COPY** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1)` | Direct copy/assignment of a value |
| 486 | `0x738ccc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 487 | `0x738ccc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000c2d, 8)` | Return from current function |
| 488 | `0x738ccc` | **COPY** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4)` | Direct copy/assignment of a value |
| 489 | `0x738ccc` | **COPY** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1)` | Direct copy/assignment of a value |
| 490 | `0x738ccc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 491 | `0x738ccc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 492 | `0x738ccc` | **CAST** | `(unique, 0x10000c2d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 493 | `0x738cd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 494 | `0x738cd0` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x738cd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x738cd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 497 | `0x738cd4` | **CBRANCH** | `` | `(ram, 0x7389fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 498 | `0x738cd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 499 | `0x738cd8` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x738cd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000060b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x738cdc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 502 | `0x738cdc` | **CBRANCH** | `` | `(ram, 0x738cfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 503 | `0x738cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 504 | `0x738cec` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x738cec` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x738cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x738cec` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x738cec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000623, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x738cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000643, 8), (unique, 0x10000bd9, 4)` | Store value to memory address |
| 510 | `0x738cf4` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x738cf4` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x738cf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x738cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x738cf4` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x738cf8` | **BRANCH** | `` | `(ram, 0x738d0c, 1)` | Unconditional jump to target address |
| 516 | `0x738cf8` | **COPY** | `(unique, 0x10000c21, 4)` | `(unique, 0x10000bd9, 4)` | Direct copy/assignment of a value |
| 517 | `0x738d00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000653, 8)` | Load value from memory address |
| 518 | `0x738d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x738d00` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x738d0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 521 | `0x738d0c` | **MULTIEQUAL** | `(unique, 0x10000102, 4)` | `(unique, 0x10000c21, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x738d0c` | **MULTIEQUAL** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x738d0c` | **MULTIEQUAL** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x738d0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x738d0c` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x738d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000065b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x738d10` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000102, 4)` | Integer addition |
| 528 | `0x738d18` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000bd9, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 529 | `0x738d18` | **CBRANCH** | `` | `(ram, 0x7389fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 530 | `0x738d1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 531 | `0x738d1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x738d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000683, 8), (unique, 0x10000bd9, 4)` | Store value to memory address |
| 533 | `0x738d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xc8, 4)` | Store value to memory address |
| 534 | `0x738d24` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x738d24` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x738d24` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x738d24` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x738d24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x738d24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x738d24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x738d24` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x738d24` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x738d24` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000068b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x738d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 545 | `0x738d2c` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x738d2c` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x738d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x738d2c` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x738d2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x738d30` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 551 | `0x738d30` | **CBRANCH** | `` | `(ram, 0x738d8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 552 | `0x738d30` | **INT_RIGHT** | `(unique, 0x1000012c, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 553 | `0x738d30` | **INT_AND** | `(unique, 0x1000012d, 1)` | `(unique, 0x1000012c, 1), (const, 0x1, 1)` | Bitwise AND |
| 554 | `0x738d34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 555 | `0x738d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x738d3c` | **CALL** | `(unique, 0x10000c5d, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b7, 4)` | Direct function call |
| 557 | `0x738d3c` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x738d3c` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x738d3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x738d3c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x738d3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x738d3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x738d3c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c5d, 8)` | Type cast without changing bit representation |
| 564 | `0x738d40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 565 | `0x738d40` | **CBRANCH** | `` | `(ram, 0x738d8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 566 | `0x738d44` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 567 | `0x738d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x738d48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 569 | `0x738d48` | **CBRANCH** | `` | `(ram, 0x738d8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 570 | `0x738d4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x738d50` | **CALL** | `` | `(ram, 0x3257d0, 8), (register, 0x4000, 8), (unique, 0x10000c65, 8)` | Direct function call |
| 572 | `0x738d50` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x738d50` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x738d50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x738d50` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x738d50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x738d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x738d50` | **CAST** | `(unique, 0x10000c65, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 579 | `0x738d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 580 | `0x738d54` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x738d54` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(unique, 0x100006d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x738d54` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x100006e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x738d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x738d58` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x738d58` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x1000070b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x738d58` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x1000071b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x738d58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000072b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x738d64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x738d68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 590 | `0x738d6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 591 | `0x738d6c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bdd, 8), (unique, 0x10000be5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x738d6c` | **COPY** | `(unique, 0x10000bdd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 593 | `0x738d6c` | **COPY** | `(unique, 0x10000be5, 8)` | `(unique, 0x10000c6d, 8)` | Direct copy/assignment of a value |
| 594 | `0x738d6c` | **CAST** | `(unique, 0x10000c6d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 595 | `0x738d70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a43, 8)` | Load value from memory address |
| 596 | `0x738d70` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 597 | `0x738d70` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x738d70` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x738d70` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0x10000753, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x738d70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000763, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x738d70` | **PTRSUB** | `(unique, 0x10000a1b, 8)` | `(unique, 0x1000074b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x738d70` | **PTRSUB** | `(unique, 0x10000a43, 8)` | `(unique, 0x10000a1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x738d74` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 604 | `0x738d74` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x738d74` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0x1000077b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x738d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000078b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x738d78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point addition |
| 608 | `0x738d7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point addition |
| 609 | `0x738d80` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point addition |
| 610 | `0x738d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a23, 8), (register, 0x5000, 4)` | Store value to memory address |
| 611 | `0x738d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 612 | `0x738d84` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x738d84` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x738d84` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x738d84` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x738d84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x738d84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x738d84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x738d84` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x738d84` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x738d84` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0x100007b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x738d84` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100007c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x738d84` | **PTRSUB** | `(unique, 0x10000a23, 8)` | `(unique, 0x100007ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x738d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 625 | `0x738d88` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x738d88` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x738d88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x738d88` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x738d88` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(unique, 0x100007db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x738d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x738d8c` | **MULTIEQUAL** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x738d8c` | **MULTIEQUAL** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x738d8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x738d8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x738d98` | **CALL** | `` | `(ram, 0x738628, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 636 | `0x738d98` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x738d98` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x738d98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x738d9c` | **PTRSUB** | `(unique, 0x10000b71, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x738d9c` | **PTRSUB** | `(unique, 0x10000b79, 8)` | `(unique, 0x10000b71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x738d9c` | **PTRSUB** | `(unique, 0x10000b81, 8)` | `(unique, 0x10000b79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x738d9c` | **PTRSUB** | `(unique, 0x10000b89, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x738d9c` | **PTRSUB** | `(unique, 0x10000b91, 8)` | `(unique, 0x10000b89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x738d9c` | **PTRSUB** | `(unique, 0x10000b99, 8)` | `(unique, 0x10000b91, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x738d9c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 646 | `0x738d9c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b81, 8)` | Load value from memory address |
| 647 | `0x738d9c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b99, 8)` | Load value from memory address |
| 648 | `0x738da0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x738da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x738da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x738db0` | **PTRSUB** | `(unique, 0x10000ba1, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x738db0` | **PTRSUB** | `(unique, 0x10000ba9, 8)` | `(unique, 0x10000ba1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x738db0` | **PTRSUB** | `(unique, 0x10000bb1, 8)` | `(unique, 0x10000ba9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x738db0` | **PTRSUB** | `(unique, 0x10000bb9, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x738db0` | **PTRSUB** | `(unique, 0x10000bc1, 8)` | `(unique, 0x10000bb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x738db0` | **PTRSUB** | `(unique, 0x10000bc9, 8)` | `(unique, 0x10000bc1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x738db0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 658 | `0x738db0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb1, 8)` | Load value from memory address |
| 659 | `0x738db0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bc9, 8)` | Load value from memory address |
| 660 | `0x738db4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x738db8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x738dc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 663 | `0x738dc4` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x738dc4` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0x10000853, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x738dc4` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(unique, 0x10000863, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x738dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000873, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x738dcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x738dd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 669 | `0x738dd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 670 | `0x738dd4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bed, 8), (unique, 0x10000bf5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x738dd4` | **COPY** | `(unique, 0x10000bed, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 672 | `0x738dd4` | **COPY** | `(unique, 0x10000bf5, 8)` | `(unique, 0x10000c75, 8)` | Direct copy/assignment of a value |
| 673 | `0x738dd4` | **CAST** | `(unique, 0x10000c75, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 674 | `0x738dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 675 | `0x738dd8` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x738dd8` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0x10000893, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x738dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x738de8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 679 | `0x738de8` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x738de8` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x738de8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x738de8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x738de8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000c25, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x738de8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x738de8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000c29, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x738de8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x738de8` | **COPY** | `(unique, 0x10000c25, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 688 | `0x738de8` | **COPY** | `(unique, 0x10000c29, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 689 | `0x738de8` | **CAST** | `(unique, 0x10000c7d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 690 | `0x738de8` | **CAST** | `(unique, 0x10000c85, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 691 | `0x738dec` | **CBRANCH** | `` | `(ram, 0x738c98, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 692 | `0x738df0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 693 | `0x738df0` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x738df0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008bb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x738df4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a2b, 8)` | Load value from memory address |
| 696 | `0x738df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x738df4` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x738df4` | **PTRSUB** | `(unique, 0x10000a2b, 8)` | `(unique, 0x100008db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x738df8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 700 | `0x738df8` | **PTRADD** | `(unique, 0x10000a4b, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x738df8` | **PTRSUB** | `(unique, 0x10000a53, 8)` | `(unique, 0x10000a4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x738df8` | **INT_ADD** | `(unique, 0x10000c95, 8)` | `(unique, 0x10000c8d, 8), (const, 0x4, 8)` | Integer addition |
| 703 | `0x738df8` | **CAST** | `(unique, 0x10000c8d, 8)` | `(unique, 0x10000a53, 8)` | Type cast without changing bit representation |
| 704 | `0x738df8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c95, 8)` | Type cast without changing bit representation |
| 705 | `0x738dfc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 706 | `0x738e00` | **CBRANCH** | `` | `(ram, 0x738e34, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 707 | `0x738e04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c9d, 8)` | Load value from memory address |
| 708 | `0x738e04` | **PTRADD** | `(unique, 0x10000a63, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x738e04` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(unique, 0x10000a63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x738e04` | **CAST** | `(unique, 0x10000c9d, 8)` | `(unique, 0x100008f3, 8)` | Type cast without changing bit representation |
| 711 | `0x738e08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 712 | `0x738e08` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x738e08` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(unique, 0x1000090b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x738e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000091b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x738e0c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 716 | `0x738e10` | **CBRANCH** | `` | `(ram, 0x738e34, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 717 | `0x738e14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000933, 8)` | Load value from memory address |
| 718 | `0x738e14` | **PTRADD** | `(unique, 0x10000a73, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x738e14` | **PTRSUB** | `(unique, 0x10000a7b, 8)` | `(unique, 0x10000a73, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x738e14` | **INT_ADD** | `(unique, 0x10000cad, 8)` | `(unique, 0x10000ca5, 8), (const, 0x4, 8)` | Integer addition |
| 721 | `0x738e14` | **CAST** | `(unique, 0x10000ca5, 8)` | `(unique, 0x10000a7b, 8)` | Type cast without changing bit representation |
| 722 | `0x738e14` | **CAST** | `(unique, 0x10000933, 8)` | `(unique, 0x10000cad, 8)` | Type cast without changing bit representation |
| 723 | `0x738e18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 724 | `0x738e18` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x738e18` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(unique, 0x1000094b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x738e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000095b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x738e1c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 728 | `0x738e20` | **CBRANCH** | `` | `(ram, 0x738e34, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 729 | `0x738e24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cb5, 8)` | Load value from memory address |
| 730 | `0x738e24` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x738e24` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x738e24` | **CAST** | `(unique, 0x10000cb5, 8)` | `(unique, 0x10000b01, 8)` | Type cast without changing bit representation |
| 733 | `0x738e2c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point equality comparison |
| 734 | `0x738e30` | **CBRANCH** | `` | `(ram, 0x738cb4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 735 | `0x738e34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 736 | `0x738e34` | **PTRSUB** | `(unique, 0x10000983, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x738e34` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(unique, 0x10000983, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x738e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000993, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x738e38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 740 | `0x738e38` | **PTRADD** | `(unique, 0x10000a93, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 741 | `0x738e38` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(unique, 0x10000a93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x738e38` | **INT_ADD** | `(unique, 0x10000cc5, 8)` | `(unique, 0x10000cbd, 8), (const, 0x4, 8)` | Integer addition |
| 743 | `0x738e38` | **CAST** | `(unique, 0x10000cbd, 8)` | `(unique, 0x10000a9b, 8)` | Type cast without changing bit representation |
| 744 | `0x738e38` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cc5, 8)` | Type cast without changing bit representation |
| 745 | `0x738e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b3, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 746 | `0x738e44` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x738e44` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x738e44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x738e44` | **PTRADD** | `(unique, 0x10000aab, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x738e44` | **PTRSUB** | `(unique, 0x10000ab3, 8)` | `(unique, 0x10000aab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x738e44` | **INT_ADD** | `(unique, 0x10000cd5, 8)` | `(unique, 0x10000ccd, 8), (const, 0x4, 8)` | Integer addition |
| 752 | `0x738e44` | **CAST** | `(unique, 0x10000ccd, 8)` | `(unique, 0x10000ab3, 8)` | Type cast without changing bit representation |
| 753 | `0x738e44` | **CAST** | `(unique, 0x100009b3, 8)` | `(unique, 0x10000cd5, 8)` | Type cast without changing bit representation |
| 754 | `0x738e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cdd, 8)` | Load value from memory address |
| 755 | `0x738e48` | **PTRSUB** | `(unique, 0x100009cb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x738e48` | **CAST** | `(unique, 0x10000cdd, 8)` | `(unique, 0x100009cb, 8)` | Type cast without changing bit representation |
| 757 | `0x738e4c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xd0, 1)` | Bitwise AND |
| 758 | `0x738e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ce5, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 759 | `0x738e50` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x738e50` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x738e50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x738e50` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x738e50` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x738e50` | **CAST** | `(unique, 0x10000ce5, 8)` | `(unique, 0x10000b09, 8)` | Type cast without changing bit representation |
| 765 | `0x738e54` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x20, 1)` | Bitwise OR |
| 766 | `0x738e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 767 | `0x738e58` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x738e58` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x738e58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x738e58` | **PTRADD** | `(unique, 0x10000acb, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x738e58` | **PTRSUB** | `(unique, 0x10000ad3, 8)` | `(unique, 0x10000acb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x738e58` | **INT_ADD** | `(unique, 0x10000cf5, 8)` | `(unique, 0x10000ced, 8), (const, 0x4, 8)` | Integer addition |
| 773 | `0x738e58` | **CAST** | `(unique, 0x10000ced, 8)` | `(unique, 0x10000ad3, 8)` | Type cast without changing bit representation |
| 774 | `0x738e58` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000cf5, 8)` | Type cast without changing bit representation |
| 775 | `0x738e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 776 | `0x738e5c` | **INDIRECT** | `(ram, 0xd9ecd8, 4)` | `(ram, 0xd9ecd8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x738e5c` | **INDIRECT** | `(ram, 0xd9ece0, 1)` | `(ram, 0xd9ece0, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x738e5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x738e5c` | **PTRADD** | `(unique, 0x10000ae3, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 780 | `0x738e5c` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(unique, 0x10000ae3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x738e5c` | **INT_ADD** | `(unique, 0x10000d05, 8)` | `(unique, 0x10000cfd, 8), (const, 0x4, 8)` | Integer addition |
| 782 | `0x738e5c` | **CAST** | `(unique, 0x10000cfd, 8)` | `(unique, 0x10000aeb, 8)` | Type cast without changing bit representation |
| 783 | `0x738e5c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d05, 8)` | Type cast without changing bit representation |
| 784 | `0x738e60` | **BRANCH** | `` | `(ram, 0x7389fc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| INT_LESS | Unsigned integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 192 | 4443 | 4251 |
| this_01 | (register, 0x4000, 8) | ? | — | 846 | 4550 | 3704 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 250 | 4235 | 3985 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 472 | 4501 | 4029 |
| pCVar13 | (register, 0x40b0, 8) | ? | — | 849 | 4326 | 3477 |
| uVar14 | (register, 0x4040, 8) | ? | — | 1160 | 1169 | 9 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1037 | 1042 | 5 |
| uVar10 | (register, 0x4000, 4) | ? | — | 53 | 55 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 195 | 210 | 15 |
| iVar11 | (register, 0x4000, 4) | ? | — | 93 | 99 | 6 |
| iVar11 | (register, 0x4000, 4) | ? | — | 683 | 684 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 43 | 4160 | 4117 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 416 | 466 | 50 |
| pCVar12 | (register, 0x40a8, 8) | ? | — | 1044 | 4476 | 3432 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 1185 | 3435 | 2250 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 1176 | 3484 | 2308 |
| uVar5 | (unique, 0x100000d8, 4) | ? | — | 449 | 3435 | 2986 |
| uVar5 | (unique, 0x10000102, 4) | ? | — | 806 | 3484 | 2678 |
| uVar5 | (unique, 0x10000c1d, 4) | ? | — | 3435 | 4537 | 1102 |
| uVar5 | (unique, 0x10000c21, 4) | ? | — | 3484 | 4538 | 1054 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 3541 | 4148 | 607 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 738 | 4148 | 3410 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 32 | 4148 | 4116 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 823 | 3545 | 2722 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 1151 | 3527 | 2376 |
| uVar7 | (unique, 0x10000bd1, 4) | ? | — | 78 | 4526 | 4448 |
| uVar7 | (unique, 0x10000bd5, 4) | ? | — | 441 | 4537 | 4096 |
| uVar7 | (unique, 0x10000bd9, 4) | ? | — | 798 | 4538 | 3740 |
| bVar8 | (register, 0x4000, 1) | ? | — | 178 | 181 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 466 | 469 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 763 | 766 | 3 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 4290 | 4573 | 283 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1501 | 4230 | 2729 |
| pCVar2 | (unique, 0x10000bfd, 8) | ? | — | 1501 | 4533 | 3032 |
| pCVar2 | (unique, 0x10000c05, 8) | ? | — | 1501 | 4534 | 3033 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1502 | 4224 | 2722 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1493 | 4340 | 2847 |
| pCVar3 | (unique, 0x10000bdd, 8) | ? | — | 1493 | 4529 | 3036 |
| pCVar3 | (unique, 0x10000be5, 8) | ? | — | 1493 | 4530 | 3037 |
| pCVar3 | (unique, 0x10000c0d, 8) | ? | — | 1502 | 4535 | 3033 |
| pCVar3 | (unique, 0x10000c15, 8) | ? | — | 1502 | 4536 | 3034 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 4196 | 4535 | 339 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1495 | 4375 | 2880 |
| pCVar4 | (unique, 0x10000bed, 8) | ? | — | 1495 | 4531 | 3036 |
| pCVar4 | (unique, 0x10000bf5, 8) | ? | — | 1495 | 4532 | 3037 |
| uVar23 | (register, 0x5040, 4) | ? | — | 4506 | 4548 | 42 |
| uVar24 | (register, 0x5044, 4) | ? | — | 4496 | 4547 | 51 |
| uVar25 | (register, 0x5044, 4) | ? | — | 4507 | 4549 | 42 |
| uVar19 | (register, 0x5020, 4) | ? | — | 4490 | 4544 | 54 |
| fVar20 | (register, 0x5020, 4) | ? | — | 592 | 613 | 21 |
| uVar21 | (register, 0x5024, 4) | ? | — | 4491 | 4546 | 55 |
| uVar22 | (register, 0x5040, 4) | ? | — | 4495 | 4545 | 50 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 862 | 4333 | 3471 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1004 | 4374 | 3370 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 252 | 4204 | 3952 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 474 | 4488 | 4014 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 476 | 4493 | 4017 |
| pCVar16 | (register, 0x4058, 8) | ? | — | 261 | 4212 | 3951 |
| fVar17 | (register, 0x5000, 4) | ? | — | 391 | 401 | 10 |
| fVar17 | (register, 0x5080, 4) | ? | — | 916 | 932 | 16 |
| fVar17 | (register, 0x5100, 4) | ? | — | 410 | 735 | 325 |
| fVar18 | (register, 0x5000, 4) | ? | — | 602 | 623 | 21 |
| fVar18 | (register, 0x5020, 4) | ? | — | 386 | 396 | 10 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 922 | 937 | 15 |
| local_78 | (unique, 0x48f00, 4) | ? | — | 1028 | 4540 | 3512 |
| local_78 | (unique, 0x10000179, 4) | ? | — | 3714 | 4094 | 380 |
| local_78 | (stack, 0xffffffffffffff90, 4) | ? | — | 3703 | 4094 | 391 |
| local_78 | (stack, 0xffffffffffffff90, 4) | ? | — | 3703 | 3730 | 27 |
| local_78 | (stack, 0xffffffffffffff90, 4) | ? | — | 3704 | 3730 | 26 |
| local_78 | (stack, 0xffffffffffffff90, 4) | ? | — | 3704 | 3705 | 1 |
| local_78 | (stack, 0xffffffffffffff90, 4) | ? | — | 3705 | 3722 | 17 |
| local_78 | (stack, 0xffffffffffffff90, 4) | ? | — | 3714 | 3715 | 1 |
| local_78 | (stack, 0xffffffffffffff90, 4) | ? | — | 3715 | 3715 | 0 |
| local_78 | (stack, 0xffffffffffffff90, 4) | ? | — | 3706 | 3725 | 19 |
| local_78 | (stack, 0xffffffffffffff90, 4) | ? | — | 3707 | 3725 | 18 |
| local_78 | (stack, 0xffffffffffffff90, 4) | ? | — | 3708 | 3726 | 18 |
| local_78 | (stack, 0xffffffffffffff90, 4) | ? | — | 3708 | 3726 | 18 |
| local_78 | (stack, 0xffffffffffffff90, 4) | ? | — | 3709 | 3726 | 17 |
| local_78 | (stack, 0xffffffffffffff90, 4) | ? | — | 3710 | 3726 | 16 |
| local_78 | (stack, 0xffffffffffffff90, 4) | ? | — | 3722 | 4094 | 372 |
| local_78 | (stack, 0xffffffffffffff90, 4) | ? | — | 3710 | 3711 | 1 |
| local_78 | (stack, 0xffffffffffffff90, 4) | ? | — | 937 | 3711 | 2774 |
| local_78 | (stack, 0xffffffffffffff90, 4) | ? | — | 3713 | 3722 | 9 |
| local_50 | (unique, 0x10000165, 8) | ? | — | 3798 | 4091 | 293 |
| local_50 | (register, 0x4040, 8) | ? | — | 3797 | 4514 | 717 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3787 | 4091 | 304 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3787 | 3814 | 27 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3788 | 3814 | 26 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3788 | 3789 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3789 | 3806 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3798 | 3799 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3799 | 3799 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3790 | 3809 | 19 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3791 | 3809 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3792 | 3810 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3792 | 3810 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3793 | 3810 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3806 | 3810 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3806 | 4091 | 285 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3797 | 3806 | 9 |
| this | (register, 0x4000, 8) | ? | — | 84 | 4520 | 4436 |
| local_60 | (unique, 0x10000171, 8) | ? | — | 3742 | 4093 | 351 |
| local_60 | (register, 0x4040, 8) | ? | — | 3741 | 4523 | 782 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3731 | 4093 | 362 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3731 | 3758 | 27 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3732 | 3758 | 26 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3732 | 3733 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3733 | 3750 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3742 | 3743 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3743 | 3743 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3734 | 3753 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3735 | 3753 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3736 | 3754 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3736 | 3754 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3737 | 3754 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3750 | 3754 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3750 | 4093 | 343 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3741 | 3750 | 9 |
| pPed | (register, 0x4008, 8) | ? | — | 53 | 4367 | 4314 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexAvoidOtherPedWhileWandering * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this_01 | CTaskComplexGangFollower * | (register, 0x4000, 8) |
| pCVar12 | CTask * | (register, 0x4000, 8) |
| pCVar12 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexAvoidOtherPedWhileWandering * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x100000d8, 4) | 0x738b8c | INT_ADD@0x738b90 |
| uVar5 | (unique, 0x10000102, 4) | 0x738d0c | INT_ADD@0x738d10 |
| bVar6 | (unique, 0x4a100, 1) | 0x738a04 | INT_AND@0x738a04 |
| pCVar2 | (unique, 0x3b500, 8) | 0x738b00 | PTRSUB@0x738b08, PTRSUB@0x738b24, PTRSUB@0x738b24 |
| pCVar3 | (unique, 0x3b500, 8) | 0x738af4 | PTRSUB@0x738b04, PTRSUB@0x738b20, PTRSUB@0x738b20 |
| pCVar3 | (unique, 0x3b500, 8) | 0x738d6c | PTRSUB@0x738d70, PTRSUB@0x738d70, PTRSUB@0x738d74 |
| pCVar4 | (unique, 0x3b500, 8) | 0x738dd4 | PTRSUB@0x738dd8 |
| local_78 | (unique, 0x10000179, 4) | 0x738a04 | INDIRECT@0x738a14 |
| local_78 | (stack, 0xffffffffffffff90, 4) | 0x7389b4 | INDIRECT@0x7389e0 |
| local_78 | (stack, 0xffffffffffffff90, 4) | 0x738c40 | INDIRECT@0x738c58, MULTIEQUAL@0x738c88 |
| local_78 | (stack, 0xffffffffffffff90, 4) | 0x738c88 | INDIRECT@0x738d3c, MULTIEQUAL@0x738c98 |
| local_78 | (stack, 0xffffffffffffff90, 4) | 0x738c98 | MULTIEQUAL@0x738a04 |
| local_50 | (unique, 0x10000165, 8) | 0x738a04 | INDIRECT@0x738a14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x7389b4 | INDIRECT@0x7389e0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x738c40 | INDIRECT@0x738c58, MULTIEQUAL@0x738c88 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x738c88 | MULTIEQUAL@0x738c98 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x738c98 | MULTIEQUAL@0x738a04 |
| local_60 | (unique, 0x10000171, 8) | 0x738a04 | INDIRECT@0x738a14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x7389b4 | INDIRECT@0x7389e0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x738c40 | INDIRECT@0x738c58, MULTIEQUAL@0x738c88 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x738c88 | MULTIEQUAL@0x738c98 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x738c98 | MULTIEQUAL@0x738a04 |

### SSA Def-Use Graph

Nodes: 119 | Edges: 376

## Decompiler AST

Nodes: 1627 | Edges: 1626

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x738964 | — |
| block_1 | BlockNode | B1 | 0x738990 | — |
| block_2 | BlockNode | B2 | 0x738994 | — |
| block_3 | BlockNode | B3 | 0x7389b4 | — |
| block_4 | BlockNode | B4 | 0x7389bc | — |
| block_5 | BlockNode | B5 | 0x7389d8 | — |
| block_6 | BlockNode | B6 | 0x738a38 | — |
| block_7 | BlockNode | B7 | 0x738a54 | — |
| block_8 | BlockNode | B8 | 0x738a5c | — |
| block_9 | BlockNode | B9 | 0x738a74 | — |
| block_10 | BlockNode | B10 | 0x738a88 | — |
| block_11 | BlockNode | B11 | 0x738ad8 | — |
| block_12 | BlockNode | B12 | 0x738af4 | — |
| block_13 | BlockNode | B13 | 0x738af4 | — |
| block_14 | BlockNode | B14 | 0x738b00 | — |
| block_15 | BlockNode | B15 | 0x738b00 | — |
| block_16 | BlockNode | B16 | 0x738b20 | — |
| block_17 | BlockNode | B17 | 0x738b50 | — |
| block_18 | BlockNode | B18 | 0x738b58 | — |
| block_19 | BlockNode | B19 | 0x738b7c | — |
| block_20 | BlockNode | B20 | 0x738b60 | — |
| block_21 | BlockNode | B21 | 0x738b8c | — |
| block_22 | BlockNode | B22 | 0x738b9c | — |
| block_23 | BlockNode | B23 | 0x738ba8 | — |
| block_24 | BlockNode | B24 | 0x738be4 | — |
| block_25 | BlockNode | B25 | 0x738bf0 | — |
| block_26 | BlockNode | B26 | 0x738c40 | — |
| block_27 | BlockNode | B27 | 0x738c50 | — |
| block_28 | BlockNode | B28 | 0x738c60 | — |
| block_29 | BlockNode | B29 | 0x738c88 | — |
| block_30 | BlockNode | B30 | 0x738cd0 | — |
| block_31 | BlockNode | B31 | 0x738cd8 | — |
| block_32 | BlockNode | B32 | 0x738cfc | — |
| block_33 | BlockNode | B33 | 0x738ce0 | — |
| block_34 | BlockNode | B34 | 0x738d0c | — |
| block_35 | BlockNode | B35 | 0x738d1c | — |
| block_36 | BlockNode | B36 | 0x738d34 | — |
| block_37 | BlockNode | B37 | 0x738d44 | — |
| block_38 | BlockNode | B38 | 0x738d4c | — |
| block_39 | BlockNode | B39 | 0x738d6c | — |
| block_40 | BlockNode | B40 | 0x738d6c | — |
| block_41 | BlockNode | B41 | 0x738d8c | — |
| block_42 | BlockNode | B42 | 0x738dd4 | — |
| block_43 | BlockNode | B43 | 0x738dd4 | — |
| block_44 | BlockNode | B44 | 0x738df0 | — |
| block_45 | BlockNode | B45 | 0x738e04 | — |
| block_46 | BlockNode | B46 | 0x738e14 | — |
| block_47 | BlockNode | B47 | 0x738e24 | — |
| block_48 | BlockNode | B48 | 0x738cb4 | — |
| block_49 | BlockNode | B49 | 0x738e34 | — |
| block_50 | BlockNode | B50 | 0x7389fc | — |
| block_51 | BlockNode | B51 | 0x738c98 | — |
| block_52 | BlockNode | B52 | 0x738a04 | — |
| block_53 | BlockNode | B53 | 0x738a08 | — |
| block_54 | BlockNode | B54 | 0x738a20 | — |
| block_55 | BlockNode | B55 | 0x738ca0 | — |
| stmt_0 | StmtNode | load | 0x738980 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x738980 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x738984 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x738984 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73898c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x73898c | 5 |
| expr_11 | ExprNode | None (ram, 0x738a04, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x738990 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000127, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x738990 | 7 |
| expr_15 | ExprNode | None (ram, 0x7389b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x738990 | 8 |
| expr_17 | ExprNode | (unique, 0x10000126, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x738990 | 9 |
| expr_19 | ExprNode | (unique, 0x10000127, 1) (unique, 0x10000126, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | load | 0x738994 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x738994 | 11 |
| expr_23 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x738994 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c3, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7389a4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001db, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7389a4 | 14 |
| expr_29 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7389a8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7389a8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7389ac | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_36 | StmtNode | assignment | 0x7389ac | 18 |
| expr_37 | ExprNode | (ram, 0xd9ecd8, 4) (ram, 0xd9ecd8, 4), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7389ac | 19 |
| expr_39 | ExprNode | (ram, 0xd9ece0, 1) (ram, 0xd9ece0, 1), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7389ac | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7389ac | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x35, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7389ac | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x35, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7389ac | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x35, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7389ac | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x35, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7389ac | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x35, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7389ac | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x35, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7389ac | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7389b0 | 28 |
| expr_57 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7389b0 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7389b0 | 30 |
| expr_61 | ExprNode | None (ram, 0x738ca0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | load | 0x7389b4 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7389b4 | 32 |
| expr_65 | ExprNode | (ram, 0xd9ecd8, 4) (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7389b4 | 33 |
| expr_67 | ExprNode | (ram, 0xd9ece0, 1) (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7389b4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x7389b4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x7389b4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x7389b4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x7389b4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x7389b4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x7389b4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x7389b4 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7389b4 | 42 |
| expr_85 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7389b4 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e3, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7389b4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000bd1, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7389b8 | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x7389b8 | 46 |
| expr_93 | ExprNode | None (ram, 0x7389d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | store | 0x7389d0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7389d0 | 48 |
| expr_97 | ExprNode | (ram, 0xd9ecd8, 4) (ram, 0xd9ecd8, 4), (const, 0x4a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7389d0 | 49 |
| expr_99 | ExprNode | (ram, 0xd9ece0, 1) (ram, 0xd9ece0, 1), (const, 0x4a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7389d0 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7389d0 | 51 |
| expr_103 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7389d0 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fb, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x7389d4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021b, 8), (unique, 0x10000bd1, 4) | — | — |
| stmt_108 | StmtNode | store | 0x7389d4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xc8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7389d4 | 55 |
| expr_111 | ExprNode | (ram, 0xd9ecd8, 4) (ram, 0xd9ecd8, 4), (const, 0x4e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7389d4 | 56 |
| expr_113 | ExprNode | (ram, 0xd9ecd8, 4) (ram, 0xd9ecd8, 4), (const, 0x50, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7389d4 | 57 |
| expr_115 | ExprNode | (ram, 0xd9ece0, 1) (ram, 0xd9ece0, 1), (const, 0x4e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7389d4 | 58 |
| expr_117 | ExprNode | (ram, 0xd9ece0, 1) (ram, 0xd9ece0, 1), (const, 0x50, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7389d4 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7389d4 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7389d4 | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7389d4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000021b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7389d4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7389d4 | 64 |
| expr_129 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000223, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7389d8 | 65 |
| expr_131 | ExprNode | (ram, 0xd9ecd8, 4) (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7389d8 | 66 |
| expr_133 | ExprNode | (ram, 0xd9ece0, 1) (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7389d8 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_136 | StmtNode | call | 0x7389e0 | 68 |
| expr_137 | ExprNode | None (ram, 0x73878c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7389e0 | 69 |
| expr_139 | ExprNode | (ram, 0xd9ecd8, 4) (ram, 0xd9ecd8, 4), (const, 0x54, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7389e0 | 70 |
| expr_141 | ExprNode | (ram, 0xd9ece0, 1) (ram, 0xd9ece0, 1), (const, 0x54, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7389e0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x54, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7389e0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x54, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7389e0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x54, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7389e0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x54, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7389e0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x54, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7389e0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x54, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7389e0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x54, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7389e0 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_158 | StmtNode | load | 0x7389e4 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7389e4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7389e4 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023b, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | load | 0x7389e8 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000253, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7389e8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x7389ec | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7389ec | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | call | 0x7389f0 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7389f0 | 87 |
| expr_175 | ExprNode | (ram, 0xd9ecd8, 4) (ram, 0xd9ecd8, 4), (const, 0x5d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7389f0 | 88 |
| expr_177 | ExprNode | (ram, 0xd9ece0, 1) (ram, 0xd9ece0, 1), (const, 0x5d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7389f0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7389f0 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7389f0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x5d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7389f0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x5d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7389f0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7389f0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x5d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7389f0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7389f0 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7389f4 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x7389f8 | 98 |
| expr_197 | ExprNode | None (ram, 0x738a38, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | load | 0x7389fc | 99 |
| expr_199 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7389fc | 100 |
| expr_201 | ExprNode | (ram, 0xd9ecd8, 4) (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)... | — | — |
| stmt_202 | StmtNode | assignment | 0x7389fc | 101 |
| expr_203 | ExprNode | (ram, 0xd9ece0, 1) (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)... | — | — |
| stmt_204 | StmtNode | assignment | 0x7389fc | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_206 | StmtNode | assignment | 0x7389fc | 103 |
| expr_207 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7389fc | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025b, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x738a04 | 105 |
| expr_211 | ExprNode | (unique, 0x10000160, 1) (unique, 0x10000182, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x738a04 | 106 |
| expr_213 | ExprNode | None (ram, 0x738ca0, 1), (unique, 0x10000160, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x738a04 | 107 |
| expr_215 | ExprNode | (unique, 0x10000182, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x738a04 | 108 |
| expr_217 | ExprNode | (unique, 0x10000161, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x738a04 | 109 |
| expr_219 | ExprNode | (unique, 0x10000165, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x738a04 | 110 |
| expr_221 | ExprNode | (unique, 0x1000016d, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x738a04 | 111 |
| expr_223 | ExprNode | (unique, 0x10000171, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x738a04 | 112 |
| expr_225 | ExprNode | (unique, 0x10000179, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xfffffffffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x738a04 | 113 |
| expr_227 | ExprNode | (unique, 0x1000017d, 1) (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x738a04 | 114 |
| expr_229 | ExprNode | (unique, 0x1000017e, 4) (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x738a04 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x738a04 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_234 | StmtNode | call | 0x738a14 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000183, 8), (register,... | — | — |
| stmt_236 | StmtNode | assignment | 0x738a14 | 118 |
| expr_237 | ExprNode | (ram, 0xd9ecd8, 4) (unique, 0x1000017e, 4), (const, 0x2fb, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x738a14 | 119 |
| expr_239 | ExprNode | (ram, 0xd9ece0, 1) (unique, 0x1000017d, 1), (const, 0x2fb, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x738a14 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000179, 4), (const, 0x2fb, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x738a14 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x10000171, 8), (const, 0x2fb, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x738a14 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x1000016d, 4), (const, 0x2fb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x738a14 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x10000165, 8), (const, 0x2fb, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x738a14 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000161, 4), (const, 0x2fb, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x738a14 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2fb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x738a14 | 126 |
| expr_253 | ExprNode | (unique, 0x10000183, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x738a1c | 127 |
| expr_255 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x738a1c | 128 |
| expr_257 | ExprNode | None (ram, 0x738ca0, 1), (unique, 0x31500, 1) | — | — |
| stmt_258 | StmtNode | call | 0x738a30 | 129 |
| expr_259 | ExprNode | None (ram, 0x331160, 8), (unique, 0x1000018b, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_260 | StmtNode | assignment | 0x738a30 | 130 |
| expr_261 | ExprNode | (ram, 0xd9ecd8, 4) (ram, 0xd9ecd8, 4), (const, 0x306, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x738a30 | 131 |
| expr_263 | ExprNode | (ram, 0xd9ece0, 1) (ram, 0xd9ece0, 1), (const, 0x306, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x738a30 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x306, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x738a30 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x306, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x738a30 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x306, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x738a30 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x306, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x738a30 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x306, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x738a30 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x306, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x738a30 | 138 |
| expr_277 | ExprNode | (unique, 0x1000018b, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x738a34 | 139 |
| expr_279 | ExprNode | None (ram, 0x738ca0, 1) | — | — |
| stmt_280 | StmtNode | load | 0x738a3c | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x738a3c | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_284 | StmtNode | load | 0x738a44 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x738a44 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x414, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x738a50 | 144 |
| expr_289 | ExprNode | (unique, 0x2b00, 1) (const, 0x1e, 4), (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x738a50 | 145 |
| expr_291 | ExprNode | None (ram, 0x738ad8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_292 | StmtNode | load | 0x738a54 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x738a54 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x738a58 | 148 |
| expr_297 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000129, 1), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x738a58 | 149 |
| expr_299 | ExprNode | None (ram, 0x738a88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x738a58 | 150 |
| expr_301 | ExprNode | (unique, 0x10000129, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_302 | StmtNode | call | 0x738a68 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000193, 8), (register,... | — | — |
| stmt_304 | StmtNode | assignment | 0x738a68 | 152 |
| expr_305 | ExprNode | (ram, 0xd9ecd8, 4) (ram, 0xd9ecd8, 4), (const, 0xb2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x738a68 | 153 |
| expr_307 | ExprNode | (ram, 0xd9ece0, 1) (ram, 0xd9ece0, 1), (const, 0xb2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x738a68 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x738a68 | 155 |
| expr_311 | ExprNode | (unique, 0x10000193, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x738a70 | 156 |
| expr_313 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x738a70 | 157 |
| expr_315 | ExprNode | None (ram, 0x738a88, 1), (unique, 0x31500, 1) | — | — |
| stmt_316 | StmtNode | call | 0x738a84 | 158 |
| expr_317 | ExprNode | None (ram, 0x331160, 8), (unique, 0x1000019b, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_318 | StmtNode | assignment | 0x738a84 | 159 |
| expr_319 | ExprNode | (ram, 0xd9ecd8, 4) (ram, 0xd9ecd8, 4), (const, 0xbd, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x738a84 | 160 |
| expr_321 | ExprNode | (ram, 0xd9ece0, 1) (ram, 0xd9ece0, 1), (const, 0xbd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x738a84 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbd, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x738a84 | 162 |
| expr_325 | ExprNode | (unique, 0x1000019b, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x738a88 | 163 |
| expr_327 | ExprNode | (ram, 0xd9ecd8, 4) (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x738a88 | 164 |
| expr_329 | ExprNode | (ram, 0xd9ece0, 1) (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x738a88 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_332 | StmtNode | call | 0x738a8c | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x738a8c | 167 |
| expr_335 | ExprNode | (ram, 0xd9ecd8, 4) (ram, 0xd9ecd8, 4), (const, 0xc0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x738a8c | 168 |
| expr_337 | ExprNode | (ram, 0xd9ece0, 1) (ram, 0xd9ece0, 1), (const, 0xc0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x738a8c | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc0, 4) | — | — |
| stmt_340 | StmtNode | call | 0x738a94 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x738a94 | 171 |
| expr_343 | ExprNode | (ram, 0xd9ecd8, 4) (ram, 0xd9ecd8, 4), (const, 0xc3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x738a94 | 172 |
| expr_345 | ExprNode | (ram, 0xd9ece0, 1) (ram, 0xd9ece0, 1), (const, 0xc3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x738a94 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x738aa8 | 174 |
| expr_349 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x738aac | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x738ab0 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x738ab4 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44fa0000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x738ab8 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x738abc | 179 |
| expr_359 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1f4, 4) | — | — |
| stmt_360 | StmtNode | call | 0x738ad0 | 180 |
| expr_361 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_362 | StmtNode | assignment | 0x738ad0 | 181 |
| expr_363 | ExprNode | (ram, 0xd9ecd8, 4) (ram, 0xd9ecd8, 4), (const, 0xf7, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x738ad0 | 182 |
| expr_365 | ExprNode | (ram, 0xd9ece0, 1) (ram, 0xd9ece0, 1), (const, 0xf7, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x738ad0 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf7, 4) | — | — |
| stmt_368 | StmtNode | load | 0x738ad8 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x738ad8 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | load | 0x738adc | 186 |
| expr_373 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x738adc | 187 |
| expr_375 | ExprNode | (unique, 0x10000293, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x738adc | 188 |
| expr_377 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x738adc | 189 |
| expr_379 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x738adc | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b3, 8), (const, 0x18, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x738ae0 | 191 |
| expr_383 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x738ae0 | 192 |
| expr_385 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x738ae0 | 193 |
| expr_387 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100002db, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x738ae0 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002eb, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | load | 0x738ae4 | 195 |
| expr_391 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x738ae4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000303, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x738ae4 | 197 |
| expr_395 | ExprNode | (unique, 0x10000313, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x738ae4 | 198 |
| expr_397 | ExprNode | (unique, 0x10000323, 8) (unique, 0x10000313, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x738ae4 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000323, 8), (const, 0x18, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x738ae8 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x738aec | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x738af0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000343, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x738af0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000353, 8) (unique, 0x10000343, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x738af0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000363, 8) (unique, 0x10000353, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x738af0 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000363, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x738af4 | 206 |
| expr_413 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x738af4 | 207 |
| expr_415 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c0d, 8), (unique, 0x10000c15, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x738af4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000c0d, 8) (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x738af4 | 209 |
| expr_419 | ExprNode | (unique, 0x10000c15, 8) (unique, 0x10000c35, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x738af4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000c35, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x738af8 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x738afc | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x738b00 | 213 |
| expr_427 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x738b00 | 214 |
| expr_429 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000bfd, 8), (unique, 0x10000c05, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x738b00 | 215 |
| expr_431 | ExprNode | (unique, 0x10000bfd, 8) (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x738b00 | 216 |
| expr_433 | ExprNode | (unique, 0x10000c05, 8) (unique, 0x10000c3d, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x738b00 | 217 |
| expr_435 | ExprNode | (unique, 0x10000c3d, 8) (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | load | 0x738b04 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x738b04 | 219 |
| expr_439 | ExprNode | (unique, 0x10000383, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x738b04 | 220 |
| expr_441 | ExprNode | (unique, 0x10000393, 8) (unique, 0x10000383, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x738b04 | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x738980 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x738980 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x738984 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x738984 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 4 | 0x73898c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73898c | if ((unique, 0x31600, 1)) goto (ram, 0x738a04, 1) |  | (ram, 0x738a04, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x738990 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000127, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000127, 1), (const, 0x0, 1) | inferred |
| 7 | 0x738990 | if ((unique, 0x30c00, 1)) goto (ram, 0x7389b4, 1) |  | (ram, 0x7389b4, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x738990 | (unique, 0x10000126, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000126, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 9 | 0x738990 | (unique, 0x10000127, 1) = int_and((unique, 0x10000126, 1), (const, 0x1, 1)) | (unique, 0x10000127, 1) | (unique, 0x10000126, 1), (const, 0x1, 1) | inferred |
| 10 | 0x738994 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x738994 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x738994 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c3, 8), (const, 0x10, 8) | inferred |
| 13 | 0x7389a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001db, 8) | exact |
| 14 | 0x7389a4 | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7389a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7389a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7389ac | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 18 | 0x7389ac | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0x35, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0x35, 4) | inferred |
| 19 | 0x7389ac | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0x35, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0x35, 4) | inferred |
| 20 | 0x7389ac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x35, 4) | inferred |
| 21 | 0x7389ac | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x35, 4) | inferred |
| 22 | 0x7389ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x35, 4) | inferred |
| 23 | 0x7389ac | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x35, 4) | inferred |
| 24 | 0x7389ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x35, 4) | inferred |
| 25 | 0x7389ac | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x35, 4) | inferred |
| 26 | 0x7389ac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x35, 4) | inferred |
| 27 | 0x7389ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35, 4) | inferred |
| 28 | 0x7389b0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 29 | 0x7389b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x7389b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x738ca0, 1) |  | (ram, 0x738ca0, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x7389b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x7389b4 | (ram, 0xd9ecd8, 4) = phi((ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4) | inferred |
| 33 | 0x7389b4 | (ram, 0xd9ece0, 1) = phi((ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1) | inferred |
| 34 | 0x7389b4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 35 | 0x7389b4 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 36 | 0x7389b4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 37 | 0x7389b4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 38 | 0x7389b4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 39 | 0x7389b4 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 40 | 0x7389b4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 41 | 0x7389b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 42 | 0x7389b4 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 43 | 0x7389b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e3, 8), (const, 0x8, 8) | inferred |
| 44 | 0x7389b4 | (unique, 0x10000bd1, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000bd1, 4) | (ram, 0xcdc558, 4) | inferred |
| 45 | 0x7389b8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 46 | 0x7389b8 | if ((unique, 0x31300, 1)) goto (ram, 0x7389d8, 1) |  | (ram, 0x7389d8, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x7389d0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 48 | 0x7389d0 | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0x4a, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0x4a, 4) | inferred |
| 49 | 0x7389d0 | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0x4a, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0x4a, 4) | inferred |
| 50 | 0x7389d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 51 | 0x7389d0 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 52 | 0x7389d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fb, 8), (const, 0x8, 8) | inferred |
| 53 | 0x7389d4 | *((unique, 0x1000021b, 8)) = (unique, 0x10000bd1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021b, 8), (unique, 0x10000bd1, 4) | exact |
| 54 | 0x7389d4 | *((unique, 0x73e00, 8)) = (const, 0xc8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xc8, 4) | exact |
| 55 | 0x7389d4 | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0x4e, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0x4e, 4) | inferred |
| 56 | 0x7389d4 | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0x50, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0x50, 4) | inferred |
| 57 | 0x7389d4 | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0x4e, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0x4e, 4) | inferred |
| 58 | 0x7389d4 | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0x50, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0x50, 4) | inferred |
| 59 | 0x7389d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 60 | 0x7389d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 61 | 0x7389d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 62 | 0x7389d4 | (unique, 0x1000021b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7389d4 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 64 | 0x7389d4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000223, 8), (const, 0x4, 8) | inferred |
| 65 | 0x7389d8 | (ram, 0xd9ecd8, 4) = phi((ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4) | inferred |
| 66 | 0x7389d8 | (ram, 0xd9ece0, 1) = phi((ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1) | inferred |
| 67 | 0x7389d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 68 | 0x7389e0 | (ram, 0x73878c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x73878c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 69 | 0x7389e0 | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0x54, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0x54, 4) | inferred |
| 70 | 0x7389e0 | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0x54, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0x54, 4) | inferred |
| 71 | 0x7389e0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x54, 4) | inferred |
| 72 | 0x7389e0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x54, 4) | inferred |
| 73 | 0x7389e0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x54, 4) | inferred |
| 74 | 0x7389e0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x54, 4) | inferred |
| 75 | 0x7389e0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x54, 4) | inferred |
| 76 | 0x7389e0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x54, 4) | inferred |
| 77 | 0x7389e0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x54, 4) | inferred |
| 78 | 0x7389e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 79 | 0x7389e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x7389e4 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7389e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023b, 8), (const, 0x10, 8) | inferred |
| 82 | 0x7389e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000253, 8) | exact |
| 83 | 0x7389e8 | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7389ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x7389ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 86 | 0x7389f0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 87 | 0x7389f0 | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0x5d, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0x5d, 4) | inferred |
| 88 | 0x7389f0 | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0x5d, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0x5d, 4) | inferred |
| 89 | 0x7389f0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5d, 4) | inferred |
| 90 | 0x7389f0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4) | inferred |
| 91 | 0x7389f0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5d, 4) | inferred |
| 92 | 0x7389f0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5d, 4) | inferred |
| 93 | 0x7389f0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4) | inferred |
| 94 | 0x7389f0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x5d, 4) | inferred |
| 95 | 0x7389f0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4) | inferred |
| 96 | 0x7389f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 97 | 0x7389f4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 98 | 0x7389f8 | if ((register, 0x108, 1)) goto (ram, 0x738a38, 1) |  | (ram, 0x738a38, 1), (register, 0x108, 1) | inferred |
| 99 | 0x7389fc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x7389fc | (ram, 0xd9ecd8, 4) = phi((ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0... | inferred |
| 101 | 0x7389fc | (ram, 0xd9ece0, 1) = phi((ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0... | inferred |
| 102 | 0x7389fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 103 | 0x7389fc | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7389fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025b, 8), (const, 0x10, 8) | inferred |
| 105 | 0x738a04 | (unique, 0x10000160, 1) = int_notequal((unique, 0x10000182, 1), (const, 0x0, 1)) | (unique, 0x10000160, 1) | (unique, 0x10000182, 1), (const, 0x0, 1) | inferred |
| 106 | 0x738a04 | if ((unique, 0x10000160, 1)) goto (ram, 0x738ca0, 1) |  | (ram, 0x738ca0, 1), (unique, 0x10000160, 1) | inferred |
| 107 | 0x738a04 | (unique, 0x10000182, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000182, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 108 | 0x738a04 | (unique, 0x10000161, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000161, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 109 | 0x738a04 | (unique, 0x10000165, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (unique, 0x10000165, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 110 | 0x738a04 | (unique, 0x1000016d, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x1000016d, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 111 | 0x738a04 | (unique, 0x10000171, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (unique, 0x10000171, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 112 | 0x738a04 | (unique, 0x10000179, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x10000179, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 113 | 0x738a04 | (unique, 0x1000017d, 1) = phi((ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)) | (unique, 0x1000017d, 1) | (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1) | inferred |
| 114 | 0x738a04 | (unique, 0x1000017e, 4) = phi((ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)) | (unique, 0x1000017e, 4) | (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4) | inferred |
| 115 | 0x738a04 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 116 | 0x738a04 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 117 | 0x738a14 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000183, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000183, 8), (register, 0x4008, 8) | inferred |
| 118 | 0x738a14 | (ram, 0xd9ecd8, 4) = indirect((unique, 0x1000017e, 4), (const, 0x2fb, 4)) | (ram, 0xd9ecd8, 4) | (unique, 0x1000017e, 4), (const, 0x2fb, 4) | inferred |
| 119 | 0x738a14 | (ram, 0xd9ece0, 1) = indirect((unique, 0x1000017d, 1), (const, 0x2fb, 4)) | (ram, 0xd9ece0, 1) | (unique, 0x1000017d, 1), (const, 0x2fb, 4) | inferred |
| 120 | 0x738a14 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000179, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000179, 4), (const, 0x2fb, 4) | inferred |
| 121 | 0x738a14 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x10000171, 8), (const, 0x2fb, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x10000171, 8), (const, 0x2fb, 4) | inferred |
| 122 | 0x738a14 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x1000016d, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x1000016d, 4), (const, 0x2fb, 4) | inferred |
| 123 | 0x738a14 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x10000165, 8), (const, 0x2fb, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x10000165, 8), (const, 0x2fb, 4) | inferred |
| 124 | 0x738a14 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000161, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000161, 4), (const, 0x2fb, 4) | inferred |
| 125 | 0x738a14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2fb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2fb, 4) | inferred |
| 126 | 0x738a14 | (unique, 0x10000183, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000183, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 127 | 0x738a1c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 128 | 0x738a1c | if ((unique, 0x31500, 1)) goto (ram, 0x738ca0, 1) |  | (ram, 0x738ca0, 1), (unique, 0x31500, 1) | inferred |
| 129 | 0x738a30 | (ram, 0x331160, 8)((unique, 0x1000018b, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x1000018b, 8), (register, 0x4008, 8),... | inferred |
| 130 | 0x738a30 | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0x306, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0x306, 4) | inferred |
| 131 | 0x738a30 | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0x306, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0x306, 4) | inferred |
| 132 | 0x738a30 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x306, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x306, 4) | inferred |
| 133 | 0x738a30 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x306, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x306, 4) | inferred |
| 134 | 0x738a30 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x306, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x306, 4) | inferred |
| 135 | 0x738a30 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x306, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x306, 4) | inferred |
| 136 | 0x738a30 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x306, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x306, 4) | inferred |
| 137 | 0x738a30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x306, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x306, 4) | inferred |
| 138 | 0x738a30 | (unique, 0x1000018b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000018b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 139 | 0x738a34 | branch((ram, 0x738ca0, 1)) |  | (ram, 0x738ca0, 1) | inferred |
| 140 | 0x738a3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x738a3c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 142 | 0x738a44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x738a44 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x414, 8) | inferred |
| 144 | 0x738a50 | (unique, 0x2b00, 1) = int_sless((const, 0x1e, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x1e, 4), (unique, 0x48f00, 4) | inferred |
| 145 | 0x738a50 | if ((unique, 0x2b00, 1)) goto (ram, 0x738ad8, 1) |  | (ram, 0x738ad8, 1), (unique, 0x2b00, 1) | inferred |
| 146 | 0x738a54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x738a54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 148 | 0x738a58 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000129, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000129, 1), (const, 0x0, 1) | inferred |
| 149 | 0x738a58 | if ((unique, 0x30c00, 1)) goto (ram, 0x738a88, 1) |  | (ram, 0x738a88, 1), (unique, 0x30c00, 1) | inferred |
| 150 | 0x738a58 | (unique, 0x10000129, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000129, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 151 | 0x738a68 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000193, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000193, 8), (register, 0x4008, 8) | inferred |
| 152 | 0x738a68 | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0xb2, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0xb2, 4) | inferred |
| 153 | 0x738a68 | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0xb2, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0xb2, 4) | inferred |
| 154 | 0x738a68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb2, 4) | inferred |
| 155 | 0x738a68 | (unique, 0x10000193, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000193, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 156 | 0x738a70 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 157 | 0x738a70 | if ((unique, 0x31500, 1)) goto (ram, 0x738a88, 1) |  | (ram, 0x738a88, 1), (unique, 0x31500, 1) | inferred |
| 158 | 0x738a84 | (ram, 0x331160, 8)((unique, 0x1000019b, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x1000019b, 8), (register, 0x4008, 8),... | inferred |
| 159 | 0x738a84 | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0xbd, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0xbd, 4) | inferred |
| 160 | 0x738a84 | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0xbd, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0xbd, 4) | inferred |
| 161 | 0x738a84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbd, 4) | inferred |
| 162 | 0x738a84 | (unique, 0x1000019b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000019b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 163 | 0x738a88 | (ram, 0xd9ecd8, 4) = phi((ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4) | inferred |
| 164 | 0x738a88 | (ram, 0xd9ece0, 1) = phi((ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1) | inferred |
| 165 | 0x738a88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 166 | 0x738a8c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 167 | 0x738a8c | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0xc0, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0xc0, 4) | inferred |
| 168 | 0x738a8c | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0xc0, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0xc0, 4) | inferred |
| 169 | 0x738a8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0, 4) | inferred |
| 170 | 0x738a94 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 171 | 0x738a94 | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0xc3, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0xc3, 4) | inferred |
| 172 | 0x738a94 | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0xc3, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0xc3, 4) | inferred |
| 173 | 0x738a94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc3, 4) | inferred |
| 174 | 0x738aa8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 175 | 0x738aac | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 176 | 0x738ab0 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 177 | 0x738ab4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44fa0000, 4) | inferred |
| 178 | 0x738ab8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 179 | 0x738abc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1f4, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1f4, 4) | exact |
| 180 | 0x738ad0 | (ram, 0x322130, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 181 | 0x738ad0 | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0xf7, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0xf7, 4) | inferred |
| 182 | 0x738ad0 | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0xf7, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0xf7, 4) | inferred |
| 183 | 0x738ad0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf7, 4) | inferred |
| 184 | 0x738ad8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x738ad8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 186 | 0x738adc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x738adc | (unique, 0x10000293, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 188 | 0x738adc | (unique, 0x100002a3, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 189 | 0x738adc | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 190 | 0x738adc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b3, 8), (const, 0x18, 8) | inferred |
| 191 | 0x738ae0 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 192 | 0x738ae0 | (unique, 0x100002db, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 193 | 0x738ae0 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 194 | 0x738ae0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002eb, 8), (const, 0x8, 8) | inferred |
| 195 | 0x738ae4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x738ae4 | (unique, 0x10000303, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 197 | 0x738ae4 | (unique, 0x10000313, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 198 | 0x738ae4 | (unique, 0x10000323, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x10000313, 8), (const, 0x0, 8) | inferred |
| 199 | 0x738ae4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000323, 8), (const, 0x18, 8) | inferred |
| 200 | 0x738ae8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 201 | 0x738aec | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 202 | 0x738af0 | (unique, 0x10000343, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 203 | 0x738af0 | (unique, 0x10000353, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x10000343, 8), (const, 0x0, 8) | inferred |
| 204 | 0x738af0 | (unique, 0x10000363, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x10000353, 8), (const, 0x0, 8) | inferred |
| 205 | 0x738af0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000363, 8), (const, 0x8, 8) | inferred |
| 206 | 0x738af4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 207 | 0x738af4 | (unique, 0x3b500, 8) = phi((unique, 0x10000c0d, 8), (unique, 0x10000c15, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c0d, 8), (unique, 0x10000c15, 8) | inferred |
| 208 | 0x738af4 | (unique, 0x10000c0d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c0d, 8) | (unique, 0x23700, 8) | inferred |
| 209 | 0x738af4 | (unique, 0x10000c15, 8) = copy((unique, 0x10000c35, 8)) | (unique, 0x10000c15, 8) | (unique, 0x10000c35, 8) | inferred |
| 210 | 0x738af4 | (unique, 0x10000c35, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c35, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x738af8 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 212 | 0x738afc | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 213 | 0x738b00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 214 | 0x738b00 | (unique, 0x3b500, 8) = phi((unique, 0x10000bfd, 8), (unique, 0x10000c05, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bfd, 8), (unique, 0x10000c05, 8) | inferred |
| 215 | 0x738b00 | (unique, 0x10000bfd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000bfd, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x738b00 | (unique, 0x10000c05, 8) = copy((unique, 0x10000c3d, 8)) | (unique, 0x10000c05, 8) | (unique, 0x10000c3d, 8) | inferred |
| 217 | 0x738b00 | (unique, 0x10000c3d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c3d, 8) | (unique, 0x23700, 8) | inferred |
| 218 | 0x738b04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x738b04 | (unique, 0x10000383, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 220 | 0x738b04 | (unique, 0x10000393, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 221 | 0x738b04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000393, 8), (const, 0x8, 8) | inferred |
| 222 | 0x738b08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x738b08 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 224 | 0x738b08 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 225 | 0x738b08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bb, 8), (const, 0x8, 8) | inferred |
| 226 | 0x738b0c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 227 | 0x738b10 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 228 | 0x738b1c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 229 | 0x738b1c | if ((unique, 0x2800, 1)) goto (ram, 0x738c98, 1) |  | (ram, 0x738c98, 1), (unique, 0x2800, 1) | inferred |
| 230 | 0x738b20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a33, 8) | exact |
| 231 | 0x738b20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 232 | 0x738b20 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 233 | 0x738b20 | (unique, 0x100003db, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 234 | 0x738b20 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 235 | 0x738b20 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003eb, 8), (const, 0x4, 8) | inferred |
| 236 | 0x738b20 | (unique, 0x10000a03, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x10000a03, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 237 | 0x738b20 | (unique, 0x10000a33, 8) = ptrsub((unique, 0x10000a03, 8), (const, 0x0, 8)) | (unique, 0x10000a33, 8) | (unique, 0x10000a03, 8), (const, 0x0, 8) | inferred |
| 238 | 0x738b24 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000a3b, 8) | exact |
| 239 | 0x738b24 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 240 | 0x738b24 | (unique, 0x10000403, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 241 | 0x738b24 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 242 | 0x738b24 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 243 | 0x738b24 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000041b, 8), (const, 0x4, 8) | inferred |
| 244 | 0x738b24 | (unique, 0x10000a0b, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x10000a0b, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 245 | 0x738b24 | (unique, 0x10000a3b, 8) = ptrsub((unique, 0x10000a0b, 8), (const, 0x0, 8)) | (unique, 0x10000a3b, 8) | (unique, 0x10000a0b, 8), (const, 0x0, 8) | inferred |
| 246 | 0x738b28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x738b28 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 248 | 0x738b30 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 249 | 0x738b34 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 250 | 0x738b38 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 251 | 0x738b3c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 252 | 0x738b3c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 253 | 0x738b40 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 254 | 0x738b44 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 255 | 0x738b48 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 256 | 0x738b48 | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0x1a0, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0x1a0, 4) | inferred |
| 257 | 0x738b48 | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0x1a0, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0x1a0, 4) | inferred |
| 258 | 0x738b48 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a0, 4) | inferred |
| 259 | 0x738b48 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1a0, 4) | inferred |
| 260 | 0x738b48 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1a0, 4) | inferred |
| 261 | 0x738b48 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1a0, 4) | inferred |
| 262 | 0x738b48 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a0, 4) | inferred |
| 263 | 0x738b48 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1a0, 4) | inferred |
| 264 | 0x738b48 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a0, 4) | inferred |
| 265 | 0x738b48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a0, 4) | inferred |
| 266 | 0x738b48 | (unique, 0x10000bd5, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000bd5, 4) | (ram, 0xcdc558, 4) | inferred |
| 267 | 0x738b4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x738b4c | if ((unique, 0x31600, 1)) goto (ram, 0x738c40, 1) |  | (ram, 0x738c40, 1), (unique, 0x31600, 1) | inferred |
| 269 | 0x738b50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 270 | 0x738b50 | (unique, 0x10000443, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000443, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 271 | 0x738b50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000443, 8), (const, 0x8, 8) | inferred |
| 272 | 0x738b54 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 273 | 0x738b54 | if ((unique, 0x31500, 1)) goto (ram, 0x738c40, 1) |  | (ram, 0x738c40, 1), (unique, 0x31500, 1) | inferred |
| 274 | 0x738b58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 275 | 0x738b58 | (unique, 0x1000045b, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x1000045b, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 276 | 0x738b58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000045b, 8), (const, 0x9, 8) | inferred |
| 277 | 0x738b5c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 278 | 0x738b5c | if ((unique, 0x31500, 1)) goto (ram, 0x738b7c, 1) |  | (ram, 0x738b7c, 1), (unique, 0x31500, 1) | inferred |
| 279 | 0x738b6c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 280 | 0x738b6c | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0x1b6, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0x1b6, 4) | inferred |
| 281 | 0x738b6c | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0x1b6, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0x1b6, 4) | inferred |
| 282 | 0x738b6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b6, 4) | inferred |
| 283 | 0x738b6c | (unique, 0x10000473, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000473, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 284 | 0x738b6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000473, 8), (const, 0x9, 8) | inferred |
| 285 | 0x738b74 | *((unique, 0x10000493, 8)) = (unique, 0x10000bd5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000493, 8), (unique, 0x10000bd5, 4) | exact |
| 286 | 0x738b74 | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0x1b9, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0x1b9, 4) | inferred |
| 287 | 0x738b74 | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0x1b9, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0x1b9, 4) | inferred |
| 288 | 0x738b74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b9, 4) | inferred |
| 289 | 0x738b74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 290 | 0x738b74 | (unique, 0x10000493, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x738b78 | branch((ram, 0x738b8c, 1)) |  | (ram, 0x738b8c, 1) | inferred |
| 292 | 0x738b78 | (unique, 0x10000c1d, 4) = copy((unique, 0x10000bd5, 4)) | (unique, 0x10000c1d, 4) | (unique, 0x10000bd5, 4) | inferred |
| 293 | 0x738b80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004a3, 8) | exact |
| 294 | 0x738b80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 295 | 0x738b80 | (unique, 0x100004a3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x738b8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x738b8c | (unique, 0x100000d8, 4) = phi((unique, 0x10000c1d, 4), (unique, 0x48f00, 4)) | (unique, 0x100000d8, 4) | (unique, 0x10000c1d, 4), (unique, 0x48f00, 4) | inferred |
| 298 | 0x738b8c | (ram, 0xd9ecd8, 4) = phi((ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4) | inferred |
| 299 | 0x738b8c | (ram, 0xd9ece0, 1) = phi((ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1) | inferred |
| 300 | 0x738b8c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 301 | 0x738b8c | (unique, 0x100004ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100004ab, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 302 | 0x738b8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ab, 8), (const, 0x4, 8) | inferred |
| 303 | 0x738b90 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x100000d8, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x100000d8, 4) | exact |
| 304 | 0x738b98 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000bd5, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000bd5, 4) | inferred |
| 305 | 0x738b98 | if ((unique, 0x1d00, 1)) goto (ram, 0x738c40, 1) |  | (ram, 0x738c40, 1), (unique, 0x1d00, 1) | inferred |
| 306 | 0x738b9c | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 307 | 0x738b9c | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0x1d2, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0x1d2, 4) | inferred |
| 308 | 0x738b9c | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0x1d2, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0x1d2, 4) | inferred |
| 309 | 0x738b9c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1d2, 4) | inferred |
| 310 | 0x738b9c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1d2, 4) | inferred |
| 311 | 0x738b9c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1d2, 4) | inferred |
| 312 | 0x738b9c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1d2, 4) | inferred |
| 313 | 0x738b9c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1d2, 4) | inferred |
| 314 | 0x738b9c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1d2, 4) | inferred |
| 315 | 0x738b9c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d2, 4) | inferred |
| 316 | 0x738b9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d2, 4) | inferred |
| 317 | 0x738ba4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 318 | 0x738ba4 | if ((unique, 0x31500, 1)) goto (ram, 0x738c40, 1) |  | (ram, 0x738c40, 1), (unique, 0x31500, 1) | inferred |
| 319 | 0x738ba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x738ba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 321 | 0x738bac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 322 | 0x738bac | (unique, 0x100004cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 323 | 0x738bac | (unique, 0x100004db, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (unique, 0x100004cb, 8), (const, 0x0, 8) | inferred |
| 324 | 0x738bac | (unique, 0x100004eb, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x100004db, 8), (const, 0x0, 8) | inferred |
| 325 | 0x738bac | (unique, 0xc200, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004eb, 8), (const, 0x18, 8) | inferred |
| 326 | 0x738bb0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x738bb0 | (unique, 0x10000503, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 328 | 0x738bb0 | (unique, 0x10000513, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0x10000503, 8), (const, 0x0, 8) | inferred |
| 329 | 0x738bb0 | (unique, 0x10000523, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0x10000513, 8), (const, 0x0, 8) | inferred |
| 330 | 0x738bb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000523, 8), (const, 0x18, 8) | inferred |
| 331 | 0x738bb4 | (unique, 0x10000b11, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000b11, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 332 | 0x738bb4 | (unique, 0x10000b19, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000b19, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 333 | 0x738bb4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000b11, 8) | exact |
| 334 | 0x738bb4 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000b19, 8) | exact |
| 335 | 0x738bb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 336 | 0x738bb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 337 | 0x738bc0 | (unique, 0x10000b21, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000b21, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 338 | 0x738bc0 | (unique, 0x10000b29, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x10000b29, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 339 | 0x738bc0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000b21, 8) | exact |
| 340 | 0x738bc0 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000b29, 8) | exact |
| 341 | 0x738bc4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 342 | 0x738bc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 343 | 0x738bcc | (register, 0x5020, 4) = float_mult((unique, 0x10000c45, 4), (unique, 0x10000c49, 4)) | (register, 0x5020, 4) | (unique, 0x10000c45, 4), (unique, 0x10000c49, 4) | inferred |
| 344 | 0x738bcc | (register, 0x5024, 4) = float_mult((unique, 0x10000c4d, 4), (unique, 0x10000c51, 4)) | (register, 0x5024, 4) | (unique, 0x10000c4d, 4), (unique, 0x10000c51, 4) | inferred |
| 345 | 0x738bcc | (unique, 0x10000c45, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000c45, 4) | (register, 0x5020, 4) | inferred |
| 346 | 0x738bcc | (unique, 0x10000c49, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000c49, 4) | (register, 0x5040, 4) | inferred |
| 347 | 0x738bcc | (unique, 0x10000c4d, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000c4d, 4) | (register, 0x5024, 4) | inferred |
| 348 | 0x738bcc | (unique, 0x10000c51, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000c51, 4) | (register, 0x5044, 4) | inferred |
| 349 | 0x738bd0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 350 | 0x738bd0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 351 | 0x738bd8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 352 | 0x738bdc | (register, 0x100, 1) = float_lessequal((const, 0x3f6c49ba, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f6c49ba, 4), (register, 0x5000, 4) | inferred |
| 353 | 0x738be0 | if ((register, 0x100, 1)) goto (ram, 0x738c40, 1) |  | (ram, 0x738c40, 1), (register, 0x100, 1) | inferred |
| 354 | 0x738bec | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5100, 4) | inferred |
| 355 | 0x738bec | if ((unique, 0x2b00, 1)) goto (ram, 0x738c40, 1) |  | (ram, 0x738c40, 1), (unique, 0x2b00, 1) | inferred |
| 356 | 0x738bf4 | (unique, 0x10000b31, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000b31, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 357 | 0x738bf4 | (unique, 0x10000b39, 8) = ptrsub((unique, 0x10000b31, 8), (const, 0x68, 8)) | (unique, 0x10000b39, 8) | (unique, 0x10000b31, 8), (const, 0x68, 8) | inferred |
| 358 | 0x738bf4 | (unique, 0x10000b41, 8) = ptrsub((unique, 0x10000b39, 8), (const, 0x0, 8)) | (unique, 0x10000b41, 8) | (unique, 0x10000b39, 8), (const, 0x0, 8) | inferred |
| 359 | 0x738bf4 | (unique, 0x10000b49, 8) = ptrsub((unique, 0x10000b41, 8), (const, 0x0, 8)) | (unique, 0x10000b49, 8) | (unique, 0x10000b41, 8), (const, 0x0, 8) | inferred |
| 360 | 0x738bf4 | (unique, 0x10000b51, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000b51, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 361 | 0x738bf4 | (unique, 0x10000b59, 8) = ptrsub((unique, 0x10000b51, 8), (const, 0x68, 8)) | (unique, 0x10000b59, 8) | (unique, 0x10000b51, 8), (const, 0x68, 8) | inferred |
| 362 | 0x738bf4 | (unique, 0x10000b61, 8) = ptrsub((unique, 0x10000b59, 8), (const, 0x0, 8)) | (unique, 0x10000b61, 8) | (unique, 0x10000b59, 8), (const, 0x0, 8) | inferred |
| 363 | 0x738bf4 | (unique, 0x10000b69, 8) = ptrsub((unique, 0x10000b61, 8), (const, 0x4, 8)) | (unique, 0x10000b69, 8) | (unique, 0x10000b61, 8), (const, 0x4, 8) | inferred |
| 364 | 0x738bf4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000b49, 8) | exact |
| 365 | 0x738bf4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000b69, 8) | exact |
| 366 | 0x738bf8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a13, 8) | exact |
| 367 | 0x738bf8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 368 | 0x738bf8 | (unique, 0x1000057b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000057b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 369 | 0x738bf8 | (unique, 0x1000058b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 370 | 0x738bf8 | (unique, 0x10000593, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 371 | 0x738bf8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000057b, 8), (const, 0x68, 8) | inferred |
| 372 | 0x738bf8 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x68, 8)) | (unique, 0x100005ab, 8) | (unique, 0x10000593, 8), (const, 0x68, 8) | inferred |
| 373 | 0x738bf8 | (unique, 0x100005bb, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (unique, 0x100005ab, 8), (const, 0x0, 8) | inferred |
| 374 | 0x738bf8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005bb, 8), (const, 0x4, 8) | inferred |
| 375 | 0x738bf8 | (unique, 0x10000a13, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x0, 8)) | (unique, 0x10000a13, 8) | (unique, 0x1000058b, 8), (const, 0x0, 8) | inferred |
| 376 | 0x738c08 | (register, 0x5040, 4) = float_mult((unique, 0x10000c55, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (unique, 0x10000c55, 4), (const, 0x42480000, 4) | inferred |
| 377 | 0x738c08 | (register, 0x5044, 4) = float_mult((unique, 0x10000c59, 4), (const, 0x42480000, 4)) | (register, 0x5044, 4) | (unique, 0x10000c59, 4), (const, 0x42480000, 4) | inferred |
| 378 | 0x738c08 | (unique, 0x10000c55, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000c55, 4) | (register, 0x5040, 4) | inferred |
| 379 | 0x738c08 | (unique, 0x10000c59, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000c59, 4) | (register, 0x5044, 4) | inferred |
| 380 | 0x738c0c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 381 | 0x738c10 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 382 | 0x738c10 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 383 | 0x738c14 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 384 | 0x738c1c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 385 | 0x738c20 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 386 | 0x738c24 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 387 | 0x738c24 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 388 | 0x738c2c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 389 | 0x738c30 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 390 | 0x738c34 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3e800000, 4) | inferred |
| 391 | 0x738c38 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 392 | 0x738c3c | if ((register, 0x100, 1)) goto (ram, 0x738c98, 1) |  | (ram, 0x738c98, 1), (register, 0x100, 1) | inferred |
| 393 | 0x738c40 | (ram, 0xd9ecd8, 4) = phi((ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0... | inferred |
| 394 | 0x738c40 | (ram, 0xd9ece0, 1) = phi((ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0... | inferred |
| 395 | 0x738c40 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 396 | 0x738c40 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 397 | 0x738c40 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 398 | 0x738c40 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 399 | 0x738c40 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 400 | 0x738c40 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 401 | 0x738c40 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 402 | 0x738c40 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 403 | 0x738c4c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000012a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000012a, 1), (const, 0x0, 1) | inferred |
| 404 | 0x738c4c | if ((unique, 0x30c00, 1)) goto (ram, 0x738c88, 1) |  | (ram, 0x738c88, 1), (unique, 0x30c00, 1) | inferred |
| 405 | 0x738c4c | (unique, 0x1000012a, 1) = int_and((ram, 0xd9ece0, 1), (const, 0x1, 1)) | (unique, 0x1000012a, 1) | (ram, 0xd9ece0, 1), (const, 0x1, 1) | inferred |
| 406 | 0x738c58 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100001a3, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100001a3, 8) | inferred |
| 407 | 0x738c58 | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0x2ab, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0x2ab, 4) | inferred |
| 408 | 0x738c58 | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0x2ab, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0x2ab, 4) | inferred |
| 409 | 0x738c58 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2ab, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2ab, 4) | inferred |
| 410 | 0x738c58 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2ab, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2ab, 4) | inferred |
| 411 | 0x738c58 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2ab, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2ab, 4) | inferred |
| 412 | 0x738c58 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2ab, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2ab, 4) | inferred |
| 413 | 0x738c58 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2ab, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2ab, 4) | inferred |
| 414 | 0x738c58 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x2ab, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x2ab, 4) | inferred |
| 415 | 0x738c58 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2ab, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2ab, 4) | inferred |
| 416 | 0x738c58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ab, 4) | inferred |
| 417 | 0x738c58 | (unique, 0x100001a3, 8) = ptrsub((const, 0x0, 8), (const, 0xd9ece0, 8)) | (unique, 0x100001a3, 8) | (const, 0x0, 8), (const, 0xd9ece0, 8) | inferred |
| 418 | 0x738c5c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 419 | 0x738c5c | if ((unique, 0x31500, 1)) goto (ram, 0x738c88, 1) |  | (ram, 0x738c88, 1), (unique, 0x31500, 1) | inferred |
| 420 | 0x738c7c | (register, 0x5000, 4) = copy((const, 0x40e80000, 4)) | (register, 0x5000, 4) | (const, 0x40e80000, 4) | inferred |
| 421 | 0x738c84 | (ram, 0x32b5b0, 8)((unique, 0x100001ab, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100001ab, 8) | inferred |
| 422 | 0x738c84 | (ram, 0xd9ecd8, 4) = indirect((register, 0x5000, 4), (const, 0x2ca, 4)) | (ram, 0xd9ecd8, 4) | (register, 0x5000, 4), (const, 0x2ca, 4) | inferred |
| 423 | 0x738c84 | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0x2ca, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0x2ca, 4) | inferred |
| 424 | 0x738c84 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2ca, 4) | inferred |
| 425 | 0x738c84 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2ca, 4) | inferred |
| 426 | 0x738c84 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2ca, 4) | inferred |
| 427 | 0x738c84 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2ca, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2ca, 4) | inferred |
| 428 | 0x738c84 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2ca, 4) | inferred |
| 429 | 0x738c84 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x2ca, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x2ca, 4) | inferred |
| 430 | 0x738c84 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2ca, 4) | inferred |
| 431 | 0x738c84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ca, 4) | inferred |
| 432 | 0x738c84 | (unique, 0x100001ab, 8) = ptrsub((const, 0x0, 8), (const, 0xd9ece0, 8)) | (unique, 0x100001ab, 8) | (const, 0x0, 8), (const, 0xd9ece0, 8) | inferred |
| 433 | 0x738c88 | (ram, 0xd9ecd8, 4) = phi((ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4) | inferred |
| 434 | 0x738c88 | (ram, 0xd9ece0, 1) = phi((ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1) | inferred |
| 435 | 0x738c88 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 436 | 0x738c88 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 437 | 0x738c88 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 438 | 0x738c88 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 439 | 0x738c88 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 440 | 0x738c88 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 441 | 0x738c88 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 442 | 0x738c88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 443 | 0x738c88 | (unique, 0x10000bd9, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000bd9, 4) | (ram, 0xcdc558, 4) | inferred |
| 444 | 0x738c94 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (ram, 0xd9ecd8, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (ram, 0xd9ecd8, 4) | inferred |
| 445 | 0x738c94 | if ((unique, 0x2b00, 1)) goto (ram, 0x738cd0, 1) |  | (ram, 0x738cd0, 1), (unique, 0x2b00, 1) | inferred |
| 446 | 0x738c98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 447 | 0x738c98 | (ram, 0xd9ecd8, 4) = phi((ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4), (ram, 0... | inferred |
| 448 | 0x738c98 | (ram, 0xd9ece0, 1) = phi((ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1), (ram, 0... | inferred |
| 449 | 0x738c98 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 450 | 0x738c98 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 451 | 0x738c98 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 452 | 0x738c98 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 453 | 0x738c98 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 454 | 0x738c98 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 455 | 0x738c98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 456 | 0x738ca0 | (ram, 0xd9ecd8, 4) = phi((ram, 0xd9ecd8, 4), (unique, 0x1000017e, 4), (ram, 0xd9ecd8, 4), (ram, 0xd9ecd8, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (unique, 0x1000017e, 4), (ram, 0xd9ecd8, 4), (r... | inferred |
| 457 | 0x738ca0 | (ram, 0xd9ece0, 1) = phi((ram, 0xd9ece0, 1), (unique, 0x1000017d, 1), (ram, 0xd9ece0, 1), (ram, 0xd9ece0, 1)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (unique, 0x1000017d, 1), (ram, 0xd9ece0, 1), (r... | inferred |
| 458 | 0x738ca0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 459 | 0x738ca0 | (unique, 0x100005db, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100005db, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 460 | 0x738ca0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005db, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005db, 8), (const, 0x8, 8) | inferred |
| 461 | 0x738ca4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000d0d, 8) | exact |
| 462 | 0x738ca4 | (unique, 0x10000d0d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d0d, 8) | (unique, 0x23700, 8) | inferred |
| 463 | 0x738cac | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | inferred |
| 464 | 0x738cb0 | *((unique, 0x10000d15, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d15, 8), (register, 0x4048, 8) | exact |
| 465 | 0x738cb0 | (ram, 0xd9ecd8, 4) = indirect((ram, 0xd9ecd8, 4), (const, 0x2f5, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4), (const, 0x2f5, 4) | inferred |
| 466 | 0x738cb0 | (ram, 0xd9ece0, 1) = indirect((ram, 0xd9ece0, 1), (const, 0x2f5, 4)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1), (const, 0x2f5, 4) | inferred |
| 467 | 0x738cb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f5, 4) | inferred |
| 468 | 0x738cb0 | (unique, 0x10000d15, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d15, 8) | (unique, 0x23700, 8) | inferred |
| 469 | 0x738cb4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 470 | 0x738cb4 | (ram, 0xd9ecd8, 4) = copy((ram, 0xd9ecd8, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4) | inferred |
| 471 | 0x738cb4 | (ram, 0xd9ece0, 1) = copy((ram, 0xd9ece0, 1)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1) | inferred |
| 472 | 0x738cb4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 473 | 0x738cb4 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 474 | 0x738cb4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 475 | 0x738cb4 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 476 | 0x738ccc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 477 | 0x738ccc | (ram, 0xd9ecd8, 4) = copy((ram, 0xd9ecd8, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4) | inferred |
| 478 | 0x738ccc | (ram, 0xd9ece0, 1) = copy((ram, 0xd9ece0, 1)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1) | inferred |
| 479 | 0x738ccc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 480 | 0x738ccc | (ram, 0xd9ecd8, 4) = copy((ram, 0xd9ecd8, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4) | inferred |
| 481 | 0x738ccc | (ram, 0xd9ece0, 1) = copy((ram, 0xd9ece0, 1)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1) | inferred |
| 482 | 0x738ccc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 483 | 0x738ccc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 484 | 0x738ccc | (ram, 0xd9ecd8, 4) = copy((ram, 0xd9ecd8, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4) | inferred |
| 485 | 0x738ccc | (ram, 0xd9ece0, 1) = copy((ram, 0xd9ece0, 1)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1) | inferred |
| 486 | 0x738ccc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 487 | 0x738ccc | return (unique, 0x10000c2d, 8) |  | (const, 0x0, 8), (unique, 0x10000c2d, 8) | inferred |
| 488 | 0x738ccc | (ram, 0xd9ecd8, 4) = copy((ram, 0xd9ecd8, 4)) | (ram, 0xd9ecd8, 4) | (ram, 0xd9ecd8, 4) | inferred |
| 489 | 0x738ccc | (ram, 0xd9ece0, 1) = copy((ram, 0xd9ece0, 1)) | (ram, 0xd9ece0, 1) | (ram, 0xd9ece0, 1) | inferred |
| 490 | 0x738ccc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 491 | 0x738ccc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 492 | 0x738ccc | (unique, 0x10000c2d, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000c2d, 8) | (register, 0x4000, 8) | inferred |
| 493 | 0x738cd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 494 | 0x738cd0 | (unique, 0x100005f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100005f3, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 495 | 0x738cd0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005f3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005f3, 8), (const, 0x8, 8) | inferred |
| 496 | 0x738cd4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 497 | 0x738cd4 | if ((unique, 0x31500, 1)) goto (ram, 0x7389fc, 1) |  | (ram, 0x7389fc, 1), (unique, 0x31500, 1) | inferred |
| 498 | 0x738cd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 499 | 0x738cd8 | (unique, 0x1000060b, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000060b, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x738964\n0x73898c"]
    BB1["Block 1\n0x738990\n0x738990"]
    BB2["Block 2\n0x738994\n0x7389b0"]
    BB3["Block 3\n0x7389b4\n0x7389b8"]
    BB4["Block 4\n0x7389bc\n0x7389d4"]
    BB5["Block 5\n0x7389d8\n0x7389f8"]
    BB6["Block 6\n0x738a38\n0x738a50"]
    BB7["Block 7\n0x738a54\n0x738a58"]
    BB8["Block 8\n0x738a5c\n0x738a70"]
    BB9["Block 9\n0x738a74\n0x738a84"]
    BB10["Block 10\n0x738a88\n0x738ccc"]
    BB11["Block 11\n0x738ad8\n0x738af4"]
    BB12["Block 12\n0x738af4\n0x738af4"]
    BB13["Block 13\n0x738af4\n0x738b00"]
    BB14["Block 14\n0x738b00\n0x738b00"]
    BB15["Block 15\n0x738b00\n0x738b1c"]
    BB16["Block 16\n0x738b20\n0x738b4c"]
    BB17["Block 17\n0x738b50\n0x738b54"]
    BB18["Block 18\n0x738b58\n0x738b5c"]
    BB19["Block 19\n0x738b7c\n0x738b88"]
    BB20["Block 20\n0x738b60\n0x738b78"]
    BB21["Block 21\n0x738b8c\n0x738b98"]
    BB22["Block 22\n0x738b9c\n0x738ba4"]
    BB23["Block 23\n0x738ba8\n0x738be0"]
    BB24["Block 24\n0x738be4\n0x738bec"]
    BB25["Block 25\n0x738bf0\n0x738c3c"]
    BB26["Block 26\n0x738c40\n0x738c4c"]
    BB27["Block 27\n0x738c50\n0x738c5c"]
    BB28["Block 28\n0x738c60\n0x738c84"]
    BB29["Block 29\n0x738c88\n0x738c94"]
    BB30["Block 30\n0x738cd0\n0x738cd4"]
    BB31["Block 31\n0x738cd8\n0x738cdc"]
    BB32["Block 32\n0x738cfc\n0x738d08"]
    BB33["Block 33\n0x738ce0\n0x738cf8"]
    BB34["Block 34\n0x738d0c\n0x738d18"]
    BB35["Block 35\n0x738d1c\n0x738d30"]
    BB36["Block 36\n0x738d34\n0x738d40"]
    BB37["Block 37\n0x738d44\n0x738d48"]
    BB38["Block 38\n0x738d4c\n0x738d6c"]
    BB39["Block 39\n0x738d6c\n0x738d6c"]
    BB40["Block 40\n0x738d6c\n0x738d88"]
    BB41["Block 41\n0x738d8c\n0x738dd4"]
    BB42["Block 42\n0x738dd4\n0x738dd4"]
    BB43["Block 43\n0x738dd4\n0x738dec"]
    BB44["Block 44\n0x738df0\n0x738e00"]
    BB45["Block 45\n0x738e04\n0x738e10"]
    BB46["Block 46\n0x738e14\n0x738e20"]
    BB47["Block 47\n0x738e24\n0x738e30"]
    BB48["Block 48\n0x738cb4\n0x738ccc"]
    BB49["Block 49\n0x738e34\n0x738e60"]
    BB50["Block 50\n0x7389fc\n0x738ccc"]
    BB51["Block 51\n0x738c98\n0x738c9c"]
    BB52["Block 52\n0x738a04\n0x738a04"]
    BB53["Block 53\n0x738a08\n0x738a1c"]
    BB54["Block 54\n0x738a20\n0x738a34"]
    BB55["Block 55\n0x738ca0\n0x738ccc"]
    BB0 -->|"branch false"| BB52
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB55
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB50
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB51
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB51
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB51
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB50
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB50
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB51
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB49 -->|"fallthrough"| BB50
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x738964 | 0x73898c | 0 | 2 |
| 1 | 0x738990 | 0x738990 | 1 | 2 |
| 2 | 0x738994 | 0x7389b0 | 1 | 2 |
| 3 | 0x7389b4 | 0x7389b8 | 2 | 2 |
| 4 | 0x7389bc | 0x7389d4 | 1 | 1 |
| 5 | 0x7389d8 | 0x7389f8 | 2 | 2 |
| 6 | 0x738a38 | 0x738a50 | 1 | 2 |
| 7 | 0x738a54 | 0x738a58 | 1 | 2 |
| 8 | 0x738a5c | 0x738a70 | 1 | 2 |
| 9 | 0x738a74 | 0x738a84 | 1 | 1 |
| 10 | 0x738a88 | 0x738ccc | 3 | 0 |
| 11 | 0x738ad8 | 0x738af4 | 1 | 2 |
| 12 | 0x738af4 | 0x738af4 | 1 | 1 |
| 13 | 0x738af4 | 0x738b00 | 2 | 2 |
| 14 | 0x738b00 | 0x738b00 | 1 | 1 |
| 15 | 0x738b00 | 0x738b1c | 2 | 2 |
| 16 | 0x738b20 | 0x738b4c | 1 | 2 |
| 17 | 0x738b50 | 0x738b54 | 1 | 2 |
| 18 | 0x738b58 | 0x738b5c | 1 | 2 |
| 19 | 0x738b7c | 0x738b88 | 1 | 1 |
| 20 | 0x738b60 | 0x738b78 | 1 | 1 |
| 21 | 0x738b8c | 0x738b98 | 2 | 2 |
| 22 | 0x738b9c | 0x738ba4 | 1 | 2 |
| 23 | 0x738ba8 | 0x738be0 | 1 | 2 |
| 24 | 0x738be4 | 0x738bec | 1 | 2 |
| 25 | 0x738bf0 | 0x738c3c | 1 | 2 |
| 26 | 0x738c40 | 0x738c4c | 7 | 2 |
| 27 | 0x738c50 | 0x738c5c | 1 | 2 |
| 28 | 0x738c60 | 0x738c84 | 1 | 1 |
| 29 | 0x738c88 | 0x738c94 | 3 | 2 |
| 30 | 0x738cd0 | 0x738cd4 | 1 | 2 |
| 31 | 0x738cd8 | 0x738cdc | 1 | 2 |
| 32 | 0x738cfc | 0x738d08 | 1 | 1 |
| 33 | 0x738ce0 | 0x738cf8 | 1 | 1 |
| 34 | 0x738d0c | 0x738d18 | 2 | 2 |
| 35 | 0x738d1c | 0x738d30 | 1 | 2 |
| 36 | 0x738d34 | 0x738d40 | 1 | 2 |
| 37 | 0x738d44 | 0x738d48 | 1 | 2 |
| 38 | 0x738d4c | 0x738d6c | 1 | 2 |
| 39 | 0x738d6c | 0x738d6c | 1 | 1 |
| 40 | 0x738d6c | 0x738d88 | 2 | 1 |
| 41 | 0x738d8c | 0x738dd4 | 4 | 2 |
| 42 | 0x738dd4 | 0x738dd4 | 1 | 1 |
| 43 | 0x738dd4 | 0x738dec | 2 | 2 |
| 44 | 0x738df0 | 0x738e00 | 1 | 2 |
| 45 | 0x738e04 | 0x738e10 | 1 | 2 |
| 46 | 0x738e14 | 0x738e20 | 1 | 2 |
| 47 | 0x738e24 | 0x738e30 | 1 | 2 |
| 48 | 0x738cb4 | 0x738ccc | 1 | 0 |
| 49 | 0x738e34 | 0x738e60 | 4 | 1 |
| 50 | 0x7389fc | 0x738ccc | 4 | 0 |
| 51 | 0x738c98 | 0x738c9c | 4 | 1 |
| 52 | 0x738a04 | 0x738a04 | 2 | 2 |
| 53 | 0x738a08 | 0x738a1c | 1 | 2 |
| 54 | 0x738a20 | 0x738a34 | 1 | 1 |
| 55 | 0x738ca0 | 0x738ccc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x738964\n0x73898f"]
    BB1["Block 1\n0x738990\n0x738993"]
    BB2["Block 2\n0x738994\n0x7389b3"]
    BB3["Block 3\n0x7389b4\n0x7389bb"]
    BB4["Block 4\n0x7389bc\n0x7389d7"]
    BB5["Block 5\n0x7389d8\n0x7389fb"]
    BB6["Block 6\n0x7389fc\n0x738a03"]
    BB7["Block 7\n0x738a04\n0x738a07"]
    BB8["Block 8\n0x738a08\n0x738a1f"]
    BB9["Block 9\n0x738a20\n0x738a37"]
    BB10["Block 10\n0x738a38\n0x738a53"]
    BB11["Block 11\n0x738a54\n0x738a5b"]
    BB12["Block 12\n0x738a5c\n0x738a73"]
    BB13["Block 13\n0x738a74\n0x738a87"]
    BB14["Block 14\n0x738a88\n0x738ad7"]
    BB15["Block 15\n0x738ad8\n0x738b1f"]
    BB16["Block 16\n0x738b20\n0x738b4f"]
    BB17["Block 17\n0x738b50\n0x738b57"]
    BB18["Block 18\n0x738b58\n0x738b5f"]
    BB19["Block 19\n0x738b60\n0x738b7b"]
    BB20["Block 20\n0x738b7c\n0x738b8b"]
    BB21["Block 21\n0x738b8c\n0x738b9b"]
    BB22["Block 22\n0x738b9c\n0x738ba7"]
    BB23["Block 23\n0x738ba8\n0x738be3"]
    BB24["Block 24\n0x738be4\n0x738bef"]
    BB25["Block 25\n0x738bf0\n0x738c3f"]
    BB26["Block 26\n0x738c40\n0x738c4f"]
    BB27["Block 27\n0x738c50\n0x738c5f"]
    BB28["Block 28\n0x738c60\n0x738c87"]
    BB29["Block 29\n0x738c88\n0x738c97"]
    BB30["Block 30\n0x738c98\n0x738c9f"]
    BB31["Block 31\n0x738ca0\n0x738cb3"]
    BB32["Block 32\n0x738cb4\n0x738ccf"]
    BB33["Block 33\n0x738cd0\n0x738cd7"]
    BB34["Block 34\n0x738cd8\n0x738cdf"]
    BB35["Block 35\n0x738ce0\n0x738cfb"]
    BB36["Block 36\n0x738cfc\n0x738d0b"]
    BB37["Block 37\n0x738d0c\n0x738d1b"]
    BB38["Block 38\n0x738d1c\n0x738d33"]
    BB39["Block 39\n0x738d34\n0x738d43"]
    BB40["Block 40\n0x738d44\n0x738d4b"]
    BB41["Block 41\n0x738d4c\n0x738d8b"]
    BB42["Block 42\n0x738d8c\n0x738def"]
    BB43["Block 43\n0x738df0\n0x738e03"]
    BB44["Block 44\n0x738e04\n0x738e13"]
    BB45["Block 45\n0x738e14\n0x738e23"]
    BB46["Block 46\n0x738e24\n0x738e33"]
    BB47["Block 47\n0x738e34\n0x738e63"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB31
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB32
    BB7 -->|"CONDITIONAL JUMP"| BB31
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB31
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB31
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB32
    BB15 -->|"CONDITIONAL JUMP"| BB30
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB8
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB33 -->|"CONDITIONAL JUMP"| BB6
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB6
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB30
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB32
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x738964 | 0x73898f | 11 |
| 1 | 0x738990 | 0x738993 | 1 |
| 2 | 0x738994 | 0x7389b3 | 8 |
| 3 | 0x7389b4 | 0x7389bb | 2 |
| 4 | 0x7389bc | 0x7389d7 | 7 |
| 5 | 0x7389d8 | 0x7389fb | 9 |
| 6 | 0x7389fc | 0x738a03 | 2 |
| 7 | 0x738a04 | 0x738a07 | 1 |
| 8 | 0x738a08 | 0x738a1f | 6 |
| 9 | 0x738a20 | 0x738a37 | 6 |
| 10 | 0x738a38 | 0x738a53 | 7 |
| 11 | 0x738a54 | 0x738a5b | 2 |
| 12 | 0x738a5c | 0x738a73 | 6 |
| 13 | 0x738a74 | 0x738a87 | 5 |
| 14 | 0x738a88 | 0x738ad7 | 20 |
| 15 | 0x738ad8 | 0x738b1f | 18 |
| 16 | 0x738b20 | 0x738b4f | 12 |
| 17 | 0x738b50 | 0x738b57 | 2 |
| 18 | 0x738b58 | 0x738b5f | 2 |
| 19 | 0x738b60 | 0x738b7b | 7 |
| 20 | 0x738b7c | 0x738b8b | 4 |
| 21 | 0x738b8c | 0x738b9b | 4 |
| 22 | 0x738b9c | 0x738ba7 | 3 |
| 23 | 0x738ba8 | 0x738be3 | 15 |
| 24 | 0x738be4 | 0x738bef | 3 |
| 25 | 0x738bf0 | 0x738c3f | 20 |
| 26 | 0x738c40 | 0x738c4f | 4 |
| 27 | 0x738c50 | 0x738c5f | 4 |
| 28 | 0x738c60 | 0x738c87 | 10 |
| 29 | 0x738c88 | 0x738c97 | 4 |
| 30 | 0x738c98 | 0x738c9f | 2 |
| 31 | 0x738ca0 | 0x738cb3 | 5 |
| 32 | 0x738cb4 | 0x738ccf | 7 |
| 33 | 0x738cd0 | 0x738cd7 | 2 |
| 34 | 0x738cd8 | 0x738cdf | 2 |
| 35 | 0x738ce0 | 0x738cfb | 7 |
| 36 | 0x738cfc | 0x738d0b | 4 |
| 37 | 0x738d0c | 0x738d1b | 4 |
| 38 | 0x738d1c | 0x738d33 | 6 |
| 39 | 0x738d34 | 0x738d43 | 4 |
| 40 | 0x738d44 | 0x738d4b | 2 |
| 41 | 0x738d4c | 0x738d8b | 16 |
| 42 | 0x738d8c | 0x738def | 25 |
| 43 | 0x738df0 | 0x738e03 | 5 |
| 44 | 0x738e04 | 0x738e13 | 4 |
| 45 | 0x738e14 | 0x738e23 | 4 |
| 46 | 0x738e24 | 0x738e33 | 4 |
| 47 | 0x738e34 | 0x738e63 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 6 | 11 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 16 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 44 | 49 |
| 52 | 53 |
| 53 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexAvoidOtherPedWhileWanderi... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000021b, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x73878c, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000493, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| global_write | addr: (unique, 0x10000d15, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000c2d |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000643, 8) |
| global_write | addr: (unique, 0x10000683, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    SetUpIK_callee["SetUpIK"]
    ControlSubTask -->|"call"| SetUpIK_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    IsLooking_callee["IsLooking"]
    ControlSubTask -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    ControlSubTask -->|"call"| AbortLookAt_callee
    IsLooking_callee["IsLooking"]
    ControlSubTask -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    ControlSubTask -->|"call"| AbortLookAt_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ControlSubTask -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ControlSubTask -->|"call"| IsGoToTask_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ControlSubTask -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ControlSubTask -->|"call"| __cxa_guard_release_callee
    FindTaskByType_callee["FindTaskByType"]
    ControlSubTask -->|"call"| FindTaskByType_callee
    CalculateOffsetPosition_callee["CalculateOffsetPosition"]
    ControlSubTask -->|"call"| CalculateOffsetPosition_callee
    ComputeAvoidSphere_callee["ComputeAvoidSphere"]
    ControlSubTask -->|"call"| ComputeAvoidSphere_callee
    ComputeRouteRoundSphere_callee["ComputeRouteRoundSphere"]
    ControlSubTask -->|"call"| ComputeRouteRoundSphere_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7389ac` | Yes | No |  |
| `SetUpIK` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73878c` | `0x7389e0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7389f0` | Yes | No |  |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x738a14` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x738a30` | No | Yes | AbortLookAt |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x738a68` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x738a84` | No | Yes | AbortLookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x738a8c` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x738a94` | No | Yes | rand |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x738ad0` | No | Yes | CTaskSimpleStandStill |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x738b48` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x738b9c` | No | Yes | IsGoToTask |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x738c58` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x738c84` | No | Yes | __cxa_guard_release |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x738d3c` | No | Yes | FindTaskByType |
| `CalculateOffsetPosition` | `CTaskComplexGangFollower` | `0x3257d0` | `0x738d50` | No | Yes | CalculateOffsetPosition |
| `ComputeAvoidSphere` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738628` | `0x738d98` | No | No |  |
| `ComputeRouteRoundSphere` | `CPedGeometryAnalyser` | `0x31a0c0` | `0x738de8` | No | Yes | ComputeRouteRoundSphere |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882b78` | — | — | INDIRECTION | No | Yes |
| `0x8fab30` | — | — | DATA | No | Yes |
| `0x939418` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexAvoidOtherPedWhileWandering`

```mermaid
classDiagram
    class CTaskComplexAvoidOtherPedWhileWandering {
        CTaskComplex super_CTaskComplex
        CPed * m_pOtherPed
        CVector m_vStartPoint
        CVector m_vTarget
        CVector m_vDetourTarget
        CTaskComplexAvoidOtherPedWhileWandering()
        CreateTask()
        CreateTask()
        CTaskComplexAvoidOtherPedWhileWandering()
        virtual ~CTaskComplexAvoidOtherPedWhileWandering()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9393a8`
