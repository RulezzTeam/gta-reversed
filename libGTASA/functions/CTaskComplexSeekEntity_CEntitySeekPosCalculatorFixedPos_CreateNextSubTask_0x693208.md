# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x693208` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x693208` .. `0x69340b` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:379
DWARF DIE: d14f74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x693208
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
 * Signature: CTask * CreateNextSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x32d090 | CTaskSimpleCarDrive
 * CALLEE: ComputeEntitySeekPos @ 0x31f250 | CEntitySeekPosCalculatorFixedPos
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * CALLEE: CreateSubTask @ 0x31dd80 | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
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
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:379
   DWARF DIE: d14f74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   CreateNextSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateNextSubTask
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> *this,CPed *pPed)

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
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> *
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
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> *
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
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> *
                       this, CPed * pPed)
                       Unresolved local var: CVector vSeekPos@[???] */
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    CEntitySeekPosCalculatorFixedPos::ComputeEntitySeekPos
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
      if ((this->field_0x6c & 2) != 0) {
        iVar2 = 0x398;
      }
      this->field_0x6c = this->field_0x6c | 4;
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
                    /* WARNING: Could not recover jumptable at 0x00693388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
  return (CTask *)(ulong)uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x693220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x693220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x693228` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x693228` | **CBRANCH** | `` | `(ram, 0x6932a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69322c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x69322c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x69322c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x693230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 8 | `0x693230` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x693234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x693234` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x693238` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x693238` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x693244` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Signed integer less-than (<) |
| 14 | `0x693244` | **CBRANCH** | `` | `(ram, 0x6932b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 15 | `0x693248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 16 | `0x69324c` | **CBRANCH** | `` | `(ram, 0x69333c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x693250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xdb, 4)` | Integer equality comparison (==) |
| 18 | `0x693254` | **CBRANCH** | `` | `(ram, 0x69338c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x693258` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 20 | `0x69325c` | **CBRANCH** | `` | `(ram, 0x6933f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x693260` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x693260` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x693260` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ef, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x693264` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ae, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x693264` | **CBRANCH** | `` | `(ram, 0x6932a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x693264` | **INT_AND** | `(unique, 0x100000ae, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x69326c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 28 | `0x693270` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x693270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x693280` | **CALL** | `` | `(ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 31 | `0x693290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x0, 2)` | Store value to memory address |
| 32 | `0x693290` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x693290` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x693290` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x693290` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000127, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x693290` | **CAST** | `(unique, 0x1000030b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 37 | `0x693294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 38 | `0x693294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x693294` | **CAST** | `(unique, 0x10000313, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 40 | `0x69329c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x1000031b, 8)` | Store value to memory address |
| 41 | `0x69329c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x69329c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x69329c` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x69329c` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x69329c` | **CAST** | `(unique, 0x1000031b, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 46 | `0x6932a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x6932a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6932a0` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6932a0` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6932a0` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6932b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Integer inequality comparison (!=) |
| 52 | `0x6932b4` | **CBRANCH** | `` | `(ram, 0x693368, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6932b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 54 | `0x6932bc` | **CBRANCH** | `` | `(ram, 0x6932c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6932c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer inequality comparison (!=) |
| 56 | `0x6932c4` | **CBRANCH** | `` | `(ram, 0x6933f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6932c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6932c8` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6932c8` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6932c8` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6932c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6932cc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x6932cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6932d0` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6932d0` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6932d0` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6932d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6932d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6932d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6932dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x6932e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6932e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6932e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002db, 8), (unique, 0x100002e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6932e8` | **COPY** | `(unique, 0x100002db, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x6932e8` | **COPY** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002eb, 8)` | Direct copy/assignment of a value |
| 76 | `0x6932e8` | **CAST** | `(unique, 0x100002eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x6932ec` | **CALL** | `` | `(ram, 0x31f250, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 78 | `0x6932ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6932ec` | **CAST** | `(unique, 0x100002f3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x6932f4` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6932f4` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6932f4` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6932f4` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6932f4` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6932f4` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6932f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8)` | Load value from memory address |
| 87 | `0x6932f4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8)` | Load value from memory address |
| 88 | `0x6932f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x6932f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x693300` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000303, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 91 | `0x693300` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000307, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 92 | `0x693300` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x693300` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100002d3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x693300` | **INT_RIGHT** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002fb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x693300` | **CAST** | `(unique, 0x100002fb, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Type cast without changing bit representation |
| 96 | `0x693300` | **CAST** | `(unique, 0x10000303, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 97 | `0x693300` | **CAST** | `(unique, 0x10000307, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 98 | `0x693304` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x693304` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 100 | `0x693308` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 101 | `0x69330c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 102 | `0x693310` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 103 | `0x693318` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 104 | `0x693318` | **CBRANCH** | `` | `(ram, 0x6933c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x69331c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x69331c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x693320` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 108 | `0x693324` | **CBRANCH** | `` | `(ram, 0x693334, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 109 | `0x693328` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 110 | `0x693330` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 111 | `0x693330` | **CBRANCH** | `` | `(ram, 0x6933e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x693334` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38a, 4)` | Direct copy/assignment of a value |
| 113 | `0x693338` | **BRANCH** | `` | `(ram, 0x6933e4, 1)` | Unconditional jump to target address |
| 114 | `0x69333c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x69333c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x69333c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000207, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x693340` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x693340` | **CBRANCH** | `` | `(ram, 0x693368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x693348` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 120 | `0x693360` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const,...` | Direct function call |
| 121 | `0x693368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8)` | Load value from memory address |
| 122 | `0x693368` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x693368` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x693368` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x693378` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x693378` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x693388` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 128 | `0x693388` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 129 | `0x693388` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 130 | `0x693388` | **INT_ZEXT** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 131 | `0x693388` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000333, 8)` | Type cast without changing bit representation |
| 132 | `0x693390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6933a0` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (co...` | Direct function call |
| 134 | `0x6933a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6933ac` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 136 | `0x6933b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6933b4` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 138 | `0x6933c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x6933c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6933cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000af, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 141 | `0x6933cc` | **INT_AND** | `(unique, 0x100000af, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise AND |
| 142 | `0x6933d0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 143 | `0x6933d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x6933d4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6933d4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x398, 4)` | Direct copy/assignment of a value |
| 146 | `0x6933d4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 147 | `0x6933d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 148 | `0x6933d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6933dc` | **BRANCH** | `` | `(ram, 0x6933e4, 1)` | Unconditional jump to target address |
| 150 | `0x6933e0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 151 | `0x6933e4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6933ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dd80, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 153 | `0x6933f4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 154 | `0x6933f4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 155 | `0x6933f4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 156 | `0x6933f4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 157 | `0x6933f4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 158 | `0x6933f4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 159 | `0x6933f4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 160 | `0x6933f4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 161 | `0x693408` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 162 | `0x693408` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 163 | `0x693408` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 164 | `0x693408` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000032b, 8)` | Return from current function |
| 165 | `0x693408` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 166 | `0x693408` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000323, 8)` | Return from current function |
| 167 | `0x693408` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 168 | `0x693408` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 169 | `0x693408` | **CAST** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 170 | `0x693408` | **CAST** | `(unique, 0x1000032b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| iVar2 | (unique, 0x3b200, 4) | ? | — | 546 | 1245 | 699 |
| iVar2 | (register, 0x4000, 4) | ? | — | 36 | 271 | 235 |
| iVar2 | (register, 0x4008, 4) | ? | — | 434 | 1245 | 811 |
| iVar2 | (register, 0x4008, 4) | ? | — | 1245 | 1247 | 2 |
| iVar2 | (register, 0x4008, 4) | ? | — | 1245 | 1246 | 1 |
| iVar2 | (register, 0x4048, 4) | ? | — | 546 | 827 | 281 |
| iVar2 | (register, 0x4050, 4) | ? | — | 546 | 842 | 296 |
| uVar3 | (register, 0x4000, 4) | ? | — | 243 | 749 | 506 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 549 | 1437 | 888 |
| pCVar1 | (unique, 0x100002db, 8) | ? | — | 549 | 1444 | 895 |
| pCVar1 | (unique, 0x100002e3, 8) | ? | — | 549 | 1445 | 896 |
| uVar8 | (register, 0x5020, 4) | ? | — | 1441 | 1449 | 8 |
| uVar9 | (register, 0x5024, 4) | ? | — | 1442 | 1450 | 8 |
| fVar6 | (register, 0x5000, 4) | ? | — | 349 | 354 | 5 |
| fVar6 | (register, 0x5000, 4) | ? | — | 364 | 427 | 63 |
| fVar7 | (register, 0x5004, 4) | ? | — | 350 | 355 | 5 |
| fVar7 | (register, 0x5020, 4) | ? | — | 390 | 1221 | 831 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 434 | 1407 | 973 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 279 | 1379 | 1100 |
| this_00 | (register, 0x4000, 8) | ? | — | 96 | 1419 | 1323 |
| this_01 | (register, 0x4000, 8) | ? | — | 200 | 1413 | 1213 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1252 | 1252 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1252 | 1253 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 876 | 1448 | 572 |
| this | (register, 0x4000, 8) | ? | — | 243 | 1392 | 1149 |
| pPed | (register, 0x4008, 8) | ? | — | 182 | 1384 | 1202 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x3b200, 4) | 0x6933d4 | MULTIEQUAL@0x6933e4 |
| iVar2 | (register, 0x4008, 4) | 0x6933e4 | CALL@0x6933ec |
| pCVar1 | (unique, 0x3b500, 8) | 0x6932e8 | PTRSUB@0x6932f4, PTRSUB@0x6932f4 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 87

## Decompiler AST

Nodes: 372 | Edges: 371

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x693208 | — |
| block_1 | BlockNode | B1 | 0x6932a8 | — |
| block_2 | BlockNode | B2 | 0x69322c | — |
| block_3 | BlockNode | B3 | 0x6932b0 | — |
| block_4 | BlockNode | B4 | 0x6932b8 | — |
| block_5 | BlockNode | B5 | 0x6932c0 | — |
| block_6 | BlockNode | B6 | 0x6933f4 | — |
| block_7 | BlockNode | B7 | 0x6932c8 | — |
| block_8 | BlockNode | B8 | 0x6932e8 | — |
| block_9 | BlockNode | B9 | 0x6932e8 | — |
| block_10 | BlockNode | B10 | 0x6933c0 | — |
| block_11 | BlockNode | B11 | 0x6933d4 | — |
| block_12 | BlockNode | B12 | 0x6933d4 | — |
| block_13 | BlockNode | B13 | 0x69331c | — |
| block_14 | BlockNode | B14 | 0x693328 | — |
| block_15 | BlockNode | B15 | 0x693334 | — |
| block_16 | BlockNode | B16 | 0x6933e0 | — |
| block_17 | BlockNode | B17 | 0x6933e4 | — |
| block_18 | BlockNode | B18 | 0x693248 | — |
| block_19 | BlockNode | B19 | 0x693250 | — |
| block_20 | BlockNode | B20 | 0x69338c | — |
| block_21 | BlockNode | B21 | 0x693258 | — |
| block_22 | BlockNode | B22 | 0x6933f4 | — |
| block_23 | BlockNode | B23 | 0x693260 | — |
| block_24 | BlockNode | B24 | 0x693268 | — |
| block_25 | BlockNode | B25 | 0x6932a8 | — |
| block_26 | BlockNode | B26 | 0x69333c | — |
| block_27 | BlockNode | B27 | 0x693344 | — |
| block_28 | BlockNode | B28 | 0x693368 | — |
| stmt_0 | StmtNode | load | 0x693220 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x693220 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x693228 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x693228 | 3 |
| expr_7 | ExprNode | None (ram, 0x6932a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x69322c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69322c | 5 |
| expr_11 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69322c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x693230 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x693230 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x693234 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x693234 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x693238 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x693238 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x693244 | 13 |
| expr_27 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x693244 | 14 |
| expr_29 | ExprNode | None (ram, 0x6932b0, 1), (unique, 0x2800, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x693248 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x69324c | 16 |
| expr_33 | ExprNode | None (ram, 0x69333c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x693250 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xdb, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x693254 | 18 |
| expr_37 | ExprNode | None (ram, 0x69338c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x693258 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x69325c | 20 |
| expr_41 | ExprNode | None (ram, 0x6933f4, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x693260 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x693260 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x693260 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ef, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x693264 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ae, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x693264 | 25 |
| expr_51 | ExprNode | None (ram, 0x6932a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x693264 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | call | 0x69326c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_56 | StmtNode | load | 0x693270 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x693270 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_60 | StmtNode | call | 0x693280 | 30 |
| expr_61 | ExprNode | None (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_62 | StmtNode | store | 0x693290 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x693290 | 32 |
| expr_65 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x693290 | 33 |
| expr_67 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x693290 | 34 |
| expr_69 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x693290 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000127, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x693290 | 36 |
| expr_73 | ExprNode | (unique, 0x1000030b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | store | 0x693294 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x7d0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x693294 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x693294 | 39 |
| expr_79 | ExprNode | (unique, 0x10000313, 8) (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | store | 0x69329c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x1000031b, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x69329c | 41 |
| expr_83 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0x92be58, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69329c | 42 |
| expr_85 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x69329c | 43 |
| expr_87 | ExprNode | (unique, 0x10000257, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x69329c | 44 |
| expr_89 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x69329c | 45 |
| expr_91 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6932a0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6932a0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6932a0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000157, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6932a0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6932a0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6932b0 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x6932b4 | 52 |
| expr_105 | ExprNode | None (ram, 0x693368, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6932b8 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x6932bc | 54 |
| expr_109 | ExprNode | None (ram, 0x6932c8, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6932c0 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38a, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6932c4 | 56 |
| expr_113 | ExprNode | None (ram, 0x6933f4, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x6932c8 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6932c8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6932c8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6932c8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6932c8 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017f, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6932cc | 62 |
| expr_125 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6932cc | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6932d0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6932d0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001af, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6932d0 | 66 |
| expr_133 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6932d0 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6932d4 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6932d8 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6932dc | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6932e0 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x6932e8 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6932e8 | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002db, 8), (unique, 0x100002e3, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6932e8 | 74 |
| expr_149 | ExprNode | (unique, 0x100002db, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6932e8 | 75 |
| expr_151 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002eb, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6932e8 | 76 |
| expr_153 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | call | 0x6932ec | 77 |
| expr_155 | ExprNode | None (ram, 0x31f250, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_156 | StmtNode | assignment | 0x6932ec | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x146, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6932ec | 79 |
| expr_159 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6932f4 | 80 |
| expr_161 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6932f4 | 81 |
| expr_163 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6932f4 | 82 |
| expr_165 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6932f4 | 83 |
| expr_167 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6932f4 | 84 |
| expr_169 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6932f4 | 85 |
| expr_171 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002c3, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6932f4 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002b3, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6932f4 | 87 |
| expr_175 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100002cb, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6932f8 | 88 |
| expr_177 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6932f8 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x693300 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (unique, 0x10000303, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x693300 | 91 |
| expr_183 | ExprNode | (register, 0x5004, 4) (unique, 0x10000307, 4), (register, 0x5004, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x693300 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x693300 | 93 |
| expr_187 | ExprNode | (register, 0x5004, 4) (unique, 0x100002d3, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x693300 | 94 |
| expr_189 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100002fb, 8), (const, 0x20, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x693300 | 95 |
| expr_191 | ExprNode | (unique, 0x100002fb, 8) (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x693300 | 96 |
| expr_193 | ExprNode | (unique, 0x10000303, 4) (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x693300 | 97 |
| expr_195 | ExprNode | (unique, 0x10000307, 4) (register, 0x5024, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x693304 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x693304 | 99 |
| expr_199 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x693308 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x69330c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x693310 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x693318 | 103 |
| expr_207 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x693318 | 104 |
| expr_209 | ExprNode | None (ram, 0x6933c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_210 | StmtNode | load | 0x69331c | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x69331c | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x693320 | 107 |
| expr_215 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x693324 | 108 |
| expr_217 | ExprNode | None (ram, 0x693334, 1), (register, 0x101, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x693328 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x693330 | 110 |
| expr_221 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x693330 | 111 |
| expr_223 | ExprNode | None (ram, 0x6933e0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x693334 | 112 |
| expr_225 | ExprNode | (register, 0x4008, 4) (const, 0x38a, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x693338 | 113 |
| expr_227 | ExprNode | None (ram, 0x6933e4, 1) | — | — |
| stmt_228 | StmtNode | load | 0x69333c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x69333c | 115 |
| expr_231 | ExprNode | (unique, 0x10000207, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x69333c | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000207, 8), (const, 0x150, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x693340 | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x693340 | 118 |
| expr_237 | ExprNode | None (ram, 0x693368, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | call | 0x693348 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_240 | StmtNode | call | 0x693360 | 120 |
| expr_241 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x... | — | — |
| stmt_242 | StmtNode | load | 0x693368 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028b, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x693368 | 122 |
| expr_245 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x693368 | 123 |
| expr_247 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x693368 | 124 |
| expr_249 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | load | 0x693378 | 125 |
| expr_251 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x693378 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | call | 0x693388 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_256 | StmtNode | return | 0x693388 | 128 |
| expr_257 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x693388 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x693388 | 130 |
| expr_261 | ExprNode | (unique, 0x10000333, 8) (register, 0x4000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x693388 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (unique, 0x10000333, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x693390 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x6933a0 | 133 |
| expr_267 | ExprNode | None (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const... | — | — |
| stmt_268 | StmtNode | assignment | 0x6933a4 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x6933ac | 135 |
| expr_271 | ExprNode | None (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6933b0 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_274 | StmtNode | call | 0x6933b4 | 137 |
| expr_275 | ExprNode | None (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6933c0 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6933c0 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6933cc | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x100000af, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6933cc | 141 |
| expr_283 | ExprNode | (unique, 0x100000af, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6933d0 | 142 |
| expr_285 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x6933d4 | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6933d4 | 144 |
| expr_289 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6933d4 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 4) (const, 0x398, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6933d4 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 4) (const, 0x516, 4) | — | — |
| stmt_294 | StmtNode | store | 0x6933d8 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6933d8 | 148 |
| expr_297 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x6933dc | 149 |
| expr_299 | ExprNode | None (ram, 0x6933e4, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x6933e0 | 150 |
| expr_301 | ExprNode | (register, 0x4008, 4) (const, 0x387, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6933e4 | 151 |
| expr_303 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (unique, ... | — | — |
| stmt_304 | StmtNode | call | 0x6933ec | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x31dd80, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_306 | StmtNode | assignment | 0x6933f4 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6933f4 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6933f4 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6933f4 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6933f4 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6933f4 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6933f4 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6933f4 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | return | 0x693408 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | return | 0x693408 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | return | 0x693408 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | return | 0x693408 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8), (unique, 0x1000032b, 8) | — | — |
| stmt_330 | StmtNode | return | 0x693408 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | return | 0x693408 | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (unique, 0x10000323, 8) | — | — |
| stmt_334 | StmtNode | return | 0x693408 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | return | 0x693408 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x693408 | 169 |
| expr_339 | ExprNode | (unique, 0x10000323, 8) (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x693408 | 170 |
| expr_341 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x693220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x693220 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x693228 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x693228 | if ((unique, 0x31600, 1)) goto (ram, 0x6932a8, 1) |  | (ram, 0x6932a8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x69322c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x69322c | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x69322c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8), (const, 0x10, 8) | inferred |
| 7 | 0x693230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 8 | 0x693230 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x693234 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x693234 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x693238 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x693238 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x24, 4) | inferred |
| 13 | 0x693244 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x2cf, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 14 | 0x693244 | if ((unique, 0x2800, 1)) goto (ram, 0x6932b0, 1) |  | (ram, 0x6932b0, 1), (unique, 0x2800, 1) | inferred |
| 15 | 0x693248 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 16 | 0x69324c | if ((register, 0x108, 1)) goto (ram, 0x69333c, 1) |  | (ram, 0x69333c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x693250 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xdb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xdb, 4) | inferred |
| 18 | 0x693254 | if ((register, 0x108, 1)) goto (ram, 0x69338c, 1) |  | (ram, 0x69338c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x693258 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 20 | 0x69325c | if ((register, 0x108, 1)) goto (ram, 0x6933f4, 1) |  | (ram, 0x6933f4, 1), (register, 0x108, 1) | inferred |
| 21 | 0x693260 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x693260 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000ef, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 23 | 0x693260 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ef, 8), (const, 0x1, 8) | inferred |
| 24 | 0x693264 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ae, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ae, 1), (const, 0x0, 1) | inferred |
| 25 | 0x693264 | if ((unique, 0x30c00, 1)) goto (ram, 0x6932a8, 1) |  | (ram, 0x6932a8, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x693264 | (unique, 0x100000ae, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ae, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 27 | 0x69326c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 28 | 0x693270 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x693270 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 30 | 0x693280 | (ram, 0x32d090, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 31 | 0x693290 | *((unique, 0x1000030b, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x0, 2) | exact |
| 32 | 0x693290 | (unique, 0x1000010f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 33 | 0x693290 | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 34 | 0x693290 | (unique, 0x10000127, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 35 | 0x693290 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000127, 8), (const, 0x8, 8) | inferred |
| 36 | 0x693290 | (unique, 0x1000030b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000030b, 8) | (unique, 0xbe00, 8) | inferred |
| 37 | 0x693294 | *((unique, 0x10000313, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x7d0, 4) | exact |
| 38 | 0x693294 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 39 | 0x693294 | (unique, 0x10000313, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000313, 8) | (unique, 0xc000, 8) | inferred |
| 40 | 0x69329c | *((unique, 0x1000027b, 8)) = (unique, 0x1000031b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x1000031b, 8) | exact |
| 41 | 0x69329c | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 42 | 0x69329c | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x69329c | (unique, 0x10000257, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 44 | 0x69329c | (unique, 0x1000027b, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 45 | 0x69329c | (unique, 0x1000031b, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0x1000031b, 8) | (unique, 0x100000bf, 8) | inferred |
| 46 | 0x6932a0 | *((unique, 0x10000283, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 8) | exact |
| 47 | 0x6932a0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 48 | 0x6932a0 | (unique, 0x10000157, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6932a0 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6932a0 | (unique, 0x10000283, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6932b0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 52 | 0x6932b4 | if ((register, 0x108, 1)) goto (ram, 0x693368, 1) |  | (ram, 0x693368, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6932b8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 54 | 0x6932bc | if ((register, 0x108, 1)) goto (ram, 0x6932c8, 1) |  | (ram, 0x6932c8, 1), (register, 0x108, 1) | inferred |
| 55 | 0x6932c0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38a, 4) | inferred |
| 56 | 0x6932c4 | if ((register, 0x108, 1)) goto (ram, 0x6933f4, 1) |  | (ram, 0x6933f4, 1), (register, 0x108, 1) | inferred |
| 57 | 0x6932c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6932c8 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6932c8 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6932c8 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6932c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017f, 8), (const, 0x18, 8) | inferred |
| 62 | 0x6932cc | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x6932cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 64 | 0x6932d0 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6932d0 | (unique, 0x100001af, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6932d0 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6932d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6932d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 69 | 0x6932d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 70 | 0x6932dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6932e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 72 | 0x6932e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 73 | 0x6932e8 | (unique, 0x3b500, 8) = phi((unique, 0x100002db, 8), (unique, 0x100002e3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002db, 8), (unique, 0x100002e3, 8) | inferred |
| 74 | 0x6932e8 | (unique, 0x100002db, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002db, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x6932e8 | (unique, 0x100002e3, 8) = copy((unique, 0x100002eb, 8)) | (unique, 0x100002e3, 8) | (unique, 0x100002eb, 8) | inferred |
| 76 | 0x6932e8 | (unique, 0x100002eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002eb, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x6932ec | (ram, 0x31f250, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x100002f3, 8)) |  | (ram, 0x31f250, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 78 | 0x6932ec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x146, 4) | inferred |
| 79 | 0x6932ec | (unique, 0x100002f3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f3, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x6932f4 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6932f4 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6932f4 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6932f4 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6932f4 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6932f4 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x4, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (const, 0x4, 8) | inferred |
| 86 | 0x6932f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002b3, 8) | exact |
| 87 | 0x6932f4 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100002cb, 8) | exact |
| 88 | 0x6932f8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x6932f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 90 | 0x693300 | (register, 0x5000, 4) = float_sub((unique, 0x10000303, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000303, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x693300 | (register, 0x5004, 4) = float_sub((unique, 0x10000307, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (unique, 0x10000307, 4), (register, 0x5004, 4) | inferred |
| 92 | 0x693300 | (register, 0x5000, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 4) | inferred |
| 93 | 0x693300 | (register, 0x5004, 4) = subpiece((unique, 0x100002d3, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x100002d3, 8), (const, 0x0, 4) | inferred |
| 94 | 0x693300 | (unique, 0x100002d3, 8) = int_right((unique, 0x100002fb, 8), (const, 0x20, 4)) | (unique, 0x100002d3, 8) | (unique, 0x100002fb, 8), (const, 0x20, 4) | inferred |
| 95 | 0x693300 | (unique, 0x100002fb, 8) = cast((stack, 0xffffffffffffffa8, 8)) | (unique, 0x100002fb, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 96 | 0x693300 | (unique, 0x10000303, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000303, 4) | (register, 0x5020, 4) | inferred |
| 97 | 0x693300 | (unique, 0x10000307, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000307, 4) | (register, 0x5024, 4) | inferred |
| 98 | 0x693304 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x693304 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 100 | 0x693308 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 101 | 0x69330c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 102 | 0x693310 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 103 | 0x693318 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x693318 | if ((unique, 0x2b00, 1)) goto (ram, 0x6933c0, 1) |  | (ram, 0x6933c0, 1), (unique, 0x2b00, 1) | inferred |
| 105 | 0x69331c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x69331c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 107 | 0x693320 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 108 | 0x693324 | if ((register, 0x101, 1)) goto (ram, 0x693334, 1) |  | (ram, 0x693334, 1), (register, 0x101, 1) | inferred |
| 109 | 0x693328 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x693330 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x693330 | if ((unique, 0x2b00, 1)) goto (ram, 0x6933e0, 1) |  | (ram, 0x6933e0, 1), (unique, 0x2b00, 1) | inferred |
| 112 | 0x693334 | (register, 0x4008, 4) = copy((const, 0x38a, 4)) | (register, 0x4008, 4) | (const, 0x38a, 4) | inferred |
| 113 | 0x693338 | branch((ram, 0x6933e4, 1)) |  | (ram, 0x6933e4, 1) | inferred |
| 114 | 0x69333c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x69333c | (unique, 0x10000207, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x69333c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000207, 8), (const, 0x150, 8) | inferred |
| 117 | 0x693340 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 118 | 0x693340 | if ((unique, 0x31600, 1)) goto (ram, 0x693368, 1) |  | (ram, 0x693368, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x693348 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 120 | 0x693360 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (cons... | inferred |
| 121 | 0x693368 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028b, 8) | exact |
| 122 | 0x693368 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x693368 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 124 | 0x693368 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 125 | 0x693378 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x693378 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 127 | 0x693388 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 128 | 0x693388 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 129 | 0x693388 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 130 | 0x693388 | (unique, 0x10000333, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000333, 8) | (register, 0x4000, 4) | inferred |
| 131 | 0x693388 | (register, 0x4000, 8) = cast((unique, 0x10000333, 8)) | (register, 0x4000, 8) | (unique, 0x10000333, 8) | inferred |
| 132 | 0x693390 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 133 | 0x6933a0 | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (... | inferred |
| 134 | 0x6933a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 135 | 0x6933ac | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 136 | 0x6933b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 137 | 0x6933b4 | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |
| 138 | 0x6933c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x6933c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 140 | 0x6933cc | (register, 0x108, 1) = int_notequal((unique, 0x100000af, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x100000af, 1), (const, 0x0, 1) | inferred |
| 141 | 0x6933cc | (unique, 0x100000af, 1) = int_and((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x100000af, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 142 | 0x6933d0 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 143 | 0x6933d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 144 | 0x6933d4 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 145 | 0x6933d4 | (register, 0x4048, 4) = copy((const, 0x398, 4)) | (register, 0x4048, 4) | (const, 0x398, 4) | inferred |
| 146 | 0x6933d4 | (register, 0x4050, 4) = copy((const, 0x516, 4)) | (register, 0x4050, 4) | (const, 0x516, 4) | inferred |
| 147 | 0x6933d8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 148 | 0x6933d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 149 | 0x6933dc | branch((ram, 0x6933e4, 1)) |  | (ram, 0x6933e4, 1) | inferred |
| 150 | 0x6933e0 | (register, 0x4008, 4) = copy((const, 0x387, 4)) | (register, 0x4008, 4) | (const, 0x387, 4) | inferred |
| 151 | 0x6933e4 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x3b200, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x3b200, 4) | inferred |
| 152 | 0x6933ec | (register, 0x4000, 8) = (ram, 0x31dd80, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31dd80, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 153 | 0x6933f4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 154 | 0x6933f4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 155 | 0x6933f4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 156 | 0x6933f4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 157 | 0x6933f4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 158 | 0x6933f4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 159 | 0x6933f4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 160 | 0x6933f4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 161 | 0x693408 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 162 | 0x693408 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x693408 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x693408 | return (unique, 0x1000032b, 8) |  | (const, 0x0, 8), (unique, 0x1000032b, 8) | inferred |
| 165 | 0x693408 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x693408 | return (unique, 0x10000323, 8) |  | (const, 0x0, 8), (unique, 0x10000323, 8) | inferred |
| 167 | 0x693408 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 168 | 0x693408 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x693408 | (unique, 0x10000323, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8) | inferred |
| 170 | 0x693408 | (unique, 0x1000032b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000032b, 8) | (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x693208\n0x693228"]
    BB1["Block 1\n0x6932a8\n0x693408"]
    BB2["Block 2\n0x69322c\n0x693244"]
    BB3["Block 3\n0x6932b0\n0x6932b4"]
    BB4["Block 4\n0x6932b8\n0x6932bc"]
    BB5["Block 5\n0x6932c0\n0x6932c4"]
    BB6["Block 6\n0x6933f4\n0x693408"]
    BB7["Block 7\n0x6932c8\n0x6932e8"]
    BB8["Block 8\n0x6932e8\n0x6932e8"]
    BB9["Block 9\n0x6932e8\n0x693318"]
    BB10["Block 10\n0x6933c0\n0x6933d4"]
    BB11["Block 11\n0x6933d4\n0x6933d4"]
    BB12["Block 12\n0x6933d4\n0x6933dc"]
    BB13["Block 13\n0x69331c\n0x693324"]
    BB14["Block 14\n0x693328\n0x693330"]
    BB15["Block 15\n0x693334\n0x693338"]
    BB16["Block 16\n0x6933e0\n0x6933e0"]
    BB17["Block 17\n0x6933e4\n0x693408"]
    BB18["Block 18\n0x693248\n0x69324c"]
    BB19["Block 19\n0x693250\n0x693254"]
    BB20["Block 20\n0x69338c\n0x693408"]
    BB21["Block 21\n0x693258\n0x69325c"]
    BB22["Block 22\n0x6933f4\n0x693408"]
    BB23["Block 23\n0x693260\n0x693264"]
    BB24["Block 24\n0x693268\n0x693408"]
    BB25["Block 25\n0x6932a8\n0x693408"]
    BB26["Block 26\n0x69333c\n0x693340"]
    BB27["Block 27\n0x693344\n0x693408"]
    BB28["Block 28\n0x693368\n0x693388"]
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
| 0 | 0x693208 | 0x693228 | 0 | 2 |
| 1 | 0x6932a8 | 0x693408 | 1 | 0 |
| 2 | 0x69322c | 0x693244 | 1 | 2 |
| 3 | 0x6932b0 | 0x6932b4 | 1 | 2 |
| 4 | 0x6932b8 | 0x6932bc | 1 | 2 |
| 5 | 0x6932c0 | 0x6932c4 | 1 | 2 |
| 6 | 0x6933f4 | 0x693408 | 1 | 0 |
| 7 | 0x6932c8 | 0x6932e8 | 2 | 2 |
| 8 | 0x6932e8 | 0x6932e8 | 1 | 1 |
| 9 | 0x6932e8 | 0x693318 | 2 | 2 |
| 10 | 0x6933c0 | 0x6933d4 | 1 | 2 |
| 11 | 0x6933d4 | 0x6933d4 | 1 | 1 |
| 12 | 0x6933d4 | 0x6933dc | 2 | 1 |
| 13 | 0x69331c | 0x693324 | 1 | 2 |
| 14 | 0x693328 | 0x693330 | 1 | 2 |
| 15 | 0x693334 | 0x693338 | 2 | 1 |
| 16 | 0x6933e0 | 0x6933e0 | 1 | 1 |
| 17 | 0x6933e4 | 0x693408 | 3 | 0 |
| 18 | 0x693248 | 0x69324c | 1 | 2 |
| 19 | 0x693250 | 0x693254 | 1 | 2 |
| 20 | 0x69338c | 0x693408 | 1 | 0 |
| 21 | 0x693258 | 0x69325c | 1 | 2 |
| 22 | 0x6933f4 | 0x693408 | 1 | 0 |
| 23 | 0x693260 | 0x693264 | 1 | 2 |
| 24 | 0x693268 | 0x693408 | 1 | 0 |
| 25 | 0x6932a8 | 0x693408 | 1 | 0 |
| 26 | 0x69333c | 0x693340 | 1 | 2 |
| 27 | 0x693344 | 0x693408 | 1 | 0 |
| 28 | 0x693368 | 0x693388 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x693208\n0x69322b"]
    BB1["Block 1\n0x69322c\n0x693247"]
    BB2["Block 2\n0x693248\n0x69324f"]
    BB3["Block 3\n0x693250\n0x693257"]
    BB4["Block 4\n0x693258\n0x69325f"]
    BB5["Block 5\n0x693260\n0x693267"]
    BB6["Block 6\n0x693268\n0x6932a7"]
    BB7["Block 7\n0x6932a8\n0x6932af"]
    BB8["Block 8\n0x6932b0\n0x6932b7"]
    BB9["Block 9\n0x6932b8\n0x6932bf"]
    BB10["Block 10\n0x6932c0\n0x6932c7"]
    BB11["Block 11\n0x6932c8\n0x69331b"]
    BB12["Block 12\n0x69331c\n0x693327"]
    BB13["Block 13\n0x693328\n0x693333"]
    BB14["Block 14\n0x693334\n0x69333b"]
    BB15["Block 15\n0x69333c\n0x693343"]
    BB16["Block 16\n0x693344\n0x693367"]
    BB17["Block 17\n0x693368\n0x69338b"]
    BB18["Block 18\n0x69338c\n0x6933bf"]
    BB19["Block 19\n0x6933c0\n0x6933df"]
    BB20["Block 20\n0x6933e0\n0x6933e3"]
    BB21["Block 21\n0x6933e4\n0x6933f3"]
    BB22["Block 22\n0x6933f4\n0x69340b"]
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
| 0 | 0x693208 | 0x69322b | 9 |
| 1 | 0x69322c | 0x693247 | 7 |
| 2 | 0x693248 | 0x69324f | 2 |
| 3 | 0x693250 | 0x693257 | 2 |
| 4 | 0x693258 | 0x69325f | 2 |
| 5 | 0x693260 | 0x693267 | 2 |
| 6 | 0x693268 | 0x6932a7 | 16 |
| 7 | 0x6932a8 | 0x6932af | 2 |
| 8 | 0x6932b0 | 0x6932b7 | 2 |
| 9 | 0x6932b8 | 0x6932bf | 2 |
| 10 | 0x6932c0 | 0x6932c7 | 2 |
| 11 | 0x6932c8 | 0x69331b | 21 |
| 12 | 0x69331c | 0x693327 | 3 |
| 13 | 0x693328 | 0x693333 | 3 |
| 14 | 0x693334 | 0x69333b | 2 |
| 15 | 0x69333c | 0x693343 | 2 |
| 16 | 0x693344 | 0x693367 | 9 |
| 17 | 0x693368 | 0x69338b | 9 |
| 18 | 0x69338c | 0x6933bf | 13 |
| 19 | 0x6933c0 | 0x6933df | 8 |
| 20 | 0x6933e0 | 0x6933e3 | 1 |
| 21 | 0x6933e4 | 0x6933f3 | 4 |
| 22 | 0x6933f4 | 0x69340b | 6 |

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
| call_arg | callee: (ram, 0x31f250, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32ea10, 8) |
| call_arg | callee: (ram, 0x31d0b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31dd80, 8) |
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x693238` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x69326c` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x32d090` | `0x693280` | No | Yes | CTaskSimpleCarDrive |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorFixedPos` | `0x31f250` | `0x6932ec` | No | Yes | ComputeEntitySeekPos |
| `operator_new` | `CTask` | `0x32c460` | `0x693348` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x693360` | No | Yes | CTaskSimpleStandStill |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x693388` | Yes | No |  |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6933a0` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x6933ac` | No | Yes | ProcessPed |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x6933b4` | No | Yes | ~CTaskSimpleStandStill |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x31dd80` | `0x6933ec` | No | Yes | CreateSubTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c988` | — | — | INDIRECTION | No | Yes |
| `0x8e1ad8` | — | — | DATA | No | Yes |
| `0x931b80` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateSubTask()
        CreateTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

