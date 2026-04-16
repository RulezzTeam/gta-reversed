# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexEvasiveDiveAndGetUp::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71be5c` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexEvasiveDiveAndGetUp * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Class** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x71be5c` .. `0x71bf67` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:508
DWARF DIE: f510ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexEvasiveDiveAndGetUp * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71be5c
 * Qualified namespace: CTaskComplexEvasiveDiveAndGetUp
 * Class / struct (namespace): CTaskComplexEvasiveDiveAndGetUp
 * Signature: CTask * CreateSubTask(CTaskComplexEvasiveDiveAndGetUp * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGetUp @ 0x32ac00 | CTaskSimpleGetUp
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CTaskComplexEvasiveDiveAndGetUp * | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleGetUp * | CTaskSimpleGetUp
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:508
   DWARF DIE: f510ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexEvasiveDiveAndGetUp * this, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexEvasiveDiveAndGetUp::CreateSubTask
          (CTaskComplexEvasiveDiveAndGetUp *this,int iSubTaskType)

{
  int iVar1;
  CTaskSimpleGetUp *this_00;
  CVehicle *this_01;
  float fDesiredHeading;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTaskSimpleGetUp *)0x0;
  if (iSubTaskType < 0x1f7) {
    if (iSubTaskType == 0xca) {
      this_00 = CTask::operator_new(0x20);
      iVar1 = this->m_iUnconsciousTime;
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
      CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_00->m_pAnim = 0;
      this_00->m_bHasPedGotUp = false;
      this_00->m_bIsFinished = false;
      *(undefined6 *)&this_00->field_0x12 = 0;
      *(int *)((long)&this_00->m_pAnim + 4) = iVar1;
      (this_00->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
    }
    else if (iSubTaskType == 0xcd) {
      this_00 = CTask::operator_new(0x20);
      CTaskSimpleGetUp::CTaskSimpleGetUp(this_00);
    }
  }
  else if (iSubTaskType == 0x1f7) {
    this_00 = CTask::operator_new(0x28);
    this_01 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskSimpleEvasiveDive(CTaskSimpleEvasiveDive * this,
                       CVehicle * pTargetVehicle) */
    CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
    (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleEvasiveDive_00937a50;
    *(CVehicle **)&this_00->m_bHasPedGotUp = this_01;
    *(undefined1 *)&this_00->m_pAnim = 0;
    this_00[1].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)0x0;
    if (this_01 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)this_01,(CEntity **)&this_00->m_bHasPedGotUp);
    }
  }
  else if (iSubTaskType == 0x386) {
    this_00 = CTask::operator_new(0x20);
                    /* Begin: inline float ComputeTargetHeading(CTaskComplexEvasiveDiveAndGetUp *
                       this)
                       Unresolved local var: float fTargetHeading@[???] */
    fDesiredHeading =
         CGeneral::GetRadianAngleBetweenPoints
                   ((this->m_vDiveDir).super_RwV3d.x,(this->m_vDiveDir).super_RwV3d.y,0.0,0.0);
    CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading
              ((CTaskSimpleAchieveHeading *)this_00,fDesiredHeading,2.0,0.2);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71be70` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x71be74` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x1f7, 4)` | Signed integer less-than (<) |
| 2 | `0x71be74` | **CBRANCH** | `` | `(ram, 0x71be9c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x71be78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 4 | `0x71be7c` | **CBRANCH** | `` | `(ram, 0x71bee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x71be80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcd, 4)` | Integer equality comparison (==) |
| 6 | `0x71be84` | **CBRANCH** | `` | `(ram, 0x71bf58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x71be8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 8 | `0x71be94` | **CALL** | `` | `(ram, 0x32ac00, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x71be98` | **BRANCH** | `` | `(ram, 0x71bf58, 1)` | Unconditional jump to target address |
| 10 | `0x71be9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1f7, 4)` | Integer equality comparison (==) |
| 11 | `0x71bea0` | **CBRANCH** | `` | `(ram, 0x71bf18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x71bea4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 13 | `0x71bea8` | **CBRANCH** | `` | `(ram, 0x71bf58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x71beb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 15 | `0x71beb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 16 | `0x71beb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x71beb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71beb4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71beb4` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x71beb4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71beb4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x71beb4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000109, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71bec4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 24 | `0x71bedc` | **CALL** | `` | `(ram, 0x32de50, 8), (unique, 0x10000199, 8), (register, 0x5000, 4), (...` | Direct function call |
| 25 | `0x71bedc` | **CAST** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x71bee0` | **BRANCH** | `` | `(ram, 0x71bf58, 1)` | Unconditional jump to target address |
| 27 | `0x71bee8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 28 | `0x71beec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x71beec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71bef4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001a1, 8)` | Direct function call |
| 31 | `0x71bef4` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x71bf00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0x0, 2)` | Store value to memory address |
| 33 | `0x71bf00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71bf00` | **CAST** | `(unique, 0x100001a9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 35 | `0x71bf04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x71bf04` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x71bf04` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x71bf04` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x71bf04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x71bf04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8), (const, 0x0, 6)` | Store value to memory address |
| 41 | `0x71bf04` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 42 | `0x71bf08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x71bf08` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71bf08` | **INT_ADD** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x4, 8)` | Integer addition |
| 45 | `0x71bf08` | **CAST** | `(unique, 0x100001b9, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 46 | `0x71bf08` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 47 | `0x71bf10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (unique, 0x100001c9, 8)` | Store value to memory address |
| 48 | `0x71bf10` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x71bf10` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x71bf10` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71bf10` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x71bf10` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 53 | `0x71bf14` | **BRANCH** | `` | `(ram, 0x71bf58, 1)` | Unconditional jump to target address |
| 54 | `0x71bf1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 55 | `0x71bf20` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x71bf20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x71bf28` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000169, 8)` | Direct function call |
| 58 | `0x71bf28` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x71bf3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x10000171, 8)` | Store value to memory address |
| 60 | `0x71bf3c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0x937a50, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x71bf3c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x71bf3c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x71bf3c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x71bf3c` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 65 | `0x71bf40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 66 | `0x71bf40` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x71bf40` | **CAST** | `(unique, 0x10000179, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 68 | `0x71bf44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x71bf44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x71bf44` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 71 | `0x71bf48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 8)` | Store value to memory address |
| 72 | `0x71bf48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x71bf48` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x71bf48` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x71bf48` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71bf4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x71bf4c` | **CBRANCH** | `` | `(ram, 0x71bf58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x71bf54` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000189, 8), (unique, 0x10000191, 8)` | Direct function call |
| 79 | `0x71bf54` | **CAST** | `(unique, 0x10000189, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 80 | `0x71bf54` | **CAST** | `(unique, 0x10000191, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 81 | `0x71bf58` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x71bf5c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 83 | `0x71bf64` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001d1, 8)` | Return from current function |
| 84 | `0x71bf64` | **CAST** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 33 | 128 | 95 |
| this | (register, 0x4000, 8) | ? | — | 686 | 696 | 10 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 85 | 101 | 16 |
| this_01 | (register, 0x40a0, 8) | ? | — | 187 | 721 | 534 |
| this_00 | (register, 0x4000, 8) | ? | — | 60 | 407 | 347 |
| this_00 | (register, 0x4000, 8) | ? | — | 83 | 724 | 641 |
| this_00 | (register, 0x4000, 8) | ? | — | 137 | 723 | 586 |
| this_00 | (register, 0x4000, 8) | ? | — | 185 | 717 | 532 |
| this_00 | (register, 0x4098, 8) | ? | — | 71 | 407 | 336 |
| this_00 | (register, 0x4098, 8) | ? | — | 30 | 407 | 377 |
| fDesiredHeading | (register, 0x5000, 4) | ? | — | 164 | 181 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| this | CTaskComplexEvasiveDiveAndGetUp * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x71bf58 | COPY@0x71bf5c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 45

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71be5c | — |
| block_1 | BlockNode | B1 | 0x71be9c | — |
| block_2 | BlockNode | B2 | 0x71bf18 | — |
| block_3 | BlockNode | B3 | 0x71bf50 | — |
| block_4 | BlockNode | B4 | 0x71bea4 | — |
| block_5 | BlockNode | B5 | 0x71beac | — |
| block_6 | BlockNode | B6 | 0x71be78 | — |
| block_7 | BlockNode | B7 | 0x71bee4 | — |
| block_8 | BlockNode | B8 | 0x71be80 | — |
| block_9 | BlockNode | B9 | 0x71be88 | — |
| block_10 | BlockNode | B10 | 0x71bf58 | — |
| stmt_0 | StmtNode | assignment | 0x71be70 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71be74 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x1f7, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x71be74 | 2 |
| expr_5 | ExprNode | None (ram, 0x71be9c, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x71be78 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xca, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x71be7c | 4 |
| expr_9 | ExprNode | None (ram, 0x71bee4, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x71be80 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcd, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x71be84 | 6 |
| expr_13 | ExprNode | None (ram, 0x71bf58, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x71be8c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | call | 0x71be94 | 8 |
| expr_17 | ExprNode | None (ram, 0x32ac00, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x71be98 | 9 |
| expr_19 | ExprNode | None (ram, 0x71bf58, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x71be9c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1f7, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x71bea0 | 11 |
| expr_23 | ExprNode | None (ram, 0x71bf18, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x71bea4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x386, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x71bea8 | 13 |
| expr_27 | ExprNode | None (ram, 0x71bf58, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | call | 0x71beb0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | load | 0x71beb4 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_32 | StmtNode | load | 0x71beb4 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71beb4 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71beb4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000089, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71beb4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71beb4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71beb4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71beb4 | 22 |
| expr_45 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000109, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | call | 0x71bec4 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_48 | StmtNode | call | 0x71bedc | 24 |
| expr_49 | ExprNode | None (ram, 0x32de50, 8), (unique, 0x10000199, 8), (register, 0x5000, 4), (con... | — | — |
| stmt_50 | StmtNode | assignment | 0x71bedc | 25 |
| expr_51 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x71bee0 | 26 |
| expr_53 | ExprNode | None (ram, 0x71bf58, 1) | — | — |
| stmt_54 | StmtNode | call | 0x71bee8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | load | 0x71beec | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71beec | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | call | 0x71bef4 | 30 |
| expr_61 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001a1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71bef4 | 31 |
| expr_63 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | store | 0x71bf00 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x71bf00 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71bf00 | 34 |
| expr_69 | ExprNode | (unique, 0x100001a9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | store | 0x71bf04 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x71bf04 | 36 |
| expr_73 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71bf04 | 37 |
| expr_75 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x71bf04 | 38 |
| expr_77 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_78 | StmtNode | store | 0x71bf04 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | store | 0x71bf04 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b1, 8), (const, 0x0, 6) | — | — |
| stmt_82 | StmtNode | assignment | 0x71bf04 | 41 |
| expr_83 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000161, 8) | — | — |
| stmt_84 | StmtNode | store | 0x71bf08 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x71bf08 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71bf08 | 44 |
| expr_89 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x71bf08 | 45 |
| expr_91 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71bf08 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_94 | StmtNode | store | 0x71bf10 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (unique, 0x100001c9, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71bf10 | 48 |
| expr_97 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71bf10 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71bf10 | 50 |
| expr_101 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71bf10 | 51 |
| expr_103 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71bf10 | 52 |
| expr_105 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000071, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x71bf14 | 53 |
| expr_107 | ExprNode | None (ram, 0x71bf58, 1) | — | — |
| stmt_108 | StmtNode | call | 0x71bf1c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | load | 0x71bf20 | 55 |
| expr_111 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71bf20 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | call | 0x71bf28 | 57 |
| expr_115 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000169, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x71bf28 | 58 |
| expr_117 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | store | 0x71bf3c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x10000171, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71bf3c | 60 |
| expr_121 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0x937a50, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x71bf3c | 61 |
| expr_123 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71bf3c | 62 |
| expr_125 | ExprNode | (unique, 0x10000121, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x71bf3c | 63 |
| expr_127 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x71bf3c | 64 |
| expr_129 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000079, 8) | — | — |
| stmt_130 | StmtNode | store | 0x71bf40 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (register, 0x40a0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x71bf40 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x71bf40 | 67 |
| expr_135 | ExprNode | (unique, 0x10000179, 8) (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | store | 0x71bf44 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000181, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x71bf44 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x71bf44 | 70 |
| expr_141 | ExprNode | (unique, 0x10000181, 8) (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | store | 0x71bf48 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71bf48 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x71bf48 | 73 |
| expr_147 | ExprNode | (unique, 0x100000f9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x71bf48 | 74 |
| expr_149 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71bf48 | 75 |
| expr_151 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x71bf4c | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x71bf4c | 77 |
| expr_155 | ExprNode | None (ram, 0x71bf58, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | call | 0x71bf54 | 78 |
| expr_157 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000189, 8), (unique, 0x10000191, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x71bf54 | 79 |
| expr_159 | ExprNode | (unique, 0x10000189, 8) (register, 0x40a0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71bf54 | 80 |
| expr_161 | ExprNode | (unique, 0x10000191, 8) (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71bf58 | 81 |
| expr_163 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x71bf5c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_166 | StmtNode | return | 0x71bf64 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (unique, 0x100001d1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x71bf64 | 84 |
| expr_169 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71be70 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x71be74 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x1f7, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x1f7, 4) | inferred |
| 2 | 0x71be74 | if ((unique, 0x2800, 1)) goto (ram, 0x71be9c, 1) |  | (ram, 0x71be9c, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x71be78 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xca, 4) | inferred |
| 4 | 0x71be7c | if ((register, 0x108, 1)) goto (ram, 0x71bee4, 1) |  | (ram, 0x71bee4, 1), (register, 0x108, 1) | inferred |
| 5 | 0x71be80 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcd, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcd, 4) | inferred |
| 6 | 0x71be84 | if ((register, 0x108, 1)) goto (ram, 0x71bf58, 1) |  | (ram, 0x71bf58, 1), (register, 0x108, 1) | inferred |
| 7 | 0x71be8c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 8 | 0x71be94 | (ram, 0x32ac00, 8)((register, 0x4000, 8)) |  | (ram, 0x32ac00, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x71be98 | branch((ram, 0x71bf58, 1)) |  | (ram, 0x71bf58, 1) | inferred |
| 10 | 0x71be9c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1f7, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1f7, 4) | inferred |
| 11 | 0x71bea0 | if ((register, 0x108, 1)) goto (ram, 0x71bf18, 1) |  | (ram, 0x71bf18, 1), (register, 0x108, 1) | inferred |
| 12 | 0x71bea4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x386, 4) | inferred |
| 13 | 0x71bea8 | if ((register, 0x108, 1)) goto (ram, 0x71bf58, 1) |  | (ram, 0x71bf58, 1), (register, 0x108, 1) | inferred |
| 14 | 0x71beb0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 15 | 0x71beb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 16 | 0x71beb4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x71beb4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 18 | 0x71beb4 | (unique, 0x10000089, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x71beb4 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 20 | 0x71beb4 | (unique, 0x10000101, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 21 | 0x71beb4 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 22 | 0x71beb4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000109, 8), (const, 0x4, 8) | inferred |
| 23 | 0x71bec4 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 24 | 0x71bedc | (ram, 0x32de50, 8)((unique, 0x10000199, 8), (register, 0x5000, 4), (const, 0x40000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (unique, 0x10000199, 8), (register, 0x5000, 4),... | inferred |
| 25 | 0x71bedc | (unique, 0x10000199, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x71bee0 | branch((ram, 0x71bf58, 1)) |  | (ram, 0x71bf58, 1) | inferred |
| 27 | 0x71bee8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 28 | 0x71beec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x71beec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x71bef4 | (ram, 0x32b7f0, 8)((unique, 0x100001a1, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001a1, 8) | inferred |
| 31 | 0x71bef4 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x71bf00 | *((unique, 0x100001a9, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0x0, 2) | exact |
| 33 | 0x71bf00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x71bf00 | (unique, 0x100001a9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001a9, 8) | (unique, 0xbe00, 8) | inferred |
| 35 | 0x71bf04 | *((unique, 0x10000151, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x0, 1) | exact |
| 36 | 0x71bf04 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 37 | 0x71bf04 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 38 | 0x71bf04 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 39 | 0x71bf04 | *((unique, 0x10000159, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 1) | exact |
| 40 | 0x71bf04 | *((unique, 0x100001b1, 8)) = (const, 0x0, 6) |  | (const, 0x1b1, 4), (unique, 0x100001b1, 8), (const, 0x0, 6) | exact |
| 41 | 0x71bf04 | (unique, 0x100001b1, 8) = cast((unique, 0x10000161, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000161, 8) | inferred |
| 42 | 0x71bf08 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x71bf08 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x71bf08 | (unique, 0x100001c1, 8) = (unique, 0x100001b9, 8) + (const, 0x4, 8) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x4, 8) | exact |
| 45 | 0x71bf08 | (unique, 0x100001b9, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100000b9, 8) | inferred |
| 46 | 0x71bf08 | (unique, 0xc000, 8) = cast((unique, 0x100001c1, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c1, 8) | inferred |
| 47 | 0x71bf10 | *((unique, 0x10000139, 8)) = (unique, 0x100001c9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (unique, 0x100001c9, 8) | exact |
| 48 | 0x71bf10 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 49 | 0x71bf10 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x71bf10 | (unique, 0x10000119, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 51 | 0x71bf10 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 52 | 0x71bf10 | (unique, 0x100001c9, 8) = cast((unique, 0x10000071, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000071, 8) | inferred |
| 53 | 0x71bf14 | branch((ram, 0x71bf58, 1)) |  | (ram, 0x71bf58, 1) | inferred |
| 54 | 0x71bf1c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 55 | 0x71bf20 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x71bf20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 57 | 0x71bf28 | (ram, 0x32b7f0, 8)((unique, 0x10000169, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000169, 8) | inferred |
| 58 | 0x71bf28 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 59 | 0x71bf3c | *((unique, 0x10000141, 8)) = (unique, 0x10000171, 8) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x10000171, 8) | exact |
| 60 | 0x71bf3c | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0x937a50, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0x937a50, 8) | inferred |
| 61 | 0x71bf3c | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x71bf3c | (unique, 0x10000121, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 63 | 0x71bf3c | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 64 | 0x71bf3c | (unique, 0x10000171, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000079, 8) | inferred |
| 65 | 0x71bf40 | *((unique, 0x10000179, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (register, 0x40a0, 8) | exact |
| 66 | 0x71bf40 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 67 | 0x71bf40 | (unique, 0x10000179, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000179, 8) | (register, 0x4008, 8) | inferred |
| 68 | 0x71bf44 | *((unique, 0x10000181, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (const, 0x0, 1) | exact |
| 69 | 0x71bf44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 70 | 0x71bf44 | (unique, 0x10000181, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000181, 8) | (unique, 0xbc00, 8) | inferred |
| 71 | 0x71bf48 | *((unique, 0x10000149, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 8) | exact |
| 72 | 0x71bf48 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 73 | 0x71bf48 | (unique, 0x100000f9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 74 | 0x71bf48 | (unique, 0x10000129, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 75 | 0x71bf48 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 76 | 0x71bf4c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 77 | 0x71bf4c | if ((unique, 0x31600, 1)) goto (ram, 0x71bf58, 1) |  | (ram, 0x71bf58, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x71bf54 | (ram, 0x325aa0, 8)((unique, 0x10000189, 8), (unique, 0x10000191, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000189, 8), (unique, 0x10000191, 8) | inferred |
| 79 | 0x71bf54 | (unique, 0x10000189, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000189, 8) | (register, 0x40a0, 8) | inferred |
| 80 | 0x71bf54 | (unique, 0x10000191, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000191, 8) | (register, 0x4008, 8) | inferred |
| 81 | 0x71bf58 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 82 | 0x71bf5c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 83 | 0x71bf64 | return (unique, 0x100001d1, 8) |  | (const, 0x0, 8), (unique, 0x100001d1, 8) | inferred |
| 84 | 0x71bf64 | (unique, 0x100001d1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x71be5c\n0x71be74"]
    BB1["Block 1\n0x71be9c\n0x71bea0"]
    BB2["Block 2\n0x71bf18\n0x71bf4c"]
    BB3["Block 3\n0x71bf50\n0x71bf54"]
    BB4["Block 4\n0x71bea4\n0x71bea8"]
    BB5["Block 5\n0x71beac\n0x71bee0"]
    BB6["Block 6\n0x71be78\n0x71be7c"]
    BB7["Block 7\n0x71bee4\n0x71bf14"]
    BB8["Block 8\n0x71be80\n0x71be84"]
    BB9["Block 9\n0x71be88\n0x71be98"]
    BB10["Block 10\n0x71bf58\n0x71bf64"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71be5c | 0x71be74 | 0 | 2 |
| 1 | 0x71be9c | 0x71bea0 | 1 | 2 |
| 2 | 0x71bf18 | 0x71bf4c | 1 | 2 |
| 3 | 0x71bf50 | 0x71bf54 | 1 | 1 |
| 4 | 0x71bea4 | 0x71bea8 | 1 | 2 |
| 5 | 0x71beac | 0x71bee0 | 1 | 1 |
| 6 | 0x71be78 | 0x71be7c | 1 | 2 |
| 7 | 0x71bee4 | 0x71bf14 | 1 | 1 |
| 8 | 0x71be80 | 0x71be84 | 1 | 2 |
| 9 | 0x71be88 | 0x71be98 | 1 | 1 |
| 10 | 0x71bf58 | 0x71bf64 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x71be5c\n0x71be77"]
    BB1["Block 1\n0x71be78\n0x71be7f"]
    BB2["Block 2\n0x71be80\n0x71be87"]
    BB3["Block 3\n0x71be88\n0x71be9b"]
    BB4["Block 4\n0x71be9c\n0x71bea3"]
    BB5["Block 5\n0x71bea4\n0x71beab"]
    BB6["Block 6\n0x71beac\n0x71bee3"]
    BB7["Block 7\n0x71bee4\n0x71bf17"]
    BB8["Block 8\n0x71bf18\n0x71bf4f"]
    BB9["Block 9\n0x71bf50\n0x71bf57"]
    BB10["Block 10\n0x71bf58\n0x71bf67"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71be5c | 0x71be77 | 7 |
| 1 | 0x71be78 | 0x71be7f | 2 |
| 2 | 0x71be80 | 0x71be87 | 2 |
| 3 | 0x71be88 | 0x71be9b | 5 |
| 4 | 0x71be9c | 0x71bea3 | 2 |
| 5 | 0x71bea4 | 0x71beab | 2 |
| 6 | 0x71beac | 0x71bee3 | 14 |
| 7 | 0x71bee4 | 0x71bf17 | 13 |
| 8 | 0x71bf18 | 0x71bf4f | 14 |
| 9 | 0x71bf50 | 0x71bf57 | 2 |
| 10 | 0x71bf58 | 0x71bf67 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexEvasiveDiveAndGetUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ac00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001a9, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0x100001b1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (unique, 0x10000181, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001d1 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleGetUp_callee["CTaskSimpleGetUp"]
    CreateSubTask -->|"call"| CTaskSimpleGetUp_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexDiveFromAttachedEntityAndGetUp` | `0x71fd4c` |
| `CreateFirstSubTask` | `CTaskComplexDiveFromAttachedEntityAndGetUp` | `0x71fe10` |
| `CreateFirstSubTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71bf68` |
| `CreateNextSubTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71bdb8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x71be8c` | No | Yes | operator_new |
| `CTaskSimpleGetUp` | `CTaskSimpleGetUp` | `0x32ac00` | `0x71be94` | No | Yes | CTaskSimpleGetUp |
| `operator_new` | `CTask` | `0x32c460` | `0x71beb0` | No | Yes | operator_new |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x71bec4` | No | Yes | GetRadianAngleBetweenPoints |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x71bedc` | No | Yes | CTaskSimpleAchieveHeading |
| `operator_new` | `CTask` | `0x32c460` | `0x71bee8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x71bef4` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x71bf1c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x71bf28` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71bf54` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8819d0` | — | — | INDIRECTION | No | Yes |
| `0x8f6258` | — | — | DATA | No | Yes |
| `0x71ff8c` | CTaskComplexDiveFromAttachedEntityAndGetUp::CreateFirstSubTask | CTaskComplexDiveFromAttachedEntityAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71be58` | CTaskComplexEvasiveDiveAndGetUp::CreateNextSubTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bf7c` | CTaskComplexEvasiveDiveAndGetUp::CreateFirstSubTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fe0c` | CTaskComplexDiveFromAttachedEntityAndGetUp::CreateNextSubTask | CTaskComplexDiveFromAttachedEntityAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEvasiveDiveAndGetUp::CreateSubTask | CTaskComplexEvasiveDiveAndGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEvasiveDiveAndGetUp`

```mermaid
classDiagram
    class CTaskComplexEvasiveDiveAndGetUp {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iUnconsciousTime
        CVector m_vDiveDir
        bool m_bAchieveHeadingFirst
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937aa8`
