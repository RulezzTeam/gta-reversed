# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexArrestPed::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x759100` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexArrestPed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexArrestPed` |
| **Class** | `CTaskComplexArrestPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 231 |
| **Body Range** | `0x759100` .. `0x75949b` |

## Function Metadata

**Comment:**

TaskPolice.cpp:262
DWARF DIE: 104cbfe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexArrestPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x759100
 * Qualified namespace: CTaskComplexArrestPed
 * Class / struct (namespace): CTaskComplexArrestPed
 * Signature: CTask * CreateNextSubTask(CTaskComplexArrestPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CanPedOpenLocks @ 0x32e4f0 | CVehicle
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: IsFalling @ 0x32aee0 | CTaskComplexFallAndGetUp
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: SetDownTime @ 0x32ea60 | CTaskComplexFallAndGetUp
 * CALLEE: CreateSubTask @ 0x75949c | CTaskComplexArrestPed
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexArrestPed * | CTaskComplexArrestPed
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:262
   DWARF DIE: 104cbfe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexArrestPed * this, CPed * pPed) */

CTask * __thiscall CTaskComplexArrestPed::CreateNextSubTask(CTaskComplexArrestPed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  byte bVar3;
  Bool8 BVar4;
  bool bVar5;
  int iVar6;
  CVehicle *this_00;
  CTask *pCVar7;
  CTaskComplex *this_01;
  CTaskComplexFallAndGetUp *this_02;
  CTaskComplexKillPedOnFoot *this_03;
  CPed *pCVar8;
  CMatrix *pCVar9;
  CMatrix *pCVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
                    /* Unresolved local var: CTask * p@[???] */
  if (this->m_pTargetPed == (CPed *)0x0) {
    return (CTask *)0x0;
  }
  if ((((byte)(this->m_pTargetPed->m_nPedFlags).field_0x8 >> 6 & 1) == 0) ||
     (iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar6 == 0x44c)) {
    iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar6 < 0x33d) {
      if (iVar6 != 0x2bf) {
        if ((iVar6 != 0x2d2) && (iVar6 != 0x2d8)) {
          return (CTask *)0x0;
        }
        if ((((*(byte *)&(this->super_CTaskComplex).m_pSubTask[2]._vptr_CTask >> 1 & 1) != 0) &&
            (this_00 = this->m_pTargetPed->m_pMyVehicle, this_00 != (CVehicle *)0x0)) &&
           (BVar4 = CVehicle::CanPedOpenLocks(this_00,pPed), BVar4 == '\0')) {
          this->m_pVehicleAttemptedWithLockedDoor = this->m_pTargetPed->m_pMyVehicle;
        }
        bVar5 = CPed::IsAlive(this->m_pTargetPed);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
        if ((bVar5) &&
           (((((this->m_pTargetPed->m_nPedFlags).field_0x1 & 1) == 0 ||
             ((*(byte *)&(this->super_CTaskComplex).m_pSubTask[2]._vptr_CTask >> 1 & 1) != 0)) ||
            (pCVar7 = CTaskManager::FindActiveTaskByType
                                (&this->m_pTargetPed->m_pPedIntelligence->m_taskManager,0x2c0),
            pCVar7 != (CTask *)0x0)))) goto LAB_0075945c;
        goto LAB_00759408;
      }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CTaskComplexFallAndGetUp * pTaskFallAndGetUp@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      this_02 = (CTaskComplexFallAndGetUp *)
                CTaskManager::FindActiveTaskByType
                          (&this->m_pTargetPed->m_pPedIntelligence->m_taskManager,0xd0);
      if (((this_02 == (CTaskComplexFallAndGetUp *)0x0) ||
          (bVar5 = CTaskComplexFallAndGetUp::IsFalling(this_02), !bVar5)) ||
         ((*(byte *)&(this->super_CTaskComplex).m_pSubTask[2]._vptr_CTask >> 2 & 1) != 0)) {
LAB_0075945c:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexArrestPed * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        this_03 = CTask::operator_new(0x50);
        CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot(this_03,this->m_pTargetPed,-1,0,0,0,1);
        return (CTask *)this_03;
      }
LAB_00759384:
      pCVar8 = this->m_pTargetPed;
                    /* Begin: lexical_block_3_3
                       Unresolved local var: float dz@[???]
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      iVar6 = 1000;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    }
    else {
      if (iVar6 == 0x33d) goto LAB_0075945c;
      if (iVar6 == 0x38b) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CTaskComplexFallAndGetUp * pTaskFall@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
        this_02 = (CTaskComplexFallAndGetUp *)
                  CTaskManager::FindActiveTaskByType
                            (&this->m_pTargetPed->m_pPedIntelligence->m_taskManager,0xd0);
        if (((this_02 == (CTaskComplexFallAndGetUp *)0x0) ||
            (bVar5 = CTaskComplexFallAndGetUp::IsFalling(this_02), !bVar5)) ||
           ((*(byte *)((long)&(this->super_CTaskComplex).m_pSubTask[5].m_pParent + 4) >> 2 & 1) == 0
           )) goto LAB_0075945c;
        goto LAB_00759384;
      }
      if (iVar6 != 1000) {
        return (CTask *)0x0;
      }
      if (this->m_pTargetPed->m_nHealth <= 0.0) goto LAB_00759408;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CTaskComplexFallAndGetUp * pTaskFall@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      this_02 = (CTaskComplexFallAndGetUp *)
                CTaskManager::FindActiveTaskByType
                          (&this->m_pTargetPed->m_pPedIntelligence->m_taskManager,0xd0);
      if ((this_02 == (CTaskComplexFallAndGetUp *)0x0) ||
         (bVar5 = CTaskComplexFallAndGetUp::IsFalling(this_02), !bVar5)) {
                    /* Begin: inline CWanted * GetPlayerWanted(CPed * this) */
        if ((pPed->m_nPedType != 6) &&
           ((bVar5 = CPed::IsPlayer(this->m_pTargetPed), bVar5 &&
            (this->m_pTargetPed->m_pPlayerData->m_Wanted->m_nCopsInPursuit != '\0')))) {
          return (CTask *)0x0;
        }
        goto LAB_0075945c;
      }
                    /* Begin: lexical_block_2_2
                       Unresolved local var: CVector vDiff@[???]
                       Unresolved local var: float dz@[???]
                       Unresolved local var: float f2@[???] */
      pCVar8 = this->m_pTargetPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
      iVar6 = 0x38b;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline float Abs(float f) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((2.0 < ABS((pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z)) ||
       (uVar11 = (pCVar1->m_translate).super_RwV3d.x, uVar12 = (pCVar1->m_translate).super_RwV3d.y,
       uVar14 = (pCVar2->m_translate).super_RwV3d.x, uVar15 = (pCVar2->m_translate).super_RwV3d.y,
       9.0 < ((float)uVar11 - (float)uVar14) * ((float)uVar11 - (float)uVar14) +
             ((float)uVar12 - (float)uVar15) * ((float)uVar12 - (float)uVar15) + 0.0))
    goto LAB_0075940c;
    CTaskComplexFallAndGetUp::SetDownTime(this_02,100000);
  }
  else {
    iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if ((iVar6 != 0x38b) ||
       ((*(byte *)((long)&(this->super_CTaskComplex).m_pSubTask[5].m_pParent + 4) >> 2 & 1) == 0)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexArrestPed * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: lexical_block_6_0
                       Unresolved local var: float fTargetRadius@[???] */
      uVar13 = 0x40400000;
      if ((*(ulong *)&(this->m_pTargetPed->m_nPedFlags).field_0x8 & 0x40) != 0) {
        uVar13 = 0x40800000;
      }
      this_01 = CTask::operator_new(0x60);
      pCVar8 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
      CTaskComplex::CTaskComplex(this_01);
      (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
      this_01[1].super_CTask._vptr_CTask = (_func_int **)pCVar8;
      *(undefined8 *)((long)&this_01[1].m_pSubTask + 4) = 0x40000000;
      *(undefined4 *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = 0x40000000;
      bVar3 = *(undefined1 *)((long)&this_01[3].m_pSubTask + 4);
      this_01[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
      *(byte *)((long)&this_01[3].m_pSubTask + 4) = bVar3 & 0xf0 | 3;
      this_01[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0092be40;
      *(undefined4 *)&this_01[1].m_pSubTask = uVar13;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_01[2].m_pSubTask = 0;
      this_01[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)((long)&this_01[3].super_CTask._vptr_CTask + 4) = 0;
      *(undefined8 *)((long)&this_01[2].m_pSubTask + 4) = 0;
      *(undefined4 *)&this_01[3].m_pSubTask = 6;
      if (pCVar8 != (CPed *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar8,(CEntity **)(this_01 + 1));
        return &this_01->super_CTask;
      }
      return &this_01->super_CTask;
    }
  }
LAB_00759408:
  iVar6 = 0x44c;
LAB_0075940c:
  pCVar7 = CreateSubTask(this,iVar6,pPed);
  return pCVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x759118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x759118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x759120` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x759120` | **CBRANCH** | `` | `(ram, 0x759454, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x759124` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x759124` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x759124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x759128` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000107, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x759128` | **CBRANCH** | `` | `(ram, 0x759144, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x759128` | **INT_RIGHT** | `(unique, 0x10000106, 1)` | `(unique, 0x1000088b, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x759128` | **INT_AND** | `(unique, 0x10000107, 1)` | `(unique, 0x10000106, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x759128` | **CAST** | `(unique, 0x1000088b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x75912c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x75912c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75912c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x759130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 16 | `0x759130` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x759134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x759134` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x759138` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x75913c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44c, 4)` | Integer equality comparison (==) |
| 21 | `0x759140` | **CBRANCH** | `` | `(ram, 0x759248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x759144` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x759144` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x759144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000182, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x759148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 26 | `0x759148` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x75914c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x75914c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x759150` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x75915c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x33d, 4)` | Signed integer less-than (<) |
| 31 | `0x75915c` | **CBRANCH** | `` | `(ram, 0x7591e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 32 | `0x759160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bf, 4)` | Integer inequality comparison (!=) |
| 33 | `0x759164` | **CBRANCH** | `` | `(ram, 0x759318, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x759168` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2d2, 4)` | Integer inequality comparison (!=) |
| 35 | `0x75916c` | **CBRANCH** | `` | `(ram, 0x759178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x759170` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2d8, 4)` | Integer inequality comparison (!=) |
| 37 | `0x759174` | **CBRANCH** | `` | `(ram, 0x759484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x759178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x759178` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x759178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x75917c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100008ac, 8)` | Load value from memory address |
| 42 | `0x75917c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x75917c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x75917c` | **CAST** | `(unique, 0x100008ac, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 45 | `0x759180` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000109, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x759180` | **CBRANCH** | `` | `(ram, 0x7591ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x759180` | **INT_RIGHT** | `(unique, 0x10000108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x759180` | **INT_AND** | `(unique, 0x10000109, 1)` | `(unique, 0x10000108, 1), (const, 0x1, 1)` | Bitwise AND |
| 49 | `0x759184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x759184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x759188` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x759188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x75918c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x75918c` | **CBRANCH** | `` | `(ram, 0x7591ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x759194` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4f0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 56 | `0x75919c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x75919c` | **CBRANCH** | `` | `(ram, 0x7591ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7591a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x7591a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7591a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x7591a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7591a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 63 | `0x7591a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7591ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x7591ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7591b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x7591b4` | **CBRANCH** | `` | `(ram, 0x759408, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7591b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x7591b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7591bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x7591bc` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7591bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000202, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7591c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000010a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 74 | `0x7591c0` | **CBRANCH** | `` | `(ram, 0x75945c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7591c0` | **INT_AND** | `(unique, 0x1000010a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 76 | `0x7591c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x7591c4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7591c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7591c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100008b4, 8)` | Load value from memory address |
| 80 | `0x7591c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7591c8` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7591c8` | **CAST** | `(unique, 0x100008b4, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 83 | `0x7591cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000010c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x7591cc` | **CBRANCH** | `` | `(ram, 0x75945c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7591cc` | **INT_RIGHT** | `(unique, 0x1000010b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x7591cc` | **INT_AND** | `(unique, 0x1000010c, 1)` | `(unique, 0x1000010b, 1), (const, 0x1, 1)` | Bitwise AND |
| 87 | `0x7591d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x7591d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7591d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7591dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 91 | `0x7591e0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x7591e0` | **CBRANCH** | `` | `(ram, 0x75945c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7591e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x33d, 4)` | Integer equality comparison (==) |
| 94 | `0x7591ec` | **CBRANCH** | `` | `(ram, 0x75945c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7591f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 96 | `0x7591f4` | **CBRANCH** | `` | `(ram, 0x759350, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7591f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer inequality comparison (!=) |
| 98 | `0x7591fc` | **CBRANCH** | `` | `(ram, 0x759484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x759200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x759200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x759204` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x759204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x75920c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 104 | `0x75920c` | **CBRANCH** | `` | `(ram, 0x759408, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x759210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x759210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x759218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x75921c` | **CALL** | `(unique, 0x100008a4, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xd0, 4)` | Direct function call |
| 109 | `0x75921c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008a4, 8)` | Type cast without changing bit representation |
| 110 | `0x759224` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 111 | `0x759224` | **CBRANCH** | `` | `(ram, 0x759428, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x75922c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32aee0, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x759230` | **CBRANCH** | `` | `(ram, 0x759428, 1), (unique, 0x100007f5, 1)` | Conditional branch based on boolean condition |
| 114 | `0x759230` | **BOOL_NEGATE** | `(unique, 0x100007f5, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 115 | `0x759234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x759234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x759238` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x759238` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x759238` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x759238` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x759238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x759240` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38b, 4)` | Direct copy/assignment of a value |
| 123 | `0x759244` | **BRANCH** | `` | `(ram, 0x759394, 1)` | Unconditional jump to target address |
| 124 | `0x759248` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x759248` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x759248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x75924c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8)` | Load value from memory address |
| 128 | `0x75924c` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x759250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x759250` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x759254` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 132 | `0x759258` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| 133 | `0x75925c` | **CBRANCH** | `` | `(ram, 0x75926c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x759260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x759260` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x759260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x759264` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x759264` | **PTRADD** | `(unique, 0x100002ea, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x759264` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x759264` | **INT_ADD** | `(unique, 0x100008fc, 8)` | `(unique, 0x100008f4, 8), (const, 0x4, 8)` | Integer addition |
| 141 | `0x759264` | **CAST** | `(unique, 0x100008f4, 8)` | `(unique, 0x100002f2, 8)` | Type cast without changing bit representation |
| 142 | `0x759264` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100008fc, 8)` | Type cast without changing bit representation |
| 143 | `0x759268` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000010e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 144 | `0x759268` | **CBRANCH** | `` | `(ram, 0x759408, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 145 | `0x759268` | **INT_RIGHT** | `(unique, 0x1000010d, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 146 | `0x759268` | **INT_AND** | `(unique, 0x1000010e, 1)` | `(unique, 0x1000010d, 1), (const, 0x1, 1)` | Bitwise AND |
| 147 | `0x75926c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x75926c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x759274` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 150 | `0x75927c` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x75927c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000030a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x759280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000904, 8)` | Load value from memory address |
| 153 | `0x759280` | **CAST** | `(unique, 0x10000904, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 154 | `0x759284` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Bitwise AND |
| 155 | `0x759284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 156 | `0x759288` | **CBRANCH** | `` | `(ram, 0x75928c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x759288` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 158 | `0x75928c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 159 | `0x75928c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x759290` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x759290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x759298` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 163 | `0x7592b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000672, 8), (unique, 0x1000090c, 8)` | Store value to memory address |
| 164 | `0x7592b4` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7592b4` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7592b4` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7592b4` | **CAST** | `(unique, 0x1000090c, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 168 | `0x7592bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000802, 8), (unique, 0x10000914, 8)` | Store value to memory address |
| 169 | `0x7592bc` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x7592bc` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7592bc` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(unique, 0x100007fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7592bc` | **CAST** | `(unique, 0x10000914, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 173 | `0x7592c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8)` | Store value to memory address |
| 174 | `0x7592c0` | **PTRADD** | `(unique, 0x100006b2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x7592c0` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(unique, 0x100006b2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7592c0` | **INT_ADD** | `(unique, 0x10000924, 8)` | `(unique, 0x1000091c, 8), (const, 0x4, 8)` | Integer addition |
| 177 | `0x7592c0` | **CAST** | `(unique, 0x1000091c, 8)` | `(unique, 0x100006ba, 8)` | Type cast without changing bit representation |
| 178 | `0x7592c0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000924, 8)` | Type cast without changing bit representation |
| 179 | `0x7592c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 180 | `0x7592c4` | **PTRADD** | `(unique, 0x100006ca, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x7592c4` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x100006ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7592c4` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x100006d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7592c4` | **INT_ADD** | `(unique, 0x10000934, 8)` | `(unique, 0x1000092c, 8), (const, 0x4, 8)` | Integer addition |
| 184 | `0x7592c4` | **CAST** | `(unique, 0x1000092c, 8)` | `(unique, 0x100006e2, 8)` | Type cast without changing bit representation |
| 185 | `0x7592c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000934, 8)` | Type cast without changing bit representation |
| 186 | `0x7592c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8)` | Load value from memory address |
| 187 | `0x7592c8` | **PTRADD** | `(unique, 0x100006f2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x7592c8` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x100006f2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7592c8` | **INT_ADD** | `(unique, 0x10000944, 8)` | `(unique, 0x1000093c, 8), (const, 0x4, 8)` | Integer addition |
| 190 | `0x7592c8` | **CAST** | `(unique, 0x1000093c, 8)` | `(unique, 0x100006fa, 8)` | Type cast without changing bit representation |
| 191 | `0x7592c8` | **CAST** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000944, 8)` | Type cast without changing bit representation |
| 192 | `0x7592cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 193 | `0x7592cc` | **PTRADD** | `(unique, 0x1000070a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x7592cc` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x1000070a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7592cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000712, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7592d8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 197 | `0x7592dc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 198 | `0x7592e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 199 | `0x7592e0` | **PTRADD** | `(unique, 0x1000072a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x7592e0` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x1000072a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7592e0` | **INT_ADD** | `(unique, 0x10000954, 8)` | `(unique, 0x1000094c, 8), (const, 0x4, 8)` | Integer addition |
| 202 | `0x7592e0` | **CAST** | `(unique, 0x1000094c, 8)` | `(unique, 0x10000732, 8)` | Type cast without changing bit representation |
| 203 | `0x7592e0` | **CAST** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000954, 8)` | Type cast without changing bit representation |
| 204 | `0x7592ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000095c, 8)` | Store value to memory address |
| 205 | `0x7592ec` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7592ec` | **PTRADD** | `(unique, 0x10000742, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x7592ec` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0x10000742, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7592ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000074a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7592ec` | **CAST** | `(unique, 0x1000095c, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 210 | `0x7592f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000964, 8), (register, 0x5100, 4)` | Store value to memory address |
| 211 | `0x7592f0` | **PTRADD** | `(unique, 0x10000762, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x7592f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000762, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7592f0` | **CAST** | `(unique, 0x10000964, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 214 | `0x7592f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096c, 8), (const, 0x0, 2)` | Store value to memory address |
| 215 | `0x7592f4` | **PTRADD** | `(unique, 0x10000772, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x7592f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000772, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7592f4` | **CAST** | `(unique, 0x1000096c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 218 | `0x7592f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 219 | `0x7592f8` | **PTRADD** | `(unique, 0x10000782, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x7592f8` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(unique, 0x10000782, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7592f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000078a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7592fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 223 | `0x7592fc` | **PTRADD** | `(unique, 0x100007a2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x7592fc` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x100007a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7592fc` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x100007aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7592fc` | **INT_ADD** | `(unique, 0x1000097c, 8)` | `(unique, 0x10000974, 8), (const, 0x4, 8)` | Integer addition |
| 227 | `0x7592fc` | **CAST** | `(unique, 0x10000974, 8)` | `(unique, 0x100007ba, 8)` | Type cast without changing bit representation |
| 228 | `0x7592fc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000097c, 8)` | Type cast without changing bit representation |
| 229 | `0x759300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000402, 8), (const, 0x0, 8)` | Store value to memory address |
| 230 | `0x759300` | **PTRADD** | `(unique, 0x100007ca, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x759300` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x100007ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x759300` | **INT_ADD** | `(unique, 0x1000098c, 8)` | `(unique, 0x10000984, 8), (const, 0x4, 8)` | Integer addition |
| 233 | `0x759300` | **CAST** | `(unique, 0x10000984, 8)` | `(unique, 0x100007d2, 8)` | Type cast without changing bit representation |
| 234 | `0x759300` | **CAST** | `(unique, 0x10000402, 8)` | `(unique, 0x1000098c, 8)` | Type cast without changing bit representation |
| 235 | `0x759304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000994, 8), (const, 0x6, 4)` | Store value to memory address |
| 236 | `0x759304` | **PTRADD** | `(unique, 0x100007e2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x759304` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x100007e2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x759304` | **CAST** | `(unique, 0x10000994, 8)` | `(unique, 0x10000422, 8)` | Type cast without changing bit representation |
| 239 | `0x759308` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 240 | `0x759308` | **CBRANCH** | `` | `(ram, 0x759484, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 241 | `0x759310` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100009a4, 8), (unique, 0x100009ac, 8)` | Direct function call |
| 242 | `0x759310` | **CAST** | `(unique, 0x100009a4, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 243 | `0x759310` | **CAST** | `(unique, 0x100009ac, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 244 | `0x759318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x759318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x759320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x759320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x759324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x759328` | **CALL** | `(unique, 0x100008bc, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xd0, 4)` | Direct function call |
| 250 | `0x759328` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008bc, 8)` | Type cast without changing bit representation |
| 251 | `0x759330` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 252 | `0x759330` | **CBRANCH** | `` | `(ram, 0x75945c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 253 | `0x759338` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32aee0, 8), (register, 0x4000, 8)` | Direct function call |
| 254 | `0x75933c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 255 | `0x75933c` | **CBRANCH** | `` | `(ram, 0x75945c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 256 | `0x759340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x759340` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x759340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000462, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x759344` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100008c4, 8)` | Load value from memory address |
| 260 | `0x759344` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x759344` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x759344` | **CAST** | `(unique, 0x100008c4, 8)` | `(unique, 0x10000482, 8)` | Type cast without changing bit representation |
| 263 | `0x759348` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000110, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 264 | `0x759348` | **CBRANCH** | `` | `(ram, 0x75945c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 265 | `0x759348` | **INT_RIGHT** | `(unique, 0x1000010f, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 266 | `0x759348` | **INT_AND** | `(unique, 0x10000110, 1)` | `(unique, 0x1000010f, 1), (const, 0x1, 1)` | Bitwise AND |
| 267 | `0x759350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 268 | `0x759350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x759358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x759358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x75935c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x759360` | **CALL** | `(unique, 0x1000088c, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xd0, 4)` | Direct function call |
| 273 | `0x759360` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000088c, 8)` | Type cast without changing bit representation |
| 274 | `0x759368` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 275 | `0x759368` | **CBRANCH** | `` | `(ram, 0x75945c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 276 | `0x759370` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32aee0, 8), (register, 0x4000, 8)` | Direct function call |
| 277 | `0x759374` | **CBRANCH** | `` | `(ram, 0x75945c, 1), (unique, 0x100007f8, 1)` | Conditional branch based on boolean condition |
| 278 | `0x759374` | **BOOL_NEGATE** | `(unique, 0x100007f8, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 279 | `0x759378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x759378` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x759378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x75937c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 283 | `0x75937c` | **PTRADD** | `(unique, 0x100004ba, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x75937c` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x100004ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x75937c` | **INT_ADD** | `(unique, 0x1000089c, 8)` | `(unique, 0x10000894, 8), (const, 0x4, 8)` | Integer addition |
| 286 | `0x75937c` | **CAST** | `(unique, 0x10000894, 8)` | `(unique, 0x100004c2, 8)` | Type cast without changing bit representation |
| 287 | `0x75937c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000089c, 8)` | Type cast without changing bit representation |
| 288 | `0x759380` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000112, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 289 | `0x759380` | **CBRANCH** | `` | `(ram, 0x75945c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 290 | `0x759380` | **INT_RIGHT** | `(unique, 0x10000111, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 291 | `0x759380` | **INT_AND** | `(unique, 0x10000112, 1)` | `(unique, 0x10000111, 1), (const, 0x1, 1)` | Bitwise AND |
| 292 | `0x759384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x759384` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x759384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x759388` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 296 | `0x759388` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x759388` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x759388` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x100004ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x759388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x75938c` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x75938c` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x75938c` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x75938c` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x10000532, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x759390` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 305 | `0x759394` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x759394` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x759394` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x759394` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x759394` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x759394` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x759394` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x1000054a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x759394` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x1000055a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x759394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000056a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x759398` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x759398` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x10000582, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x759398` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x10000592, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x759398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x75939c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 319 | `0x7593a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7593a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x7593a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000087b, 8), (unique, 0x10000883, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x7593a4` | **COPY** | `(unique, 0x1000087b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 323 | `0x7593a4` | **COPY** | `(unique, 0x10000883, 8)` | `(unique, 0x100008d4, 8)` | Direct copy/assignment of a value |
| 324 | `0x7593a4` | **CAST** | `(unique, 0x100008d4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 325 | `0x7593a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7593ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 327 | `0x7593b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 328 | `0x7593b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000086b, 8), (unique, 0x10000873, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7593b0` | **COPY** | `(unique, 0x1000086b, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 330 | `0x7593b0` | **COPY** | `(unique, 0x10000873, 8)` | `(unique, 0x100008dc, 8)` | Direct copy/assignment of a value |
| 331 | `0x7593b0` | **CAST** | `(unique, 0x100008dc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 332 | `0x7593b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 333 | `0x7593b4` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7593b4` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x100005ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7593b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7593b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 337 | `0x7593b8` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7593b8` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x100005f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7593b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000602, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7593bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 341 | `0x7593c0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 342 | `0x7593cc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 343 | `0x7593cc` | **CBRANCH** | `` | `(ram, 0x75940c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 344 | `0x7593d0` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7593d0` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(unique, 0x1000080b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x7593d0` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(unique, 0x10000813, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7593d0` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7593d0` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(unique, 0x10000823, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7593d0` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(unique, 0x1000082b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7593d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000081b, 8)` | Load value from memory address |
| 351 | `0x7593d0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000833, 8)` | Load value from memory address |
| 352 | `0x7593d4` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7593d4` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(unique, 0x1000083b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7593d4` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x10000843, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7593d4` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7593d4` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(unique, 0x10000853, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7593d4` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0x1000085b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7593d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000084b, 8)` | Load value from memory address |
| 359 | `0x7593d4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000863, 8)` | Load value from memory address |
| 360 | `0x7593dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100008e4, 4), (unique, 0x100008e8, 4)` | Floating-point subtraction |
| 361 | `0x7593dc` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x100008ec, 4), (unique, 0x100008f0, 4)` | Floating-point subtraction |
| 362 | `0x7593dc` | **CAST** | `(unique, 0x100008e4, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 363 | `0x7593dc` | **CAST** | `(unique, 0x100008e8, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 364 | `0x7593dc` | **CAST** | `(unique, 0x100008ec, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 365 | `0x7593dc` | **CAST** | `(unique, 0x100008f0, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 366 | `0x7593e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 367 | `0x7593e0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 368 | `0x7593e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 369 | `0x7593e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 370 | `0x7593f4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41100000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 371 | `0x7593f4` | **CBRANCH** | `` | `(ram, 0x75940c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 372 | `0x759404` | **CALL** | `` | `(ram, 0x32ea60, 8), (register, 0x40a8, 8), (const, 0x186a0, 4)` | Direct function call |
| 373 | `0x759408` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x44c, 4)` | Direct copy/assignment of a value |
| 374 | `0x75940c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x759424` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x75949c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 376 | `0x759424` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 377 | `0x759428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 378 | `0x759428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x75942c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 380 | `0x759430` | **CBRANCH** | `` | `(ram, 0x75945c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 381 | `0x759434` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x759434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x759438` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 384 | `0x75943c` | **CBRANCH** | `` | `(ram, 0x75945c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 385 | `0x759440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x759440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x759444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 388 | `0x759444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x759448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000064a, 8)` | Load value from memory address |
| 390 | `0x759448` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x75944c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 392 | `0x75944c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x759450` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 394 | `0x759450` | **CBRANCH** | `` | `(ram, 0x75945c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 395 | `0x759460` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 396 | `0x759464` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x759464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x759480` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 399 | `0x759484` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 400 | `0x759484` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 401 | `0x759484` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 402 | `0x759484` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 403 | `0x759484` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 404 | `0x759484` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 405 | `0x759484` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 406 | `0x759498` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100008cc, 8)` | Return from current function |
| 407 | `0x759498` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100009b4, 8)` | Return from current function |
| 408 | `0x759498` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000099c, 8)` | Return from current function |
| 409 | `0x759498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 410 | `0x759498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 411 | `0x759498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 412 | `0x759498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 413 | `0x759498` | **CAST** | `(unique, 0x100008cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 414 | `0x759498` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 415 | `0x759498` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1651 | 2809 | 1158 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 290 | 1651 | 1361 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 541 | 1651 | 1110 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 701 | 2975 | 2274 |
| pPed | (register, 0x4008, 8) | ? | — | 134 | 2830 | 2696 |
| this_03 | (register, 0x4000, 8) | ? | — | 216 | 230 | 14 |
| this_02 | (register, 0x4000, 8) | ? | — | 530 | 2941 | 2411 |
| this_02 | (register, 0x4000, 8) | ? | — | 604 | 2938 | 2334 |
| this_02 | (register, 0x4000, 8) | ? | — | 268 | 2944 | 2676 |
| this_02 | (register, 0x40a8, 8) | ? | — | 458 | 1753 | 1295 |
| this_02 | (register, 0x40a8, 8) | ? | — | 1753 | 1756 | 3 |
| this_01 | (register, 0x4000, 8) | ? | — | 699 | 2900 | 2201 |
| uVar12 | (register, 0x5004, 4) | ? | — | 2923 | 2951 | 28 |
| uVar11 | (register, 0x5000, 4) | ? | — | 2922 | 2949 | 27 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 343 | 2817 | 2474 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 292 | 1714 | 1422 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 543 | 1714 | 1171 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 302 | 2816 | 2514 |
| BVar4 | (register, 0x4000, 1) | ? | — | 134 | 137 | 3 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 731 | 2387 | 1656 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1013 | 2927 | 1914 |
| pCVar2 | (unique, 0x1000086b, 8) | ? | — | 1013 | 2933 | 1920 |
| pCVar2 | (unique, 0x10000873, 8) | ? | — | 1013 | 2934 | 1921 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1016 | 2918 | 1902 |
| pCVar1 | (unique, 0x1000087b, 8) | ? | — | 1016 | 2935 | 1919 |
| pCVar1 | (unique, 0x10000883, 8) | ? | — | 1016 | 2936 | 1920 |
| this | (register, 0x4000, 8) | ? | — | 212 | 2835 | 2623 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 185 | 186 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 212 | 213 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 129 | 134 | 5 |
| iVar6 | (register, 0x4000, 4) | ? | — | 45 | 51 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 66 | 486 | 420 |
| iVar6 | (register, 0x4000, 4) | ? | — | 632 | 638 | 6 |
| iVar6 | (register, 0x4008, 4) | ? | — | 212 | 2436 | 2224 |
| iVar6 | (register, 0x4008, 4) | ? | — | 2434 | 2436 | 2 |
| iVar6 | (register, 0x4008, 4) | ? | — | 2436 | 2455 | 19 |
| iVar6 | (register, 0x4008, 4) | ? | — | 2455 | 2459 | 4 |
| iVar6 | (register, 0x4008, 4) | ? | — | 2455 | 2458 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 608 | 2908 | 2300 |
| bVar5 | (register, 0x4000, 1) | ? | — | 534 | 2905 | 2371 |
| bVar5 | (register, 0x4000, 1) | ? | — | 570 | 575 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 148 | 153 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 272 | 275 | 3 |
| uVar15 | (register, 0x5024, 4) | ? | — | 2932 | 2952 | 20 |
| uVar14 | (register, 0x5020, 4) | ? | — | 2931 | 2950 | 19 |
| uVar13 | (register, 0x5020, 4) | ? | — | 1970 | 2383 | 413 |
| uVar13 | (register, 0x5100, 4) | ? | — | 758 | 2383 | 1625 |
| uVar13 | (register, 0x5100, 4) | ? | — | 2383 | 2384 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexArrestPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_03 | CTaskComplexKillPedOnFoot * | (register, 0x4000, 8) |
| this_02 | CTaskComplexFallAndGetUp * | (register, 0x4000, 8) |
| this_02 | CTaskComplexFallAndGetUp * | (register, 0x4000, 8) |
| this_02 | CTaskComplexFallAndGetUp * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this | CTaskComplexArrestPed * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar8 | (register, 0x4040, 8) | 0x759394 | PTRSUB@0x759394, PTRSUB@0x759398 |
| this_02 | (register, 0x40a8, 8) | 0x759394 | CALL@0x759404 |
| this_02 | (register, 0x40a8, 8) | 0x759384 | MULTIEQUAL@0x759394 |
| pCVar10 | (register, 0x4050, 8) | 0x759394 | PTRSUB@0x7593a8, INT_NOTEQUAL@0x7593ac |
| pCVar2 | (unique, 0x3b500, 8) | 0x7593b0 | PTRSUB@0x7593b8, PTRSUB@0x7593d4, PTRSUB@0x7593d4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7593a4 | PTRSUB@0x7593b4, PTRSUB@0x7593d0, PTRSUB@0x7593d0 |
| iVar6 | (register, 0x4008, 4) | 0x75940c | CALL@0x759424 |
| iVar6 | (register, 0x4008, 4) | 0x759394 | MULTIEQUAL@0x75940c, MULTIEQUAL@0x75940c |
| uVar13 | (register, 0x5100, 4) | 0x75928c | STORE@0x7592f0 |

### SSA Def-Use Graph

Nodes: 48 | Edges: 163

## Decompiler AST

Nodes: 886 | Edges: 885

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x759100 | — |
| block_1 | BlockNode | B1 | 0x759454 | — |
| block_2 | BlockNode | B2 | 0x759124 | — |
| block_3 | BlockNode | B3 | 0x75912c | — |
| block_4 | BlockNode | B4 | 0x759144 | — |
| block_5 | BlockNode | B5 | 0x7591e8 | — |
| block_6 | BlockNode | B6 | 0x7591f0 | — |
| block_7 | BlockNode | B7 | 0x759350 | — |
| block_8 | BlockNode | B8 | 0x75936c | — |
| block_9 | BlockNode | B9 | 0x759378 | — |
| block_10 | BlockNode | B10 | 0x7591f8 | — |
| block_11 | BlockNode | B11 | 0x759484 | — |
| block_12 | BlockNode | B12 | 0x759200 | — |
| block_13 | BlockNode | B13 | 0x759210 | — |
| block_14 | BlockNode | B14 | 0x759228 | — |
| block_15 | BlockNode | B15 | 0x759428 | — |
| block_16 | BlockNode | B16 | 0x759434 | — |
| block_17 | BlockNode | B17 | 0x759440 | — |
| block_18 | BlockNode | B18 | 0x759454 | — |
| block_19 | BlockNode | B19 | 0x759234 | — |
| block_20 | BlockNode | B20 | 0x759160 | — |
| block_21 | BlockNode | B21 | 0x759168 | — |
| block_22 | BlockNode | B22 | 0x759170 | — |
| block_23 | BlockNode | B23 | 0x759484 | — |
| block_24 | BlockNode | B24 | 0x759178 | — |
| block_25 | BlockNode | B25 | 0x759184 | — |
| block_26 | BlockNode | B26 | 0x759190 | — |
| block_27 | BlockNode | B27 | 0x7591a0 | — |
| block_28 | BlockNode | B28 | 0x7591ac | — |
| block_29 | BlockNode | B29 | 0x7591b8 | — |
| block_30 | BlockNode | B30 | 0x7591c4 | — |
| block_31 | BlockNode | B31 | 0x7591d0 | — |
| block_32 | BlockNode | B32 | 0x759318 | — |
| block_33 | BlockNode | B33 | 0x759334 | — |
| block_34 | BlockNode | B34 | 0x759340 | — |
| block_35 | BlockNode | B35 | 0x75945c | — |
| block_36 | BlockNode | B36 | 0x759384 | — |
| block_37 | BlockNode | B37 | 0x759394 | — |
| block_38 | BlockNode | B38 | 0x7593a4 | — |
| block_39 | BlockNode | B39 | 0x7593a4 | — |
| block_40 | BlockNode | B40 | 0x7593b0 | — |
| block_41 | BlockNode | B41 | 0x7593b0 | — |
| block_42 | BlockNode | B42 | 0x7593d0 | — |
| block_43 | BlockNode | B43 | 0x7593f8 | — |
| block_44 | BlockNode | B44 | 0x759248 | — |
| block_45 | BlockNode | B45 | 0x759260 | — |
| block_46 | BlockNode | B46 | 0x75926c | — |
| block_47 | BlockNode | B47 | 0x759288 | — |
| block_48 | BlockNode | B48 | 0x75928c | — |
| block_49 | BlockNode | B49 | 0x759484 | — |
| block_50 | BlockNode | B50 | 0x75930c | — |
| block_51 | BlockNode | B51 | 0x759408 | — |
| block_52 | BlockNode | B52 | 0x75940c | — |
| stmt_0 | StmtNode | load | 0x759118 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x759118 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x759120 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x759120 | 3 |
| expr_7 | ExprNode | None (ram, 0x759454, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x759124 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x759124 | 5 |
| expr_11 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x759124 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014a, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x759128 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000107, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x759128 | 8 |
| expr_17 | ExprNode | None (ram, 0x759144, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x759128 | 9 |
| expr_19 | ExprNode | (unique, 0x10000106, 1) (unique, 0x1000088b, 1), (const, 0x6, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x759128 | 10 |
| expr_21 | ExprNode | (unique, 0x10000107, 1) (unique, 0x10000106, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x759128 | 11 |
| expr_23 | ExprNode | (unique, 0x1000088b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | load | 0x75912c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75912c | 13 |
| expr_27 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75912c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | load | 0x759130 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x759130 | 16 |
| expr_33 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x759134 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x759134 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x759138 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75913c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44c, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x759140 | 21 |
| expr_43 | ExprNode | None (ram, 0x759248, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x759144 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x759144 | 23 |
| expr_47 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x759144 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000182, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | load | 0x759148 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x759148 | 26 |
| expr_53 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x75914c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75914c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x759150 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75915c | 30 |
| expr_61 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x33d, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x75915c | 31 |
| expr_63 | ExprNode | None (ram, 0x7591e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x759160 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bf, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x759164 | 33 |
| expr_67 | ExprNode | None (ram, 0x759318, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x759168 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2d2, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x75916c | 35 |
| expr_71 | ExprNode | None (ram, 0x759178, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x759170 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2d8, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x759174 | 37 |
| expr_75 | ExprNode | None (ram, 0x759484, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x759178 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x759178 | 39 |
| expr_79 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x759178 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a2, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | load | 0x75917c | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100008ac, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75917c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75917c | 43 |
| expr_87 | ExprNode | (unique, 0x100001c2, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x75917c | 44 |
| expr_89 | ExprNode | (unique, 0x100008ac, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x759180 | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000109, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x759180 | 46 |
| expr_93 | ExprNode | None (ram, 0x7591ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x759180 | 47 |
| expr_95 | ExprNode | (unique, 0x10000108, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x759180 | 48 |
| expr_97 | ExprNode | (unique, 0x10000109, 1) (unique, 0x10000108, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | load | 0x759184 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x759184 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | load | 0x759188 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x759188 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75918c | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x75918c | 54 |
| expr_109 | ExprNode | None (ram, 0x7591ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | call | 0x759194 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (ram, 0x32e4f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x75919c | 56 |
| expr_113 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x75919c | 57 |
| expr_115 | ExprNode | None (ram, 0x7591ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_116 | StmtNode | load | 0x7591a0 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7591a0 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7591a4 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7591a4 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_124 | StmtNode | store | 0x7591a8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7591a8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7591ac | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7591ac | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | call | 0x7591b0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x7591b4 | 67 |
| expr_135 | ExprNode | None (ram, 0x759408, 1), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | load | 0x7591b8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7591b8 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7591bc | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7591bc | 71 |
| expr_143 | ExprNode | (unique, 0x10000202, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7591bc | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000202, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7591c0 | 73 |
| expr_147 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000010a, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x7591c0 | 74 |
| expr_149 | ExprNode | None (ram, 0x75945c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7591c0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000010a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | load | 0x7591c4 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7591c4 | 77 |
| expr_155 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7591c4 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021a, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7591c8 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100008b4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7591c8 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7591c8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000023a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7591c8 | 82 |
| expr_165 | ExprNode | (unique, 0x100008b4, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7591cc | 83 |
| expr_167 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000010c, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x7591cc | 84 |
| expr_169 | ExprNode | None (ram, 0x75945c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7591cc | 85 |
| expr_171 | ExprNode | (unique, 0x1000010b, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7591cc | 86 |
| expr_173 | ExprNode | (unique, 0x1000010c, 1) (unique, 0x1000010b, 1), (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | load | 0x7591d0 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7591d0 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7591d8 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | call | 0x7591dc | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0... | — | — |
| stmt_182 | StmtNode | assignment | 0x7591e0 | 91 |
| expr_183 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x7591e0 | 92 |
| expr_185 | ExprNode | None (ram, 0x75945c, 1), (unique, 0x31400, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7591e8 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x33d, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x7591ec | 94 |
| expr_189 | ExprNode | None (ram, 0x75945c, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7591f0 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x7591f4 | 96 |
| expr_193 | ExprNode | None (ram, 0x759350, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7591f8 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x7591fc | 98 |
| expr_197 | ExprNode | None (ram, 0x759484, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | load | 0x759200 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x759200 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | load | 0x759204 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x759204 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6ac, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x75920c | 103 |
| expr_207 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x75920c | 104 |
| expr_209 | ExprNode | None (ram, 0x759408, 1), (unique, 0x2b00, 1) | — | — |
| stmt_210 | StmtNode | load | 0x759210 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x759210 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x759218 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | call | 0x75921c | 108 |
| expr_217 | ExprNode | (unique, 0x100008a4, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xd... | — | — |
| stmt_218 | StmtNode | assignment | 0x75921c | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (unique, 0x100008a4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x759224 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x759224 | 111 |
| expr_223 | ExprNode | None (ram, 0x759428, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | call | 0x75922c | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (ram, 0x32aee0, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x759230 | 113 |
| expr_227 | ExprNode | None (ram, 0x759428, 1), (unique, 0x100007f5, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x759230 | 114 |
| expr_229 | ExprNode | (unique, 0x100007f5, 1) (register, 0x4000, 1) | — | — |
| stmt_230 | StmtNode | load | 0x759234 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x759234 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | load | 0x759238 | 117 |
| expr_235 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x759238 | 118 |
| expr_237 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x759238 | 119 |
| expr_239 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x759238 | 120 |
| expr_241 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x759238 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029a, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x759240 | 122 |
| expr_245 | ExprNode | (register, 0x4008, 4) (const, 0x38b, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x759244 | 123 |
| expr_247 | ExprNode | None (ram, 0x759394, 1) | — | — |
| stmt_248 | StmtNode | load | 0x759248 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x759248 | 125 |
| expr_251 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x759248 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b2, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | load | 0x75924c | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ca, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x75924c | 128 |
| expr_257 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | load | 0x759250 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x759250 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | call | 0x759254 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x759258 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x75925c | 133 |
| expr_267 | ExprNode | None (ram, 0x75926c, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | load | 0x759260 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x759260 | 135 |
| expr_271 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x759260 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d2, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | load | 0x759264 | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x759264 | 138 |
| expr_277 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x759264 | 139 |
| expr_279 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002ea, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x759264 | 140 |
| expr_281 | ExprNode | (unique, 0x100008fc, 8) (unique, 0x100008f4, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x759264 | 141 |
| expr_283 | ExprNode | (unique, 0x100008f4, 8) (unique, 0x100002f2, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x759264 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008fc, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x759268 | 143 |
| expr_287 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000010e, 1), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x759268 | 144 |
| expr_289 | ExprNode | None (ram, 0x759408, 1), (unique, 0x30c00, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x759268 | 145 |
| expr_291 | ExprNode | (unique, 0x1000010d, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x759268 | 146 |
| expr_293 | ExprNode | (unique, 0x1000010e, 1) (unique, 0x1000010d, 1), (const, 0x1, 1) | — | — |
| stmt_294 | StmtNode | load | 0x75926c | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x75926c | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x759274 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (const, 0x40400000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x75927c | 150 |
| expr_301 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x75927c | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000030a, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | load | 0x759280 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000904, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x759280 | 153 |
| expr_307 | ExprNode | (unique, 0x10000904, 8) (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x759284 | 154 |
| expr_309 | ExprNode | (unique, 0x7e500, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x759284 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x759288 | 156 |
| expr_313 | ExprNode | None (ram, 0x75928c, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x759288 | 157 |
| expr_315 | ExprNode | (register, 0x5100, 4) (const, 0x40800000, 4) | — | — |
| stmt_316 | StmtNode | call | 0x75928c | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x75928c | 159 |
| expr_319 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_320 | StmtNode | load | 0x759290 | 160 |
| expr_321 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x759290 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_324 | StmtNode | call | 0x759298 | 162 |
| expr_325 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | store | 0x7592b4 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000672, 8), (unique, 0x1000090c, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7592b4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000132, 8) (const, 0x0, 8), (const, 0x92bdc8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7592b4 | 165 |
| expr_331 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7592b4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000672, 8) (unique, 0x1000032a, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7592b4 | 167 |
| expr_335 | ExprNode | (unique, 0x1000090c, 8) (unique, 0x10000132, 8) | — | — |
| stmt_336 | StmtNode | store | 0x7592bc | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000802, 8), (unique, 0x10000914, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7592bc | 169 |
| expr_339 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7592bc | 170 |
| expr_341 | ExprNode | (unique, 0x100007fa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7592bc | 171 |
| expr_343 | ExprNode | (unique, 0x10000802, 8) (unique, 0x100007fa, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7592bc | 172 |
| expr_345 | ExprNode | (unique, 0x10000914, 8) (register, 0x4098, 8) | — | — |
| stmt_346 | StmtNode | store | 0x7592c0 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7592c0 | 174 |
| expr_349 | ExprNode | (unique, 0x100006b2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7592c0 | 175 |
| expr_351 | ExprNode | (unique, 0x100006ba, 8) (unique, 0x100006b2, 8), (const, 0x10, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7592c0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000924, 8) (unique, 0x1000091c, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7592c0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000091c, 8) (unique, 0x100006ba, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7592c0 | 178 |
| expr_357 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000924, 8) | — | — |
| stmt_358 | StmtNode | store | 0x7592c4 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7592c4 | 180 |
| expr_361 | ExprNode | (unique, 0x100006ca, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7592c4 | 181 |
| expr_363 | ExprNode | (unique, 0x100006d2, 8) (unique, 0x100006ca, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7592c4 | 182 |
| expr_365 | ExprNode | (unique, 0x100006e2, 8) (unique, 0x100006d2, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7592c4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000934, 8) (unique, 0x1000092c, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7592c4 | 184 |
| expr_369 | ExprNode | (unique, 0x1000092c, 8) (unique, 0x100006e2, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7592c4 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000934, 8) | — | — |
| stmt_372 | StmtNode | load | 0x7592c8 | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000035a, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7592c8 | 187 |
| expr_375 | ExprNode | (unique, 0x100006f2, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7592c8 | 188 |
| expr_377 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x100006f2, 8), (const, 0x10, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7592c8 | 189 |
| expr_379 | ExprNode | (unique, 0x10000944, 8) (unique, 0x1000093c, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7592c8 | 190 |
| expr_381 | ExprNode | (unique, 0x1000093c, 8) (unique, 0x100006fa, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7592c8 | 191 |
| expr_383 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000944, 8) | — | — |
| stmt_384 | StmtNode | store | 0x7592cc | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7592cc | 193 |
| expr_387 | ExprNode | (unique, 0x1000070a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7592cc | 194 |
| expr_389 | ExprNode | (unique, 0x10000712, 8) (unique, 0x1000070a, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7592cc | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000712, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7592d8 | 196 |
| expr_393 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x7592dc | 197 |
| expr_395 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_396 | StmtNode | store | 0x7592e0 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039a, 8), (unique, 0x59b00, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x7592e0 | 199 |
| expr_399 | ExprNode | (unique, 0x1000072a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7592e0 | 200 |
| expr_401 | ExprNode | (unique, 0x10000732, 8) (unique, 0x1000072a, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7592e0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000954, 8) (unique, 0x1000094c, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7592e0 | 202 |
| expr_405 | ExprNode | (unique, 0x1000094c, 8) (unique, 0x10000732, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7592e0 | 203 |
| expr_407 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000954, 8) | — | — |
| stmt_408 | StmtNode | store | 0x7592ec | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000095c, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7592ec | 205 |
| expr_411 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0x92be40, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7592ec | 206 |
| expr_413 | ExprNode | (unique, 0x10000742, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7592ec | 207 |
| expr_415 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x10000742, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7592ec | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000074a, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7592ec | 209 |
| expr_419 | ExprNode | (unique, 0x1000095c, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_420 | StmtNode | store | 0x7592f0 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000964, 8), (register, 0x5100, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7592f0 | 211 |
| expr_423 | ExprNode | (unique, 0x10000762, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7592f0 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000762, 8), (const, 0x10, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7592f0 | 213 |
| expr_427 | ExprNode | (unique, 0x10000964, 8) (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | store | 0x7592f4 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000096c, 8), (const, 0x0, 2) | — | — |
| stmt_430 | StmtNode | assignment | 0x7592f4 | 215 |
| expr_431 | ExprNode | (unique, 0x10000772, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7592f4 | 216 |
| expr_433 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000772, 8), (const, 0x10, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7592f4 | 217 |
| expr_435 | ExprNode | (unique, 0x1000096c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_436 | StmtNode | store | 0x7592f8 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7592f8 | 219 |
| expr_439 | ExprNode | (unique, 0x10000782, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7592f8 | 220 |
| expr_441 | ExprNode | (unique, 0x1000078a, 8) (unique, 0x10000782, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7592f8 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000078a, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | store | 0x7592fc | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x759118 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x759118 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x759120 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x759120 | if ((unique, 0x31600, 1)) goto (ram, 0x759454, 1) |  | (ram, 0x759454, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x759124 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x759124 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000014a, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 6 | 0x759124 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014a, 8), (const, 0x8, 8) | inferred |
| 7 | 0x759128 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000107, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000107, 1), (const, 0x0, 1) | inferred |
| 8 | 0x759128 | if ((unique, 0x30c00, 1)) goto (ram, 0x759144, 1) |  | (ram, 0x759144, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x759128 | (unique, 0x10000106, 1) = int_right((unique, 0x1000088b, 1), (const, 0x6, 4)) | (unique, 0x10000106, 1) | (unique, 0x1000088b, 1), (const, 0x6, 4) | inferred |
| 10 | 0x759128 | (unique, 0x10000107, 1) = int_and((unique, 0x10000106, 1), (const, 0x1, 1)) | (unique, 0x10000107, 1) | (unique, 0x10000106, 1), (const, 0x1, 1) | inferred |
| 11 | 0x759128 | (unique, 0x1000088b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000088b, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x75912c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x75912c | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x75912c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (const, 0x10, 8) | inferred |
| 15 | 0x759130 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 16 | 0x759130 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x759134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x759134 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 19 | 0x759138 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 20 | 0x75913c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x44c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44c, 4) | inferred |
| 21 | 0x759140 | if ((register, 0x108, 1)) goto (ram, 0x759248, 1) |  | (ram, 0x759248, 1), (register, 0x108, 1) | inferred |
| 22 | 0x759144 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x759144 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x759144 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000182, 8), (const, 0x10, 8) | inferred |
| 25 | 0x759148 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 26 | 0x759148 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x75914c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x75914c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x759150 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 30 | 0x75915c | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x33d, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x33d, 4) | inferred |
| 31 | 0x75915c | if ((unique, 0x2800, 1)) goto (ram, 0x7591e8, 1) |  | (ram, 0x7591e8, 1), (unique, 0x2800, 1) | inferred |
| 32 | 0x759160 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2bf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bf, 4) | inferred |
| 33 | 0x759164 | if ((register, 0x108, 1)) goto (ram, 0x759318, 1) |  | (ram, 0x759318, 1), (register, 0x108, 1) | inferred |
| 34 | 0x759168 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2d2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2d2, 4) | inferred |
| 35 | 0x75916c | if ((register, 0x108, 1)) goto (ram, 0x759178, 1) |  | (ram, 0x759178, 1), (register, 0x108, 1) | inferred |
| 36 | 0x759170 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2d8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2d8, 4) | inferred |
| 37 | 0x759174 | if ((register, 0x108, 1)) goto (ram, 0x759484, 1) |  | (ram, 0x759484, 1), (register, 0x108, 1) | inferred |
| 38 | 0x759178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x759178 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x759178 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a2, 8), (const, 0x10, 8) | inferred |
| 41 | 0x75917c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100008ac, 8) | exact |
| 42 | 0x75917c | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 43 | 0x75917c | (unique, 0x100001c2, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 44 | 0x75917c | (unique, 0x100008ac, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0x100008ac, 8) | (unique, 0x100001c2, 8) | inferred |
| 45 | 0x759180 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000109, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000109, 1), (const, 0x0, 1) | inferred |
| 46 | 0x759180 | if ((unique, 0x30c00, 1)) goto (ram, 0x7591ac, 1) |  | (ram, 0x7591ac, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x759180 | (unique, 0x10000108, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000108, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 48 | 0x759180 | (unique, 0x10000109, 1) = int_and((unique, 0x10000108, 1), (const, 0x1, 1)) | (unique, 0x10000109, 1) | (unique, 0x10000108, 1), (const, 0x1, 1) | inferred |
| 49 | 0x759184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x759184 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 51 | 0x759188 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x759188 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 53 | 0x75918c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x75918c | if ((unique, 0x31600, 1)) goto (ram, 0x7591ac, 1) |  | (ram, 0x7591ac, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x759194 | (register, 0x4000, 1) = (ram, 0x32e4f0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32e4f0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 56 | 0x75919c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 57 | 0x75919c | if ((unique, 0x31300, 1)) goto (ram, 0x7591ac, 1) |  | (ram, 0x7591ac, 1), (unique, 0x31300, 1) | inferred |
| 58 | 0x7591a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x7591a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 60 | 0x7591a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x7591a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 62 | 0x7591a8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 63 | 0x7591a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 64 | 0x7591ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x7591ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 66 | 0x7591b0 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x7591b4 | if ((register, 0x4000, 1)) goto (ram, 0x759408, 1) |  | (ram, 0x759408, 1), (register, 0x4000, 1) | inferred |
| 68 | 0x7591b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x7591b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x7591bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x7591bc | (unique, 0x10000202, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000202, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 72 | 0x7591bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000202, 8), (const, 0x1, 8) | inferred |
| 73 | 0x7591c0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000010a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000010a, 1), (const, 0x0, 1) | inferred |
| 74 | 0x7591c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x75945c, 1) |  | (ram, 0x75945c, 1), (unique, 0x30c00, 1) | inferred |
| 75 | 0x7591c0 | (unique, 0x1000010a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000010a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 76 | 0x7591c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x7591c4 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7591c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021a, 8), (const, 0x10, 8) | inferred |
| 79 | 0x7591c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100008b4, 8) | exact |
| 80 | 0x7591c8 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 81 | 0x7591c8 | (unique, 0x1000023a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7591c8 | (unique, 0x100008b4, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0x100008b4, 8) | (unique, 0x1000023a, 8) | inferred |
| 83 | 0x7591cc | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000010c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000010c, 1), (const, 0x0, 1) | inferred |
| 84 | 0x7591cc | if ((unique, 0x30c00, 1)) goto (ram, 0x75945c, 1) |  | (ram, 0x75945c, 1), (unique, 0x30c00, 1) | inferred |
| 85 | 0x7591cc | (unique, 0x1000010b, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000010b, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 86 | 0x7591cc | (unique, 0x1000010c, 1) = int_and((unique, 0x1000010b, 1), (const, 0x1, 1)) | (unique, 0x1000010c, 1) | (unique, 0x1000010b, 1), (const, 0x1, 1) | inferred |
| 87 | 0x7591d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x7591d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 89 | 0x7591d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 90 | 0x7591dc | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c0, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4) | inferred |
| 91 | 0x7591e0 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7591e0 | if ((unique, 0x31400, 1)) goto (ram, 0x75945c, 1) |  | (ram, 0x75945c, 1), (unique, 0x31400, 1) | inferred |
| 93 | 0x7591e8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x33d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x33d, 4) | inferred |
| 94 | 0x7591ec | if ((register, 0x108, 1)) goto (ram, 0x75945c, 1) |  | (ram, 0x75945c, 1), (register, 0x108, 1) | inferred |
| 95 | 0x7591f0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 96 | 0x7591f4 | if ((register, 0x108, 1)) goto (ram, 0x759350, 1) |  | (ram, 0x759350, 1), (register, 0x108, 1) | inferred |
| 97 | 0x7591f8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 98 | 0x7591fc | if ((register, 0x108, 1)) goto (ram, 0x759484, 1) |  | (ram, 0x759484, 1), (register, 0x108, 1) | inferred |
| 99 | 0x759200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x759200 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 101 | 0x759204 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x759204 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6ac, 8) | inferred |
| 103 | 0x75920c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 104 | 0x75920c | if ((unique, 0x2b00, 1)) goto (ram, 0x759408, 1) |  | (ram, 0x759408, 1), (unique, 0x2b00, 1) | inferred |
| 105 | 0x759210 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x759210 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 107 | 0x759218 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 108 | 0x75921c | (unique, 0x100008a4, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0xd0, 4)) | (unique, 0x100008a4, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xd0, 4) | inferred |
| 109 | 0x75921c | (register, 0x4000, 8) = cast((unique, 0x100008a4, 8)) | (register, 0x4000, 8) | (unique, 0x100008a4, 8) | inferred |
| 110 | 0x759224 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x759224 | if ((unique, 0x31600, 1)) goto (ram, 0x759428, 1) |  | (ram, 0x759428, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x75922c | (register, 0x4000, 1) = (ram, 0x32aee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32aee0, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x759230 | if ((unique, 0x100007f5, 1)) goto (ram, 0x759428, 1) |  | (ram, 0x759428, 1), (unique, 0x100007f5, 1) | inferred |
| 114 | 0x759230 | (unique, 0x100007f5, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100007f5, 1) | (register, 0x4000, 1) | inferred |
| 115 | 0x759234 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x759234 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 117 | 0x759238 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x759238 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 119 | 0x759238 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 120 | 0x759238 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 121 | 0x759238 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029a, 8), (const, 0x18, 8) | inferred |
| 122 | 0x759240 | (register, 0x4008, 4) = copy((const, 0x38b, 4)) | (register, 0x4008, 4) | (const, 0x38b, 4) | inferred |
| 123 | 0x759244 | branch((ram, 0x759394, 1)) |  | (ram, 0x759394, 1) | inferred |
| 124 | 0x759248 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x759248 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x759248 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b2, 8), (const, 0x10, 8) | inferred |
| 127 | 0x75924c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ca, 8) | exact |
| 128 | 0x75924c | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x759250 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x759250 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 131 | 0x759254 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 132 | 0x759258 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 133 | 0x75925c | if ((register, 0x108, 1)) goto (ram, 0x75926c, 1) |  | (ram, 0x75926c, 1), (register, 0x108, 1) | inferred |
| 134 | 0x759260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x759260 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x759260 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d2, 8), (const, 0x10, 8) | inferred |
| 137 | 0x759264 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x759264 | (unique, 0x100002ea, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100002ea, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 139 | 0x759264 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x8, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (const, 0x8, 8) | inferred |
| 140 | 0x759264 | (unique, 0x100008fc, 8) = (unique, 0x100008f4, 8) + (const, 0x4, 8) | (unique, 0x100008fc, 8) | (unique, 0x100008f4, 8), (const, 0x4, 8) | exact |
| 141 | 0x759264 | (unique, 0x100008f4, 8) = cast((unique, 0x100002f2, 8)) | (unique, 0x100008f4, 8) | (unique, 0x100002f2, 8) | inferred |
| 142 | 0x759264 | (unique, 0xbc00, 8) = cast((unique, 0x100008fc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008fc, 8) | inferred |
| 143 | 0x759268 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000010e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000010e, 1), (const, 0x0, 1) | inferred |
| 144 | 0x759268 | if ((unique, 0x30c00, 1)) goto (ram, 0x759408, 1) |  | (ram, 0x759408, 1), (unique, 0x30c00, 1) | inferred |
| 145 | 0x759268 | (unique, 0x1000010d, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000010d, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 146 | 0x759268 | (unique, 0x1000010e, 1) = int_and((unique, 0x1000010d, 1), (const, 0x1, 1)) | (unique, 0x1000010e, 1) | (unique, 0x1000010d, 1), (const, 0x1, 1) | inferred |
| 147 | 0x75926c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x75926c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 149 | 0x759274 | (register, 0x5020, 4) = copy((const, 0x40400000, 4)) | (register, 0x5020, 4) | (const, 0x40400000, 4) | inferred |
| 150 | 0x75927c | (unique, 0x1000030a, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000030a, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 151 | 0x75927c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030a, 8), (const, 0x8, 8) | inferred |
| 152 | 0x759280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000904, 8) | exact |
| 153 | 0x759280 | (unique, 0x10000904, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000904, 8) | (unique, 0x23700, 8) | inferred |
| 154 | 0x759284 | (unique, 0x7e500, 8) = int_and((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x7e500, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 155 | 0x759284 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 156 | 0x759288 | if ((register, 0x108, 1)) goto (ram, 0x75928c, 1) |  | (ram, 0x75928c, 1), (register, 0x108, 1) | inferred |
| 157 | 0x759288 | (register, 0x5100, 4) = copy((const, 0x40800000, 4)) | (register, 0x5100, 4) | (const, 0x40800000, 4) | inferred |
| 158 | 0x75928c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 159 | 0x75928c | (register, 0x5100, 4) = phi((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 160 | 0x759290 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x759290 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 162 | 0x759298 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x7592b4 | *((unique, 0x10000672, 8)) = (unique, 0x1000090c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000672, 8), (unique, 0x1000090c, 8) | exact |
| 164 | 0x7592b4 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 165 | 0x7592b4 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7592b4 | (unique, 0x10000672, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000032a, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7592b4 | (unique, 0x1000090c, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x1000090c, 8) | (unique, 0x10000132, 8) | inferred |
| 168 | 0x7592bc | *((unique, 0x10000802, 8)) = (unique, 0x10000914, 8) |  | (const, 0x1b1, 4), (unique, 0x10000802, 8), (unique, 0x10000914, 8) | exact |
| 169 | 0x7592bc | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 170 | 0x7592bc | (unique, 0x100007fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100007fa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7592bc | (unique, 0x10000802, 8) = ptrsub((unique, 0x100007fa, 8), (const, 0x0, 8)) | (unique, 0x10000802, 8) | (unique, 0x100007fa, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7592bc | (unique, 0x10000914, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000914, 8) | (register, 0x4098, 8) | inferred |
| 173 | 0x7592c0 | *((unique, 0xcb00, 8)) = (const, 0x40000000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8) | exact |
| 174 | 0x7592c0 | (unique, 0x100006b2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100006b2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 175 | 0x7592c0 | (unique, 0x100006ba, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x10, 8)) | (unique, 0x100006ba, 8) | (unique, 0x100006b2, 8), (const, 0x10, 8) | inferred |
| 176 | 0x7592c0 | (unique, 0x10000924, 8) = (unique, 0x1000091c, 8) + (const, 0x4, 8) | (unique, 0x10000924, 8) | (unique, 0x1000091c, 8), (const, 0x4, 8) | exact |
| 177 | 0x7592c0 | (unique, 0x1000091c, 8) = cast((unique, 0x100006ba, 8)) | (unique, 0x1000091c, 8) | (unique, 0x100006ba, 8) | inferred |
| 178 | 0x7592c0 | (unique, 0xcb00, 8) = cast((unique, 0x10000924, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000924, 8) | inferred |
| 179 | 0x7592c4 | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 180 | 0x7592c4 | (unique, 0x100006ca, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100006ca, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 181 | 0x7592c4 | (unique, 0x100006d2, 8) = ptrsub((unique, 0x100006ca, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (unique, 0x100006ca, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7592c4 | (unique, 0x100006e2, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x0, 8)) | (unique, 0x100006e2, 8) | (unique, 0x100006d2, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7592c4 | (unique, 0x10000934, 8) = (unique, 0x1000092c, 8) + (const, 0x4, 8) | (unique, 0x10000934, 8) | (unique, 0x1000092c, 8), (const, 0x4, 8) | exact |
| 184 | 0x7592c4 | (unique, 0x1000092c, 8) = cast((unique, 0x100006e2, 8)) | (unique, 0x1000092c, 8) | (unique, 0x100006e2, 8) | inferred |
| 185 | 0x7592c4 | (unique, 0xc000, 8) = cast((unique, 0x10000934, 8)) | (unique, 0xc000, 8) | (unique, 0x10000934, 8) | inferred |
| 186 | 0x7592c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000035a, 8) | exact |
| 187 | 0x7592c8 | (unique, 0x100006f2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100006f2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 188 | 0x7592c8 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x100006f2, 8), (const, 0x10, 8)) | (unique, 0x100006fa, 8) | (unique, 0x100006f2, 8), (const, 0x10, 8) | inferred |
| 189 | 0x7592c8 | (unique, 0x10000944, 8) = (unique, 0x1000093c, 8) + (const, 0x4, 8) | (unique, 0x10000944, 8) | (unique, 0x1000093c, 8), (const, 0x4, 8) | exact |
| 190 | 0x7592c8 | (unique, 0x1000093c, 8) = cast((unique, 0x100006fa, 8)) | (unique, 0x1000093c, 8) | (unique, 0x100006fa, 8) | inferred |
| 191 | 0x7592c8 | (unique, 0x1000035a, 8) = cast((unique, 0x10000944, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000944, 8) | inferred |
| 192 | 0x7592cc | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 193 | 0x7592cc | (unique, 0x1000070a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000070a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 194 | 0x7592cc | (unique, 0x10000712, 8) = ptrsub((unique, 0x1000070a, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (unique, 0x1000070a, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7592cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000712, 8), (const, 0x8, 8) | inferred |
| 196 | 0x7592d8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 197 | 0x7592dc | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 198 | 0x7592e0 | *((unique, 0x1000039a, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000039a, 8), (unique, 0x59b00, 1) | exact |
| 199 | 0x7592e0 | (unique, 0x1000072a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000072a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 200 | 0x7592e0 | (unique, 0x10000732, 8) = ptrsub((unique, 0x1000072a, 8), (const, 0x10, 8)) | (unique, 0x10000732, 8) | (unique, 0x1000072a, 8), (const, 0x10, 8) | inferred |
| 201 | 0x7592e0 | (unique, 0x10000954, 8) = (unique, 0x1000094c, 8) + (const, 0x4, 8) | (unique, 0x10000954, 8) | (unique, 0x1000094c, 8), (const, 0x4, 8) | exact |
| 202 | 0x7592e0 | (unique, 0x1000094c, 8) = cast((unique, 0x10000732, 8)) | (unique, 0x1000094c, 8) | (unique, 0x10000732, 8) | inferred |
| 203 | 0x7592e0 | (unique, 0x1000039a, 8) = cast((unique, 0x10000954, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000954, 8) | inferred |
| 204 | 0x7592ec | *((unique, 0xc200, 8)) = (unique, 0x1000095c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000095c, 8) | exact |
| 205 | 0x7592ec | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 206 | 0x7592ec | (unique, 0x10000742, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000742, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 207 | 0x7592ec | (unique, 0x1000074a, 8) = ptrsub((unique, 0x10000742, 8), (const, 0x0, 8)) | (unique, 0x1000074a, 8) | (unique, 0x10000742, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7592ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000074a, 8), (const, 0x8, 8) | inferred |
| 209 | 0x7592ec | (unique, 0x1000095c, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0x1000095c, 8) | (unique, 0x1000013a, 8) | inferred |
| 210 | 0x7592f0 | *((unique, 0x10000964, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000964, 8), (register, 0x5100, 4) | exact |
| 211 | 0x7592f0 | (unique, 0x10000762, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000762, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 212 | 0x7592f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000762, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000762, 8), (const, 0x10, 8) | inferred |
| 213 | 0x7592f0 | (unique, 0x10000964, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000964, 8) | (unique, 0xc000, 8) | inferred |
| 214 | 0x7592f4 | *((unique, 0x1000096c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000096c, 8), (const, 0x0, 2) | exact |
| 215 | 0x7592f4 | (unique, 0x10000772, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000772, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 216 | 0x7592f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000772, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000772, 8), (const, 0x10, 8) | inferred |
| 217 | 0x7592f4 | (unique, 0x1000096c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000096c, 8) | (unique, 0xbe00, 8) | inferred |
| 218 | 0x7592f8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 219 | 0x7592f8 | (unique, 0x10000782, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000782, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 220 | 0x7592f8 | (unique, 0x1000078a, 8) = ptrsub((unique, 0x10000782, 8), (const, 0x0, 8)) | (unique, 0x1000078a, 8) | (unique, 0x10000782, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7592f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000078a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000078a, 8), (const, 0x8, 8) | inferred |
| 222 | 0x7592fc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 223 | 0x7592fc | (unique, 0x100007a2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100007a2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 224 | 0x7592fc | (unique, 0x100007aa, 8) = ptrsub((unique, 0x100007a2, 8), (const, 0x0, 8)) | (unique, 0x100007aa, 8) | (unique, 0x100007a2, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7592fc | (unique, 0x100007ba, 8) = ptrsub((unique, 0x100007aa, 8), (const, 0x0, 8)) | (unique, 0x100007ba, 8) | (unique, 0x100007aa, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7592fc | (unique, 0x1000097c, 8) = (unique, 0x10000974, 8) + (const, 0x4, 8) | (unique, 0x1000097c, 8) | (unique, 0x10000974, 8), (const, 0x4, 8) | exact |
| 227 | 0x7592fc | (unique, 0x10000974, 8) = cast((unique, 0x100007ba, 8)) | (unique, 0x10000974, 8) | (unique, 0x100007ba, 8) | inferred |
| 228 | 0x7592fc | (unique, 0xbe00, 8) = cast((unique, 0x1000097c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000097c, 8) | inferred |
| 229 | 0x759300 | *((unique, 0x10000402, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000402, 8), (const, 0x0, 8) | exact |
| 230 | 0x759300 | (unique, 0x100007ca, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100007ca, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 231 | 0x759300 | (unique, 0x100007d2, 8) = ptrsub((unique, 0x100007ca, 8), (const, 0x10, 8)) | (unique, 0x100007d2, 8) | (unique, 0x100007ca, 8), (const, 0x10, 8) | inferred |
| 232 | 0x759300 | (unique, 0x1000098c, 8) = (unique, 0x10000984, 8) + (const, 0x4, 8) | (unique, 0x1000098c, 8) | (unique, 0x10000984, 8), (const, 0x4, 8) | exact |
| 233 | 0x759300 | (unique, 0x10000984, 8) = cast((unique, 0x100007d2, 8)) | (unique, 0x10000984, 8) | (unique, 0x100007d2, 8) | inferred |
| 234 | 0x759300 | (unique, 0x10000402, 8) = cast((unique, 0x1000098c, 8)) | (unique, 0x10000402, 8) | (unique, 0x1000098c, 8) | inferred |
| 235 | 0x759304 | *((unique, 0x10000994, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000994, 8), (const, 0x6, 4) | exact |
| 236 | 0x759304 | (unique, 0x100007e2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100007e2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 237 | 0x759304 | (unique, 0x10000422, 8) = ptrsub((unique, 0x100007e2, 8), (const, 0x10, 8)) | (unique, 0x10000422, 8) | (unique, 0x100007e2, 8), (const, 0x10, 8) | inferred |
| 238 | 0x759304 | (unique, 0x10000994, 8) = cast((unique, 0x10000422, 8)) | (unique, 0x10000994, 8) | (unique, 0x10000422, 8) | inferred |
| 239 | 0x759308 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 240 | 0x759308 | if ((unique, 0x31600, 1)) goto (ram, 0x759484, 1) |  | (ram, 0x759484, 1), (unique, 0x31600, 1) | inferred |
| 241 | 0x759310 | (ram, 0x325aa0, 8)((unique, 0x100009a4, 8), (unique, 0x100009ac, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100009a4, 8), (unique, 0x100009ac, 8) | inferred |
| 242 | 0x759310 | (unique, 0x100009a4, 8) = cast((register, 0x4098, 8)) | (unique, 0x100009a4, 8) | (register, 0x4098, 8) | inferred |
| 243 | 0x759310 | (unique, 0x100009ac, 8) = cast((register, 0x4008, 8)) | (unique, 0x100009ac, 8) | (register, 0x4008, 8) | inferred |
| 244 | 0x759318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x759318 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 246 | 0x759320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x759320 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 248 | 0x759324 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 249 | 0x759328 | (unique, 0x100008bc, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0xd0, 4)) | (unique, 0x100008bc, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xd0, 4) | inferred |
| 250 | 0x759328 | (register, 0x4000, 8) = cast((unique, 0x100008bc, 8)) | (register, 0x4000, 8) | (unique, 0x100008bc, 8) | inferred |
| 251 | 0x759330 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x759330 | if ((unique, 0x31600, 1)) goto (ram, 0x75945c, 1) |  | (ram, 0x75945c, 1), (unique, 0x31600, 1) | inferred |
| 253 | 0x759338 | (register, 0x4000, 1) = (ram, 0x32aee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32aee0, 8), (register, 0x4000, 8) | inferred |
| 254 | 0x75933c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 255 | 0x75933c | if ((unique, 0x30c00, 1)) goto (ram, 0x75945c, 1) |  | (ram, 0x75945c, 1), (unique, 0x30c00, 1) | inferred |
| 256 | 0x759340 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x759340 | (unique, 0x10000462, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x759340 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000462, 8), (const, 0x10, 8) | inferred |
| 259 | 0x759344 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100008c4, 8) | exact |
| 260 | 0x759344 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 261 | 0x759344 | (unique, 0x10000482, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 262 | 0x759344 | (unique, 0x100008c4, 8) = cast((unique, 0x10000482, 8)) | (unique, 0x100008c4, 8) | (unique, 0x10000482, 8) | inferred |
| 263 | 0x759348 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000110, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000110, 1), (const, 0x0, 1) | inferred |
| 264 | 0x759348 | if ((unique, 0x30c00, 1)) goto (ram, 0x75945c, 1) |  | (ram, 0x75945c, 1), (unique, 0x30c00, 1) | inferred |
| 265 | 0x759348 | (unique, 0x1000010f, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000010f, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 266 | 0x759348 | (unique, 0x10000110, 1) = int_and((unique, 0x1000010f, 1), (const, 0x1, 1)) | (unique, 0x10000110, 1) | (unique, 0x1000010f, 1), (const, 0x1, 1) | inferred |
| 267 | 0x759350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 268 | 0x759350 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 269 | 0x759358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x759358 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 271 | 0x75935c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 272 | 0x759360 | (unique, 0x1000088c, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0xd0, 4)) | (unique, 0x1000088c, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xd0, 4) | inferred |
| 273 | 0x759360 | (register, 0x4000, 8) = cast((unique, 0x1000088c, 8)) | (register, 0x4000, 8) | (unique, 0x1000088c, 8) | inferred |
| 274 | 0x759368 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x759368 | if ((unique, 0x31600, 1)) goto (ram, 0x75945c, 1) |  | (ram, 0x75945c, 1), (unique, 0x31600, 1) | inferred |
| 276 | 0x759370 | (register, 0x4000, 1) = (ram, 0x32aee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32aee0, 8), (register, 0x4000, 8) | inferred |
| 277 | 0x759374 | if ((unique, 0x100007f8, 1)) goto (ram, 0x75945c, 1) |  | (ram, 0x75945c, 1), (unique, 0x100007f8, 1) | inferred |
| 278 | 0x759374 | (unique, 0x100007f8, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100007f8, 1) | (register, 0x4000, 1) | inferred |
| 279 | 0x759378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x759378 | (unique, 0x100004a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x759378 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a2, 8), (const, 0x10, 8) | inferred |
| 282 | 0x75937c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 283 | 0x75937c | (unique, 0x100004ba, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100004ba, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 284 | 0x75937c | (unique, 0x100004c2, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x8, 8)) | (unique, 0x100004c2, 8) | (unique, 0x100004ba, 8), (const, 0x8, 8) | inferred |
| 285 | 0x75937c | (unique, 0x1000089c, 8) = (unique, 0x10000894, 8) + (const, 0x4, 8) | (unique, 0x1000089c, 8) | (unique, 0x10000894, 8), (const, 0x4, 8) | exact |
| 286 | 0x75937c | (unique, 0x10000894, 8) = cast((unique, 0x100004c2, 8)) | (unique, 0x10000894, 8) | (unique, 0x100004c2, 8) | inferred |
| 287 | 0x75937c | (unique, 0xbc00, 8) = cast((unique, 0x1000089c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000089c, 8) | inferred |
| 288 | 0x759380 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000112, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000112, 1), (const, 0x0, 1) | inferred |
| 289 | 0x759380 | if ((unique, 0x30c00, 1)) goto (ram, 0x75945c, 1) |  | (ram, 0x75945c, 1), (unique, 0x30c00, 1) | inferred |
| 290 | 0x759380 | (unique, 0x10000111, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000111, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 291 | 0x759380 | (unique, 0x10000112, 1) = int_and((unique, 0x10000111, 1), (const, 0x1, 1)) | (unique, 0x10000112, 1) | (unique, 0x10000111, 1), (const, 0x1, 1) | inferred |
| 292 | 0x759384 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x759384 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 294 | 0x759384 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 295 | 0x759388 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 296 | 0x759388 | (unique, 0x100004da, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 297 | 0x759388 | (unique, 0x100004ea, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (unique, 0x100004da, 8), (const, 0x0, 8) | inferred |
| 298 | 0x759388 | (unique, 0x100004fa, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x100004ea, 8), (const, 0x0, 8) | inferred |
| 299 | 0x759388 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004fa, 8), (const, 0x18, 8) | inferred |
| 300 | 0x75938c | (unique, 0x10000512, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 301 | 0x75938c | (unique, 0x10000522, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x10000512, 8), (const, 0x0, 8) | inferred |
| 302 | 0x75938c | (unique, 0x10000532, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x10000522, 8), (const, 0x0, 8) | inferred |
| 303 | 0x75938c | (register, 0x4058, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (unique, 0x10000532, 8), (const, 0x8, 8) | inferred |
| 304 | 0x759390 | (register, 0x4008, 4) = copy((const, 0x3e8, 4)) | (register, 0x4008, 4) | (const, 0x3e8, 4) | inferred |
| 305 | 0x759394 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x759394 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 307 | 0x759394 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 308 | 0x759394 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 309 | 0x759394 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 310 | 0x759394 | (unique, 0x1000054a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 311 | 0x759394 | (unique, 0x1000055a, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (unique, 0x1000054a, 8), (const, 0x0, 8) | inferred |
| 312 | 0x759394 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x1000055a, 8), (const, 0x0, 8) | inferred |
| 313 | 0x759394 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000056a, 8), (const, 0x18, 8) | inferred |
| 314 | 0x759398 | (unique, 0x10000582, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000582, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 315 | 0x759398 | (unique, 0x10000592, 8) = ptrsub((unique, 0x10000582, 8), (const, 0x0, 8)) | (unique, 0x10000592, 8) | (unique, 0x10000582, 8), (const, 0x0, 8) | inferred |
| 316 | 0x759398 | (unique, 0x100005a2, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x10000592, 8), (const, 0x0, 8) | inferred |
| 317 | 0x759398 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a2, 8), (const, 0x8, 8) | inferred |
| 318 | 0x75939c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 319 | 0x7593a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 320 | 0x7593a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 321 | 0x7593a4 | (unique, 0x3b500, 8) = phi((unique, 0x1000087b, 8), (unique, 0x10000883, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000087b, 8), (unique, 0x10000883, 8) | inferred |
| 322 | 0x7593a4 | (unique, 0x1000087b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000087b, 8) | (unique, 0x23700, 8) | inferred |
| 323 | 0x7593a4 | (unique, 0x10000883, 8) = copy((unique, 0x100008d4, 8)) | (unique, 0x10000883, 8) | (unique, 0x100008d4, 8) | inferred |
| 324 | 0x7593a4 | (unique, 0x100008d4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008d4, 8) | (unique, 0x23700, 8) | inferred |
| 325 | 0x7593a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 326 | 0x7593ac | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 327 | 0x7593b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 328 | 0x7593b0 | (unique, 0x3b500, 8) = phi((unique, 0x1000086b, 8), (unique, 0x10000873, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000086b, 8), (unique, 0x10000873, 8) | inferred |
| 329 | 0x7593b0 | (unique, 0x1000086b, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000086b, 8) | (register, 0x4058, 8) | inferred |
| 330 | 0x7593b0 | (unique, 0x10000873, 8) = copy((unique, 0x100008dc, 8)) | (unique, 0x10000873, 8) | (unique, 0x100008dc, 8) | inferred |
| 331 | 0x7593b0 | (unique, 0x100008dc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008dc, 8) | (unique, 0x23700, 8) | inferred |
| 332 | 0x7593b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 333 | 0x7593b4 | (unique, 0x100005ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 334 | 0x7593b4 | (unique, 0x100005da, 8) = ptrsub((unique, 0x100005ca, 8), (const, 0x0, 8)) | (unique, 0x100005da, 8) | (unique, 0x100005ca, 8), (const, 0x0, 8) | inferred |
| 335 | 0x7593b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005da, 8), (const, 0x8, 8) | inferred |
| 336 | 0x7593b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 337 | 0x7593b8 | (unique, 0x100005f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 338 | 0x7593b8 | (unique, 0x10000602, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x0, 8)) | (unique, 0x10000602, 8) | (unique, 0x100005f2, 8), (const, 0x0, 8) | inferred |
| 339 | 0x7593b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000602, 8), (const, 0x8, 8) | inferred |
| 340 | 0x7593bc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 341 | 0x7593c0 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 342 | 0x7593cc | (unique, 0x2800, 1) = float_less((const, 0x40000000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 343 | 0x7593cc | if ((unique, 0x2800, 1)) goto (ram, 0x75940c, 1) |  | (ram, 0x75940c, 1), (unique, 0x2800, 1) | inferred |
| 344 | 0x7593d0 | (unique, 0x1000080b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000080b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 345 | 0x7593d0 | (unique, 0x10000813, 8) = ptrsub((unique, 0x1000080b, 8), (const, 0x0, 8)) | (unique, 0x10000813, 8) | (unique, 0x1000080b, 8), (const, 0x0, 8) | inferred |
| 346 | 0x7593d0 | (unique, 0x1000081b, 8) = ptrsub((unique, 0x10000813, 8), (const, 0x0, 8)) | (unique, 0x1000081b, 8) | (unique, 0x10000813, 8), (const, 0x0, 8) | inferred |
| 347 | 0x7593d0 | (unique, 0x10000823, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000823, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 348 | 0x7593d0 | (unique, 0x1000082b, 8) = ptrsub((unique, 0x10000823, 8), (const, 0x0, 8)) | (unique, 0x1000082b, 8) | (unique, 0x10000823, 8), (const, 0x0, 8) | inferred |
| 349 | 0x7593d0 | (unique, 0x10000833, 8) = ptrsub((unique, 0x1000082b, 8), (const, 0x4, 8)) | (unique, 0x10000833, 8) | (unique, 0x1000082b, 8), (const, 0x4, 8) | inferred |
| 350 | 0x7593d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000081b, 8) | exact |
| 351 | 0x7593d0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000833, 8) | exact |
| 352 | 0x7593d4 | (unique, 0x1000083b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000083b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 353 | 0x7593d4 | (unique, 0x10000843, 8) = ptrsub((unique, 0x1000083b, 8), (const, 0x0, 8)) | (unique, 0x10000843, 8) | (unique, 0x1000083b, 8), (const, 0x0, 8) | inferred |
| 354 | 0x7593d4 | (unique, 0x1000084b, 8) = ptrsub((unique, 0x10000843, 8), (const, 0x0, 8)) | (unique, 0x1000084b, 8) | (unique, 0x10000843, 8), (const, 0x0, 8) | inferred |
| 355 | 0x7593d4 | (unique, 0x10000853, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000853, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 356 | 0x7593d4 | (unique, 0x1000085b, 8) = ptrsub((unique, 0x10000853, 8), (const, 0x0, 8)) | (unique, 0x1000085b, 8) | (unique, 0x10000853, 8), (const, 0x0, 8) | inferred |
| 357 | 0x7593d4 | (unique, 0x10000863, 8) = ptrsub((unique, 0x1000085b, 8), (const, 0x4, 8)) | (unique, 0x10000863, 8) | (unique, 0x1000085b, 8), (const, 0x4, 8) | inferred |
| 358 | 0x7593d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000084b, 8) | exact |
| 359 | 0x7593d4 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000863, 8) | exact |
| 360 | 0x7593dc | (register, 0x5000, 4) = float_sub((unique, 0x100008e4, 4), (unique, 0x100008e8, 4)) | (register, 0x5000, 4) | (unique, 0x100008e4, 4), (unique, 0x100008e8, 4) | inferred |
| 361 | 0x7593dc | (register, 0x5004, 4) = float_sub((unique, 0x100008ec, 4), (unique, 0x100008f0, 4)) | (register, 0x5004, 4) | (unique, 0x100008ec, 4), (unique, 0x100008f0, 4) | inferred |
| 362 | 0x7593dc | (unique, 0x100008e4, 4) = cast((register, 0x5000, 4)) | (unique, 0x100008e4, 4) | (register, 0x5000, 4) | inferred |
| 363 | 0x7593dc | (unique, 0x100008e8, 4) = cast((register, 0x5020, 4)) | (unique, 0x100008e8, 4) | (register, 0x5020, 4) | inferred |
| 364 | 0x7593dc | (unique, 0x100008ec, 4) = cast((register, 0x5004, 4)) | (unique, 0x100008ec, 4) | (register, 0x5004, 4) | inferred |
| 365 | 0x7593dc | (unique, 0x100008f0, 4) = cast((register, 0x5024, 4)) | (unique, 0x100008f0, 4) | (register, 0x5024, 4) | inferred |
| 366 | 0x7593e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 367 | 0x7593e0 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 368 | 0x7593e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 369 | 0x7593e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 370 | 0x7593f4 | (unique, 0x2800, 1) = float_less((const, 0x41100000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x41100000, 4), (register, 0x5000, 4) | inferred |
| 371 | 0x7593f4 | if ((unique, 0x2800, 1)) goto (ram, 0x75940c, 1) |  | (ram, 0x75940c, 1), (unique, 0x2800, 1) | inferred |
| 372 | 0x759404 | (ram, 0x32ea60, 8)((register, 0x40a8, 8), (const, 0x186a0, 4)) |  | (ram, 0x32ea60, 8), (register, 0x40a8, 8), (const, 0x186a0, 4) | inferred |
| 373 | 0x759408 | (register, 0x4008, 4) = copy((const, 0x44c, 4)) | (register, 0x4008, 4) | (const, 0x44c, 4) | inferred |
| 374 | 0x75940c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 375 | 0x759424 | (register, 0x4000, 8) = (ram, 0x75949c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x75949c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 376 | 0x759424 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 377 | 0x759428 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 378 | 0x759428 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 379 | 0x75942c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 380 | 0x759430 | if ((register, 0x108, 1)) goto (ram, 0x75945c, 1) |  | (ram, 0x75945c, 1), (register, 0x108, 1) | inferred |
| 381 | 0x759434 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x759434 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 383 | 0x759438 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 384 | 0x75943c | if ((register, 0x4000, 1)) goto (ram, 0x75945c, 1) |  | (ram, 0x75945c, 1), (register, 0x4000, 1) | inferred |
| 385 | 0x759440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x759440 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 387 | 0x759444 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 388 | 0x759444 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x540, 8) | inferred |
| 389 | 0x759448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000064a, 8) | exact |
| 390 | 0x759448 | (unique, 0x1000064a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 391 | 0x75944c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 392 | 0x75944c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 393 | 0x759450 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 394 | 0x759450 | if ((unique, 0x31500, 1)) goto (ram, 0x75945c, 1) |  | (ram, 0x75945c, 1), (unique, 0x31500, 1) | inferred |
| 395 | 0x759460 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 396 | 0x759464 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x759464 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 398 | 0x759480 | (ram, 0x328040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 399 | 0x759484 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 400 | 0x759484 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 401 | 0x759484 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 402 | 0x759484 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 403 | 0x759484 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 404 | 0x759484 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 405 | 0x759484 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 406 | 0x759498 | return (unique, 0x100008cc, 8) |  | (const, 0x0, 8), (unique, 0x100008cc, 8) | inferred |
| 407 | 0x759498 | return (unique, 0x100009b4, 8) |  | (const, 0x0, 8), (unique, 0x100009b4, 8) | inferred |
| 408 | 0x759498 | return (unique, 0x1000099c, 8) |  | (const, 0x0, 8), (unique, 0x1000099c, 8) | inferred |
| 409 | 0x759498 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 410 | 0x759498 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 411 | 0x759498 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 412 | 0x759498 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 413 | 0x759498 | (unique, 0x100008cc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008cc, 8) | (register, 0x4000, 8) | inferred |
| 414 | 0x759498 | (unique, 0x1000099c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000099c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 415 | 0x759498 | (unique, 0x100009b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009b4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x759100\n0x759120"]
    BB1["Block 1\n0x759454\n0x759498"]
    BB2["Block 2\n0x759124\n0x759128"]
    BB3["Block 3\n0x75912c\n0x759140"]
    BB4["Block 4\n0x759144\n0x75915c"]
    BB5["Block 5\n0x7591e8\n0x7591ec"]
    BB6["Block 6\n0x7591f0\n0x7591f4"]
    BB7["Block 7\n0x759350\n0x759368"]
    BB8["Block 8\n0x75936c\n0x759374"]
    BB9["Block 9\n0x759378\n0x759380"]
    BB10["Block 10\n0x7591f8\n0x7591fc"]
    BB11["Block 11\n0x759484\n0x759498"]
    BB12["Block 12\n0x759200\n0x75920c"]
    BB13["Block 13\n0x759210\n0x759224"]
    BB14["Block 14\n0x759228\n0x759230"]
    BB15["Block 15\n0x759428\n0x759430"]
    BB16["Block 16\n0x759434\n0x75943c"]
    BB17["Block 17\n0x759440\n0x759450"]
    BB18["Block 18\n0x759454\n0x759498"]
    BB19["Block 19\n0x759234\n0x759244"]
    BB20["Block 20\n0x759160\n0x759164"]
    BB21["Block 21\n0x759168\n0x75916c"]
    BB22["Block 22\n0x759170\n0x759174"]
    BB23["Block 23\n0x759484\n0x759498"]
    BB24["Block 24\n0x759178\n0x759180"]
    BB25["Block 25\n0x759184\n0x75918c"]
    BB26["Block 26\n0x759190\n0x75919c"]
    BB27["Block 27\n0x7591a0\n0x7591a8"]
    BB28["Block 28\n0x7591ac\n0x7591b4"]
    BB29["Block 29\n0x7591b8\n0x7591c0"]
    BB30["Block 30\n0x7591c4\n0x7591cc"]
    BB31["Block 31\n0x7591d0\n0x7591e0"]
    BB32["Block 32\n0x759318\n0x759330"]
    BB33["Block 33\n0x759334\n0x75933c"]
    BB34["Block 34\n0x759340\n0x759348"]
    BB35["Block 35\n0x75945c\n0x759498"]
    BB36["Block 36\n0x759384\n0x759390"]
    BB37["Block 37\n0x759394\n0x7593a4"]
    BB38["Block 38\n0x7593a4\n0x7593a4"]
    BB39["Block 39\n0x7593a4\n0x7593b0"]
    BB40["Block 40\n0x7593b0\n0x7593b0"]
    BB41["Block 41\n0x7593b0\n0x7593cc"]
    BB42["Block 42\n0x7593d0\n0x7593f4"]
    BB43["Block 43\n0x7593f8\n0x759404"]
    BB44["Block 44\n0x759248\n0x75925c"]
    BB45["Block 45\n0x759260\n0x759268"]
    BB46["Block 46\n0x75926c\n0x759288"]
    BB47["Block 47\n0x759288\n0x759288"]
    BB48["Block 48\n0x75928c\n0x759308"]
    BB49["Block 49\n0x759484\n0x759498"]
    BB50["Block 50\n0x75930c\n0x759498"]
    BB51["Block 51\n0x759408\n0x759408"]
    BB52["Block 52\n0x75940c\n0x759424"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB44
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB20
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB35
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB35
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB35
    BB9 -->|"branch false"| BB36
    BB9 -->|"branch true"| BB35
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB49
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB51
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB35
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB35
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB35
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB37
    BB20 -->|"branch false"| BB32
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB49
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB51
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB35
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB35
    BB31 -->|"branch false"| BB51
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB52
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB52
    BB43 -->|"fallthrough"| BB51
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB51
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB51 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x759100 | 0x759120 | 0 | 2 |
| 1 | 0x759454 | 0x759498 | 1 | 0 |
| 2 | 0x759124 | 0x759128 | 1 | 2 |
| 3 | 0x75912c | 0x759140 | 1 | 2 |
| 4 | 0x759144 | 0x75915c | 2 | 2 |
| 5 | 0x7591e8 | 0x7591ec | 1 | 2 |
| 6 | 0x7591f0 | 0x7591f4 | 1 | 2 |
| 7 | 0x759350 | 0x759368 | 1 | 2 |
| 8 | 0x75936c | 0x759374 | 1 | 2 |
| 9 | 0x759378 | 0x759380 | 1 | 2 |
| 10 | 0x7591f8 | 0x7591fc | 1 | 2 |
| 11 | 0x759484 | 0x759498 | 1 | 0 |
| 12 | 0x759200 | 0x75920c | 1 | 2 |
| 13 | 0x759210 | 0x759224 | 1 | 2 |
| 14 | 0x759228 | 0x759230 | 1 | 2 |
| 15 | 0x759428 | 0x759430 | 2 | 2 |
| 16 | 0x759434 | 0x75943c | 1 | 2 |
| 17 | 0x759440 | 0x759450 | 1 | 2 |
| 18 | 0x759454 | 0x759498 | 1 | 0 |
| 19 | 0x759234 | 0x759244 | 1 | 1 |
| 20 | 0x759160 | 0x759164 | 1 | 2 |
| 21 | 0x759168 | 0x75916c | 1 | 2 |
| 22 | 0x759170 | 0x759174 | 1 | 2 |
| 23 | 0x759484 | 0x759498 | 1 | 0 |
| 24 | 0x759178 | 0x759180 | 2 | 2 |
| 25 | 0x759184 | 0x75918c | 1 | 2 |
| 26 | 0x759190 | 0x75919c | 1 | 2 |
| 27 | 0x7591a0 | 0x7591a8 | 1 | 1 |
| 28 | 0x7591ac | 0x7591b4 | 4 | 2 |
| 29 | 0x7591b8 | 0x7591c0 | 1 | 2 |
| 30 | 0x7591c4 | 0x7591cc | 1 | 2 |
| 31 | 0x7591d0 | 0x7591e0 | 1 | 2 |
| 32 | 0x759318 | 0x759330 | 1 | 2 |
| 33 | 0x759334 | 0x75933c | 1 | 2 |
| 34 | 0x759340 | 0x759348 | 1 | 2 |
| 35 | 0x75945c | 0x759498 | 13 | 0 |
| 36 | 0x759384 | 0x759390 | 2 | 1 |
| 37 | 0x759394 | 0x7593a4 | 2 | 2 |
| 38 | 0x7593a4 | 0x7593a4 | 1 | 1 |
| 39 | 0x7593a4 | 0x7593b0 | 2 | 2 |
| 40 | 0x7593b0 | 0x7593b0 | 1 | 1 |
| 41 | 0x7593b0 | 0x7593cc | 2 | 2 |
| 42 | 0x7593d0 | 0x7593f4 | 1 | 2 |
| 43 | 0x7593f8 | 0x759404 | 1 | 1 |
| 44 | 0x759248 | 0x75925c | 1 | 2 |
| 45 | 0x759260 | 0x759268 | 1 | 2 |
| 46 | 0x75926c | 0x759288 | 2 | 2 |
| 47 | 0x759288 | 0x759288 | 1 | 1 |
| 48 | 0x75928c | 0x759308 | 2 | 2 |
| 49 | 0x759484 | 0x759498 | 1 | 0 |
| 50 | 0x75930c | 0x759498 | 1 | 0 |
| 51 | 0x759408 | 0x759408 | 5 | 1 |
| 52 | 0x75940c | 0x759424 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x759100\n0x759123"]
    BB1["Block 1\n0x759124\n0x75912b"]
    BB2["Block 2\n0x75912c\n0x759143"]
    BB3["Block 3\n0x759144\n0x75915f"]
    BB4["Block 4\n0x759160\n0x759167"]
    BB5["Block 5\n0x759168\n0x75916f"]
    BB6["Block 6\n0x759170\n0x759177"]
    BB7["Block 7\n0x759178\n0x759183"]
    BB8["Block 8\n0x759184\n0x75918f"]
    BB9["Block 9\n0x759190\n0x75919f"]
    BB10["Block 10\n0x7591a0\n0x7591ab"]
    BB11["Block 11\n0x7591ac\n0x7591b7"]
    BB12["Block 12\n0x7591b8\n0x7591c3"]
    BB13["Block 13\n0x7591c4\n0x7591cf"]
    BB14["Block 14\n0x7591d0\n0x7591e3"]
    BB15["Block 15\n0x7591e4\n0x7591e7"]
    BB16["Block 16\n0x7591e8\n0x7591ef"]
    BB17["Block 17\n0x7591f0\n0x7591f7"]
    BB18["Block 18\n0x7591f8\n0x7591ff"]
    BB19["Block 19\n0x759200\n0x75920f"]
    BB20["Block 20\n0x759210\n0x759227"]
    BB21["Block 21\n0x759228\n0x759233"]
    BB22["Block 22\n0x759234\n0x759247"]
    BB23["Block 23\n0x759248\n0x75925f"]
    BB24["Block 24\n0x759260\n0x75926b"]
    BB25["Block 25\n0x75926c\n0x75930b"]
    BB26["Block 26\n0x75930c\n0x759317"]
    BB27["Block 27\n0x759318\n0x759333"]
    BB28["Block 28\n0x759334\n0x75933f"]
    BB29["Block 29\n0x759340\n0x75934b"]
    BB30["Block 30\n0x75934c\n0x75934f"]
    BB31["Block 31\n0x759350\n0x75936b"]
    BB32["Block 32\n0x75936c\n0x759377"]
    BB33["Block 33\n0x759378\n0x759383"]
    BB34["Block 34\n0x759384\n0x759393"]
    BB35["Block 35\n0x759394\n0x7593cf"]
    BB36["Block 36\n0x7593d0\n0x7593f7"]
    BB37["Block 37\n0x7593f8\n0x759407"]
    BB38["Block 38\n0x759408\n0x75940b"]
    BB39["Block 39\n0x75940c\n0x759427"]
    BB40["Block 40\n0x759428\n0x759433"]
    BB41["Block 41\n0x759434\n0x75943f"]
    BB42["Block 42\n0x759440\n0x759453"]
    BB43["Block 43\n0x759454\n0x75945b"]
    BB44["Block 44\n0x75945c\n0x759483"]
    BB45["Block 45\n0x759484\n0x75949b"]
    BB0 -->|"CONDITIONAL JUMP"| BB43
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB27
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB45
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB38
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB44
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB44
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB44
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB38
    BB16 -->|"CONDITIONAL JUMP"| BB44
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB45
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB38
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB40
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB40
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB35
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB38
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB45
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB45
    BB27 -->|"CONDITIONAL JUMP"| BB44
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB44
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB44
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB34
    BB31 -->|"CONDITIONAL JUMP"| BB44
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB44
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB44
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x759100 | 0x759123 | 9 |
| 1 | 0x759124 | 0x75912b | 2 |
| 2 | 0x75912c | 0x759143 | 6 |
| 3 | 0x759144 | 0x75915f | 7 |
| 4 | 0x759160 | 0x759167 | 2 |
| 5 | 0x759168 | 0x75916f | 2 |
| 6 | 0x759170 | 0x759177 | 2 |
| 7 | 0x759178 | 0x759183 | 3 |
| 8 | 0x759184 | 0x75918f | 3 |
| 9 | 0x759190 | 0x75919f | 4 |
| 10 | 0x7591a0 | 0x7591ab | 3 |
| 11 | 0x7591ac | 0x7591b7 | 3 |
| 12 | 0x7591b8 | 0x7591c3 | 3 |
| 13 | 0x7591c4 | 0x7591cf | 3 |
| 14 | 0x7591d0 | 0x7591e3 | 5 |
| 15 | 0x7591e4 | 0x7591e7 | 1 |
| 16 | 0x7591e8 | 0x7591ef | 2 |
| 17 | 0x7591f0 | 0x7591f7 | 2 |
| 18 | 0x7591f8 | 0x7591ff | 2 |
| 19 | 0x759200 | 0x75920f | 4 |
| 20 | 0x759210 | 0x759227 | 6 |
| 21 | 0x759228 | 0x759233 | 3 |
| 22 | 0x759234 | 0x759247 | 5 |
| 23 | 0x759248 | 0x75925f | 6 |
| 24 | 0x759260 | 0x75926b | 3 |
| 25 | 0x75926c | 0x75930b | 40 |
| 26 | 0x75930c | 0x759317 | 3 |
| 27 | 0x759318 | 0x759333 | 7 |
| 28 | 0x759334 | 0x75933f | 3 |
| 29 | 0x759340 | 0x75934b | 3 |
| 30 | 0x75934c | 0x75934f | 1 |
| 31 | 0x759350 | 0x75936b | 7 |
| 32 | 0x75936c | 0x759377 | 3 |
| 33 | 0x759378 | 0x759383 | 3 |
| 34 | 0x759384 | 0x759393 | 4 |
| 35 | 0x759394 | 0x7593cf | 15 |
| 36 | 0x7593d0 | 0x7593f7 | 10 |
| 37 | 0x7593f8 | 0x759407 | 4 |
| 38 | 0x759408 | 0x75940b | 1 |
| 39 | 0x75940c | 0x759427 | 7 |
| 40 | 0x759428 | 0x759433 | 3 |
| 41 | 0x759434 | 0x75943f | 3 |
| 42 | 0x759440 | 0x759453 | 5 |
| 43 | 0x759454 | 0x75945b | 2 |
| 44 | 0x75945c | 0x759483 | 10 |
| 45 | 0x759484 | 0x75949b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 0 | 18 |
| 14 | 19 |
| 4 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 24 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 20 | 32 |
| 32 | 33 |
| 33 | 34 |
| 4 | 35 |
| 4 | 36 |
| 4 | 37 |
| 41 | 42 |
| 42 | 43 |
| 3 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 2 | 49 |
| 48 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexArrestPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e4f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x32aee0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000672, 8) |
| global_write | addr: (unique, 0x10000802, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000039a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000964, 8) |
| global_write | addr: (unique, 0x1000096c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000402, 8) |
| global_write | addr: (unique, 0x10000994, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x32aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x32aee0, 8) |
| call_arg | callee: (ram, 0x32ea60, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CanPedOpenLocks_callee["CanPedOpenLocks"]
    CreateNextSubTask -->|"call"| CanPedOpenLocks_callee
    IsAlive_callee["IsAlive"]
    CreateNextSubTask -->|"call"| IsAlive_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CreateNextSubTask -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CreateNextSubTask -->|"call"| FindActiveTaskByType_callee
    IsFalling_callee["IsFalling"]
    CreateNextSubTask -->|"call"| IsFalling_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CreateNextSubTask -->|"call"| FindActiveTaskByType_callee
    IsFalling_callee["IsFalling"]
    CreateNextSubTask -->|"call"| IsFalling_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CreateNextSubTask -->|"call"| FindActiveTaskByType_callee
    IsFalling_callee["IsFalling"]
    CreateNextSubTask -->|"call"| IsFalling_callee
    SetDownTime_callee["SetDownTime"]
    CreateNextSubTask -->|"call"| SetDownTime_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    CreateNextSubTask -->|"call"| CTaskComplexKillPedOnFoot_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x759138` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x759150` | Yes | No |  |
| `CanPedOpenLocks` | `CVehicle` | `0x32e4f0` | `0x759194` | No | Yes | CanPedOpenLocks |
| `IsAlive` | `CPed` | `0x326350` | `0x7591b0` | No | Yes | IsAlive |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x7591dc` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x75921c` | No | Yes | FindActiveTaskByType |
| `IsFalling` | `CTaskComplexFallAndGetUp` | `0x32aee0` | `0x75922c` | No | Yes | IsFalling |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x759254` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x75928c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x759298` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x759310` | No | Yes | RegisterReference |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x759328` | No | Yes | FindActiveTaskByType |
| `IsFalling` | `CTaskComplexFallAndGetUp` | `0x32aee0` | `0x759338` | No | Yes | IsFalling |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x759360` | No | Yes | FindActiveTaskByType |
| `IsFalling` | `CTaskComplexFallAndGetUp` | `0x32aee0` | `0x759370` | No | Yes | IsFalling |
| `SetDownTime` | `CTaskComplexFallAndGetUp` | `0x32ea60` | `0x759404` | No | Yes | SetDownTime |
| `CreateSubTask` | `CTaskComplexArrestPed` | `0x75949c` | `0x759424` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x759438` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x759460` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x759480` | No | Yes | CTaskComplexKillPedOnFoot |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883d18` | — | — | INDIRECTION | No | Yes |
| `0x8ff620` | — | — | DATA | No | Yes |
| `0x93ae38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexArrestPed::CreateNextSubTask | CTaskComplexArrestPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexArrestPed`

```mermaid
classDiagram
    class CTaskComplexArrestPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexArrestPed()
        CTaskComplexArrestPed()
        virtual ~CTaskComplexArrestPed()
        virtual ~CTaskComplexArrestPed()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93add8`
