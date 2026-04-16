# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexPresentIDToCop::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723714` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexPresentIDToCop * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPresentIDToCop` |
| **Class** | `CTaskComplexPresentIDToCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x723714` .. `0x7237ff` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1166
DWARF DIE: f6daff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexPresentIDToCop * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x723714
 * Qualified namespace: CTaskComplexPresentIDToCop
 * Class / struct (namespace): CTaskComplexPresentIDToCop
 * Signature: CTask * CreateSubTask(CTaskComplexPresentIDToCop * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32d110 | CTaskSimpleRunTimedAnim
 * TYPE: CTaskComplexPresentIDToCop * | CTaskComplexPresentIDToCop
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* TaskEmergencyServices.cpp:1166
   DWARF DIE: f6daff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexPresentIDToCop * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexPresentIDToCop::CreateSubTask
          (CTaskComplexPresentIDToCop *this,int iSubTaskType,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CTaskSimpleRunTimedAnim *this_00;
  CMatrix *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0x19d) {
    this_00 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleHandsUp(CTaskSimpleHandsUp * this, int
                       iDuration) */
    CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
              (this_00,ANIM_STD_PED,ANIM_STD_HANDSUP,4.0,-4.0,3000,0x19d,"HandsUp",false);
    (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleAnim_0092c0a0;
  }
  else if (iSubTaskType == 0x386) {
    this_00 = CTask::operator_new(0x20);
                    /* Begin: inline float ComputeTargetHeading(CTaskComplexPresentIDToCop * this,
                       CPed * ped)
                       Unresolved local var: float fDesiredHeading@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (this->m_pHassleCop->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(this->m_pHassleCop->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar4->tx;
    }
    fVar5 = CGeneral::GetRadianAngleBetweenPoints
                      ((pCVar1->m_translate).super_RwV3d.x,(pCVar1->m_translate).super_RwV3d.y,
                       (pCVar2->m_translate).super_RwV3d.x,(pCVar2->m_translate).super_RwV3d.y);
    fVar5 = CGeneral::LimitRadianAngle(fVar5);
    CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading
              ((CTaskSimpleAchieveHeading *)this_00,fVar5,0.5,0.2);
  }
  else {
    this_00 = (CTaskSimpleRunTimedAnim *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723724` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x19d, 4)` | Integer equality comparison (==) |
| 1 | `0x72372c` | **CBRANCH** | `` | `(ram, 0x7237a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x723730` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 3 | `0x723734` | **CBRANCH** | `` | `(ram, 0x7237ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x72373c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 5 | `0x723740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x723740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x723744` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x723744` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x723744` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x723744` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x723744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x723748` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x723748` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x723748` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x723748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000178, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x723750` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x723750` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x723750` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x723750` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x723750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000188, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x723754` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x723754` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x723754` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x723754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000198, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x723758` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x72375c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x723760` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x723760` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000208, 8), (unique, 0x10000210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x723760` | **COPY** | `(unique, 0x10000208, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x723760` | **COPY** | `(unique, 0x10000210, 8)` | `(unique, 0x10000220, 8)` | Direct copy/assignment of a value |
| 31 | `0x723760` | **CAST** | `(unique, 0x10000220, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x723764` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x723768` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x72376c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 35 | `0x72376c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 36 | `0x72376c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72376c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72376c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72376c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72376c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72376c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000138, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x723770` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x723770` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001f8, 8), (unique, 0x10000200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x723770` | **COPY** | `(unique, 0x100001f8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x723770` | **COPY** | `(unique, 0x10000200, 8)` | `(unique, 0x10000228, 8)` | Direct copy/assignment of a value |
| 46 | `0x723770` | **CAST** | `(unique, 0x10000228, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x723774` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8)` | Load value from memory address |
| 48 | `0x723774` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 49 | `0x723774` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x723774` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x723774` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x723774` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x723774` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x723774` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000150, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x723778` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 56 | `0x72377c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 57 | `0x72379c` | **CALL** | `` | `(ram, 0x32de50, 8), (unique, 0x10000230, 8), (register, 0x5000, 4), (...` | Direct function call |
| 58 | `0x72379c` | **CAST** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x7237a0` | **BRANCH** | `` | `(ram, 0x7237f0, 1)` | Unconditional jump to target address |
| 60 | `0x7237a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 61 | `0x7237d4` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 62 | `0x7237d4` | **COPY** | `(unique, 0x10000050, 8)` | `(const, 0x843c75, 8)` | Direct copy/assignment of a value |
| 63 | `0x7237e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x10000218, 8)` | Store value to memory address |
| 64 | `0x7237e4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0x92c0a0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7237e4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7237e4` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7237e4` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7237e4` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7237e4` | **CAST** | `(unique, 0x10000218, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 70 | `0x7237e8` | **BRANCH** | `` | `(ram, 0x7237f0, 1)` | Unconditional jump to target address |
| 71 | `0x7237ec` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 72 | `0x7237f0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7237f4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 74 | `0x7237fc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000238, 8)` | Return from current function |
| 75 | `0x7237fc` | **CAST** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 579 | 579 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 46 | 637 | 591 |
| this_00 | (register, 0x4000, 8) | ? | — | 179 | 596 | 417 |
| this_00 | (register, 0x4098, 8) | ? | — | 166 | 400 | 234 |
| this_00 | (register, 0x4098, 8) | ? | — | 176 | 400 | 224 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 246 | 594 | 348 |
| pCVar2 | (unique, 0x100001f8, 8) | ? | — | 246 | 630 | 384 |
| pCVar2 | (unique, 0x10000200, 8) | ? | — | 246 | 631 | 385 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 248 | 591 | 343 |
| pCVar1 | (unique, 0x10000208, 8) | ? | — | 248 | 632 | 384 |
| pCVar1 | (unique, 0x10000210, 8) | ? | — | 248 | 633 | 385 |
| fVar5 | (register, 0x5000, 4) | ? | — | 135 | 137 | 2 |
| fVar5 | (register, 0x5000, 4) | ? | — | 137 | 158 | 21 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 50 | 589 | 539 |
| pPed | (register, 0x4010, 8) | ? | — | 580 | 582 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 25 | 37 | 12 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 60 | 588 | 528 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPresentIDToCop * | 1 |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x7237f0 | COPY@0x7237f4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x723770 | PTRSUB@0x723774, PTRSUB@0x723774 |
| pCVar1 | (unique, 0x3b500, 8) | 0x723760 | PTRSUB@0x72376c, PTRSUB@0x72376c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 40

## Decompiler AST

Nodes: 163 | Edges: 162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x723714 | — |
| block_1 | BlockNode | B1 | 0x7237a4 | — |
| block_2 | BlockNode | B2 | 0x723730 | — |
| block_3 | BlockNode | B3 | 0x7237ec | — |
| block_4 | BlockNode | B4 | 0x723738 | — |
| block_5 | BlockNode | B5 | 0x723760 | — |
| block_6 | BlockNode | B6 | 0x723760 | — |
| block_7 | BlockNode | B7 | 0x723770 | — |
| block_8 | BlockNode | B8 | 0x723770 | — |
| block_9 | BlockNode | B9 | 0x7237f0 | — |
| stmt_0 | StmtNode | assignment | 0x723724 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x19d, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x72372c | 1 |
| expr_3 | ExprNode | None (ram, 0x7237a4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x723730 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x386, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x723734 | 3 |
| expr_7 | ExprNode | None (ram, 0x7237ec, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x72373c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x723740 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x723740 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x723744 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x723744 | 8 |
| expr_17 | ExprNode | (unique, 0x10000068, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x723744 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x723744 | 10 |
| expr_21 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x723744 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x723748 | 12 |
| expr_25 | ExprNode | (unique, 0x10000078, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x723748 | 13 |
| expr_27 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x723748 | 14 |
| expr_29 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x723748 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000178, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x723750 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x723750 | 17 |
| expr_35 | ExprNode | (unique, 0x10000088, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x723750 | 18 |
| expr_37 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x723750 | 19 |
| expr_39 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x723750 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000188, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x723754 | 21 |
| expr_43 | ExprNode | (unique, 0x10000098, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x723754 | 22 |
| expr_45 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x723754 | 23 |
| expr_47 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x723754 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000198, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x723758 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72375c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x723760 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x723760 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000208, 8), (unique, 0x10000210, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x723760 | 29 |
| expr_59 | ExprNode | (unique, 0x10000208, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x723760 | 30 |
| expr_61 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000220, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x723760 | 31 |
| expr_63 | ExprNode | (unique, 0x10000220, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x723764 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x723768 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x72376c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x72376c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72376c | 36 |
| expr_73 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72376c | 37 |
| expr_75 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72376c | 38 |
| expr_77 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72376c | 39 |
| expr_79 | ExprNode | (unique, 0x10000138, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72376c | 40 |
| expr_81 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72376c | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000138, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x723770 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x723770 | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001f8, 8), (unique, 0x10000200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x723770 | 44 |
| expr_89 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x723770 | 45 |
| expr_91 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000228, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x723770 | 46 |
| expr_93 | ExprNode | (unique, 0x10000228, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | load | 0x723774 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x723774 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x723774 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x723774 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x723774 | 51 |
| expr_103 | ExprNode | (unique, 0x10000148, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x723774 | 52 |
| expr_105 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x723774 | 53 |
| expr_107 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x723774 | 54 |
| expr_109 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000150, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | call | 0x723778 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_112 | StmtNode | call | 0x72377c | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | call | 0x72379c | 57 |
| expr_115 | ExprNode | None (ram, 0x32de50, 8), (unique, 0x10000230, 8), (register, 0x5000, 4), (con... | — | — |
| stmt_116 | StmtNode | assignment | 0x72379c | 58 |
| expr_117 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x7237a0 | 59 |
| expr_119 | ExprNode | None (ram, 0x7237f0, 1) | — | — |
| stmt_120 | StmtNode | call | 0x7237a8 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_122 | StmtNode | call | 0x7237d4 | 61 |
| expr_123 | ExprNode | None (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x8e... | — | — |
| stmt_124 | StmtNode | assignment | 0x7237d4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000050, 8) (const, 0x843c75, 8) | — | — |
| stmt_126 | StmtNode | store | 0x7237e4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x10000218, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7237e4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0x92c0a0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7237e4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7237e4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7237e4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7237e4 | 68 |
| expr_137 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7237e4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000058, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x7237e8 | 70 |
| expr_141 | ExprNode | None (ram, 0x7237f0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7237ec | 71 |
| expr_143 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7237f0 | 72 |
| expr_145 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_146 | StmtNode | assignment | 0x7237f4 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_148 | StmtNode | return | 0x7237fc | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (unique, 0x10000238, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7237fc | 75 |
| expr_151 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x723724 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x19d, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x19d, 4) | inferred |
| 1 | 0x72372c | if ((register, 0x108, 1)) goto (ram, 0x7237a4, 1) |  | (ram, 0x7237a4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x723730 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x386, 4) | inferred |
| 3 | 0x723734 | if ((register, 0x108, 1)) goto (ram, 0x7237ec, 1) |  | (ram, 0x7237ec, 1), (register, 0x108, 1) | inferred |
| 4 | 0x72373c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 5 | 0x723740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x723740 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x723744 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x723744 | (unique, 0x10000068, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x723744 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 10 | 0x723744 | (unique, 0x10000168, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x723744 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8), (const, 0x18, 8) | inferred |
| 12 | 0x723748 | (unique, 0x10000078, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x723748 | (unique, 0x10000100, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 14 | 0x723748 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 15 | 0x723748 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000178, 8), (const, 0x8, 8) | inferred |
| 16 | 0x723750 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x723750 | (unique, 0x10000088, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x723750 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 19 | 0x723750 | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 20 | 0x723750 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000188, 8), (const, 0x18, 8) | inferred |
| 21 | 0x723754 | (unique, 0x10000098, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x723754 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 23 | 0x723754 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 24 | 0x723754 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000198, 8), (const, 0x8, 8) | inferred |
| 25 | 0x723758 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 26 | 0x72375c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 27 | 0x723760 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x723760 | (unique, 0x3b500, 8) = phi((unique, 0x10000208, 8), (unique, 0x10000210, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000208, 8), (unique, 0x10000210, 8) | inferred |
| 29 | 0x723760 | (unique, 0x10000208, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000208, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x723760 | (unique, 0x10000210, 8) = copy((unique, 0x10000220, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000220, 8) | inferred |
| 31 | 0x723760 | (unique, 0x10000220, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000220, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x723764 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 33 | 0x723768 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 34 | 0x72376c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 35 | 0x72376c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 36 | 0x72376c | (unique, 0x100000b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x72376c | (unique, 0x100000c0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x72376c | (unique, 0x10000130, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x72376c | (unique, 0x10000138, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 40 | 0x72376c | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 41 | 0x72376c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000138, 8), (const, 0x4, 8) | inferred |
| 42 | 0x723770 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x723770 | (unique, 0x3b500, 8) = phi((unique, 0x100001f8, 8), (unique, 0x10000200, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001f8, 8), (unique, 0x10000200, 8) | inferred |
| 44 | 0x723770 | (unique, 0x100001f8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001f8, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x723770 | (unique, 0x10000200, 8) = copy((unique, 0x10000228, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000228, 8) | inferred |
| 46 | 0x723770 | (unique, 0x10000228, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000228, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x723774 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001b8, 8) | exact |
| 48 | 0x723774 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 49 | 0x723774 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x723774 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x723774 | (unique, 0x10000148, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x723774 | (unique, 0x10000150, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 53 | 0x723774 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 54 | 0x723774 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000150, 8), (const, 0x4, 8) | inferred |
| 55 | 0x723778 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 56 | 0x72377c | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 57 | 0x72379c | (ram, 0x32de50, 8)((unique, 0x10000230, 8), (register, 0x5000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (unique, 0x10000230, 8), (register, 0x5000, 4),... | inferred |
| 58 | 0x72379c | (unique, 0x10000230, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x7237a0 | branch((ram, 0x7237f0, 1)) |  | (ram, 0x7237f0, 1) | inferred |
| 60 | 0x7237a8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 61 | 0x7237d4 | (ram, 0x32d110, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x8e, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (const, 0xbb8, 4), (const, 0x19d, 4), (unique, 0x10000050, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 62 | 0x7237d4 | (unique, 0x10000050, 8) = copy((const, 0x843c75, 8)) | (unique, 0x10000050, 8) | (const, 0x843c75, 8) | inferred |
| 63 | 0x7237e4 | *((unique, 0x100001f0, 8)) = (unique, 0x10000218, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x10000218, 8) | exact |
| 64 | 0x7237e4 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0x92c0a0, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0x92c0a0, 8) | inferred |
| 65 | 0x7237e4 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7237e4 | (unique, 0x10000160, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7237e4 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7237e4 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7237e4 | (unique, 0x10000218, 8) = cast((unique, 0x10000058, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000058, 8) | inferred |
| 70 | 0x7237e8 | branch((ram, 0x7237f0, 1)) |  | (ram, 0x7237f0, 1) | inferred |
| 71 | 0x7237ec | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 72 | 0x7237f0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x7237f4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 74 | 0x7237fc | return (unique, 0x10000238, 8) |  | (const, 0x0, 8), (unique, 0x10000238, 8) | inferred |
| 75 | 0x7237fc | (unique, 0x10000238, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x723714\n0x72372c"]
    BB1["Block 1\n0x7237a4\n0x7237e8"]
    BB2["Block 2\n0x723730\n0x723734"]
    BB3["Block 3\n0x7237ec\n0x7237ec"]
    BB4["Block 4\n0x723738\n0x723760"]
    BB5["Block 5\n0x723760\n0x723760"]
    BB6["Block 6\n0x723760\n0x723770"]
    BB7["Block 7\n0x723770\n0x723770"]
    BB8["Block 8\n0x723770\n0x7237a0"]
    BB9["Block 9\n0x7237f0\n0x7237fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723714 | 0x72372c | 0 | 2 |
| 1 | 0x7237a4 | 0x7237e8 | 1 | 1 |
| 2 | 0x723730 | 0x723734 | 1 | 2 |
| 3 | 0x7237ec | 0x7237ec | 1 | 1 |
| 4 | 0x723738 | 0x723760 | 1 | 2 |
| 5 | 0x723760 | 0x723760 | 1 | 1 |
| 6 | 0x723760 | 0x723770 | 2 | 2 |
| 7 | 0x723770 | 0x723770 | 1 | 1 |
| 8 | 0x723770 | 0x7237a0 | 2 | 1 |
| 9 | 0x7237f0 | 0x7237fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x723714\n0x72372f"]
    BB1["Block 1\n0x723730\n0x723737"]
    BB2["Block 2\n0x723738\n0x7237a3"]
    BB3["Block 3\n0x7237a4\n0x7237eb"]
    BB4["Block 4\n0x7237ec\n0x7237ef"]
    BB5["Block 5\n0x7237f0\n0x7237ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x723714 | 0x72372f | 7 |
| 1 | 0x723730 | 0x723737 | 2 |
| 2 | 0x723738 | 0x7237a3 | 27 |
| 3 | 0x7237a4 | 0x7237eb | 18 |
| 4 | 0x7237ec | 0x7237ef | 1 |
| 5 | 0x7237f0 | 0x7237ff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPresentIDToCop * |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d110, 8) |
| global_write | addr: (unique, 0x100001f0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000238 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateSubTask -->|"call"| LimitRadianAngle_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunTimedAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexPresentIDToCop` | `0x723690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x72373c` | No | Yes | operator_new |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x723778` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x72377c` | No | Yes | LimitRadianAngle |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x72379c` | No | Yes | CTaskSimpleAchieveHeading |
| `operator_new` | `CTask` | `0x32c460` | `0x7237a8` | No | Yes | operator_new |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x7237d4` | No | Yes | CTaskSimpleRunTimedAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881ee0` | — | — | INDIRECTION | No | Yes |
| `0x8f7720` | — | — | DATA | No | Yes |
| `0x723700` | CTaskComplexPresentIDToCop::CreateNextSubTask | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPresentIDToCop::CreateSubTask | CTaskComplexPresentIDToCop | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPresentIDToCop`

```mermaid
classDiagram
    class CTaskComplexPresentIDToCop {
        CTaskComplex super_CTaskComplex
        CPed * m_pHassleCop
        CTaskComplexPresentIDToCop()
        virtual ~CTaskComplexPresentIDToCop()
        virtual ~CTaskComplexPresentIDToCop()
        virtual CreateNextSubTask()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938108`
