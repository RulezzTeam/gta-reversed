# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68d574` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x68d574` .. `0x68d75f` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:379
DWARF DIE: d0d035
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68d574
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * Signature: CTask * CreateNextSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x32d090 | CTaskSimpleCarDrive
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * CALLEE: CreateSubTask @ 0x32d280 | CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculator> * | CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:379
   DWARF DIE: d0d035
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   CreateNextSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateNextSubTask
          (CTaskComplexSeekEntity<CEntitySeekPosCalculator> *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  uint uVar3;
  CTaskSimpleCarDrive *this_00;
  CTaskSimpleStandStill *this_01;
  CTask *pCVar4;
  CMatrix *pCVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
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
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, int
                       iSubTaskType, CPed * pPed)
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
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, int
                       iSubTaskType, CPed * pPed)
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
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar6 = (pCVar1->m_translate).super_RwV3d.x;
    uVar8 = (pCVar1->m_translate).super_RwV3d.y;
    fVar7 = ((float)uVar6 - (float)uVar6) * ((float)uVar6 - (float)uVar6) +
            ((float)uVar8 - (float)uVar8) * ((float)uVar8 - (float)uVar8) + 0.0;
    if (fVar7 <= this->m_fTargetRadius * this->m_fTargetRadius) {
      iVar2 = 0x516;
      if ((this->field_0x5c & 2) != 0) {
        iVar2 = 0x398;
      }
      this->field_0x5c = this->field_0x5c | 4;
    }
    else {
      fVar9 = this->m_fGoToPointDistance;
      if ((fVar9 == 0.0) || (fVar9 * fVar9 < fVar7)) {
        iVar2 = 0x38a;
      }
      else {
        iVar2 = 0x387;
      }
    }
    pCVar4 = CreateSubTask(this,iVar2,pPed);
    return pCVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x0068d6d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
  return (CTask *)(ulong)uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68d58c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x68d58c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x68d594` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x68d594` | **CBRANCH** | `` | `(ram, 0x68d704, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x68d598` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x68d598` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x68d598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x68d59c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 8 | `0x68d59c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x68d5a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x68d5a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x68d5a4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x68d5b0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Signed integer less-than (<) |
| 13 | `0x68d5b0` | **CBRANCH** | `` | `(ram, 0x68d614, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x68d5b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 15 | `0x68d5b8` | **CBRANCH** | `` | `(ram, 0x68d688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x68d5bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xdb, 4)` | Integer equality comparison (==) |
| 17 | `0x68d5c0` | **CBRANCH** | `` | `(ram, 0x68d6d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x68d5c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 19 | `0x68d5c8` | **CBRANCH** | `` | `(ram, 0x68d708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x68d5cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x68d5cc` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x68d5cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e6, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x68d5d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x68d5d0` | **CBRANCH** | `` | `(ram, 0x68d704, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x68d5d0` | **INT_AND** | `(unique, 0x100000a5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x68d5d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 27 | `0x68d5dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x68d5dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x68d5ec` | **CALL** | `` | `(ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 30 | `0x68d5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 2)` | Store value to memory address |
| 31 | `0x68d5fc` | **PTRADD** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x68d5fc` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x68d5fc` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x68d5fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x68d5fc` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 36 | `0x68d600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 37 | `0x68d600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x68d600` | **CAST** | `(unique, 0x100002e2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 39 | `0x68d608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x100002ea, 8)` | Store value to memory address |
| 40 | `0x68d608` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x68d608` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x68d608` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x68d608` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x68d608` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 45 | `0x68d60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x68d60c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x68d60c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x68d60c` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x68d60c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x68d614` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Integer inequality comparison (!=) |
| 51 | `0x68d618` | **CBRANCH** | `` | `(ram, 0x68d6b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x68d61c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 53 | `0x68d620` | **CBRANCH** | `` | `(ram, 0x68d62c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x68d624` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer inequality comparison (!=) |
| 55 | `0x68d628` | **CBRANCH** | `` | `(ram, 0x68d708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x68d62c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x68d62c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x68d62c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x68d62c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x68d62c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000176, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x68d630` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x68d630` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x68d630` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x68d630` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x68d634` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x68d634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x68d63c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x68d640` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x68d644` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x68d644` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002b2, 8), (unique, 0x100002ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x68d644` | **COPY** | `(unique, 0x100002b2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 72 | `0x68d644` | **COPY** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002c2, 8)` | Direct copy/assignment of a value |
| 73 | `0x68d644` | **CAST** | `(unique, 0x100002c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x68d648` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x68d648` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x68d648` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x68d648` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x68d648` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x68d648` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x68d648` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000292, 8)` | Load value from memory address |
| 81 | `0x68d648` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8)` | Load value from memory address |
| 82 | `0x68d64c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100002ca, 4), (unique, 0x100002ce, 4)` | Floating-point subtraction |
| 83 | `0x68d64c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x100002d2, 4), (unique, 0x100002d6, 4)` | Floating-point subtraction |
| 84 | `0x68d64c` | **CAST** | `(unique, 0x100002ca, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 85 | `0x68d64c` | **CAST** | `(unique, 0x100002ce, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 86 | `0x68d64c` | **CAST** | `(unique, 0x100002d2, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 87 | `0x68d64c` | **CAST** | `(unique, 0x100002d6, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 88 | `0x68d650` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 89 | `0x68d650` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 90 | `0x68d654` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 91 | `0x68d658` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 92 | `0x68d65c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 93 | `0x68d664` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 94 | `0x68d664` | **CBRANCH** | `` | `(ram, 0x68d720, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x68d668` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x68d668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x68d66c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 98 | `0x68d670` | **CBRANCH** | `` | `(ram, 0x68d680, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 99 | `0x68d674` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 100 | `0x68d67c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 101 | `0x68d67c` | **CBRANCH** | `` | `(ram, 0x68d740, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x68d680` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38a, 4)` | Direct copy/assignment of a value |
| 103 | `0x68d684` | **BRANCH** | `` | `(ram, 0x68d744, 1)` | Unconditional jump to target address |
| 104 | `0x68d688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x68d688` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x68d688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e6, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x68d68c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x68d68c` | **CBRANCH** | `` | `(ram, 0x68d6b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x68d694` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 110 | `0x68d6ac` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const,...` | Direct function call |
| 111 | `0x68d6b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8)` | Load value from memory address |
| 112 | `0x68d6b4` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x68d6b4` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x68d6b4` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x68d6c4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x68d6c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x68d6d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x68d6d4` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 119 | `0x68d6d4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 120 | `0x68d6d4` | **INT_ZEXT** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x68d6d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000302, 8)` | Type cast without changing bit representation |
| 122 | `0x68d6dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x68d6ec` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (co...` | Direct function call |
| 124 | `0x68d6f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x68d6f8` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 126 | `0x68d6fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x68d700` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 128 | `0x68d708` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x68d708` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 130 | `0x68d708` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 131 | `0x68d708` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 132 | `0x68d708` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 133 | `0x68d708` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 134 | `0x68d708` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 135 | `0x68d71c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 136 | `0x68d71c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 137 | `0x68d71c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002fa, 8)` | Return from current function |
| 138 | `0x68d71c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002f2, 8)` | Return from current function |
| 139 | `0x68d71c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 140 | `0x68d71c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 141 | `0x68d71c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 142 | `0x68d71c` | **CAST** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 143 | `0x68d71c` | **CAST** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 144 | `0x68d720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x68d720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x68d72c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000a6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 147 | `0x68d72c` | **INT_AND** | `(unique, 0x100000a6, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise AND |
| 148 | `0x68d730` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 149 | `0x68d734` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x68d734` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x68d734` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x398, 4)` | Direct copy/assignment of a value |
| 152 | `0x68d734` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 153 | `0x68d738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 154 | `0x68d738` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x68d73c` | **BRANCH** | `` | `(ram, 0x68d744, 1)` | Unconditional jump to target address |
| 156 | `0x68d740` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 157 | `0x68d744` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x68d75c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d280, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 159 | `0x68d75c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 96 | 1255 | 1159 |
| this_01 | (register, 0x4000, 8) | ? | — | 197 | 1252 | 1055 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 427 | 428 | 1 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 276 | 1223 | 947 |
| uVar6 | (register, 0x5000, 4) | ? | — | 1279 | 1285 | 6 |
| fVar7 | (register, 0x5000, 4) | ? | — | 337 | 400 | 63 |
| pPed | (register, 0x4008, 8) | ? | — | 181 | 1226 | 1045 |
| uVar8 | (register, 0x5004, 4) | ? | — | 1280 | 1287 | 7 |
| fVar9 | (register, 0x5020, 4) | ? | — | 363 | 1088 | 725 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 533 | 1275 | 742 |
| pCVar1 | (unique, 0x100002b2, 8) | ? | — | 533 | 1281 | 748 |
| pCVar1 | (unique, 0x100002ba, 8) | ? | — | 533 | 1282 | 749 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 531 | 1108 | 577 |
| iVar2 | (register, 0x4000, 4) | ? | — | 36 | 268 | 232 |
| iVar2 | (register, 0x4008, 4) | ? | — | 427 | 1108 | 681 |
| iVar2 | (register, 0x4008, 4) | ? | — | 1108 | 1110 | 2 |
| iVar2 | (register, 0x4008, 4) | ? | — | 1108 | 1109 | 1 |
| iVar2 | (register, 0x4048, 4) | ? | — | 531 | 793 | 262 |
| iVar2 | (register, 0x4050, 4) | ? | — | 531 | 807 | 276 |
| uVar3 | (register, 0x4000, 4) | ? | — | 240 | 720 | 480 |
| this | (register, 0x4000, 8) | ? | — | 240 | 1234 | 994 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculator> * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculator> * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x68d644 | PTRSUB@0x68d648, PTRSUB@0x68d648 |
| iVar2 | (unique, 0x3b200, 4) | 0x68d734 | MULTIEQUAL@0x68d744 |
| iVar2 | (register, 0x4008, 4) | 0x68d744 | CALL@0x68d75c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 74

## Decompiler AST

Nodes: 350 | Edges: 349

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68d574 | — |
| block_1 | BlockNode | B1 | 0x68d704 | — |
| block_2 | BlockNode | B2 | 0x68d598 | — |
| block_3 | BlockNode | B3 | 0x68d614 | — |
| block_4 | BlockNode | B4 | 0x68d61c | — |
| block_5 | BlockNode | B5 | 0x68d624 | — |
| block_6 | BlockNode | B6 | 0x68d708 | — |
| block_7 | BlockNode | B7 | 0x68d62c | — |
| block_8 | BlockNode | B8 | 0x68d644 | — |
| block_9 | BlockNode | B9 | 0x68d644 | — |
| block_10 | BlockNode | B10 | 0x68d720 | — |
| block_11 | BlockNode | B11 | 0x68d734 | — |
| block_12 | BlockNode | B12 | 0x68d734 | — |
| block_13 | BlockNode | B13 | 0x68d668 | — |
| block_14 | BlockNode | B14 | 0x68d674 | — |
| block_15 | BlockNode | B15 | 0x68d680 | — |
| block_16 | BlockNode | B16 | 0x68d740 | — |
| block_17 | BlockNode | B17 | 0x68d744 | — |
| block_18 | BlockNode | B18 | 0x68d5b4 | — |
| block_19 | BlockNode | B19 | 0x68d5bc | — |
| block_20 | BlockNode | B20 | 0x68d6d8 | — |
| block_21 | BlockNode | B21 | 0x68d5c4 | — |
| block_22 | BlockNode | B22 | 0x68d708 | — |
| block_23 | BlockNode | B23 | 0x68d5cc | — |
| block_24 | BlockNode | B24 | 0x68d5d4 | — |
| block_25 | BlockNode | B25 | 0x68d704 | — |
| block_26 | BlockNode | B26 | 0x68d688 | — |
| block_27 | BlockNode | B27 | 0x68d690 | — |
| block_28 | BlockNode | B28 | 0x68d6b4 | — |
| stmt_0 | StmtNode | load | 0x68d58c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x68d58c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x68d594 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x68d594 | 3 |
| expr_7 | ExprNode | None (ram, 0x68d704, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x68d598 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x68d598 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x68d598 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x68d59c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x68d59c | 8 |
| expr_17 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x68d5a0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x68d5a0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x68d5a4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x68d5b0 | 12 |
| expr_25 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x68d5b0 | 13 |
| expr_27 | ExprNode | None (ram, 0x68d614, 1), (unique, 0x2800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x68d5b4 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x68d5b8 | 15 |
| expr_31 | ExprNode | None (ram, 0x68d688, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x68d5bc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xdb, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x68d5c0 | 17 |
| expr_35 | ExprNode | None (ram, 0x68d6d8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x68d5c4 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x68d5c8 | 19 |
| expr_39 | ExprNode | None (ram, 0x68d708, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x68d5cc | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x68d5cc | 21 |
| expr_43 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x68d5cc | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e6, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x68d5d0 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a5, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x68d5d0 | 24 |
| expr_49 | ExprNode | None (ram, 0x68d704, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x68d5d0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a5, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | call | 0x68d5d8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_54 | StmtNode | load | 0x68d5dc | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x68d5dc | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_58 | StmtNode | call | 0x68d5ec | 29 |
| expr_59 | ExprNode | None (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_60 | StmtNode | store | 0x68d5fc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x68d5fc | 31 |
| expr_63 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x68d5fc | 32 |
| expr_65 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x68d5fc | 33 |
| expr_67 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x68d5fc | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011e, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x68d5fc | 35 |
| expr_71 | ExprNode | (unique, 0x100002da, 8) (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | store | 0x68d600 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e2, 8), (const, 0x7d0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x68d600 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x68d600 | 38 |
| expr_77 | ExprNode | (unique, 0x100002e2, 8) (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | store | 0x68d608 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x100002ea, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x68d608 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0x92be58, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x68d608 | 41 |
| expr_83 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x68d608 | 42 |
| expr_85 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x68d608 | 43 |
| expr_87 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x68d608 | 44 |
| expr_89 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_90 | StmtNode | store | 0x68d60c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x68d60c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x68d60c | 47 |
| expr_95 | ExprNode | (unique, 0x1000014e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x68d60c | 48 |
| expr_97 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x68d60c | 49 |
| expr_99 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x68d614 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x68d618 | 51 |
| expr_103 | ExprNode | None (ram, 0x68d6b4, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x68d61c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x68d620 | 53 |
| expr_107 | ExprNode | None (ram, 0x68d62c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x68d624 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38a, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x68d628 | 55 |
| expr_111 | ExprNode | None (ram, 0x68d708, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x68d62c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x68d62c | 57 |
| expr_115 | ExprNode | (unique, 0x10000156, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x68d62c | 58 |
| expr_117 | ExprNode | (unique, 0x10000166, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x68d62c | 59 |
| expr_119 | ExprNode | (unique, 0x10000176, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x68d62c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000176, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x68d630 | 61 |
| expr_123 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x68d630 | 62 |
| expr_125 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x68d630 | 63 |
| expr_127 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x68d630 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ae, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x68d634 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x68d634 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x68d63c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x68d640 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x68d644 | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x68d644 | 70 |
| expr_141 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002b2, 8), (unique, 0x100002ba, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x68d644 | 71 |
| expr_143 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x68d644 | 72 |
| expr_145 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002c2, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x68d644 | 73 |
| expr_147 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x68d648 | 74 |
| expr_149 | ExprNode | (unique, 0x10000282, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x68d648 | 75 |
| expr_151 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x68d648 | 76 |
| expr_153 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x68d648 | 77 |
| expr_155 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x68d648 | 78 |
| expr_157 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x68d648 | 79 |
| expr_159 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x68d648 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000292, 8) | — | — |
| stmt_162 | StmtNode | load | 0x68d648 | 81 |
| expr_163 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100002aa, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x68d64c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (unique, 0x100002ca, 4), (unique, 0x100002ce, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x68d64c | 83 |
| expr_167 | ExprNode | (register, 0x5004, 4) (unique, 0x100002d2, 4), (unique, 0x100002d6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x68d64c | 84 |
| expr_169 | ExprNode | (unique, 0x100002ca, 4) (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x68d64c | 85 |
| expr_171 | ExprNode | (unique, 0x100002ce, 4) (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x68d64c | 86 |
| expr_173 | ExprNode | (unique, 0x100002d2, 4) (register, 0x5004, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x68d64c | 87 |
| expr_175 | ExprNode | (unique, 0x100002d6, 4) (register, 0x5004, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x68d650 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x68d650 | 89 |
| expr_179 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x68d654 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x68d658 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x68d65c | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x68d664 | 93 |
| expr_187 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x68d664 | 94 |
| expr_189 | ExprNode | None (ram, 0x68d720, 1), (unique, 0x2b00, 1) | — | — |
| stmt_190 | StmtNode | load | 0x68d668 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x68d668 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x68d66c | 97 |
| expr_195 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x68d670 | 98 |
| expr_197 | ExprNode | None (ram, 0x68d680, 1), (register, 0x101, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x68d674 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x68d67c | 100 |
| expr_201 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x68d67c | 101 |
| expr_203 | ExprNode | None (ram, 0x68d740, 1), (unique, 0x2b00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x68d680 | 102 |
| expr_205 | ExprNode | (register, 0x4008, 4) (const, 0x38a, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x68d684 | 103 |
| expr_207 | ExprNode | None (ram, 0x68d744, 1) | — | — |
| stmt_208 | StmtNode | load | 0x68d688 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x68d688 | 105 |
| expr_211 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x68d688 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e6, 8), (const, 0x150, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x68d68c | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x68d68c | 108 |
| expr_217 | ExprNode | None (ram, 0x68d6b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | call | 0x68d694 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | call | 0x68d6ac | 110 |
| expr_221 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x... | — | — |
| stmt_222 | StmtNode | load | 0x68d6b4 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000026a, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x68d6b4 | 112 |
| expr_225 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x68d6b4 | 113 |
| expr_227 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x68d6b4 | 114 |
| expr_229 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x68d6c4 | 115 |
| expr_231 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x68d6c4 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x68d6d4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_236 | StmtNode | return | 0x68d6d4 | 118 |
| expr_237 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x68d6d4 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x68d6d4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000302, 8) (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x68d6d4 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (unique, 0x10000302, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x68d6dc | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_246 | StmtNode | call | 0x68d6ec | 123 |
| expr_247 | ExprNode | None (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const... | — | — |
| stmt_248 | StmtNode | assignment | 0x68d6f0 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x68d6f8 | 125 |
| expr_251 | ExprNode | None (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x68d6fc | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_254 | StmtNode | call | 0x68d700 | 127 |
| expr_255 | ExprNode | None (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x68d708 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x68d708 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x68d708 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x68d708 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x68d708 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x68d708 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x68d708 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | return | 0x68d71c | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | return | 0x68d71c | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | return | 0x68d71c | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (unique, 0x100002fa, 8) | — | — |
| stmt_276 | StmtNode | return | 0x68d71c | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8), (unique, 0x100002f2, 8) | — | — |
| stmt_278 | StmtNode | return | 0x68d71c | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | return | 0x68d71c | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | return | 0x68d71c | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x68d71c | 142 |
| expr_285 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x68d71c | 143 |
| expr_287 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | load | 0x68d720 | 144 |
| expr_289 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x68d720 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x68d72c | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x100000a6, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x68d72c | 147 |
| expr_295 | ExprNode | (unique, 0x100000a6, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x68d730 | 148 |
| expr_297 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x68d734 | 149 |
| expr_299 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x68d734 | 150 |
| expr_301 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x68d734 | 151 |
| expr_303 | ExprNode | (register, 0x4048, 4) (const, 0x398, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x68d734 | 152 |
| expr_305 | ExprNode | (register, 0x4050, 4) (const, 0x516, 4) | — | — |
| stmt_306 | StmtNode | store | 0x68d738 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x68d738 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x68d73c | 155 |
| expr_311 | ExprNode | None (ram, 0x68d744, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x68d740 | 156 |
| expr_313 | ExprNode | (register, 0x4008, 4) (const, 0x387, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x68d744 | 157 |
| expr_315 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (unique, ... | — | — |
| stmt_316 | StmtNode | call | 0x68d75c | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (ram, 0x32d280, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_318 | StmtNode | return | 0x68d75c | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68d58c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x68d58c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x68d594 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x68d594 | if ((unique, 0x31600, 1)) goto (ram, 0x68d704, 1) |  | (ram, 0x68d704, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x68d598 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x68d598 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x68d598 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8), (const, 0x10, 8) | inferred |
| 7 | 0x68d59c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 8 | 0x68d59c | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x68d5a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x68d5a0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x68d5a4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x68d5b0 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x2cf, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 13 | 0x68d5b0 | if ((unique, 0x2800, 1)) goto (ram, 0x68d614, 1) |  | (ram, 0x68d614, 1), (unique, 0x2800, 1) | inferred |
| 14 | 0x68d5b4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 15 | 0x68d5b8 | if ((register, 0x108, 1)) goto (ram, 0x68d688, 1) |  | (ram, 0x68d688, 1), (register, 0x108, 1) | inferred |
| 16 | 0x68d5bc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xdb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xdb, 4) | inferred |
| 17 | 0x68d5c0 | if ((register, 0x108, 1)) goto (ram, 0x68d6d8, 1) |  | (ram, 0x68d6d8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x68d5c4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 19 | 0x68d5c8 | if ((register, 0x108, 1)) goto (ram, 0x68d708, 1) |  | (ram, 0x68d708, 1), (register, 0x108, 1) | inferred |
| 20 | 0x68d5cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x68d5cc | (unique, 0x100000e6, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000e6, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 22 | 0x68d5cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e6, 8), (const, 0x1, 8) | inferred |
| 23 | 0x68d5d0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a5, 1), (const, 0x0, 1) | inferred |
| 24 | 0x68d5d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x68d704, 1) |  | (ram, 0x68d704, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x68d5d0 | (unique, 0x100000a5, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000a5, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 26 | 0x68d5d8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 27 | 0x68d5dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x68d5dc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 29 | 0x68d5ec | (ram, 0x32d090, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 30 | 0x68d5fc | *((unique, 0x100002da, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 2) | exact |
| 31 | 0x68d5fc | (unique, 0x10000106, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 32 | 0x68d5fc | (unique, 0x1000010e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 33 | 0x68d5fc | (unique, 0x1000011e, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 34 | 0x68d5fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011e, 8), (const, 0x8, 8) | inferred |
| 35 | 0x68d5fc | (unique, 0x100002da, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002da, 8) | (unique, 0xbe00, 8) | inferred |
| 36 | 0x68d600 | *((unique, 0x100002e2, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e2, 8), (const, 0x7d0, 4) | exact |
| 37 | 0x68d600 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 38 | 0x68d600 | (unique, 0x100002e2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002e2, 8) | (unique, 0xc000, 8) | inferred |
| 39 | 0x68d608 | *((unique, 0x1000025a, 8)) = (unique, 0x100002ea, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x100002ea, 8) | exact |
| 40 | 0x68d608 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 41 | 0x68d608 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x68d608 | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 43 | 0x68d608 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 44 | 0x68d608 | (unique, 0x100002ea, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100000b6, 8) | inferred |
| 45 | 0x68d60c | *((unique, 0x10000262, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 8) | exact |
| 46 | 0x68d60c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 47 | 0x68d60c | (unique, 0x1000014e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 48 | 0x68d60c | (unique, 0x1000023e, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 49 | 0x68d60c | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 50 | 0x68d614 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 51 | 0x68d618 | if ((register, 0x108, 1)) goto (ram, 0x68d6b4, 1) |  | (ram, 0x68d6b4, 1), (register, 0x108, 1) | inferred |
| 52 | 0x68d61c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 53 | 0x68d620 | if ((register, 0x108, 1)) goto (ram, 0x68d62c, 1) |  | (ram, 0x68d62c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x68d624 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38a, 4) | inferred |
| 55 | 0x68d628 | if ((register, 0x108, 1)) goto (ram, 0x68d708, 1) |  | (ram, 0x68d708, 1), (register, 0x108, 1) | inferred |
| 56 | 0x68d62c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x68d62c | (unique, 0x10000156, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x68d62c | (unique, 0x10000166, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 59 | 0x68d62c | (unique, 0x10000176, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 60 | 0x68d62c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000176, 8), (const, 0x18, 8) | inferred |
| 61 | 0x68d630 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x68d630 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 63 | 0x68d630 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 64 | 0x68d630 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ae, 8), (const, 0x8, 8) | inferred |
| 65 | 0x68d634 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x68d634 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 67 | 0x68d63c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 68 | 0x68d640 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x68d644 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 70 | 0x68d644 | (unique, 0x3b500, 8) = phi((unique, 0x100002b2, 8), (unique, 0x100002ba, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002b2, 8), (unique, 0x100002ba, 8) | inferred |
| 71 | 0x68d644 | (unique, 0x100002b2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002b2, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x68d644 | (unique, 0x100002ba, 8) = copy((unique, 0x100002c2, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002c2, 8) | inferred |
| 73 | 0x68d644 | (unique, 0x100002c2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c2, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x68d648 | (unique, 0x10000282, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 75 | 0x68d648 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 76 | 0x68d648 | (unique, 0x10000292, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 77 | 0x68d648 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x68d648 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 79 | 0x68d648 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x4, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0x4, 8) | inferred |
| 80 | 0x68d648 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000292, 8) | exact |
| 81 | 0x68d648 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100002aa, 8) | exact |
| 82 | 0x68d64c | (register, 0x5000, 4) = float_sub((unique, 0x100002ca, 4), (unique, 0x100002ce, 4)) | (register, 0x5000, 4) | (unique, 0x100002ca, 4), (unique, 0x100002ce, 4) | inferred |
| 83 | 0x68d64c | (register, 0x5004, 4) = float_sub((unique, 0x100002d2, 4), (unique, 0x100002d6, 4)) | (register, 0x5004, 4) | (unique, 0x100002d2, 4), (unique, 0x100002d6, 4) | inferred |
| 84 | 0x68d64c | (unique, 0x100002ca, 4) = cast((register, 0x5000, 4)) | (unique, 0x100002ca, 4) | (register, 0x5000, 4) | inferred |
| 85 | 0x68d64c | (unique, 0x100002ce, 4) = cast((register, 0x5000, 4)) | (unique, 0x100002ce, 4) | (register, 0x5000, 4) | inferred |
| 86 | 0x68d64c | (unique, 0x100002d2, 4) = cast((register, 0x5004, 4)) | (unique, 0x100002d2, 4) | (register, 0x5004, 4) | inferred |
| 87 | 0x68d64c | (unique, 0x100002d6, 4) = cast((register, 0x5004, 4)) | (unique, 0x100002d6, 4) | (register, 0x5004, 4) | inferred |
| 88 | 0x68d650 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x68d650 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 90 | 0x68d654 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 91 | 0x68d658 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 92 | 0x68d65c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 93 | 0x68d664 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x68d664 | if ((unique, 0x2b00, 1)) goto (ram, 0x68d720, 1) |  | (ram, 0x68d720, 1), (unique, 0x2b00, 1) | inferred |
| 95 | 0x68d668 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x68d668 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 97 | 0x68d66c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 98 | 0x68d670 | if ((register, 0x101, 1)) goto (ram, 0x68d680, 1) |  | (ram, 0x68d680, 1), (register, 0x101, 1) | inferred |
| 99 | 0x68d674 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x68d67c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x68d67c | if ((unique, 0x2b00, 1)) goto (ram, 0x68d740, 1) |  | (ram, 0x68d740, 1), (unique, 0x2b00, 1) | inferred |
| 102 | 0x68d680 | (register, 0x4008, 4) = copy((const, 0x38a, 4)) | (register, 0x4008, 4) | (const, 0x38a, 4) | inferred |
| 103 | 0x68d684 | branch((ram, 0x68d744, 1)) |  | (ram, 0x68d744, 1) | inferred |
| 104 | 0x68d688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x68d688 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 106 | 0x68d688 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e6, 8), (const, 0x150, 8) | inferred |
| 107 | 0x68d68c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x68d68c | if ((unique, 0x31600, 1)) goto (ram, 0x68d6b4, 1) |  | (ram, 0x68d6b4, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x68d694 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 110 | 0x68d6ac | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (cons... | inferred |
| 111 | 0x68d6b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000026a, 8) | exact |
| 112 | 0x68d6b4 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x68d6b4 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 114 | 0x68d6b4 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 115 | 0x68d6c4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x68d6c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 117 | 0x68d6d4 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 118 | 0x68d6d4 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 119 | 0x68d6d4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 120 | 0x68d6d4 | (unique, 0x10000302, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000302, 8) | (register, 0x4000, 4) | inferred |
| 121 | 0x68d6d4 | (register, 0x4000, 8) = cast((unique, 0x10000302, 8)) | (register, 0x4000, 8) | (unique, 0x10000302, 8) | inferred |
| 122 | 0x68d6dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 123 | 0x68d6ec | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (... | inferred |
| 124 | 0x68d6f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 125 | 0x68d6f8 | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 126 | 0x68d6fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 127 | 0x68d700 | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |
| 128 | 0x68d708 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x68d708 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 130 | 0x68d708 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x68d708 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 132 | 0x68d708 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 133 | 0x68d708 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 134 | 0x68d708 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 135 | 0x68d71c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x68d71c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x68d71c | return (unique, 0x100002fa, 8) |  | (const, 0x0, 8), (unique, 0x100002fa, 8) | inferred |
| 138 | 0x68d71c | return (unique, 0x100002f2, 8) |  | (const, 0x0, 8), (unique, 0x100002f2, 8) | inferred |
| 139 | 0x68d71c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x68d71c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x68d71c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x68d71c | (unique, 0x100002f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8) | inferred |
| 143 | 0x68d71c | (unique, 0x100002fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8) | inferred |
| 144 | 0x68d720 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x68d720 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 146 | 0x68d72c | (register, 0x108, 1) = int_notequal((unique, 0x100000a6, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x100000a6, 1), (const, 0x0, 1) | inferred |
| 147 | 0x68d72c | (unique, 0x100000a6, 1) = int_and((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x100000a6, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 148 | 0x68d730 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 149 | 0x68d734 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 150 | 0x68d734 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 151 | 0x68d734 | (register, 0x4048, 4) = copy((const, 0x398, 4)) | (register, 0x4048, 4) | (const, 0x398, 4) | inferred |
| 152 | 0x68d734 | (register, 0x4050, 4) = copy((const, 0x516, 4)) | (register, 0x4050, 4) | (const, 0x516, 4) | inferred |
| 153 | 0x68d738 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 154 | 0x68d738 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 155 | 0x68d73c | branch((ram, 0x68d744, 1)) |  | (ram, 0x68d744, 1) | inferred |
| 156 | 0x68d740 | (register, 0x4008, 4) = copy((const, 0x387, 4)) | (register, 0x4008, 4) | (const, 0x387, 4) | inferred |
| 157 | 0x68d744 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x3b200, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x3b200, 4) | inferred |
| 158 | 0x68d75c | (register, 0x4000, 8) = (ram, 0x32d280, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32d280, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 159 | 0x68d75c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x68d574\n0x68d594"]
    BB1["Block 1\n0x68d704\n0x68d71c"]
    BB2["Block 2\n0x68d598\n0x68d5b0"]
    BB3["Block 3\n0x68d614\n0x68d618"]
    BB4["Block 4\n0x68d61c\n0x68d620"]
    BB5["Block 5\n0x68d624\n0x68d628"]
    BB6["Block 6\n0x68d708\n0x68d71c"]
    BB7["Block 7\n0x68d62c\n0x68d644"]
    BB8["Block 8\n0x68d644\n0x68d644"]
    BB9["Block 9\n0x68d644\n0x68d664"]
    BB10["Block 10\n0x68d720\n0x68d734"]
    BB11["Block 11\n0x68d734\n0x68d734"]
    BB12["Block 12\n0x68d734\n0x68d73c"]
    BB13["Block 13\n0x68d668\n0x68d670"]
    BB14["Block 14\n0x68d674\n0x68d67c"]
    BB15["Block 15\n0x68d680\n0x68d684"]
    BB16["Block 16\n0x68d740\n0x68d740"]
    BB17["Block 17\n0x68d744\n0x68d75c"]
    BB18["Block 18\n0x68d5b4\n0x68d5b8"]
    BB19["Block 19\n0x68d5bc\n0x68d5c0"]
    BB20["Block 20\n0x68d6d8\n0x68d71c"]
    BB21["Block 21\n0x68d5c4\n0x68d5c8"]
    BB22["Block 22\n0x68d708\n0x68d71c"]
    BB23["Block 23\n0x68d5cc\n0x68d5d0"]
    BB24["Block 24\n0x68d5d4\n0x68d71c"]
    BB25["Block 25\n0x68d704\n0x68d71c"]
    BB26["Block 26\n0x68d688\n0x68d68c"]
    BB27["Block 27\n0x68d690\n0x68d71c"]
    BB28["Block 28\n0x68d6b4\n0x68d6d4"]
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
| 0 | 0x68d574 | 0x68d594 | 0 | 2 |
| 1 | 0x68d704 | 0x68d71c | 1 | 0 |
| 2 | 0x68d598 | 0x68d5b0 | 1 | 2 |
| 3 | 0x68d614 | 0x68d618 | 1 | 2 |
| 4 | 0x68d61c | 0x68d620 | 1 | 2 |
| 5 | 0x68d624 | 0x68d628 | 1 | 2 |
| 6 | 0x68d708 | 0x68d71c | 1 | 0 |
| 7 | 0x68d62c | 0x68d644 | 2 | 2 |
| 8 | 0x68d644 | 0x68d644 | 1 | 1 |
| 9 | 0x68d644 | 0x68d664 | 2 | 2 |
| 10 | 0x68d720 | 0x68d734 | 1 | 2 |
| 11 | 0x68d734 | 0x68d734 | 1 | 1 |
| 12 | 0x68d734 | 0x68d73c | 2 | 1 |
| 13 | 0x68d668 | 0x68d670 | 1 | 2 |
| 14 | 0x68d674 | 0x68d67c | 1 | 2 |
| 15 | 0x68d680 | 0x68d684 | 2 | 1 |
| 16 | 0x68d740 | 0x68d740 | 1 | 1 |
| 17 | 0x68d744 | 0x68d75c | 3 | 0 |
| 18 | 0x68d5b4 | 0x68d5b8 | 1 | 2 |
| 19 | 0x68d5bc | 0x68d5c0 | 1 | 2 |
| 20 | 0x68d6d8 | 0x68d71c | 1 | 0 |
| 21 | 0x68d5c4 | 0x68d5c8 | 1 | 2 |
| 22 | 0x68d708 | 0x68d71c | 1 | 0 |
| 23 | 0x68d5cc | 0x68d5d0 | 1 | 2 |
| 24 | 0x68d5d4 | 0x68d71c | 1 | 0 |
| 25 | 0x68d704 | 0x68d71c | 1 | 0 |
| 26 | 0x68d688 | 0x68d68c | 1 | 2 |
| 27 | 0x68d690 | 0x68d71c | 1 | 0 |
| 28 | 0x68d6b4 | 0x68d6d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x68d574\n0x68d597"]
    BB1["Block 1\n0x68d598\n0x68d5b3"]
    BB2["Block 2\n0x68d5b4\n0x68d5bb"]
    BB3["Block 3\n0x68d5bc\n0x68d5c3"]
    BB4["Block 4\n0x68d5c4\n0x68d5cb"]
    BB5["Block 5\n0x68d5cc\n0x68d5d3"]
    BB6["Block 6\n0x68d5d4\n0x68d613"]
    BB7["Block 7\n0x68d614\n0x68d61b"]
    BB8["Block 8\n0x68d61c\n0x68d623"]
    BB9["Block 9\n0x68d624\n0x68d62b"]
    BB10["Block 10\n0x68d62c\n0x68d667"]
    BB11["Block 11\n0x68d668\n0x68d673"]
    BB12["Block 12\n0x68d674\n0x68d67f"]
    BB13["Block 13\n0x68d680\n0x68d687"]
    BB14["Block 14\n0x68d688\n0x68d68f"]
    BB15["Block 15\n0x68d690\n0x68d6b3"]
    BB16["Block 16\n0x68d6b4\n0x68d6d7"]
    BB17["Block 17\n0x68d6d8\n0x68d703"]
    BB18["Block 18\n0x68d704\n0x68d707"]
    BB19["Block 19\n0x68d708\n0x68d71f"]
    BB20["Block 20\n0x68d720\n0x68d73f"]
    BB21["Block 21\n0x68d740\n0x68d743"]
    BB22["Block 22\n0x68d744\n0x68d75f"]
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
| 0 | 0x68d574 | 0x68d597 | 9 |
| 1 | 0x68d598 | 0x68d5b3 | 7 |
| 2 | 0x68d5b4 | 0x68d5bb | 2 |
| 3 | 0x68d5bc | 0x68d5c3 | 2 |
| 4 | 0x68d5c4 | 0x68d5cb | 2 |
| 5 | 0x68d5cc | 0x68d5d3 | 2 |
| 6 | 0x68d5d4 | 0x68d613 | 16 |
| 7 | 0x68d614 | 0x68d61b | 2 |
| 8 | 0x68d61c | 0x68d623 | 2 |
| 9 | 0x68d624 | 0x68d62b | 2 |
| 10 | 0x68d62c | 0x68d667 | 15 |
| 11 | 0x68d668 | 0x68d673 | 3 |
| 12 | 0x68d674 | 0x68d67f | 3 |
| 13 | 0x68d680 | 0x68d687 | 2 |
| 14 | 0x68d688 | 0x68d68f | 2 |
| 15 | 0x68d690 | 0x68d6b3 | 9 |
| 16 | 0x68d6b4 | 0x68d6d7 | 9 |
| 17 | 0x68d6d8 | 0x68d703 | 11 |
| 18 | 0x68d704 | 0x68d707 | 1 |
| 19 | 0x68d708 | 0x68d71f | 6 |
| 20 | 0x68d720 | 0x68d73f | 8 |
| 21 | 0x68d740 | 0x68d743 | 1 |
| 22 | 0x68d744 | 0x68d75f | 7 |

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
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d090, 8) |
| global_write | addr: (unique, 0x100002da, 8) |
| global_write | addr: (unique, 0x100002e2, 8) |
| global_write | addr: (unique, 0x1000025a, 8) |
| global_write | addr: (unique, 0x10000262, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32ea10, 8) |
| call_arg | callee: (ram, 0x31d0b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100002fa |
| return | ['(const, 0x0, 8)', '(unique, 0x100002f2 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32d280, 8) |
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68d5a4` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x68d5d8` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x32d090` | `0x68d5ec` | No | Yes | CTaskSimpleCarDrive |
| `operator_new` | `CTask` | `0x32c460` | `0x68d694` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x68d6ac` | No | Yes | CTaskSimpleStandStill |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x68d6d4` | Yes | No |  |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x68d6ec` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x68d6f8` | No | Yes | ProcessPed |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x68d700` | No | Yes | ~CTaskSimpleStandStill |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x32d280` | `0x68d75c` | No | Yes | CreateSubTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c7f0` | — | — | INDIRECTION | No | Yes |
| `0x8e13e8` | — | — | DATA | No | Yes |
| `0x931910` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculator>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculator_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateTask()
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

