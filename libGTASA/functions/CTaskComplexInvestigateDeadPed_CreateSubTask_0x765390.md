# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexInvestigateDeadPed::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x765390` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexInvestigateDeadPed * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexInvestigateDeadPed` |
| **Class** | `CTaskComplexInvestigateDeadPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 142 |
| **Body Range** | `0x765390` .. `0x7655c7` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:158
DWARF DIE: 10892a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexInvestigateDeadPed * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x765390
 * Qualified namespace: CTaskComplexInvestigateDeadPed
 * Class / struct (namespace): CTaskComplexInvestigateDeadPed
 * Signature: CTask * CreateSubTask(CTaskComplexInvestigateDeadPed * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * CALLEE: CTaskComplexSignalAtPed @ 0x31aa90 | CTaskComplexSignalAtPed
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * TYPE: int | int
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexInvestigateDeadPed * | CTaskComplexInvestigateDeadPed
 * TYPE: float | float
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
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskThreatResponse.cpp:158
   DWARF DIE: 10892a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexInvestigateDeadPed * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexInvestigateDeadPed::CreateSubTask
          (CTaskComplexInvestigateDeadPed *this,int iSubTaskType,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  CMatrix *pCVar4;
  CTaskComplexGoToPointAndStandStill *this_00;
  float fVar5;
  float fVar6;
  CVector local_40;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTaskComplexGoToPointAndStandStill *)0x0;
  if (iSubTaskType < 0x386) {
    if (iSubTaskType == 0xcb) {
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)this_00,1000,false,false,8.0);
      IKChainManager_c::LookAt
                (&g_ikChainMan,"TaskInvDeadPed",pPed,(CEntity *)this->m_pDeadPed,1000,5,(RwV3d *)0x0
                 ,'\0',0.25,500,3,'\0');
    }
    else if (iSubTaskType == 400) {
      this_00 = CTask::operator_new(0x30);
      CTaskSimpleRunAnim::CTaskSimpleRunAnim
                ((CTaskSimpleRunAnim *)this_00,pPed->m_motionAnimGroup,ANIM_STD_ROADCROSS,4.0,false)
      ;
    }
    else if (iSubTaskType == 900) {
      this_00 = CTask::operator_new(0x38);
      CTaskSimpleGoToPoint::CTaskSimpleGoToPoint
                ((CTaskSimpleGoToPoint *)this_00,4,&this->m_vStartPos,0.5,false,false);
    }
  }
  else if (iSubTaskType == 0x386) {
    this_00 = CTask::operator_new(0x20);
    CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading
              ((CTaskSimpleAchieveHeading *)this_00,this->m_fTargetHeading,0.5,0.2);
  }
  else if (iSubTaskType == 0x387) {
                    /* Begin: inline void ComputeTargetPos(CTaskComplexInvestigateDeadPed * this,
                       CPed * pPed, CVector * vTargetPos)
                       Unresolved local var: CVector vec@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (this->m_pDeadPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar3->tx;
    }
    pCVar1 = &(this->m_pDeadPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_40.super_RwV3d.z = 0.0;
    local_40.super_RwV3d.x =
         (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    local_40.super_RwV3d.y =
         (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    CVector::Normalise(&local_40);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (this->m_pDeadPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(this->m_pDeadPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar3->tx;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar5 = (pCVar2->m_translate).super_RwV3d.y;
    fVar6 = (pCVar2->m_translate).super_RwV3d.z;
    (this->m_vTargetPos).super_RwV3d.x =
         (pCVar2->m_translate).super_RwV3d.x + local_40.super_RwV3d.x * 2.0;
    (this->m_vTargetPos).super_RwV3d.y = fVar5 + local_40.super_RwV3d.y * 2.0;
    (this->m_vTargetPos).super_RwV3d.z = fVar6 + local_40.super_RwV3d.z * 2.0;
    this_00 = CTask::operator_new(0x38);
    CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
              (this_00,6,&this->m_vTargetPos,0.5,2.0,false,false);
  }
  else if (iSubTaskType == 0x4ba) {
    this_00 = CTask::operator_new(0x28);
    CTaskComplexSignalAtPed::CTaskComplexSignalAtPed
              ((CTaskComplexSignalAtPed *)this_00,this->m_pDeadPed,-1,'\0');
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7653b0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7653b4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x386, 4)` | Signed integer less-than (<) |
| 2 | `0x7653b4` | **CBRANCH** | `` | `(ram, 0x765400, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7653b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 4 | `0x7653bc` | **CBRANCH** | `` | `(ram, 0x765438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7653c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x190, 4)` | Integer equality comparison (==) |
| 6 | `0x7653c4` | **CBRANCH** | `` | `(ram, 0x7654a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7653c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 8 | `0x7653cc` | **CBRANCH** | `` | `(ram, 0x7655b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7653d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 10 | `0x7653e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7653f8` | **CALL** | `` | `(ram, 0x324dc0, 8), (unique, 0x10000457, 8), (const, 0x4, 4), (unique...` | Direct function call |
| 12 | `0x7653f8` | **CAST** | `(unique, 0x10000457, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x7653fc` | **BRANCH** | `` | `(ram, 0x7655b0, 1)` | Unconditional jump to target address |
| 14 | `0x765400` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 15 | `0x765404` | **CBRANCH** | `` | `(ram, 0x7654c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x765408` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 17 | `0x76540c` | **CBRANCH** | `` | `(ram, 0x7654e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x765410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4ba, 4)` | Integer equality comparison (==) |
| 19 | `0x765414` | **CBRANCH** | `` | `(ram, 0x7655b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x76541c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 21 | `0x765420` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x765420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x765430` | **CALL** | `` | `(ram, 0x31aa90, 8), (unique, 0x10000437, 8), (register, 0x4008, 8), (...` | Direct function call |
| 24 | `0x765430` | **CAST** | `(unique, 0x10000437, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x765434` | **BRANCH** | `` | `(ram, 0x7655b0, 1)` | Unconditional jump to target address |
| 26 | `0x76543c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 27 | `0x765454` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x1000043f, 8), (const, 0x3e8, 4), (cons...` | Direct function call |
| 28 | `0x765454` | **CAST** | `(unique, 0x1000043f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x765458` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x765458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x765498` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100000df, 8), (unique, 0x100000d7, 8),...` | Direct function call |
| 32 | `0x765498` | **COPY** | `(unique, 0x100000d7, 8)` | `(const, 0x860fd8, 8)` | Direct copy/assignment of a value |
| 33 | `0x765498` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x765498` | **CAST** | `(unique, 0x10000447, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 35 | `0x76549c` | **BRANCH** | `` | `(ram, 0x7655b0, 1)` | Unconditional jump to target address |
| 36 | `0x7654a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 37 | `0x7654a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x7654a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7654bc` | **CALL** | `` | `(ram, 0x32ee80, 8), (unique, 0x1000044f, 8), (unique, 0x48f00, 4), (c...` | Direct function call |
| 40 | `0x7654bc` | **CAST** | `(unique, 0x1000044f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 41 | `0x7654c0` | **BRANCH** | `` | `(ram, 0x7655b0, 1)` | Unconditional jump to target address |
| 42 | `0x7654c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 43 | `0x7654d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x7654d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7654e0` | **CALL** | `` | `(ram, 0x32de50, 8), (unique, 0x10000417, 8), (register, 0x5000, 4), (...` | Direct function call |
| 46 | `0x7654e0` | **CAST** | `(unique, 0x10000417, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x7654e4` | **BRANCH** | `` | `(ram, 0x7655b0, 1)` | Unconditional jump to target address |
| 48 | `0x7654e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x7654e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7654ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x7654ec` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7654ec` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7654ec` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7654ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7654f0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7654f0` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7654f0` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7654f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000031f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7654f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7654f8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x7654f8` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7654f8` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7654f8` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7654f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7654fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x765500` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x765504` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x765504` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x765504` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x765504` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x765508` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x765508` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000407, 8), (unique, 0x1000040f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x765508` | **COPY** | `(unique, 0x10000407, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 74 | `0x765508` | **COPY** | `(unique, 0x1000040f, 8)` | `(unique, 0x1000041f, 8)` | Direct copy/assignment of a value |
| 75 | `0x765508` | **CAST** | `(unique, 0x1000041f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x76550c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x765510` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x765514` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x765514` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003f7, 8), (unique, 0x100003ff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x765514` | **COPY** | `(unique, 0x100003f7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 81 | `0x765514` | **COPY** | `(unique, 0x100003ff, 8)` | `(unique, 0x10000427, 8)` | Direct copy/assignment of a value |
| 82 | `0x765514` | **CAST** | `(unique, 0x10000427, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x765518` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8)` | Load value from memory address |
| 84 | `0x765518` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 85 | `0x765518` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x765518` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x765518` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x765518` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x765518` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x765518` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000277, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x76551c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8)` | Load value from memory address |
| 92 | `0x76551c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 93 | `0x76551c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x76551c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x76551c` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x76551c` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x76551c` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x76551c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000028f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x765520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x765524` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x765528` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 102 | `0x76552c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 103 | `0x765534` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 104 | `0x765534` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x765534` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x765534` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x765538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x765538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x765548` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x765548` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x765548` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x765548` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x765548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x76554c` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x76554c` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x76554c` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x76554c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000037f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x765554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x765558` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x76555c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x76555c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003e7, 8), (unique, 0x100003ef, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x76555c` | **COPY** | `(unique, 0x100003e7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 123 | `0x76555c` | **COPY** | `(unique, 0x100003ef, 8)` | `(unique, 0x1000042f, 8)` | Direct copy/assignment of a value |
| 124 | `0x76555c` | **CAST** | `(unique, 0x1000042f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 125 | `0x765560` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038f, 8)` | Load value from memory address |
| 126 | `0x765560` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 127 | `0x765560` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x765560` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x765560` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x765560` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x765560` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x765560` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x765564` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x765564` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x765564` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x765564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x765568` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 138 | `0x765568` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 139 | `0x76556c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 140 | `0x76556c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x765570` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 142 | `0x765570` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x765574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 144 | `0x765574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 145 | `0x765574` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x765574` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x765574` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x765574` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x765574` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x765574` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x765578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 152 | `0x765578` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x765578` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x765578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x76557c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 156 | `0x76557c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x76557c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x76557c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7655ac` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, ...` | Direct function call |
| 160 | `0x7655ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7655ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7655ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7655b0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 164 | `0x7655b0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7655c4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000045f, 8)` | Return from current function |
| 166 | `0x7655c4` | **CAST** | `(unique, 0x1000045f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 37 | 229 | 192 |
| this_00 | (register, 0x4000, 8) | ? | — | 77 | 1770 | 1693 |
| this_00 | (register, 0x4000, 8) | ? | — | 131 | 1769 | 1638 |
| this_00 | (register, 0x4000, 8) | ? | — | 149 | 1767 | 1618 |
| this_00 | (register, 0x4000, 8) | ? | — | 238 | 1766 | 1528 |
| this_00 | (register, 0x4000, 8) | ? | — | 456 | 936 | 480 |
| this_00 | (register, 0x4000, 8) | ? | — | 488 | 1762 | 1274 |
| this_00 | (register, 0x4098, 8) | ? | — | 103 | 936 | 833 |
| this_00 | (register, 0x4098, 8) | ? | — | 34 | 936 | 902 |
| pCVar4 | (register, 0x4060, 8) | ? | — | 267 | 1676 | 1409 |
| this | (register, 0x4000, 8) | ? | — | 1660 | 1699 | 39 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 438 | 448 | 10 |
| local_40 | (register, 0x5000, 4) | ? | — | 351 | 1535 | 1184 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 443 | 1536 | 1093 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1536 | 1537 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1537 | 1537 | 0 |
| fVar5 | (register, 0x5080, 4) | ? | — | 432 | 446 | 14 |
| pPed | (register, 0x4010, 8) | ? | — | 200 | 1668 | 1468 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 562 | 1678 | 1116 |
| pCVar1 | (unique, 0x100003f7, 8) | ? | — | 562 | 1758 | 1196 |
| pCVar1 | (unique, 0x100003ff, 8) | ? | — | 562 | 1759 | 1197 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 251 | 1673 | 1422 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 393 | 1689 | 1296 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 563 | 1681 | 1118 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 560 | 1693 | 1133 |
| pCVar2 | (unique, 0x100003e7, 8) | ? | — | 560 | 1756 | 1196 |
| pCVar2 | (unique, 0x100003ef, 8) | ? | — | 560 | 1757 | 1197 |
| pCVar2 | (unique, 0x10000407, 8) | ? | — | 563 | 1760 | 1197 |
| pCVar2 | (unique, 0x1000040f, 8) | ? | — | 563 | 1761 | 1198 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| this | CTaskComplexInvestigateDeadPed * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x7655b0 | COPY@0x7655b0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x765514 | PTRSUB@0x765518, PTRSUB@0x765518 |
| pCVar2 | (unique, 0x3b500, 8) | 0x765508 | PTRSUB@0x76551c, PTRSUB@0x76551c |
| pCVar2 | (unique, 0x3b500, 8) | 0x76555c | PTRSUB@0x765560, PTRSUB@0x765560, PTRSUB@0x765564 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 87

## Decompiler AST

Nodes: 355 | Edges: 354

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x765390 | — |
| block_1 | BlockNode | B1 | 0x765400 | — |
| block_2 | BlockNode | B2 | 0x7654c4 | — |
| block_3 | BlockNode | B3 | 0x765408 | — |
| block_4 | BlockNode | B4 | 0x7654e8 | — |
| block_5 | BlockNode | B5 | 0x765508 | — |
| block_6 | BlockNode | B6 | 0x765508 | — |
| block_7 | BlockNode | B7 | 0x765514 | — |
| block_8 | BlockNode | B8 | 0x765514 | — |
| block_9 | BlockNode | B9 | 0x76555c | — |
| block_10 | BlockNode | B10 | 0x76555c | — |
| block_11 | BlockNode | B11 | 0x765410 | — |
| block_12 | BlockNode | B12 | 0x765418 | — |
| block_13 | BlockNode | B13 | 0x7653b8 | — |
| block_14 | BlockNode | B14 | 0x765438 | — |
| block_15 | BlockNode | B15 | 0x7653c0 | — |
| block_16 | BlockNode | B16 | 0x7654a0 | — |
| block_17 | BlockNode | B17 | 0x7653c8 | — |
| block_18 | BlockNode | B18 | 0x7653d0 | — |
| block_19 | BlockNode | B19 | 0x7655b0 | — |
| stmt_0 | StmtNode | assignment | 0x7653b0 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7653b4 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x386, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7653b4 | 2 |
| expr_5 | ExprNode | None (ram, 0x765400, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7653b8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7653bc | 4 |
| expr_9 | ExprNode | None (ram, 0x765438, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7653c0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x190, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7653c4 | 6 |
| expr_13 | ExprNode | None (ram, 0x7654a0, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7653c8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x384, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7653cc | 8 |
| expr_17 | ExprNode | None (ram, 0x7655b0, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x7653d4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7653e0 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7653f8 | 11 |
| expr_23 | ExprNode | None (ram, 0x324dc0, 8), (unique, 0x10000457, 8), (const, 0x4, 4), (unique, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x7653f8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000457, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7653fc | 13 |
| expr_27 | ExprNode | None (ram, 0x7655b0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x765400 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x386, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x765404 | 15 |
| expr_31 | ExprNode | None (ram, 0x7654c4, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x765408 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x387, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x76540c | 17 |
| expr_35 | ExprNode | None (ram, 0x7654e8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x765410 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4ba, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x765414 | 19 |
| expr_39 | ExprNode | None (ram, 0x7655b0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | call | 0x76541c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | load | 0x765420 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x765420 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | call | 0x765430 | 23 |
| expr_47 | ExprNode | None (ram, 0x31aa90, 8), (unique, 0x10000437, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_48 | StmtNode | assignment | 0x765430 | 24 |
| expr_49 | ExprNode | (unique, 0x10000437, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x765434 | 25 |
| expr_51 | ExprNode | None (ram, 0x7655b0, 1) | — | — |
| stmt_52 | StmtNode | call | 0x76543c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | call | 0x765454 | 27 |
| expr_55 | ExprNode | None (ram, 0x322130, 8), (unique, 0x1000043f, 8), (const, 0x3e8, 4), (const, ... | — | — |
| stmt_56 | StmtNode | assignment | 0x765454 | 28 |
| expr_57 | ExprNode | (unique, 0x1000043f, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | load | 0x765458 | 29 |
| expr_59 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x765458 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | call | 0x765498 | 31 |
| expr_63 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x100000df, 8), (unique, 0x100000d7, 8), (r... | — | — |
| stmt_64 | StmtNode | assignment | 0x765498 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d7, 8) (const, 0x860fd8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x765498 | 33 |
| expr_67 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x765498 | 34 |
| expr_69 | ExprNode | (unique, 0x10000447, 8) (register, 0x4018, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x76549c | 35 |
| expr_71 | ExprNode | None (ram, 0x7655b0, 1) | — | — |
| stmt_72 | StmtNode | call | 0x7654a4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7654a8 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7654a8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x630, 8) | — | — |
| stmt_78 | StmtNode | call | 0x7654bc | 39 |
| expr_79 | ExprNode | None (ram, 0x32ee80, 8), (unique, 0x1000044f, 8), (unique, 0x48f00, 4), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x7654bc | 40 |
| expr_81 | ExprNode | (unique, 0x1000044f, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x7654c0 | 41 |
| expr_83 | ExprNode | None (ram, 0x7655b0, 1) | — | — |
| stmt_84 | StmtNode | call | 0x7654c8 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7654d0 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7654d0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | call | 0x7654e0 | 45 |
| expr_91 | ExprNode | None (ram, 0x32de50, 8), (unique, 0x10000417, 8), (register, 0x5000, 4), (con... | — | — |
| stmt_92 | StmtNode | assignment | 0x7654e0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000417, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x7654e4 | 47 |
| expr_95 | ExprNode | None (ram, 0x7655b0, 1) | — | — |
| stmt_96 | StmtNode | load | 0x7654e8 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7654e8 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | load | 0x7654ec | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7654ec | 51 |
| expr_103 | ExprNode | (unique, 0x10000117, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7654ec | 52 |
| expr_105 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7654ec | 53 |
| expr_107 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7654ec | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030f, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7654f0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000127, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7654f0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7654f0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7654f0 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000031f, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7654f4 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7654f8 | 60 |
| expr_121 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7654f8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7654f8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7654f8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7654f8 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032f, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7654fc | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x765500 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x765504 | 67 |
| expr_135 | ExprNode | (unique, 0x10000157, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x765504 | 68 |
| expr_137 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x765504 | 69 |
| expr_139 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x765504 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033f, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x765508 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x765508 | 72 |
| expr_145 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000407, 8), (unique, 0x1000040f, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x765508 | 73 |
| expr_147 | ExprNode | (unique, 0x10000407, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x765508 | 74 |
| expr_149 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x1000041f, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x765508 | 75 |
| expr_151 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x76550c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x765510 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x765514 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x765514 | 79 |
| expr_159 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003f7, 8), (unique, 0x100003ff, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x765514 | 80 |
| expr_161 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x765514 | 81 |
| expr_163 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x10000427, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x765514 | 82 |
| expr_165 | ExprNode | (unique, 0x10000427, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | load | 0x765518 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000034f, 8) | — | — |
| stmt_168 | StmtNode | load | 0x765518 | 84 |
| expr_169 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x765518 | 85 |
| expr_171 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x765518 | 86 |
| expr_173 | ExprNode | (unique, 0x10000177, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x765518 | 87 |
| expr_175 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x765518 | 88 |
| expr_177 | ExprNode | (unique, 0x10000277, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x765518 | 89 |
| expr_179 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x765518 | 90 |
| expr_181 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000277, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | load | 0x76551c | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000035f, 8) | — | — |
| stmt_184 | StmtNode | load | 0x76551c | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x76551c | 93 |
| expr_187 | ExprNode | (unique, 0x10000187, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x76551c | 94 |
| expr_189 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x76551c | 95 |
| expr_191 | ExprNode | (unique, 0x10000287, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x76551c | 96 |
| expr_193 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x76551c | 97 |
| expr_195 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x76551c | 98 |
| expr_197 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000028f, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x765520 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x765524 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x765528 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x76552c | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | call | 0x765534 | 103 |
| expr_207 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x765534 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x16e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x765534 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x16e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x765534 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x16e, 4) | — | — |
| stmt_214 | StmtNode | load | 0x765538 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x765538 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | load | 0x765548 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x765548 | 110 |
| expr_221 | ExprNode | (unique, 0x100001af, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x765548 | 111 |
| expr_223 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x765548 | 112 |
| expr_225 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x765548 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036f, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x76554c | 114 |
| expr_229 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x76554c | 115 |
| expr_231 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x76554c | 116 |
| expr_233 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x100002af, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x76554c | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000037f, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x765554 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x765558 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x76555c | 120 |
| expr_241 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x76555c | 121 |
| expr_243 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003e7, 8), (unique, 0x100003ef, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x76555c | 122 |
| expr_245 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x76555c | 123 |
| expr_247 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x1000042f, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x76555c | 124 |
| expr_249 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | load | 0x765560 | 125 |
| expr_251 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000038f, 8) | — | — |
| stmt_252 | StmtNode | load | 0x765560 | 126 |
| expr_253 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x765560 | 127 |
| expr_255 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x765560 | 128 |
| expr_257 | ExprNode | (unique, 0x100001df, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x765560 | 129 |
| expr_259 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x765560 | 130 |
| expr_261 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x765560 | 131 |
| expr_263 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x765560 | 132 |
| expr_265 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002c7, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | load | 0x765564 | 133 |
| expr_267 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x765564 | 134 |
| expr_269 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x765564 | 135 |
| expr_271 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x765564 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d7, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x765568 | 137 |
| expr_275 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x40000000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x765568 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x76556c | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x40000000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x76556c | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x765570 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x40000000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x765570 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | store | 0x765574 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e7, 8), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | store | 0x765574 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x765574 | 145 |
| expr_291 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x765574 | 146 |
| expr_293 | ExprNode | (unique, 0x10000207, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x765574 | 147 |
| expr_295 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x765574 | 148 |
| expr_297 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x765574 | 149 |
| expr_299 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x765574 | 150 |
| expr_301 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002ef, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | store | 0x765578 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x765578 | 152 |
| expr_305 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x765578 | 153 |
| expr_307 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x765578 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ff, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | call | 0x76557c | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x76557c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1c8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x76557c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1c8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x76557c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1c8, 4) | — | — |
| stmt_318 | StmtNode | call | 0x7655ac | 159 |
| expr_319 | ExprNode | None (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, 0x2... | — | — |
| stmt_320 | StmtNode | assignment | 0x7655ac | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1e5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7655ac | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1e5, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7655ac | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1e5, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7655b0 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7655b0 | 164 |
| expr_329 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_330 | StmtNode | return | 0x7655c4 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8), (unique, 0x1000045f, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7655c4 | 166 |
| expr_333 | ExprNode | (unique, 0x1000045f, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7653b0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7653b4 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x386, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x386, 4) | inferred |
| 2 | 0x7653b4 | if ((unique, 0x2800, 1)) goto (ram, 0x765400, 1) |  | (ram, 0x765400, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x7653b8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 4 | 0x7653bc | if ((register, 0x108, 1)) goto (ram, 0x765438, 1) |  | (ram, 0x765438, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7653c0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x190, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x190, 4) | inferred |
| 6 | 0x7653c4 | if ((register, 0x108, 1)) goto (ram, 0x7654a0, 1) |  | (ram, 0x7654a0, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7653c8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x384, 4) | inferred |
| 8 | 0x7653cc | if ((register, 0x108, 1)) goto (ram, 0x7655b0, 1) |  | (ram, 0x7655b0, 1), (register, 0x108, 1) | inferred |
| 9 | 0x7653d4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 10 | 0x7653e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 11 | 0x7653f8 | (ram, 0x324dc0, 8)((unique, 0x10000457, 8), (const, 0x4, 4), (unique, 0x23700, 8), (const, 0x3f000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x324dc0, 8), (unique, 0x10000457, 8), (const, 0x4, 4), (uniq... | inferred |
| 12 | 0x7653f8 | (unique, 0x10000457, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000457, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x7653fc | branch((ram, 0x7655b0, 1)) |  | (ram, 0x7655b0, 1) | inferred |
| 14 | 0x765400 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x386, 4) | inferred |
| 15 | 0x765404 | if ((register, 0x108, 1)) goto (ram, 0x7654c4, 1) |  | (ram, 0x7654c4, 1), (register, 0x108, 1) | inferred |
| 16 | 0x765408 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x387, 4) | inferred |
| 17 | 0x76540c | if ((register, 0x108, 1)) goto (ram, 0x7654e8, 1) |  | (ram, 0x7654e8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x765410 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4ba, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4ba, 4) | inferred |
| 19 | 0x765414 | if ((register, 0x108, 1)) goto (ram, 0x7655b0, 1) |  | (ram, 0x7655b0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x76541c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 21 | 0x765420 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x765420 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x765430 | (ram, 0x31aa90, 8)((unique, 0x10000437, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x31aa90, 8), (unique, 0x10000437, 8), (register, 0x4008, 8),... | inferred |
| 24 | 0x765430 | (unique, 0x10000437, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000437, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x765434 | branch((ram, 0x7655b0, 1)) |  | (ram, 0x7655b0, 1) | inferred |
| 26 | 0x76543c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 27 | 0x765454 | (ram, 0x322130, 8)((unique, 0x1000043f, 8), (const, 0x3e8, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x1000043f, 8), (const, 0x3e8, 4), (co... | inferred |
| 28 | 0x765454 | (unique, 0x1000043f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000043f, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x765458 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x765458 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x765498 | (ram, 0x31ff90, 8)((unique, 0x100000df, 8), (unique, 0x100000d7, 8), (register, 0x4010, 8), (unique, 0x10000447, 8), (const, 0x3e8, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100000df, 8), (unique, 0x100000d7, 8... | inferred |
| 32 | 0x765498 | (unique, 0x100000d7, 8) = copy((const, 0x860fd8, 8)) | (unique, 0x100000d7, 8) | (const, 0x860fd8, 8) | inferred |
| 33 | 0x765498 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 34 | 0x765498 | (unique, 0x10000447, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000447, 8) | (register, 0x4018, 8) | inferred |
| 35 | 0x76549c | branch((ram, 0x7655b0, 1)) |  | (ram, 0x7655b0, 1) | inferred |
| 36 | 0x7654a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 37 | 0x7654a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x7654a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x630, 8) | inferred |
| 39 | 0x7654bc | (ram, 0x32ee80, 8)((unique, 0x1000044f, 8), (unique, 0x48f00, 4), (const, 0x4, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (unique, 0x1000044f, 8), (unique, 0x48f00, 4), ... | inferred |
| 40 | 0x7654bc | (unique, 0x1000044f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000044f, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x7654c0 | branch((ram, 0x7655b0, 1)) |  | (ram, 0x7655b0, 1) | inferred |
| 42 | 0x7654c8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 43 | 0x7654d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x7654d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 45 | 0x7654e0 | (ram, 0x32de50, 8)((unique, 0x10000417, 8), (register, 0x5000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (unique, 0x10000417, 8), (register, 0x5000, 4),... | inferred |
| 46 | 0x7654e0 | (unique, 0x10000417, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000417, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x7654e4 | branch((ram, 0x7655b0, 1)) |  | (ram, 0x7655b0, 1) | inferred |
| 48 | 0x7654e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x7654e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 50 | 0x7654ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x7654ec | (unique, 0x10000117, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7654ec | (unique, 0x1000022f, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7654ec | (unique, 0x1000030f, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7654ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030f, 8), (const, 0x18, 8) | inferred |
| 55 | 0x7654f0 | (unique, 0x10000127, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7654f0 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7654f0 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7654f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000031f, 8), (const, 0x8, 8) | inferred |
| 59 | 0x7654f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 60 | 0x7654f8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x7654f8 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7654f8 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7654f8 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7654f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032f, 8), (const, 0x18, 8) | inferred |
| 65 | 0x7654fc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 66 | 0x765500 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x765504 | (unique, 0x10000157, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 68 | 0x765504 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 69 | 0x765504 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 70 | 0x765504 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033f, 8), (const, 0x8, 8) | inferred |
| 71 | 0x765508 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x765508 | (unique, 0x3b500, 8) = phi((unique, 0x10000407, 8), (unique, 0x1000040f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000407, 8), (unique, 0x1000040f, 8) | inferred |
| 73 | 0x765508 | (unique, 0x10000407, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000407, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x765508 | (unique, 0x1000040f, 8) = copy((unique, 0x1000041f, 8)) | (unique, 0x1000040f, 8) | (unique, 0x1000041f, 8) | inferred |
| 75 | 0x765508 | (unique, 0x1000041f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000041f, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x76550c | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 77 | 0x765510 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 78 | 0x765514 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 79 | 0x765514 | (unique, 0x3b500, 8) = phi((unique, 0x100003f7, 8), (unique, 0x100003ff, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003f7, 8), (unique, 0x100003ff, 8) | inferred |
| 80 | 0x765514 | (unique, 0x100003f7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003f7, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x765514 | (unique, 0x100003ff, 8) = copy((unique, 0x10000427, 8)) | (unique, 0x100003ff, 8) | (unique, 0x10000427, 8) | inferred |
| 82 | 0x765514 | (unique, 0x10000427, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000427, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x765518 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000034f, 8) | exact |
| 84 | 0x765518 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 85 | 0x765518 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x765518 | (unique, 0x10000177, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 87 | 0x765518 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 88 | 0x765518 | (unique, 0x10000277, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 89 | 0x765518 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 90 | 0x765518 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000277, 8), (const, 0x4, 8) | inferred |
| 91 | 0x76551c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000035f, 8) | exact |
| 92 | 0x76551c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 93 | 0x76551c | (unique, 0x10000187, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x76551c | (unique, 0x1000018f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x76551c | (unique, 0x10000287, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 96 | 0x76551c | (unique, 0x1000028f, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 97 | 0x76551c | (unique, 0x1000035f, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 98 | 0x76551c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000028f, 8), (const, 0x4, 8) | inferred |
| 99 | 0x765520 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 100 | 0x765524 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x765528 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x76552c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 103 | 0x765534 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x765534 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x16e, 4) | inferred |
| 105 | 0x765534 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x16e, 4) | inferred |
| 106 | 0x765534 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x16e, 4) | inferred |
| 107 | 0x765538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x765538 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 109 | 0x765548 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x765548 | (unique, 0x100001af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 111 | 0x765548 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 112 | 0x765548 | (unique, 0x1000036f, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 113 | 0x765548 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036f, 8), (const, 0x18, 8) | inferred |
| 114 | 0x76554c | (unique, 0x100001bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 115 | 0x76554c | (unique, 0x100002af, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 116 | 0x76554c | (unique, 0x1000037f, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 117 | 0x76554c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037f, 8), (const, 0x8, 8) | inferred |
| 118 | 0x765554 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 119 | 0x765558 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 120 | 0x76555c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 121 | 0x76555c | (unique, 0x3b500, 8) = phi((unique, 0x100003e7, 8), (unique, 0x100003ef, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003e7, 8), (unique, 0x100003ef, 8) | inferred |
| 122 | 0x76555c | (unique, 0x100003e7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003e7, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x76555c | (unique, 0x100003ef, 8) = copy((unique, 0x1000042f, 8)) | (unique, 0x100003ef, 8) | (unique, 0x1000042f, 8) | inferred |
| 124 | 0x76555c | (unique, 0x1000042f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000042f, 8) | (unique, 0x23700, 8) | inferred |
| 125 | 0x765560 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000038f, 8) | exact |
| 126 | 0x765560 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 127 | 0x765560 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 128 | 0x765560 | (unique, 0x100001df, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 129 | 0x765560 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 130 | 0x765560 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 131 | 0x765560 | (unique, 0x1000038f, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 132 | 0x765560 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002c7, 8), (const, 0x4, 8) | inferred |
| 133 | 0x765564 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x765564 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 135 | 0x765564 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 136 | 0x765564 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d7, 8), (const, 0x8, 8) | inferred |
| 137 | 0x765568 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x40000000, 4) | inferred |
| 138 | 0x765568 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 139 | 0x76556c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x40000000, 4) | inferred |
| 140 | 0x76556c | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x765570 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x40000000, 4) | inferred |
| 142 | 0x765570 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x765574 | *((unique, 0x100002e7, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e7, 8), (register, 0x5000, 4) | exact |
| 144 | 0x765574 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 145 | 0x765574 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 146 | 0x765574 | (unique, 0x10000207, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 147 | 0x765574 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 148 | 0x765574 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 149 | 0x765574 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 150 | 0x765574 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002ef, 8), (const, 0x4, 8) | inferred |
| 151 | 0x765578 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 152 | 0x765578 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 153 | 0x765578 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 154 | 0x765578 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ff, 8), (const, 0x8, 8) | inferred |
| 155 | 0x76557c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 156 | 0x76557c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1c8, 4) | inferred |
| 157 | 0x76557c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1c8, 4) | inferred |
| 158 | 0x76557c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1c8, 4) | inferred |
| 159 | 0x7655ac | (ram, 0x319aa0, 8)((register, 0x4000, 8), (const, 0x6, 4), (unique, 0x23700, 8), (const, 0x3f000000, 4), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique... | inferred |
| 160 | 0x7655ac | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1e5, 4) | inferred |
| 161 | 0x7655ac | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1e5, 4) | inferred |
| 162 | 0x7655ac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1e5, 4) | inferred |
| 163 | 0x7655b0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 164 | 0x7655b0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 165 | 0x7655c4 | return (unique, 0x1000045f, 8) |  | (const, 0x0, 8), (unique, 0x1000045f, 8) | inferred |
| 166 | 0x7655c4 | (unique, 0x1000045f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000045f, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x765390\n0x7653b4"]
    BB1["Block 1\n0x765400\n0x765404"]
    BB2["Block 2\n0x7654c4\n0x7654e4"]
    BB3["Block 3\n0x765408\n0x76540c"]
    BB4["Block 4\n0x7654e8\n0x765508"]
    BB5["Block 5\n0x765508\n0x765508"]
    BB6["Block 6\n0x765508\n0x765514"]
    BB7["Block 7\n0x765514\n0x765514"]
    BB8["Block 8\n0x765514\n0x76555c"]
    BB9["Block 9\n0x76555c\n0x76555c"]
    BB10["Block 10\n0x76555c\n0x7655ac"]
    BB11["Block 11\n0x765410\n0x765414"]
    BB12["Block 12\n0x765418\n0x765434"]
    BB13["Block 13\n0x7653b8\n0x7653bc"]
    BB14["Block 14\n0x765438\n0x76549c"]
    BB15["Block 15\n0x7653c0\n0x7653c4"]
    BB16["Block 16\n0x7654a0\n0x7654c0"]
    BB17["Block 17\n0x7653c8\n0x7653cc"]
    BB18["Block 18\n0x7653d0\n0x7653fc"]
    BB19["Block 19\n0x7655b0\n0x7655c4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB19
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x765390 | 0x7653b4 | 0 | 2 |
| 1 | 0x765400 | 0x765404 | 1 | 2 |
| 2 | 0x7654c4 | 0x7654e4 | 1 | 1 |
| 3 | 0x765408 | 0x76540c | 1 | 2 |
| 4 | 0x7654e8 | 0x765508 | 1 | 2 |
| 5 | 0x765508 | 0x765508 | 1 | 1 |
| 6 | 0x765508 | 0x765514 | 2 | 2 |
| 7 | 0x765514 | 0x765514 | 1 | 1 |
| 8 | 0x765514 | 0x76555c | 2 | 2 |
| 9 | 0x76555c | 0x76555c | 1 | 1 |
| 10 | 0x76555c | 0x7655ac | 2 | 1 |
| 11 | 0x765410 | 0x765414 | 1 | 2 |
| 12 | 0x765418 | 0x765434 | 1 | 1 |
| 13 | 0x7653b8 | 0x7653bc | 1 | 2 |
| 14 | 0x765438 | 0x76549c | 1 | 1 |
| 15 | 0x7653c0 | 0x7653c4 | 1 | 2 |
| 16 | 0x7654a0 | 0x7654c0 | 1 | 1 |
| 17 | 0x7653c8 | 0x7653cc | 1 | 2 |
| 18 | 0x7653d0 | 0x7653fc | 1 | 1 |
| 19 | 0x7655b0 | 0x7655c4 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x765390\n0x7653b7"]
    BB1["Block 1\n0x7653b8\n0x7653bf"]
    BB2["Block 2\n0x7653c0\n0x7653c7"]
    BB3["Block 3\n0x7653c8\n0x7653cf"]
    BB4["Block 4\n0x7653d0\n0x7653ff"]
    BB5["Block 5\n0x765400\n0x765407"]
    BB6["Block 6\n0x765408\n0x76540f"]
    BB7["Block 7\n0x765410\n0x765417"]
    BB8["Block 8\n0x765418\n0x765437"]
    BB9["Block 9\n0x765438\n0x76549f"]
    BB10["Block 10\n0x7654a0\n0x7654c3"]
    BB11["Block 11\n0x7654c4\n0x7654e7"]
    BB12["Block 12\n0x7654e8\n0x7655af"]
    BB13["Block 13\n0x7655b0\n0x7655c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x765390 | 0x7653b7 | 10 |
| 1 | 0x7653b8 | 0x7653bf | 2 |
| 2 | 0x7653c0 | 0x7653c7 | 2 |
| 3 | 0x7653c8 | 0x7653cf | 2 |
| 4 | 0x7653d0 | 0x7653ff | 12 |
| 5 | 0x765400 | 0x765407 | 2 |
| 6 | 0x765408 | 0x76540f | 2 |
| 7 | 0x765410 | 0x765417 | 2 |
| 8 | 0x765418 | 0x765437 | 8 |
| 9 | 0x765438 | 0x76549f | 26 |
| 10 | 0x7654a0 | 0x7654c3 | 9 |
| 11 | 0x7654c4 | 0x7654e7 | 9 |
| 12 | 0x7654e8 | 0x7655af | 50 |
| 13 | 0x7655b0 | 0x7655c7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 11 |
| 11 | 12 |
| 0 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexInvestigateDeadPed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324dc0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31aa90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x100002e7, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000045f |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    CreateSubTask -->|"call"| CTaskSimpleGoToPoint_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexSignalAtPed_callee["CTaskComplexSignalAtPed"]
    CreateSubTask -->|"call"| CTaskComplexSignalAtPed_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    LookAt_callee["LookAt"]
    CreateSubTask -->|"call"| LookAt_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunAnim_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
    Normalise_callee["Normalise"]
    CreateSubTask -->|"call"| Normalise_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexInvestigateDeadPed` | `0x765258` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7653d4` | No | Yes | operator_new |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x7653f8` | No | Yes | CTaskSimpleGoToPoint |
| `operator_new` | `CTask` | `0x32c460` | `0x76541c` | No | Yes | operator_new |
| `CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x31aa90` | `0x765430` | No | Yes | CTaskComplexSignalAtPed |
| `operator_new` | `CTask` | `0x32c460` | `0x76543c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x765454` | No | Yes | CTaskSimpleStandStill |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x765498` | No | Yes | LookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x7654a4` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x7654bc` | No | Yes | CTaskSimpleRunAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x7654c8` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x7654e0` | No | Yes | CTaskSimpleAchieveHeading |
| `Normalise` | `CVector` | `0x32b8a0` | `0x765534` | No | Yes | Normalise |
| `operator_new` | `CTask` | `0x32c460` | `0x76557c` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x7655ac` | No | Yes | CTaskComplexGoToPointAndStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884370` | — | — | INDIRECTION | No | Yes |
| `0x901098` | — | — | DATA | No | Yes |
| `0x765378` | CTaskComplexInvestigateDeadPed::CreateNextSubTask | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexInvestigateDeadPed`

```mermaid
classDiagram
    class CTaskComplexInvestigateDeadPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexInvestigateDeadPed()
        CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        ComputeTargetPos()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b6d8`
