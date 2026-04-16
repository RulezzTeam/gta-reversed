# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52bf34` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x52bf34` .. `0x52c137` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:379
DWARF DIE: 73111c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52bf34
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
 * Signature: CTask * CreateNextSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x32d090 | CTaskSimpleCarDrive
 * CALLEE: ComputeEntitySeekPos @ 0x32ccc0 | CEntitySeekPosCalculatorRadiusAngleOffset
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * CALLEE: CreateSubTask @ 0x325850 | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
 * TYPE: /DWARF/TaskBasic.h/CTaskSimpleStandStill
pack(disabled)
Structure CTaskSimpleStandStill {
   0   CTa | /DWARF/TaskBasic.h/CTaskSimpleStandStill
pack(disabled)
Structure CTaskSimpleStandStill {
   0   CTaskSimple   1   super_CTaskSimple   ""
   16   int   4   m_iDuration   ""
   20   CTaskTimer   12   m_timer   ""
   32   bool   1   m_bForever   ""
   33   bool   1   m_bTillStopped   ""
   36   float   4   m_fIdleBlendDelta   ""
}
Length: 40 Alignment: 1
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:379
   DWARF DIE: 73111c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   CreateNextSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateNextSubTask
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  uint uVar3;
  CTaskSimpleCarDrive *this_00;
  CTaskSimpleStandStill *this_01;
  CTask *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  CTaskSimpleStandStill local_58;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  if (this->m_pEntity == (CEntity *)0x0) {
    return (CTask *)0x0;
  }
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar2 < 0x2cf) {
    if (iVar2 != 0xcb) {
      if (iVar2 == 0xdb) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CTaskSimpleStandStill standStill@[???] */
        CTaskSimpleStandStill::CTaskSimpleStandStill(&local_58,-1,false,false,8.0);
        CTaskSimpleStandStill::ProcessPed(&local_58,pPed);
        CTaskSimpleStandStill::~CTaskSimpleStandStill(&local_58);
        return (CTask *)0x0;
      }
      if (iVar2 == 0x2c0) {
        if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
          return (CTask *)0x0;
        }
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
                       * this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        this_00 = CTask::operator_new(0x88);
                    /* Begin: inline void CTaskSimpleCarDriveTimed(CTaskSimpleCarDriveTimed * this,
                       CVehicle * pTargetVehicle, int iTime) */
        CTaskSimpleCarDrive::CTaskSimpleCarDrive
                  (this_00,pPed->m_pMyVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&this_00[1].super_CTaskSimple.super_CTask.m_pParent = 0;
        *(undefined4 *)&this_00->field_0x74 = 2000;
        (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
             (_func_int **)&PTR__CTaskSimpleCarDrive_0092be58;
        this_00[1].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)0x0;
        return (CTask *)this_00;
      }
      return (CTask *)0x0;
    }
    if ((pPed->super_CPhysical).m_pAttachToEntity != (CEntity *)0x0) {
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
                       * this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_01 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_01,2000,false,false,8.0);
      return (CTask *)this_01;
    }
  }
  else if (iVar2 != 0x2cf) {
    if ((iVar2 != 0x387) && (iVar2 != 0x38a)) {
      return (CTask *)0x0;
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float fDistSqr@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
                       * this, CPed * pPed)
                       Unresolved local var: CVector vSeekPos@[???] */
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    CEntitySeekPosCalculatorRadiusAngleOffset::ComputeEntitySeekPos
              (&this->m_entitySeekPosCalculator,pPed,this->m_pEntity,(CVector *)&local_58);
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar8 = (pCVar1->m_translate).super_RwV3d.x;
    uVar9 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar6 = (float)uVar8 - SUB84(local_58.super_CTaskSimple.super_CTask._vptr_CTask,0);
    fVar7 = (float)uVar9 -
            (float)((ulong)local_58.super_CTaskSimple.super_CTask._vptr_CTask >> 0x20);
    fVar6 = fVar6 * fVar6 + fVar7 * fVar7 + 0.0;
    if (fVar6 <= this->m_fTargetRadius * this->m_fTargetRadius) {
      iVar2 = 0x516;
      if ((this->field_0x64 & 2) != 0) {
        iVar2 = 0x398;
      }
      this->field_0x64 = this->field_0x64 | 4;
    }
    else {
      fVar7 = this->m_fGoToPointDistance;
      if ((fVar7 == 0.0) || (fVar7 * fVar7 < fVar6)) {
        iVar2 = 0x38a;
      }
      else {
        iVar2 = 0x387;
      }
    }
    pCVar4 = CreateSubTask(this,iVar2,pPed);
    return pCVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x0052c0b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
  return (CTask *)(ulong)uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52bf4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x52bf4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x52bf54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x52bf54` | **CBRANCH** | `` | `(ram, 0x52bfd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x52bf58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x52bf58` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x52bf58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x52bf5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 8 | `0x52bf5c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x52bf60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x52bf60` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x52bf64` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x52bf64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x52bf70` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Signed integer less-than (<) |
| 14 | `0x52bf70` | **CBRANCH** | `` | `(ram, 0x52bfdc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 15 | `0x52bf74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 16 | `0x52bf78` | **CBRANCH** | `` | `(ram, 0x52c068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x52bf7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xdb, 4)` | Integer equality comparison (==) |
| 18 | `0x52bf80` | **CBRANCH** | `` | `(ram, 0x52c0b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x52bf84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 20 | `0x52bf88` | **CBRANCH** | `` | `(ram, 0x52c120, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x52bf8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x52bf8c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x52bf8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ef, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x52bf90` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ae, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x52bf90` | **CBRANCH** | `` | `(ram, 0x52bfd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x52bf90` | **INT_AND** | `(unique, 0x100000ae, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x52bf98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 28 | `0x52bf9c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x52bf9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x52bfac` | **CALL** | `` | `(ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 31 | `0x52bfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x0, 2)` | Store value to memory address |
| 32 | `0x52bfbc` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x52bfbc` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x52bfbc` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x52bfbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000127, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x52bfbc` | **CAST** | `(unique, 0x1000030b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 37 | `0x52bfc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 38 | `0x52bfc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x52bfc0` | **CAST** | `(unique, 0x10000313, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 40 | `0x52bfc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x1000031b, 8)` | Store value to memory address |
| 41 | `0x52bfc8` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x52bfc8` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x52bfc8` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x52bfc8` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x52bfc8` | **CAST** | `(unique, 0x1000031b, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 46 | `0x52bfcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x52bfcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x52bfcc` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x52bfcc` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x52bfcc` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x52bfdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Integer inequality comparison (!=) |
| 52 | `0x52bfe0` | **CBRANCH** | `` | `(ram, 0x52c094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x52bfe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 54 | `0x52bfe8` | **CBRANCH** | `` | `(ram, 0x52bff4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x52bfec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer inequality comparison (!=) |
| 56 | `0x52bff0` | **CBRANCH** | `` | `(ram, 0x52c120, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x52bff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x52bff4` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x52bff4` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x52bff4` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x52bff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x52bff8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x52bff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x52bffc` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x52bffc` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x52bffc` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x52bffc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x52c000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x52c004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x52c008` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x52c00c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x52c014` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x52c014` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002db, 8), (unique, 0x100002e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x52c014` | **COPY** | `(unique, 0x100002db, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x52c014` | **COPY** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002eb, 8)` | Direct copy/assignment of a value |
| 76 | `0x52c014` | **CAST** | `(unique, 0x100002eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x52c018` | **CALL** | `` | `(ram, 0x32ccc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 78 | `0x52c018` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x52c018` | **CAST** | `(unique, 0x100002f3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x52c020` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x52c020` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x52c020` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x52c020` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x52c020` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x52c020` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x52c020` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8)` | Load value from memory address |
| 87 | `0x52c020` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8)` | Load value from memory address |
| 88 | `0x52c024` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x52c024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x52c02c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000303, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 91 | `0x52c02c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000307, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 92 | `0x52c02c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x52c02c` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100002d3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x52c02c` | **INT_RIGHT** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002fb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x52c02c` | **CAST** | `(unique, 0x100002fb, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Type cast without changing bit representation |
| 96 | `0x52c02c` | **CAST** | `(unique, 0x10000303, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 97 | `0x52c02c` | **CAST** | `(unique, 0x10000307, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 98 | `0x52c030` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x52c030` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 100 | `0x52c034` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 101 | `0x52c038` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 102 | `0x52c03c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 103 | `0x52c044` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 104 | `0x52c044` | **CBRANCH** | `` | `(ram, 0x52c0ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x52c048` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x52c048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x52c04c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 108 | `0x52c050` | **CBRANCH** | `` | `(ram, 0x52c060, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 109 | `0x52c054` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 110 | `0x52c05c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 111 | `0x52c05c` | **CBRANCH** | `` | `(ram, 0x52c10c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x52c060` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38a, 4)` | Direct copy/assignment of a value |
| 113 | `0x52c064` | **BRANCH** | `` | `(ram, 0x52c110, 1)` | Unconditional jump to target address |
| 114 | `0x52c068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x52c068` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x52c068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000207, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x52c06c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x52c06c` | **CBRANCH** | `` | `(ram, 0x52c094, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x52c074` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 120 | `0x52c08c` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const,...` | Direct function call |
| 121 | `0x52c094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8)` | Load value from memory address |
| 122 | `0x52c094` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x52c094` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x52c094` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x52c0a4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x52c0a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x52c0b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 128 | `0x52c0b4` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 129 | `0x52c0b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 130 | `0x52c0b4` | **INT_ZEXT** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 131 | `0x52c0b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000333, 8)` | Type cast without changing bit representation |
| 132 | `0x52c0bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x52c0cc` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (co...` | Direct function call |
| 134 | `0x52c0d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x52c0d8` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 136 | `0x52c0dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x52c0e0` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 138 | `0x52c0ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x52c0ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x52c0f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000af, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 141 | `0x52c0f8` | **INT_AND** | `(unique, 0x100000af, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise AND |
| 142 | `0x52c0fc` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 143 | `0x52c100` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x52c100` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x52c100` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x398, 4)` | Direct copy/assignment of a value |
| 146 | `0x52c100` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 147 | `0x52c104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 148 | `0x52c104` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x52c108` | **BRANCH** | `` | `(ram, 0x52c110, 1)` | Unconditional jump to target address |
| 150 | `0x52c10c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 151 | `0x52c110` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x52c118` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325850, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 153 | `0x52c120` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 154 | `0x52c120` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 155 | `0x52c120` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 156 | `0x52c120` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 157 | `0x52c120` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 158 | `0x52c120` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 159 | `0x52c120` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 160 | `0x52c120` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 161 | `0x52c134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 162 | `0x52c134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 163 | `0x52c134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 164 | `0x52c134` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000032b, 8)` | Return from current function |
| 165 | `0x52c134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 166 | `0x52c134` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000323, 8)` | Return from current function |
| 167 | `0x52c134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 168 | `0x52c134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 169 | `0x52c134` | **CAST** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 170 | `0x52c134` | **CAST** | `(unique, 0x1000032b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 549 | 1437 | 888 |
| pCVar1 | (unique, 0x100002db, 8) | ? | — | 549 | 1444 | 895 |
| pCVar1 | (unique, 0x100002e3, 8) | ? | — | 549 | 1445 | 896 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 546 | 1245 | 699 |
| iVar2 | (register, 0x4000, 4) | ? | — | 36 | 271 | 235 |
| iVar2 | (register, 0x4008, 4) | ? | — | 434 | 1245 | 811 |
| iVar2 | (register, 0x4008, 4) | ? | — | 1245 | 1247 | 2 |
| iVar2 | (register, 0x4008, 4) | ? | — | 1245 | 1246 | 1 |
| iVar2 | (register, 0x4048, 4) | ? | — | 546 | 827 | 281 |
| iVar2 | (register, 0x4050, 4) | ? | — | 546 | 842 | 296 |
| uVar3 | (register, 0x4000, 4) | ? | — | 243 | 749 | 506 |
| fVar6 | (register, 0x5000, 4) | ? | — | 349 | 354 | 5 |
| fVar6 | (register, 0x5000, 4) | ? | — | 364 | 427 | 63 |
| fVar7 | (register, 0x5004, 4) | ? | — | 350 | 355 | 5 |
| fVar7 | (register, 0x5020, 4) | ? | — | 390 | 1221 | 831 |
| uVar8 | (register, 0x5020, 4) | ? | — | 1441 | 1449 | 8 |
| uVar9 | (register, 0x5024, 4) | ? | — | 1442 | 1450 | 8 |
| this_00 | (register, 0x4000, 8) | ? | — | 96 | 1419 | 1323 |
| this_01 | (register, 0x4000, 8) | ? | — | 200 | 1413 | 1213 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 434 | 1407 | 973 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 279 | 1379 | 1100 |
| this | (register, 0x4000, 8) | ? | — | 243 | 1392 | 1149 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1252 | 1252 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1252 | 1253 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 876 | 1448 | 572 |
| pPed | (register, 0x4008, 8) | ? | — | 182 | 1384 | 1202 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x52c014 | PTRSUB@0x52c020, PTRSUB@0x52c020 |
| iVar2 | (unique, 0x3b200, 4) | 0x52c100 | MULTIEQUAL@0x52c110 |
| iVar2 | (register, 0x4008, 4) | 0x52c110 | CALL@0x52c118 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 87

## Decompiler AST

Nodes: 372 | Edges: 371

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52bf34 | — |
| block_1 | BlockNode | B1 | 0x52bfd4 | — |
| block_2 | BlockNode | B2 | 0x52bf58 | — |
| block_3 | BlockNode | B3 | 0x52bfdc | — |
| block_4 | BlockNode | B4 | 0x52bfe4 | — |
| block_5 | BlockNode | B5 | 0x52bfec | — |
| block_6 | BlockNode | B6 | 0x52c120 | — |
| block_7 | BlockNode | B7 | 0x52bff4 | — |
| block_8 | BlockNode | B8 | 0x52c014 | — |
| block_9 | BlockNode | B9 | 0x52c014 | — |
| block_10 | BlockNode | B10 | 0x52c0ec | — |
| block_11 | BlockNode | B11 | 0x52c100 | — |
| block_12 | BlockNode | B12 | 0x52c100 | — |
| block_13 | BlockNode | B13 | 0x52c048 | — |
| block_14 | BlockNode | B14 | 0x52c054 | — |
| block_15 | BlockNode | B15 | 0x52c060 | — |
| block_16 | BlockNode | B16 | 0x52c10c | — |
| block_17 | BlockNode | B17 | 0x52c110 | — |
| block_18 | BlockNode | B18 | 0x52bf74 | — |
| block_19 | BlockNode | B19 | 0x52bf7c | — |
| block_20 | BlockNode | B20 | 0x52c0b8 | — |
| block_21 | BlockNode | B21 | 0x52bf84 | — |
| block_22 | BlockNode | B22 | 0x52c120 | — |
| block_23 | BlockNode | B23 | 0x52bf8c | — |
| block_24 | BlockNode | B24 | 0x52bf94 | — |
| block_25 | BlockNode | B25 | 0x52bfd4 | — |
| block_26 | BlockNode | B26 | 0x52c068 | — |
| block_27 | BlockNode | B27 | 0x52c070 | — |
| block_28 | BlockNode | B28 | 0x52c094 | — |
| stmt_0 | StmtNode | load | 0x52bf4c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x52bf4c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x52bf54 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x52bf54 | 3 |
| expr_7 | ExprNode | None (ram, 0x52bfd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x52bf58 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52bf58 | 5 |
| expr_11 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52bf58 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x52bf5c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x52bf5c | 8 |
| expr_17 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x52bf60 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x52bf60 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x52bf64 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x52bf64 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x52bf70 | 13 |
| expr_27 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x52bf70 | 14 |
| expr_29 | ExprNode | None (ram, 0x52bfdc, 1), (unique, 0x2800, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x52bf74 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x52bf78 | 16 |
| expr_33 | ExprNode | None (ram, 0x52c068, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x52bf7c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xdb, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x52bf80 | 18 |
| expr_37 | ExprNode | None (ram, 0x52c0b8, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x52bf84 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x52bf88 | 20 |
| expr_41 | ExprNode | None (ram, 0x52c120, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x52bf8c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x52bf8c | 22 |
| expr_45 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x52bf8c | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ef, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x52bf90 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ae, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x52bf90 | 25 |
| expr_51 | ExprNode | None (ram, 0x52bfd4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x52bf90 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | call | 0x52bf98 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_56 | StmtNode | load | 0x52bf9c | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x52bf9c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_60 | StmtNode | call | 0x52bfac | 30 |
| expr_61 | ExprNode | None (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_62 | StmtNode | store | 0x52bfbc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x52bfbc | 32 |
| expr_65 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x52bfbc | 33 |
| expr_67 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x52bfbc | 34 |
| expr_69 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x52bfbc | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000127, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x52bfbc | 36 |
| expr_73 | ExprNode | (unique, 0x1000030b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | store | 0x52bfc0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x7d0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x52bfc0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x52bfc0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000313, 8) (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | store | 0x52bfc8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x1000031b, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x52bfc8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0x92be58, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x52bfc8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x52bfc8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000257, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x52bfc8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x52bfc8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_92 | StmtNode | store | 0x52bfcc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x52bfcc | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x52bfcc | 48 |
| expr_97 | ExprNode | (unique, 0x10000157, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x52bfcc | 49 |
| expr_99 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x52bfcc | 50 |
| expr_101 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x52bfdc | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x52bfe0 | 52 |
| expr_105 | ExprNode | None (ram, 0x52c094, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x52bfe4 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x52bfe8 | 54 |
| expr_109 | ExprNode | None (ram, 0x52bff4, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x52bfec | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38a, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x52bff0 | 56 |
| expr_113 | ExprNode | None (ram, 0x52c120, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x52bff4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x52bff4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x52bff4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x52bff4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x52bff4 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017f, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | load | 0x52bff8 | 62 |
| expr_125 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x52bff8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x52bffc | 64 |
| expr_129 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x52bffc | 65 |
| expr_131 | ExprNode | (unique, 0x100001af, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x52bffc | 66 |
| expr_133 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x52bffc | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x52c000 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x52c004 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x52c008 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x52c00c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x52c014 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x52c014 | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002db, 8), (unique, 0x100002e3, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x52c014 | 74 |
| expr_149 | ExprNode | (unique, 0x100002db, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x52c014 | 75 |
| expr_151 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002eb, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x52c014 | 76 |
| expr_153 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | call | 0x52c018 | 77 |
| expr_155 | ExprNode | None (ram, 0x32ccc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_156 | StmtNode | assignment | 0x52c018 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x146, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x52c018 | 79 |
| expr_159 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x52c020 | 80 |
| expr_161 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x52c020 | 81 |
| expr_163 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x52c020 | 82 |
| expr_165 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x52c020 | 83 |
| expr_167 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x52c020 | 84 |
| expr_169 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x52c020 | 85 |
| expr_171 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002c3, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | load | 0x52c020 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002b3, 8) | — | — |
| stmt_174 | StmtNode | load | 0x52c020 | 87 |
| expr_175 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100002cb, 8) | — | — |
| stmt_176 | StmtNode | load | 0x52c024 | 88 |
| expr_177 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x52c024 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x52c02c | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (unique, 0x10000303, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x52c02c | 91 |
| expr_183 | ExprNode | (register, 0x5004, 4) (unique, 0x10000307, 4), (register, 0x5004, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x52c02c | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x52c02c | 93 |
| expr_187 | ExprNode | (register, 0x5004, 4) (unique, 0x100002d3, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x52c02c | 94 |
| expr_189 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100002fb, 8), (const, 0x20, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x52c02c | 95 |
| expr_191 | ExprNode | (unique, 0x100002fb, 8) (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x52c02c | 96 |
| expr_193 | ExprNode | (unique, 0x10000303, 4) (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x52c02c | 97 |
| expr_195 | ExprNode | (unique, 0x10000307, 4) (register, 0x5024, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x52c030 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x52c030 | 99 |
| expr_199 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x52c034 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x52c038 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x52c03c | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x52c044 | 103 |
| expr_207 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x52c044 | 104 |
| expr_209 | ExprNode | None (ram, 0x52c0ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_210 | StmtNode | load | 0x52c048 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x52c048 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x52c04c | 107 |
| expr_215 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x52c050 | 108 |
| expr_217 | ExprNode | None (ram, 0x52c060, 1), (register, 0x101, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x52c054 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x52c05c | 110 |
| expr_221 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x52c05c | 111 |
| expr_223 | ExprNode | None (ram, 0x52c10c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x52c060 | 112 |
| expr_225 | ExprNode | (register, 0x4008, 4) (const, 0x38a, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x52c064 | 113 |
| expr_227 | ExprNode | None (ram, 0x52c110, 1) | — | — |
| stmt_228 | StmtNode | load | 0x52c068 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x52c068 | 115 |
| expr_231 | ExprNode | (unique, 0x10000207, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x52c068 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000207, 8), (const, 0x150, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x52c06c | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x52c06c | 118 |
| expr_237 | ExprNode | None (ram, 0x52c094, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | call | 0x52c074 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_240 | StmtNode | call | 0x52c08c | 120 |
| expr_241 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x... | — | — |
| stmt_242 | StmtNode | load | 0x52c094 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028b, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x52c094 | 122 |
| expr_245 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x52c094 | 123 |
| expr_247 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x52c094 | 124 |
| expr_249 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | load | 0x52c0a4 | 125 |
| expr_251 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x52c0a4 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | call | 0x52c0b4 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_256 | StmtNode | return | 0x52c0b4 | 128 |
| expr_257 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x52c0b4 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x52c0b4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000333, 8) (register, 0x4000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x52c0b4 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (unique, 0x10000333, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x52c0bc | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x52c0cc | 133 |
| expr_267 | ExprNode | None (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const... | — | — |
| stmt_268 | StmtNode | assignment | 0x52c0d0 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x52c0d8 | 135 |
| expr_271 | ExprNode | None (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x52c0dc | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_274 | StmtNode | call | 0x52c0e0 | 137 |
| expr_275 | ExprNode | None (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | load | 0x52c0ec | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x52c0ec | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x52c0f8 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x100000af, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x52c0f8 | 141 |
| expr_283 | ExprNode | (unique, 0x100000af, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x52c0fc | 142 |
| expr_285 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x52c100 | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x52c100 | 144 |
| expr_289 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x52c100 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 4) (const, 0x398, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x52c100 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 4) (const, 0x516, 4) | — | — |
| stmt_294 | StmtNode | store | 0x52c104 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x52c104 | 148 |
| expr_297 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x52c108 | 149 |
| expr_299 | ExprNode | None (ram, 0x52c110, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x52c10c | 150 |
| expr_301 | ExprNode | (register, 0x4008, 4) (const, 0x387, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x52c110 | 151 |
| expr_303 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (unique, ... | — | — |
| stmt_304 | StmtNode | call | 0x52c118 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x325850, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_306 | StmtNode | assignment | 0x52c120 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x52c120 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x52c120 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x52c120 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x52c120 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x52c120 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x52c120 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x52c120 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | return | 0x52c134 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | return | 0x52c134 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | return | 0x52c134 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | return | 0x52c134 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8), (unique, 0x1000032b, 8) | — | — |
| stmt_330 | StmtNode | return | 0x52c134 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | return | 0x52c134 | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (unique, 0x10000323, 8) | — | — |
| stmt_334 | StmtNode | return | 0x52c134 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | return | 0x52c134 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x52c134 | 169 |
| expr_339 | ExprNode | (unique, 0x10000323, 8) (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x52c134 | 170 |
| expr_341 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52bf4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x52bf4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x52bf54 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x52bf54 | if ((unique, 0x31600, 1)) goto (ram, 0x52bfd4, 1) |  | (ram, 0x52bfd4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x52bf58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x52bf58 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x52bf58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8), (const, 0x10, 8) | inferred |
| 7 | 0x52bf5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 8 | 0x52bf5c | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x52bf60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x52bf60 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x52bf64 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x52bf64 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x24, 4) | inferred |
| 13 | 0x52bf70 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x2cf, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 14 | 0x52bf70 | if ((unique, 0x2800, 1)) goto (ram, 0x52bfdc, 1) |  | (ram, 0x52bfdc, 1), (unique, 0x2800, 1) | inferred |
| 15 | 0x52bf74 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 16 | 0x52bf78 | if ((register, 0x108, 1)) goto (ram, 0x52c068, 1) |  | (ram, 0x52c068, 1), (register, 0x108, 1) | inferred |
| 17 | 0x52bf7c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xdb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xdb, 4) | inferred |
| 18 | 0x52bf80 | if ((register, 0x108, 1)) goto (ram, 0x52c0b8, 1) |  | (ram, 0x52c0b8, 1), (register, 0x108, 1) | inferred |
| 19 | 0x52bf84 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 20 | 0x52bf88 | if ((register, 0x108, 1)) goto (ram, 0x52c120, 1) |  | (ram, 0x52c120, 1), (register, 0x108, 1) | inferred |
| 21 | 0x52bf8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x52bf8c | (unique, 0x100000ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000ef, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 23 | 0x52bf8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ef, 8), (const, 0x1, 8) | inferred |
| 24 | 0x52bf90 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ae, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ae, 1), (const, 0x0, 1) | inferred |
| 25 | 0x52bf90 | if ((unique, 0x30c00, 1)) goto (ram, 0x52bfd4, 1) |  | (ram, 0x52bfd4, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x52bf90 | (unique, 0x100000ae, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ae, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 27 | 0x52bf98 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 28 | 0x52bf9c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x52bf9c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 30 | 0x52bfac | (ram, 0x32d090, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 31 | 0x52bfbc | *((unique, 0x1000030b, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x0, 2) | exact |
| 32 | 0x52bfbc | (unique, 0x1000010f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 33 | 0x52bfbc | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 34 | 0x52bfbc | (unique, 0x10000127, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 35 | 0x52bfbc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000127, 8), (const, 0x8, 8) | inferred |
| 36 | 0x52bfbc | (unique, 0x1000030b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000030b, 8) | (unique, 0xbe00, 8) | inferred |
| 37 | 0x52bfc0 | *((unique, 0x10000313, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x7d0, 4) | exact |
| 38 | 0x52bfc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 39 | 0x52bfc0 | (unique, 0x10000313, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000313, 8) | (unique, 0xc000, 8) | inferred |
| 40 | 0x52bfc8 | *((unique, 0x1000027b, 8)) = (unique, 0x1000031b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x1000031b, 8) | exact |
| 41 | 0x52bfc8 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 42 | 0x52bfc8 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x52bfc8 | (unique, 0x10000257, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 44 | 0x52bfc8 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 45 | 0x52bfc8 | (unique, 0x1000031b, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0x1000031b, 8) | (unique, 0x100000bf, 8) | inferred |
| 46 | 0x52bfcc | *((unique, 0x10000283, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 8) | exact |
| 47 | 0x52bfcc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 48 | 0x52bfcc | (unique, 0x10000157, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 49 | 0x52bfcc | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 50 | 0x52bfcc | (unique, 0x10000283, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 51 | 0x52bfdc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 52 | 0x52bfe0 | if ((register, 0x108, 1)) goto (ram, 0x52c094, 1) |  | (ram, 0x52c094, 1), (register, 0x108, 1) | inferred |
| 53 | 0x52bfe4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 54 | 0x52bfe8 | if ((register, 0x108, 1)) goto (ram, 0x52bff4, 1) |  | (ram, 0x52bff4, 1), (register, 0x108, 1) | inferred |
| 55 | 0x52bfec | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38a, 4) | inferred |
| 56 | 0x52bff0 | if ((register, 0x108, 1)) goto (ram, 0x52c120, 1) |  | (ram, 0x52c120, 1), (register, 0x108, 1) | inferred |
| 57 | 0x52bff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x52bff4 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x52bff4 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 60 | 0x52bff4 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 61 | 0x52bff4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017f, 8), (const, 0x18, 8) | inferred |
| 62 | 0x52bff8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x52bff8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 64 | 0x52bffc | (unique, 0x1000019f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x52bffc | (unique, 0x100001af, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 66 | 0x52bffc | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 67 | 0x52bffc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 68 | 0x52c000 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 69 | 0x52c004 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 70 | 0x52c008 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x52c00c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 72 | 0x52c014 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 73 | 0x52c014 | (unique, 0x3b500, 8) = phi((unique, 0x100002db, 8), (unique, 0x100002e3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002db, 8), (unique, 0x100002e3, 8) | inferred |
| 74 | 0x52c014 | (unique, 0x100002db, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002db, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x52c014 | (unique, 0x100002e3, 8) = copy((unique, 0x100002eb, 8)) | (unique, 0x100002e3, 8) | (unique, 0x100002eb, 8) | inferred |
| 76 | 0x52c014 | (unique, 0x100002eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002eb, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x52c018 | (ram, 0x32ccc0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x100002f3, 8)) |  | (ram, 0x32ccc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 78 | 0x52c018 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x146, 4) | inferred |
| 79 | 0x52c018 | (unique, 0x100002f3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f3, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x52c020 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x52c020 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 82 | 0x52c020 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 83 | 0x52c020 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 84 | 0x52c020 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 85 | 0x52c020 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x4, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (const, 0x4, 8) | inferred |
| 86 | 0x52c020 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002b3, 8) | exact |
| 87 | 0x52c020 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100002cb, 8) | exact |
| 88 | 0x52c024 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x52c024 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 90 | 0x52c02c | (register, 0x5000, 4) = float_sub((unique, 0x10000303, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000303, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x52c02c | (register, 0x5004, 4) = float_sub((unique, 0x10000307, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (unique, 0x10000307, 4), (register, 0x5004, 4) | inferred |
| 92 | 0x52c02c | (register, 0x5000, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 4) | inferred |
| 93 | 0x52c02c | (register, 0x5004, 4) = subpiece((unique, 0x100002d3, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x100002d3, 8), (const, 0x0, 4) | inferred |
| 94 | 0x52c02c | (unique, 0x100002d3, 8) = int_right((unique, 0x100002fb, 8), (const, 0x20, 4)) | (unique, 0x100002d3, 8) | (unique, 0x100002fb, 8), (const, 0x20, 4) | inferred |
| 95 | 0x52c02c | (unique, 0x100002fb, 8) = cast((stack, 0xffffffffffffffa8, 8)) | (unique, 0x100002fb, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 96 | 0x52c02c | (unique, 0x10000303, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000303, 4) | (register, 0x5020, 4) | inferred |
| 97 | 0x52c02c | (unique, 0x10000307, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000307, 4) | (register, 0x5024, 4) | inferred |
| 98 | 0x52c030 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x52c030 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 100 | 0x52c034 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 101 | 0x52c038 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 102 | 0x52c03c | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 103 | 0x52c044 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x52c044 | if ((unique, 0x2b00, 1)) goto (ram, 0x52c0ec, 1) |  | (ram, 0x52c0ec, 1), (unique, 0x2b00, 1) | inferred |
| 105 | 0x52c048 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x52c048 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 107 | 0x52c04c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 108 | 0x52c050 | if ((register, 0x101, 1)) goto (ram, 0x52c060, 1) |  | (ram, 0x52c060, 1), (register, 0x101, 1) | inferred |
| 109 | 0x52c054 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x52c05c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x52c05c | if ((unique, 0x2b00, 1)) goto (ram, 0x52c10c, 1) |  | (ram, 0x52c10c, 1), (unique, 0x2b00, 1) | inferred |
| 112 | 0x52c060 | (register, 0x4008, 4) = copy((const, 0x38a, 4)) | (register, 0x4008, 4) | (const, 0x38a, 4) | inferred |
| 113 | 0x52c064 | branch((ram, 0x52c110, 1)) |  | (ram, 0x52c110, 1) | inferred |
| 114 | 0x52c068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x52c068 | (unique, 0x10000207, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x52c068 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000207, 8), (const, 0x150, 8) | inferred |
| 117 | 0x52c06c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 118 | 0x52c06c | if ((unique, 0x31600, 1)) goto (ram, 0x52c094, 1) |  | (ram, 0x52c094, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x52c074 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 120 | 0x52c08c | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (cons... | inferred |
| 121 | 0x52c094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028b, 8) | exact |
| 122 | 0x52c094 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x52c094 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 124 | 0x52c094 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 125 | 0x52c0a4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x52c0a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 127 | 0x52c0b4 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 128 | 0x52c0b4 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 129 | 0x52c0b4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 130 | 0x52c0b4 | (unique, 0x10000333, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000333, 8) | (register, 0x4000, 4) | inferred |
| 131 | 0x52c0b4 | (register, 0x4000, 8) = cast((unique, 0x10000333, 8)) | (register, 0x4000, 8) | (unique, 0x10000333, 8) | inferred |
| 132 | 0x52c0bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 133 | 0x52c0cc | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (... | inferred |
| 134 | 0x52c0d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 135 | 0x52c0d8 | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 136 | 0x52c0dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 137 | 0x52c0e0 | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |
| 138 | 0x52c0ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x52c0ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 140 | 0x52c0f8 | (register, 0x108, 1) = int_notequal((unique, 0x100000af, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x100000af, 1), (const, 0x0, 1) | inferred |
| 141 | 0x52c0f8 | (unique, 0x100000af, 1) = int_and((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x100000af, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 142 | 0x52c0fc | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 143 | 0x52c100 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 144 | 0x52c100 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 145 | 0x52c100 | (register, 0x4048, 4) = copy((const, 0x398, 4)) | (register, 0x4048, 4) | (const, 0x398, 4) | inferred |
| 146 | 0x52c100 | (register, 0x4050, 4) = copy((const, 0x516, 4)) | (register, 0x4050, 4) | (const, 0x516, 4) | inferred |
| 147 | 0x52c104 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 148 | 0x52c104 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 149 | 0x52c108 | branch((ram, 0x52c110, 1)) |  | (ram, 0x52c110, 1) | inferred |
| 150 | 0x52c10c | (register, 0x4008, 4) = copy((const, 0x387, 4)) | (register, 0x4008, 4) | (const, 0x387, 4) | inferred |
| 151 | 0x52c110 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x3b200, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x3b200, 4) | inferred |
| 152 | 0x52c118 | (register, 0x4000, 8) = (ram, 0x325850, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x325850, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 153 | 0x52c120 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 154 | 0x52c120 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 155 | 0x52c120 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 156 | 0x52c120 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 157 | 0x52c120 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 158 | 0x52c120 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 159 | 0x52c120 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 160 | 0x52c120 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 161 | 0x52c134 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 162 | 0x52c134 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x52c134 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x52c134 | return (unique, 0x1000032b, 8) |  | (const, 0x0, 8), (unique, 0x1000032b, 8) | inferred |
| 165 | 0x52c134 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x52c134 | return (unique, 0x10000323, 8) |  | (const, 0x0, 8), (unique, 0x10000323, 8) | inferred |
| 167 | 0x52c134 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 168 | 0x52c134 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x52c134 | (unique, 0x10000323, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8) | inferred |
| 170 | 0x52c134 | (unique, 0x1000032b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000032b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x52bf34\n0x52bf54"]
    BB1["Block 1\n0x52bfd4\n0x52c134"]
    BB2["Block 2\n0x52bf58\n0x52bf70"]
    BB3["Block 3\n0x52bfdc\n0x52bfe0"]
    BB4["Block 4\n0x52bfe4\n0x52bfe8"]
    BB5["Block 5\n0x52bfec\n0x52bff0"]
    BB6["Block 6\n0x52c120\n0x52c134"]
    BB7["Block 7\n0x52bff4\n0x52c014"]
    BB8["Block 8\n0x52c014\n0x52c014"]
    BB9["Block 9\n0x52c014\n0x52c044"]
    BB10["Block 10\n0x52c0ec\n0x52c100"]
    BB11["Block 11\n0x52c100\n0x52c100"]
    BB12["Block 12\n0x52c100\n0x52c108"]
    BB13["Block 13\n0x52c048\n0x52c050"]
    BB14["Block 14\n0x52c054\n0x52c05c"]
    BB15["Block 15\n0x52c060\n0x52c064"]
    BB16["Block 16\n0x52c10c\n0x52c10c"]
    BB17["Block 17\n0x52c110\n0x52c134"]
    BB18["Block 18\n0x52bf74\n0x52bf78"]
    BB19["Block 19\n0x52bf7c\n0x52bf80"]
    BB20["Block 20\n0x52c0b8\n0x52c134"]
    BB21["Block 21\n0x52bf84\n0x52bf88"]
    BB22["Block 22\n0x52c120\n0x52c134"]
    BB23["Block 23\n0x52bf8c\n0x52bf90"]
    BB24["Block 24\n0x52bf94\n0x52c134"]
    BB25["Block 25\n0x52bfd4\n0x52c134"]
    BB26["Block 26\n0x52c068\n0x52c06c"]
    BB27["Block 27\n0x52c070\n0x52c134"]
    BB28["Block 28\n0x52c094\n0x52c0b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB25
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB28
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB22
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52bf34 | 0x52bf54 | 0 | 2 |
| 1 | 0x52bfd4 | 0x52c134 | 1 | 0 |
| 2 | 0x52bf58 | 0x52bf70 | 1 | 2 |
| 3 | 0x52bfdc | 0x52bfe0 | 1 | 2 |
| 4 | 0x52bfe4 | 0x52bfe8 | 1 | 2 |
| 5 | 0x52bfec | 0x52bff0 | 1 | 2 |
| 6 | 0x52c120 | 0x52c134 | 1 | 0 |
| 7 | 0x52bff4 | 0x52c014 | 2 | 2 |
| 8 | 0x52c014 | 0x52c014 | 1 | 1 |
| 9 | 0x52c014 | 0x52c044 | 2 | 2 |
| 10 | 0x52c0ec | 0x52c100 | 1 | 2 |
| 11 | 0x52c100 | 0x52c100 | 1 | 1 |
| 12 | 0x52c100 | 0x52c108 | 2 | 1 |
| 13 | 0x52c048 | 0x52c050 | 1 | 2 |
| 14 | 0x52c054 | 0x52c05c | 1 | 2 |
| 15 | 0x52c060 | 0x52c064 | 2 | 1 |
| 16 | 0x52c10c | 0x52c10c | 1 | 1 |
| 17 | 0x52c110 | 0x52c134 | 3 | 0 |
| 18 | 0x52bf74 | 0x52bf78 | 1 | 2 |
| 19 | 0x52bf7c | 0x52bf80 | 1 | 2 |
| 20 | 0x52c0b8 | 0x52c134 | 1 | 0 |
| 21 | 0x52bf84 | 0x52bf88 | 1 | 2 |
| 22 | 0x52c120 | 0x52c134 | 1 | 0 |
| 23 | 0x52bf8c | 0x52bf90 | 1 | 2 |
| 24 | 0x52bf94 | 0x52c134 | 1 | 0 |
| 25 | 0x52bfd4 | 0x52c134 | 1 | 0 |
| 26 | 0x52c068 | 0x52c06c | 1 | 2 |
| 27 | 0x52c070 | 0x52c134 | 1 | 0 |
| 28 | 0x52c094 | 0x52c0b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x52bf34\n0x52bf57"]
    BB1["Block 1\n0x52bf58\n0x52bf73"]
    BB2["Block 2\n0x52bf74\n0x52bf7b"]
    BB3["Block 3\n0x52bf7c\n0x52bf83"]
    BB4["Block 4\n0x52bf84\n0x52bf8b"]
    BB5["Block 5\n0x52bf8c\n0x52bf93"]
    BB6["Block 6\n0x52bf94\n0x52bfd3"]
    BB7["Block 7\n0x52bfd4\n0x52bfdb"]
    BB8["Block 8\n0x52bfdc\n0x52bfe3"]
    BB9["Block 9\n0x52bfe4\n0x52bfeb"]
    BB10["Block 10\n0x52bfec\n0x52bff3"]
    BB11["Block 11\n0x52bff4\n0x52c047"]
    BB12["Block 12\n0x52c048\n0x52c053"]
    BB13["Block 13\n0x52c054\n0x52c05f"]
    BB14["Block 14\n0x52c060\n0x52c067"]
    BB15["Block 15\n0x52c068\n0x52c06f"]
    BB16["Block 16\n0x52c070\n0x52c093"]
    BB17["Block 17\n0x52c094\n0x52c0b7"]
    BB18["Block 18\n0x52c0b8\n0x52c0eb"]
    BB19["Block 19\n0x52c0ec\n0x52c10b"]
    BB20["Block 20\n0x52c10c\n0x52c10f"]
    BB21["Block 21\n0x52c110\n0x52c11f"]
    BB22["Block 22\n0x52c120\n0x52c137"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB22
    BB7 -->|"UNCONDITIONAL JUMP"| BB22
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52bf34 | 0x52bf57 | 9 |
| 1 | 0x52bf58 | 0x52bf73 | 7 |
| 2 | 0x52bf74 | 0x52bf7b | 2 |
| 3 | 0x52bf7c | 0x52bf83 | 2 |
| 4 | 0x52bf84 | 0x52bf8b | 2 |
| 5 | 0x52bf8c | 0x52bf93 | 2 |
| 6 | 0x52bf94 | 0x52bfd3 | 16 |
| 7 | 0x52bfd4 | 0x52bfdb | 2 |
| 8 | 0x52bfdc | 0x52bfe3 | 2 |
| 9 | 0x52bfe4 | 0x52bfeb | 2 |
| 10 | 0x52bfec | 0x52bff3 | 2 |
| 11 | 0x52bff4 | 0x52c047 | 21 |
| 12 | 0x52c048 | 0x52c053 | 3 |
| 13 | 0x52c054 | 0x52c05f | 3 |
| 14 | 0x52c060 | 0x52c067 | 2 |
| 15 | 0x52c068 | 0x52c06f | 2 |
| 16 | 0x52c070 | 0x52c093 | 9 |
| 17 | 0x52c094 | 0x52c0b7 | 9 |
| 18 | 0x52c0b8 | 0x52c0eb | 13 |
| 19 | 0x52c0ec | 0x52c10b | 8 |
| 20 | 0x52c10c | 0x52c10f | 1 |
| 21 | 0x52c110 | 0x52c11f | 4 |
| 22 | 0x52c120 | 0x52c137 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 7 |
| 9 | 10 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |
| 14 | 16 |
| 2 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 2 | 22 |
| 21 | 23 |
| 23 | 24 |
| 0 | 25 |
| 18 | 26 |
| 26 | 27 |
| 2 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d090, 8) |
| global_write | addr: (unique, 0x1000030b, 8) |
| global_write | addr: (unique, 0x10000313, 8) |
| global_write | addr: (unique, 0x1000027b, 8) |
| global_write | addr: (unique, 0x10000283, 8) |
| call_arg | callee: (ram, 0x32ccc0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32ea10, 8) |
| call_arg | callee: (ram, 0x31d0b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325850, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x1000032b |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000323 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    CreateNextSubTask -->|"call"| CTaskSimpleCarDrive_callee
    ComputeEntitySeekPos_callee["ComputeEntitySeekPos"]
    CreateNextSubTask -->|"call"| ComputeEntitySeekPos_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    ProcessPed_callee["ProcessPed"]
    CreateNextSubTask -->|"call"| ProcessPed_callee
    _CTaskSimpleStandStill_callee["~CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| _CTaskSimpleStandStill_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x52bf64` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x52bf98` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x32d090` | `0x52bfac` | No | Yes | CTaskSimpleCarDrive |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorRadiusAngleOffset` | `0x32ccc0` | `0x52c018` | No | Yes | ComputeEntitySeekPos |
| `operator_new` | `CTask` | `0x32c460` | `0x52c074` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x52c08c` | No | Yes | CTaskSimpleStandStill |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x52c0b4` | Yes | No |  |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x52c0cc` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x52c0d8` | No | Yes | ProcessPed |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x52c0e0` | No | Yes | ~CTaskSimpleStandStill |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x325850` | `0x52c118` | No | Yes | CreateSubTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873160` | — | — | INDIRECTION | No | Yes |
| `0x8bac40` | — | — | DATA | No | Yes |
| `0x92c2b0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
        Clone()
    }
    note "No inheritance relations found"
```

