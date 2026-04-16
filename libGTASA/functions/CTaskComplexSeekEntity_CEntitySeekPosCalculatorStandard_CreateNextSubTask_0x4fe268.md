# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fe268` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 130 |
| **Body Range** | `0x4fe268` .. `0x4fe46f` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:379
DWARF DIE: 62805c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4fe268
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * Signature: CTask * CreateNextSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x32d090 | CTaskSimpleCarDrive
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * CALLEE: CreateSubTask @ 0x321990 | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:379
   DWARF DIE: 62805c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   CreateNextSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateNextSubTask
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  uint uVar3;
  CTaskSimpleCarDrive *this_00;
  CTaskSimpleStandStill *this_01;
  CTask *pCVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  CTaskSimpleStandStill CStack_58;
  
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
        CTaskSimpleStandStill::CTaskSimpleStandStill(&CStack_58,-1,false,false,8.0);
        CTaskSimpleStandStill::ProcessPed(&CStack_58,pPed);
        CTaskSimpleStandStill::~CTaskSimpleStandStill(&CStack_58);
        return (CTask *)0x0;
      }
      if (iVar2 == 0x2c0) {
        if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
          return (CTask *)0x0;
        }
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *
                       this, int iSubTaskType, CPed * pPed)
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
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *
                       this, int iSubTaskType, CPed * pPed)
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
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *
                       this, CPed * pPed) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline void ComputeEntitySeekPos(CEntitySeekPosCalculatorStandard *
                       this, CPed * ped, CEntity * entity, CVector * vSeekPos)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (this->m_pEntity->super_CPlaceable).m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar7 = (pCVar1->m_translate).super_RwV3d.x;
    uVar9 = (pCVar1->m_translate).super_RwV3d.y;
    pCVar1 = &(this->m_pEntity->super_CPlaceable).m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
    uVar10 = (pCVar1->m_translate).super_RwV3d.x;
    uVar12 = (pCVar1->m_translate).super_RwV3d.y;
    fVar8 = ((float)uVar7 - (float)uVar10) * ((float)uVar7 - (float)uVar10) +
            ((float)uVar9 - (float)uVar12) * ((float)uVar9 - (float)uVar12) + 0.0;
    if (fVar8 <= this->m_fTargetRadius * this->m_fTargetRadius) {
      iVar2 = 0x516;
      if ((this->field_0x5c & 2) != 0) {
        iVar2 = 0x398;
      }
      this->field_0x5c = this->field_0x5c | 4;
    }
    else {
      fVar11 = this->m_fGoToPointDistance;
      if ((fVar11 == 0.0) || (fVar11 * fVar11 < fVar8)) {
        iVar2 = 0x38a;
      }
      else {
        iVar2 = 0x387;
      }
    }
    pCVar4 = CreateSubTask(this,iVar2,pPed);
    return pCVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x004fe3e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
  return (CTask *)(ulong)uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fe280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4fe280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4fe288` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x4fe288` | **CBRANCH** | `` | `(ram, 0x4fe414, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4fe28c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4fe28c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4fe28c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4fe290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 8 | `0x4fe290` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4fe294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4fe294` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4fe298` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x4fe2a4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Signed integer less-than (<) |
| 13 | `0x4fe2a4` | **CBRANCH** | `` | `(ram, 0x4fe308, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4fe2a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 15 | `0x4fe2ac` | **CBRANCH** | `` | `(ram, 0x4fe398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4fe2b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xdb, 4)` | Integer equality comparison (==) |
| 17 | `0x4fe2b4` | **CBRANCH** | `` | `(ram, 0x4fe3e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4fe2b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 19 | `0x4fe2bc` | **CBRANCH** | `` | `(ram, 0x4fe418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4fe2c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x4fe2c0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4fe2c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ef, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4fe2c4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ad, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x4fe2c4` | **CBRANCH** | `` | `(ram, 0x4fe414, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4fe2c4` | **INT_AND** | `(unique, 0x100000ad, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x4fe2cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 27 | `0x4fe2d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x4fe2d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4fe2e0` | **CALL** | `` | `(ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 30 | `0x4fe2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8), (const, 0x0, 2)` | Store value to memory address |
| 31 | `0x4fe2f0` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4fe2f0` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4fe2f0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4fe2f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000127, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4fe2f0` | **CAST** | `(unique, 0x1000037b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 36 | `0x4fe2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 37 | `0x4fe2f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4fe2f4` | **CAST** | `(unique, 0x10000383, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 39 | `0x4fe2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8), (unique, 0x1000038b, 8)` | Store value to memory address |
| 40 | `0x4fe2fc` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4fe2fc` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4fe2fc` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4fe2fc` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4fe2fc` | **CAST** | `(unique, 0x1000038b, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 45 | `0x4fe300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x4fe300` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4fe300` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4fe300` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4fe300` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4fe308` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Integer inequality comparison (!=) |
| 51 | `0x4fe30c` | **CBRANCH** | `` | `(ram, 0x4fe3c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4fe310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 53 | `0x4fe314` | **CBRANCH** | `` | `(ram, 0x4fe320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4fe318` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer inequality comparison (!=) |
| 55 | `0x4fe31c` | **CBRANCH** | `` | `(ram, 0x4fe418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4fe320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x4fe320` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4fe320` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4fe320` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4fe320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4fe324` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x4fe324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4fe328` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4fe328` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4fe328` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4fe328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4fe330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4fe334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x4fe338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x4fe338` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4fe338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4fe33c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4fe33c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000034b, 8), (unique, 0x10000353, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4fe33c` | **COPY** | `(unique, 0x1000034b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x4fe33c` | **COPY** | `(unique, 0x10000353, 8)` | `(unique, 0x1000035b, 8)` | Direct copy/assignment of a value |
| 76 | `0x4fe33c` | **CAST** | `(unique, 0x1000035b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x4fe340` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4fe340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4fe344` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4fe344` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4fe344` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4fe344` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4fe344` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4fe344` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x100002fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4fe344` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002eb, 8)` | Load value from memory address |
| 86 | `0x4fe344` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000303, 8)` | Load value from memory address |
| 87 | `0x4fe348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4fe34c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x4fe350` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4fe350` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000033b, 8), (unique, 0x10000343, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x4fe350` | **COPY** | `(unique, 0x1000033b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 92 | `0x4fe350` | **COPY** | `(unique, 0x10000343, 8)` | `(unique, 0x10000363, 8)` | Direct copy/assignment of a value |
| 93 | `0x4fe350` | **CAST** | `(unique, 0x10000363, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 94 | `0x4fe354` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4fe354` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4fe354` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4fe354` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4fe354` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4fe354` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x1000032b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4fe354` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8)` | Load value from memory address |
| 101 | `0x4fe354` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000333, 8)` | Load value from memory address |
| 102 | `0x4fe358` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000036b, 4), (unique, 0x1000036f, 4)` | Floating-point subtraction |
| 103 | `0x4fe358` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000377, 4)` | Floating-point subtraction |
| 104 | `0x4fe358` | **CAST** | `(unique, 0x1000036b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 105 | `0x4fe358` | **CAST** | `(unique, 0x1000036f, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 106 | `0x4fe358` | **CAST** | `(unique, 0x10000373, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 107 | `0x4fe358` | **CAST** | `(unique, 0x10000377, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 108 | `0x4fe35c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x4fe35c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4fe360` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 111 | `0x4fe360` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 112 | `0x4fe364` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 113 | `0x4fe368` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 114 | `0x4fe36c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 115 | `0x4fe374` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 116 | `0x4fe374` | **CBRANCH** | `` | `(ram, 0x4fe430, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4fe378` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x4fe378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4fe37c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 120 | `0x4fe380` | **CBRANCH** | `` | `(ram, 0x4fe390, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 121 | `0x4fe384` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 122 | `0x4fe38c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 123 | `0x4fe38c` | **CBRANCH** | `` | `(ram, 0x4fe450, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x4fe390` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38a, 4)` | Direct copy/assignment of a value |
| 125 | `0x4fe394` | **BRANCH** | `` | `(ram, 0x4fe454, 1)` | Unconditional jump to target address |
| 126 | `0x4fe398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x4fe398` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4fe398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000237, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4fe39c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x4fe39c` | **CBRANCH** | `` | `(ram, 0x4fe3c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 131 | `0x4fe3a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 132 | `0x4fe3bc` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const,...` | Direct function call |
| 133 | `0x4fe3c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8)` | Load value from memory address |
| 134 | `0x4fe3c4` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4fe3c4` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4fe3c4` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4fe3d4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x4fe3d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4fe3e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 140 | `0x4fe3e4` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 141 | `0x4fe3e4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 142 | `0x4fe3e4` | **INT_ZEXT** | `(unique, 0x100003a3, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 143 | `0x4fe3e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003a3, 8)` | Type cast without changing bit representation |
| 144 | `0x4fe3ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4fe3fc` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (co...` | Direct function call |
| 146 | `0x4fe400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4fe408` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 148 | `0x4fe40c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4fe410` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 150 | `0x4fe418` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 151 | `0x4fe418` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 152 | `0x4fe418` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 153 | `0x4fe418` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 154 | `0x4fe418` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 155 | `0x4fe418` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 156 | `0x4fe418` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 157 | `0x4fe42c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 158 | `0x4fe42c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 159 | `0x4fe42c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000039b, 8)` | Return from current function |
| 160 | `0x4fe42c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000393, 8)` | Return from current function |
| 161 | `0x4fe42c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 162 | `0x4fe42c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 163 | `0x4fe42c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 164 | `0x4fe42c` | **CAST** | `(unique, 0x10000393, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 165 | `0x4fe42c` | **CAST** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 166 | `0x4fe430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x4fe430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4fe43c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000ae, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 169 | `0x4fe43c` | **INT_AND** | `(unique, 0x100000ae, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise AND |
| 170 | `0x4fe440` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 171 | `0x4fe444` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x4fe444` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4fe444` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x398, 4)` | Direct copy/assignment of a value |
| 174 | `0x4fe444` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 175 | `0x4fe448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 176 | `0x4fe448` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4fe44c` | **BRANCH** | `` | `(ram, 0x4fe454, 1)` | Unconditional jump to target address |
| 178 | `0x4fe450` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 179 | `0x4fe454` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4fe46c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321990, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 181 | `0x4fe46c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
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
| iVar2 | (unique, 0x3b200, 4) | ? | — | 568 | 1177 | 609 |
| iVar2 | (register, 0x4000, 4) | ? | — | 36 | 268 | 232 |
| iVar2 | (register, 0x4008, 4) | ? | — | 464 | 1177 | 713 |
| iVar2 | (register, 0x4008, 4) | ? | — | 1177 | 1179 | 2 |
| iVar2 | (register, 0x4008, 4) | ? | — | 1177 | 1178 | 1 |
| iVar2 | (register, 0x4048, 4) | ? | — | 568 | 831 | 263 |
| iVar2 | (register, 0x4050, 4) | ? | — | 568 | 845 | 277 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 571 | 1355 | 784 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 570 | 1364 | 794 |
| pCVar1 | (unique, 0x1000033b, 8) | ? | — | 570 | 1370 | 800 |
| pCVar1 | (unique, 0x10000343, 8) | ? | — | 570 | 1371 | 801 |
| pCVar1 | (unique, 0x1000034b, 8) | ? | — | 571 | 1372 | 801 |
| pCVar1 | (unique, 0x10000353, 8) | ? | — | 571 | 1373 | 802 |
| this_00 | (register, 0x4000, 8) | ? | — | 96 | 1335 | 1239 |
| uVar3 | (register, 0x4000, 4) | ? | — | 240 | 758 | 518 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 464 | 465 | 1 |
| this_01 | (register, 0x4000, 8) | ? | — | 197 | 1332 | 1135 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 310 | 1301 | 991 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 276 | 1293 | 1017 |
| pPed | (register, 0x4008, 8) | ? | — | 181 | 1305 | 1124 |
| fVar8 | (register, 0x5000, 4) | ? | — | 374 | 437 | 63 |
| this | (register, 0x4000, 8) | ? | — | 240 | 1313 | 1073 |
| uVar7 | (register, 0x5000, 4) | ? | — | 1359 | 1376 | 17 |
| uVar10 | (register, 0x5020, 4) | ? | — | 1368 | 1377 | 9 |
| uVar9 | (register, 0x5004, 4) | ? | — | 1360 | 1378 | 18 |
| uVar12 | (register, 0x5024, 4) | ? | — | 1369 | 1379 | 10 |
| fVar11 | (register, 0x5020, 4) | ? | — | 400 | 1153 | 753 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x3b200, 4) | 0x4fe444 | MULTIEQUAL@0x4fe454 |
| iVar2 | (register, 0x4008, 4) | 0x4fe454 | CALL@0x4fe46c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4fe33c | PTRSUB@0x4fe344, PTRSUB@0x4fe344 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4fe350 | PTRSUB@0x4fe354, PTRSUB@0x4fe354 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 87

## Decompiler AST

Nodes: 396 | Edges: 395

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4fe268 | — |
| block_1 | BlockNode | B1 | 0x4fe414 | — |
| block_2 | BlockNode | B2 | 0x4fe28c | — |
| block_3 | BlockNode | B3 | 0x4fe308 | — |
| block_4 | BlockNode | B4 | 0x4fe310 | — |
| block_5 | BlockNode | B5 | 0x4fe318 | — |
| block_6 | BlockNode | B6 | 0x4fe418 | — |
| block_7 | BlockNode | B7 | 0x4fe320 | — |
| block_8 | BlockNode | B8 | 0x4fe33c | — |
| block_9 | BlockNode | B9 | 0x4fe33c | — |
| block_10 | BlockNode | B10 | 0x4fe350 | — |
| block_11 | BlockNode | B11 | 0x4fe350 | — |
| block_12 | BlockNode | B12 | 0x4fe430 | — |
| block_13 | BlockNode | B13 | 0x4fe444 | — |
| block_14 | BlockNode | B14 | 0x4fe444 | — |
| block_15 | BlockNode | B15 | 0x4fe378 | — |
| block_16 | BlockNode | B16 | 0x4fe384 | — |
| block_17 | BlockNode | B17 | 0x4fe390 | — |
| block_18 | BlockNode | B18 | 0x4fe450 | — |
| block_19 | BlockNode | B19 | 0x4fe454 | — |
| block_20 | BlockNode | B20 | 0x4fe2a8 | — |
| block_21 | BlockNode | B21 | 0x4fe2b0 | — |
| block_22 | BlockNode | B22 | 0x4fe3e8 | — |
| block_23 | BlockNode | B23 | 0x4fe2b8 | — |
| block_24 | BlockNode | B24 | 0x4fe418 | — |
| block_25 | BlockNode | B25 | 0x4fe2c0 | — |
| block_26 | BlockNode | B26 | 0x4fe2c8 | — |
| block_27 | BlockNode | B27 | 0x4fe414 | — |
| block_28 | BlockNode | B28 | 0x4fe398 | — |
| block_29 | BlockNode | B29 | 0x4fe3a0 | — |
| block_30 | BlockNode | B30 | 0x4fe3c4 | — |
| stmt_0 | StmtNode | load | 0x4fe280 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4fe280 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4fe288 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4fe288 | 3 |
| expr_7 | ExprNode | None (ram, 0x4fe414, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4fe28c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4fe28c | 5 |
| expr_11 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4fe28c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4fe290 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4fe290 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4fe294 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4fe294 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4fe298 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4fe2a4 | 12 |
| expr_25 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4fe2a4 | 13 |
| expr_27 | ExprNode | None (ram, 0x4fe308, 1), (unique, 0x2800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4fe2a8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4fe2ac | 15 |
| expr_31 | ExprNode | None (ram, 0x4fe398, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4fe2b0 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xdb, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4fe2b4 | 17 |
| expr_35 | ExprNode | None (ram, 0x4fe3e8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4fe2b8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4fe2bc | 19 |
| expr_39 | ExprNode | None (ram, 0x4fe418, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4fe2c0 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4fe2c0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4fe2c0 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ef, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4fe2c4 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ad, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x4fe2c4 | 24 |
| expr_49 | ExprNode | None (ram, 0x4fe414, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4fe2c4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ad, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | call | 0x4fe2cc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4fe2d0 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4fe2d0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_58 | StmtNode | call | 0x4fe2e0 | 29 |
| expr_59 | ExprNode | None (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_60 | StmtNode | store | 0x4fe2f0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037b, 8), (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x4fe2f0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4fe2f0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4fe2f0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4fe2f0 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000127, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4fe2f0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000037b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | store | 0x4fe2f4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x7d0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4fe2f4 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4fe2f4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000383, 8) (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | store | 0x4fe2fc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b3, 8), (unique, 0x1000038b, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4fe2fc | 40 |
| expr_81 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0x92be58, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4fe2fc | 41 |
| expr_83 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4fe2fc | 42 |
| expr_85 | ExprNode | (unique, 0x10000287, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4fe2fc | 43 |
| expr_87 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4fe2fc | 44 |
| expr_89 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_90 | StmtNode | store | 0x4fe300 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4fe300 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4fe300 | 47 |
| expr_95 | ExprNode | (unique, 0x10000157, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4fe300 | 48 |
| expr_97 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4fe300 | 49 |
| expr_99 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4fe308 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4fe30c | 51 |
| expr_103 | ExprNode | None (ram, 0x4fe3c4, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4fe310 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4fe314 | 53 |
| expr_107 | ExprNode | None (ram, 0x4fe320, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4fe318 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38a, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4fe31c | 55 |
| expr_111 | ExprNode | None (ram, 0x4fe418, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x4fe320 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4fe320 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4fe320 | 58 |
| expr_117 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4fe320 | 59 |
| expr_119 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4fe320 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017f, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4fe324 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4fe324 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4fe328 | 63 |
| expr_127 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4fe328 | 64 |
| expr_129 | ExprNode | (unique, 0x100001af, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4fe328 | 65 |
| expr_131 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4fe328 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4fe330 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4fe334 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4fe338 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4fe338 | 70 |
| expr_141 | ExprNode | (unique, 0x100001df, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4fe338 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001df, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x4fe33c | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4fe33c | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000034b, 8), (unique, 0x10000353, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4fe33c | 74 |
| expr_149 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4fe33c | 75 |
| expr_151 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000035b, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4fe33c | 76 |
| expr_153 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4fe340 | 77 |
| expr_155 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4fe340 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f7, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4fe344 | 79 |
| expr_159 | ExprNode | (unique, 0x100002db, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4fe344 | 80 |
| expr_161 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002db, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4fe344 | 81 |
| expr_163 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4fe344 | 82 |
| expr_165 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4fe344 | 83 |
| expr_167 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4fe344 | 84 |
| expr_169 | ExprNode | (unique, 0x10000303, 8) (unique, 0x100002fb, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | load | 0x4fe344 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002eb, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4fe344 | 86 |
| expr_173 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000303, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4fe348 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4fe34c | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x4fe350 | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4fe350 | 90 |
| expr_181 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000033b, 8), (unique, 0x10000343, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4fe350 | 91 |
| expr_183 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4fe350 | 92 |
| expr_185 | ExprNode | (unique, 0x10000343, 8) (unique, 0x10000363, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4fe350 | 93 |
| expr_187 | ExprNode | (unique, 0x10000363, 8) (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4fe354 | 94 |
| expr_189 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4fe354 | 95 |
| expr_191 | ExprNode | (unique, 0x10000313, 8) (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4fe354 | 96 |
| expr_193 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000313, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4fe354 | 97 |
| expr_195 | ExprNode | (unique, 0x10000323, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4fe354 | 98 |
| expr_197 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000323, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4fe354 | 99 |
| expr_199 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000032b, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | load | 0x4fe354 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000031b, 8) | — | — |
| stmt_202 | StmtNode | load | 0x4fe354 | 101 |
| expr_203 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000333, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4fe358 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (unique, 0x1000036b, 4), (unique, 0x1000036f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4fe358 | 103 |
| expr_207 | ExprNode | (register, 0x5004, 4) (unique, 0x10000373, 4), (unique, 0x10000377, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4fe358 | 104 |
| expr_209 | ExprNode | (unique, 0x1000036b, 4) (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4fe358 | 105 |
| expr_211 | ExprNode | (unique, 0x1000036f, 4) (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4fe358 | 106 |
| expr_213 | ExprNode | (unique, 0x10000373, 4) (register, 0x5004, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4fe358 | 107 |
| expr_215 | ExprNode | (unique, 0x10000377, 4) (register, 0x5024, 4) | — | — |
| stmt_216 | StmtNode | load | 0x4fe35c | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4fe35c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4fe360 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4fe360 | 111 |
| expr_223 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4fe364 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4fe368 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4fe36c | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4fe374 | 115 |
| expr_231 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x4fe374 | 116 |
| expr_233 | ExprNode | None (ram, 0x4fe430, 1), (unique, 0x2b00, 1) | — | — |
| stmt_234 | StmtNode | load | 0x4fe378 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4fe378 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4fe37c | 119 |
| expr_239 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x4fe380 | 120 |
| expr_241 | ExprNode | None (ram, 0x4fe390, 1), (register, 0x101, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4fe384 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4fe38c | 122 |
| expr_245 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x4fe38c | 123 |
| expr_247 | ExprNode | None (ram, 0x4fe450, 1), (unique, 0x2b00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4fe390 | 124 |
| expr_249 | ExprNode | (register, 0x4008, 4) (const, 0x38a, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x4fe394 | 125 |
| expr_251 | ExprNode | None (ram, 0x4fe454, 1) | — | — |
| stmt_252 | StmtNode | load | 0x4fe398 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4fe398 | 127 |
| expr_255 | ExprNode | (unique, 0x10000237, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4fe398 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000237, 8), (const, 0x150, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4fe39c | 129 |
| expr_259 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x4fe39c | 130 |
| expr_261 | ExprNode | None (ram, 0x4fe3c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_262 | StmtNode | call | 0x4fe3a4 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_264 | StmtNode | call | 0x4fe3bc | 132 |
| expr_265 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x... | — | — |
| stmt_266 | StmtNode | load | 0x4fe3c4 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002c3, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4fe3c4 | 134 |
| expr_269 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4fe3c4 | 135 |
| expr_271 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4fe3c4 | 136 |
| expr_273 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | load | 0x4fe3d4 | 137 |
| expr_275 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4fe3d4 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | call | 0x4fe3e4 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_280 | StmtNode | return | 0x4fe3e4 | 140 |
| expr_281 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4fe3e4 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4fe3e4 | 142 |
| expr_285 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4fe3e4 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (unique, 0x100003a3, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4fe3ec | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_290 | StmtNode | call | 0x4fe3fc | 145 |
| expr_291 | ExprNode | None (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const... | — | — |
| stmt_292 | StmtNode | assignment | 0x4fe400 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_294 | StmtNode | call | 0x4fe408 | 147 |
| expr_295 | ExprNode | None (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4fe40c | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_298 | StmtNode | call | 0x4fe410 | 149 |
| expr_299 | ExprNode | None (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4fe418 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4fe418 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4fe418 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4fe418 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4fe418 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4fe418 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4fe418 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | return | 0x4fe42c | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | return | 0x4fe42c | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | return | 0x4fe42c | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (unique, 0x1000039b, 8) | — | — |
| stmt_320 | StmtNode | return | 0x4fe42c | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8), (unique, 0x10000393, 8) | — | — |
| stmt_322 | StmtNode | return | 0x4fe42c | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | return | 0x4fe42c | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | return | 0x4fe42c | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4fe42c | 164 |
| expr_329 | ExprNode | (unique, 0x10000393, 8) (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4fe42c | 165 |
| expr_331 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | load | 0x4fe430 | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4fe430 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4fe43c | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x100000ae, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4fe43c | 169 |
| expr_339 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4fe440 | 170 |
| expr_341 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x4fe444 | 171 |
| expr_343 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x4fe444 | 172 |
| expr_345 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4fe444 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 4) (const, 0x398, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4fe444 | 174 |
| expr_349 | ExprNode | (register, 0x4050, 4) (const, 0x516, 4) | — | — |
| stmt_350 | StmtNode | store | 0x4fe448 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x4fe448 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x4fe44c | 177 |
| expr_355 | ExprNode | None (ram, 0x4fe454, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x4fe450 | 178 |
| expr_357 | ExprNode | (register, 0x4008, 4) (const, 0x387, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4fe454 | 179 |
| expr_359 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (unique, ... | — | — |
| stmt_360 | StmtNode | call | 0x4fe46c | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (ram, 0x321990, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_362 | StmtNode | return | 0x4fe46c | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4fe280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4fe280 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x4fe288 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4fe288 | if ((unique, 0x31600, 1)) goto (ram, 0x4fe414, 1) |  | (ram, 0x4fe414, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4fe28c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4fe28c | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4fe28c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8), (const, 0x10, 8) | inferred |
| 7 | 0x4fe290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 8 | 0x4fe290 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4fe294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4fe294 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4fe298 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x4fe2a4 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x2cf, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 13 | 0x4fe2a4 | if ((unique, 0x2800, 1)) goto (ram, 0x4fe308, 1) |  | (ram, 0x4fe308, 1), (unique, 0x2800, 1) | inferred |
| 14 | 0x4fe2a8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 15 | 0x4fe2ac | if ((register, 0x108, 1)) goto (ram, 0x4fe398, 1) |  | (ram, 0x4fe398, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4fe2b0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xdb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xdb, 4) | inferred |
| 17 | 0x4fe2b4 | if ((register, 0x108, 1)) goto (ram, 0x4fe3e8, 1) |  | (ram, 0x4fe3e8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4fe2b8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 19 | 0x4fe2bc | if ((register, 0x108, 1)) goto (ram, 0x4fe418, 1) |  | (ram, 0x4fe418, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4fe2c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x4fe2c0 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000ef, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 22 | 0x4fe2c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ef, 8), (const, 0x1, 8) | inferred |
| 23 | 0x4fe2c4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ad, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ad, 1), (const, 0x0, 1) | inferred |
| 24 | 0x4fe2c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4fe414, 1) |  | (ram, 0x4fe414, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x4fe2c4 | (unique, 0x100000ad, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ad, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 26 | 0x4fe2cc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 27 | 0x4fe2d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x4fe2d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 29 | 0x4fe2e0 | (ram, 0x32d090, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 30 | 0x4fe2f0 | *((unique, 0x1000037b, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000037b, 8), (const, 0x0, 2) | exact |
| 31 | 0x4fe2f0 | (unique, 0x1000010f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 32 | 0x4fe2f0 | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4fe2f0 | (unique, 0x10000127, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4fe2f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000127, 8), (const, 0x8, 8) | inferred |
| 35 | 0x4fe2f0 | (unique, 0x1000037b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000037b, 8) | (unique, 0xbe00, 8) | inferred |
| 36 | 0x4fe2f4 | *((unique, 0x10000383, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x7d0, 4) | exact |
| 37 | 0x4fe2f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 38 | 0x4fe2f4 | (unique, 0x10000383, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000383, 8) | (unique, 0xc000, 8) | inferred |
| 39 | 0x4fe2fc | *((unique, 0x100002b3, 8)) = (unique, 0x1000038b, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b3, 8), (unique, 0x1000038b, 8) | exact |
| 40 | 0x4fe2fc | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 41 | 0x4fe2fc | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4fe2fc | (unique, 0x10000287, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4fe2fc | (unique, 0x100002b3, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4fe2fc | (unique, 0x1000038b, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0x1000038b, 8) | (unique, 0x100000bf, 8) | inferred |
| 45 | 0x4fe300 | *((unique, 0x100002bb, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002bb, 8), (const, 0x0, 8) | exact |
| 46 | 0x4fe300 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 47 | 0x4fe300 | (unique, 0x10000157, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4fe300 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4fe300 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4fe308 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 51 | 0x4fe30c | if ((register, 0x108, 1)) goto (ram, 0x4fe3c4, 1) |  | (ram, 0x4fe3c4, 1), (register, 0x108, 1) | inferred |
| 52 | 0x4fe310 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 53 | 0x4fe314 | if ((register, 0x108, 1)) goto (ram, 0x4fe320, 1) |  | (ram, 0x4fe320, 1), (register, 0x108, 1) | inferred |
| 54 | 0x4fe318 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38a, 4) | inferred |
| 55 | 0x4fe31c | if ((register, 0x108, 1)) goto (ram, 0x4fe418, 1) |  | (ram, 0x4fe418, 1), (register, 0x108, 1) | inferred |
| 56 | 0x4fe320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x4fe320 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4fe320 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4fe320 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4fe320 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017f, 8), (const, 0x18, 8) | inferred |
| 61 | 0x4fe324 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x4fe324 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 63 | 0x4fe328 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4fe328 | (unique, 0x100001af, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4fe328 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4fe328 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 67 | 0x4fe330 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 68 | 0x4fe334 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4fe338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x4fe338 | (unique, 0x100001df, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4fe338 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001df, 8), (const, 0x18, 8) | inferred |
| 72 | 0x4fe33c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 73 | 0x4fe33c | (unique, 0x3b500, 8) = phi((unique, 0x1000034b, 8), (unique, 0x10000353, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000034b, 8), (unique, 0x10000353, 8) | inferred |
| 74 | 0x4fe33c | (unique, 0x1000034b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000034b, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x4fe33c | (unique, 0x10000353, 8) = copy((unique, 0x1000035b, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000035b, 8) | inferred |
| 76 | 0x4fe33c | (unique, 0x1000035b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000035b, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x4fe340 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4fe340 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f7, 8), (const, 0x8, 8) | inferred |
| 79 | 0x4fe344 | (unique, 0x100002db, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4fe344 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4fe344 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4fe344 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4fe344 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4fe344 | (unique, 0x10000303, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x4, 8)) | (unique, 0x10000303, 8) | (unique, 0x100002fb, 8), (const, 0x4, 8) | inferred |
| 85 | 0x4fe344 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002eb, 8) | exact |
| 86 | 0x4fe344 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000303, 8) | exact |
| 87 | 0x4fe348 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 88 | 0x4fe34c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4fe350 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 90 | 0x4fe350 | (unique, 0x3b500, 8) = phi((unique, 0x1000033b, 8), (unique, 0x10000343, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000033b, 8), (unique, 0x10000343, 8) | inferred |
| 91 | 0x4fe350 | (unique, 0x1000033b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000033b, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x4fe350 | (unique, 0x10000343, 8) = copy((unique, 0x10000363, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000363, 8) | inferred |
| 93 | 0x4fe350 | (unique, 0x10000363, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000363, 8) | (unique, 0x23700, 8) | inferred |
| 94 | 0x4fe354 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4fe354 | (unique, 0x10000313, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4fe354 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000313, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4fe354 | (unique, 0x10000323, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4fe354 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4fe354 | (unique, 0x10000333, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x4, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000032b, 8), (const, 0x4, 8) | inferred |
| 100 | 0x4fe354 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000031b, 8) | exact |
| 101 | 0x4fe354 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000333, 8) | exact |
| 102 | 0x4fe358 | (register, 0x5000, 4) = float_sub((unique, 0x1000036b, 4), (unique, 0x1000036f, 4)) | (register, 0x5000, 4) | (unique, 0x1000036b, 4), (unique, 0x1000036f, 4) | inferred |
| 103 | 0x4fe358 | (register, 0x5004, 4) = float_sub((unique, 0x10000373, 4), (unique, 0x10000377, 4)) | (register, 0x5004, 4) | (unique, 0x10000373, 4), (unique, 0x10000377, 4) | inferred |
| 104 | 0x4fe358 | (unique, 0x1000036b, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000036b, 4) | (register, 0x5000, 4) | inferred |
| 105 | 0x4fe358 | (unique, 0x1000036f, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000036f, 4) | (register, 0x5020, 4) | inferred |
| 106 | 0x4fe358 | (unique, 0x10000373, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000373, 4) | (register, 0x5004, 4) | inferred |
| 107 | 0x4fe358 | (unique, 0x10000377, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000377, 4) | (register, 0x5024, 4) | inferred |
| 108 | 0x4fe35c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x4fe35c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 110 | 0x4fe360 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x4fe360 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 112 | 0x4fe364 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 113 | 0x4fe368 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 114 | 0x4fe36c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x4fe374 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x4fe374 | if ((unique, 0x2b00, 1)) goto (ram, 0x4fe430, 1) |  | (ram, 0x4fe430, 1), (unique, 0x2b00, 1) | inferred |
| 117 | 0x4fe378 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x4fe378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 119 | 0x4fe37c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 120 | 0x4fe380 | if ((register, 0x101, 1)) goto (ram, 0x4fe390, 1) |  | (ram, 0x4fe390, 1), (register, 0x101, 1) | inferred |
| 121 | 0x4fe384 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x4fe38c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x4fe38c | if ((unique, 0x2b00, 1)) goto (ram, 0x4fe450, 1) |  | (ram, 0x4fe450, 1), (unique, 0x2b00, 1) | inferred |
| 124 | 0x4fe390 | (register, 0x4008, 4) = copy((const, 0x38a, 4)) | (register, 0x4008, 4) | (const, 0x38a, 4) | inferred |
| 125 | 0x4fe394 | branch((ram, 0x4fe454, 1)) |  | (ram, 0x4fe454, 1) | inferred |
| 126 | 0x4fe398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x4fe398 | (unique, 0x10000237, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4fe398 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000237, 8), (const, 0x150, 8) | inferred |
| 129 | 0x4fe39c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4fe39c | if ((unique, 0x31600, 1)) goto (ram, 0x4fe3c4, 1) |  | (ram, 0x4fe3c4, 1), (unique, 0x31600, 1) | inferred |
| 131 | 0x4fe3a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 132 | 0x4fe3bc | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (cons... | inferred |
| 133 | 0x4fe3c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c3, 8) | exact |
| 134 | 0x4fe3c4 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4fe3c4 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4fe3c4 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4fe3d4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x4fe3d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 139 | 0x4fe3e4 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 140 | 0x4fe3e4 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 141 | 0x4fe3e4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x4fe3e4 | (unique, 0x100003a3, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100003a3, 8) | (register, 0x4000, 4) | inferred |
| 143 | 0x4fe3e4 | (register, 0x4000, 8) = cast((unique, 0x100003a3, 8)) | (register, 0x4000, 8) | (unique, 0x100003a3, 8) | inferred |
| 144 | 0x4fe3ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 145 | 0x4fe3fc | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (... | inferred |
| 146 | 0x4fe400 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 147 | 0x4fe408 | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 148 | 0x4fe40c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 149 | 0x4fe410 | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x4fe418 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 151 | 0x4fe418 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 152 | 0x4fe418 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 153 | 0x4fe418 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 154 | 0x4fe418 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 155 | 0x4fe418 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 156 | 0x4fe418 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 157 | 0x4fe42c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x4fe42c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x4fe42c | return (unique, 0x1000039b, 8) |  | (const, 0x0, 8), (unique, 0x1000039b, 8) | inferred |
| 160 | 0x4fe42c | return (unique, 0x10000393, 8) |  | (const, 0x0, 8), (unique, 0x10000393, 8) | inferred |
| 161 | 0x4fe42c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 162 | 0x4fe42c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x4fe42c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x4fe42c | (unique, 0x10000393, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000393, 8) | (register, 0x4000, 8) | inferred |
| 165 | 0x4fe42c | (unique, 0x1000039b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8) | inferred |
| 166 | 0x4fe430 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x4fe430 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 168 | 0x4fe43c | (register, 0x108, 1) = int_notequal((unique, 0x100000ae, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x100000ae, 1), (const, 0x0, 1) | inferred |
| 169 | 0x4fe43c | (unique, 0x100000ae, 1) = int_and((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x100000ae, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 170 | 0x4fe440 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 171 | 0x4fe444 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 172 | 0x4fe444 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 173 | 0x4fe444 | (register, 0x4048, 4) = copy((const, 0x398, 4)) | (register, 0x4048, 4) | (const, 0x398, 4) | inferred |
| 174 | 0x4fe444 | (register, 0x4050, 4) = copy((const, 0x516, 4)) | (register, 0x4050, 4) | (const, 0x516, 4) | inferred |
| 175 | 0x4fe448 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 176 | 0x4fe448 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 177 | 0x4fe44c | branch((ram, 0x4fe454, 1)) |  | (ram, 0x4fe454, 1) | inferred |
| 178 | 0x4fe450 | (register, 0x4008, 4) = copy((const, 0x387, 4)) | (register, 0x4008, 4) | (const, 0x387, 4) | inferred |
| 179 | 0x4fe454 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x3b200, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x3b200, 4) | inferred |
| 180 | 0x4fe46c | (register, 0x4000, 8) = (ram, 0x321990, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x321990, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 181 | 0x4fe46c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x4fe268\n0x4fe288"]
    BB1["Block 1\n0x4fe414\n0x4fe42c"]
    BB2["Block 2\n0x4fe28c\n0x4fe2a4"]
    BB3["Block 3\n0x4fe308\n0x4fe30c"]
    BB4["Block 4\n0x4fe310\n0x4fe314"]
    BB5["Block 5\n0x4fe318\n0x4fe31c"]
    BB6["Block 6\n0x4fe418\n0x4fe42c"]
    BB7["Block 7\n0x4fe320\n0x4fe33c"]
    BB8["Block 8\n0x4fe33c\n0x4fe33c"]
    BB9["Block 9\n0x4fe33c\n0x4fe350"]
    BB10["Block 10\n0x4fe350\n0x4fe350"]
    BB11["Block 11\n0x4fe350\n0x4fe374"]
    BB12["Block 12\n0x4fe430\n0x4fe444"]
    BB13["Block 13\n0x4fe444\n0x4fe444"]
    BB14["Block 14\n0x4fe444\n0x4fe44c"]
    BB15["Block 15\n0x4fe378\n0x4fe380"]
    BB16["Block 16\n0x4fe384\n0x4fe38c"]
    BB17["Block 17\n0x4fe390\n0x4fe394"]
    BB18["Block 18\n0x4fe450\n0x4fe450"]
    BB19["Block 19\n0x4fe454\n0x4fe46c"]
    BB20["Block 20\n0x4fe2a8\n0x4fe2ac"]
    BB21["Block 21\n0x4fe2b0\n0x4fe2b4"]
    BB22["Block 22\n0x4fe3e8\n0x4fe42c"]
    BB23["Block 23\n0x4fe2b8\n0x4fe2bc"]
    BB24["Block 24\n0x4fe418\n0x4fe42c"]
    BB25["Block 25\n0x4fe2c0\n0x4fe2c4"]
    BB26["Block 26\n0x4fe2c8\n0x4fe42c"]
    BB27["Block 27\n0x4fe414\n0x4fe42c"]
    BB28["Block 28\n0x4fe398\n0x4fe39c"]
    BB29["Block 29\n0x4fe3a0\n0x4fe42c"]
    BB30["Block 30\n0x4fe3c4\n0x4fe3e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB27
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB20
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB24
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fe268 | 0x4fe288 | 0 | 2 |
| 1 | 0x4fe414 | 0x4fe42c | 1 | 0 |
| 2 | 0x4fe28c | 0x4fe2a4 | 1 | 2 |
| 3 | 0x4fe308 | 0x4fe30c | 1 | 2 |
| 4 | 0x4fe310 | 0x4fe314 | 1 | 2 |
| 5 | 0x4fe318 | 0x4fe31c | 1 | 2 |
| 6 | 0x4fe418 | 0x4fe42c | 1 | 0 |
| 7 | 0x4fe320 | 0x4fe33c | 2 | 2 |
| 8 | 0x4fe33c | 0x4fe33c | 1 | 1 |
| 9 | 0x4fe33c | 0x4fe350 | 2 | 2 |
| 10 | 0x4fe350 | 0x4fe350 | 1 | 1 |
| 11 | 0x4fe350 | 0x4fe374 | 2 | 2 |
| 12 | 0x4fe430 | 0x4fe444 | 1 | 2 |
| 13 | 0x4fe444 | 0x4fe444 | 1 | 1 |
| 14 | 0x4fe444 | 0x4fe44c | 2 | 1 |
| 15 | 0x4fe378 | 0x4fe380 | 1 | 2 |
| 16 | 0x4fe384 | 0x4fe38c | 1 | 2 |
| 17 | 0x4fe390 | 0x4fe394 | 2 | 1 |
| 18 | 0x4fe450 | 0x4fe450 | 1 | 1 |
| 19 | 0x4fe454 | 0x4fe46c | 3 | 0 |
| 20 | 0x4fe2a8 | 0x4fe2ac | 1 | 2 |
| 21 | 0x4fe2b0 | 0x4fe2b4 | 1 | 2 |
| 22 | 0x4fe3e8 | 0x4fe42c | 1 | 0 |
| 23 | 0x4fe2b8 | 0x4fe2bc | 1 | 2 |
| 24 | 0x4fe418 | 0x4fe42c | 1 | 0 |
| 25 | 0x4fe2c0 | 0x4fe2c4 | 1 | 2 |
| 26 | 0x4fe2c8 | 0x4fe42c | 1 | 0 |
| 27 | 0x4fe414 | 0x4fe42c | 1 | 0 |
| 28 | 0x4fe398 | 0x4fe39c | 1 | 2 |
| 29 | 0x4fe3a0 | 0x4fe42c | 1 | 0 |
| 30 | 0x4fe3c4 | 0x4fe3e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4fe268\n0x4fe28b"]
    BB1["Block 1\n0x4fe28c\n0x4fe2a7"]
    BB2["Block 2\n0x4fe2a8\n0x4fe2af"]
    BB3["Block 3\n0x4fe2b0\n0x4fe2b7"]
    BB4["Block 4\n0x4fe2b8\n0x4fe2bf"]
    BB5["Block 5\n0x4fe2c0\n0x4fe2c7"]
    BB6["Block 6\n0x4fe2c8\n0x4fe307"]
    BB7["Block 7\n0x4fe308\n0x4fe30f"]
    BB8["Block 8\n0x4fe310\n0x4fe317"]
    BB9["Block 9\n0x4fe318\n0x4fe31f"]
    BB10["Block 10\n0x4fe320\n0x4fe377"]
    BB11["Block 11\n0x4fe378\n0x4fe383"]
    BB12["Block 12\n0x4fe384\n0x4fe38f"]
    BB13["Block 13\n0x4fe390\n0x4fe397"]
    BB14["Block 14\n0x4fe398\n0x4fe39f"]
    BB15["Block 15\n0x4fe3a0\n0x4fe3c3"]
    BB16["Block 16\n0x4fe3c4\n0x4fe3e7"]
    BB17["Block 17\n0x4fe3e8\n0x4fe413"]
    BB18["Block 18\n0x4fe414\n0x4fe417"]
    BB19["Block 19\n0x4fe418\n0x4fe42f"]
    BB20["Block 20\n0x4fe430\n0x4fe44f"]
    BB21["Block 21\n0x4fe450\n0x4fe453"]
    BB22["Block 22\n0x4fe454\n0x4fe46f"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB19
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB22
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4fe268 | 0x4fe28b | 9 |
| 1 | 0x4fe28c | 0x4fe2a7 | 7 |
| 2 | 0x4fe2a8 | 0x4fe2af | 2 |
| 3 | 0x4fe2b0 | 0x4fe2b7 | 2 |
| 4 | 0x4fe2b8 | 0x4fe2bf | 2 |
| 5 | 0x4fe2c0 | 0x4fe2c7 | 2 |
| 6 | 0x4fe2c8 | 0x4fe307 | 16 |
| 7 | 0x4fe308 | 0x4fe30f | 2 |
| 8 | 0x4fe310 | 0x4fe317 | 2 |
| 9 | 0x4fe318 | 0x4fe31f | 2 |
| 10 | 0x4fe320 | 0x4fe377 | 22 |
| 11 | 0x4fe378 | 0x4fe383 | 3 |
| 12 | 0x4fe384 | 0x4fe38f | 3 |
| 13 | 0x4fe390 | 0x4fe397 | 2 |
| 14 | 0x4fe398 | 0x4fe39f | 2 |
| 15 | 0x4fe3a0 | 0x4fe3c3 | 9 |
| 16 | 0x4fe3c4 | 0x4fe3e7 | 9 |
| 17 | 0x4fe3e8 | 0x4fe413 | 11 |
| 18 | 0x4fe414 | 0x4fe417 | 1 |
| 19 | 0x4fe418 | 0x4fe42f | 6 |
| 20 | 0x4fe430 | 0x4fe44f | 8 |
| 21 | 0x4fe450 | 0x4fe453 | 1 |
| 22 | 0x4fe454 | 0x4fe46f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 7 |
| 11 | 12 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 16 | 18 |
| 2 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 2 | 24 |
| 23 | 25 |
| 25 | 26 |
| 0 | 27 |
| 20 | 28 |
| 28 | 29 |
| 2 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d090, 8) |
| global_write | addr: (unique, 0x1000037b, 8) |
| global_write | addr: (unique, 0x10000383, 8) |
| global_write | addr: (unique, 0x100002b3, 8) |
| global_write | addr: (unique, 0x100002bb, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32ea10, 8) |
| call_arg | callee: (ram, 0x31d0b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x1000039b |
| return | ['(const, 0x0, 8)', '(unique, 0x10000393 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x321990, 8) |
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4fe298` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x4fe2cc` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x32d090` | `0x4fe2e0` | No | Yes | CTaskSimpleCarDrive |
| `operator_new` | `CTask` | `0x32c460` | `0x4fe3a4` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x4fe3bc` | No | Yes | CTaskSimpleStandStill |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x4fe3e4` | Yes | No |  |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x4fe3fc` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x4fe408` | No | Yes | ProcessPed |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x4fe410` | No | Yes | ~CTaskSimpleStandStill |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x321990` | `0x4fe46c` | No | Yes | CreateSubTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872bf8` | — | — | INDIRECTION | No | Yes |
| `0x8b9270` | — | — | DATA | No | Yes |
| `0x92be18` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_ {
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

