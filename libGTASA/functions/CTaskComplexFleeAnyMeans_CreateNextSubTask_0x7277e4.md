# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexFleeAnyMeans::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7277e4` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexFleeAnyMeans * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleeAnyMeans` |
| **Class** | `CTaskComplexFleeAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x7277e4` .. `0x727913` |

## Function Metadata

**Comment:**

TaskFlee.cpp:1120
DWARF DIE: f80d95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFleeAnyMeans * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7277e4
 * Qualified namespace: CTaskComplexFleeAnyMeans
 * Class / struct (namespace): CTaskComplexFleeAnyMeans
 * Signature: CTask * CreateNextSubTask(CTaskComplexFleeAnyMeans * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexCarDriveMission @ 0x32f320 | CTaskComplexCarDriveMission
 * CALLEE: CTaskComplexStealCar @ 0x319750 | CTaskComplexStealCar
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: _func_int * * | _func_int
 * TYPE: CTaskComplexFleeAnyMeans * | CTaskComplexFleeAnyMeans
 * TYPE: uint | uint
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:1120
   DWARF DIE: f80d95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFleeAnyMeans * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexFleeAnyMeans::CreateNextSubTask(CTaskComplexFleeAnyMeans *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  CTaskComplexCarDriveMission *this_00;
  _func_int **pp_Var3;
  
                    /* Unresolved local var: CTask * p@[???] */
  iVar1 = (*((this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.m_pSubTask)->_vptr_CTask
            [5])();
  if (iVar1 == 0x385) {
    if (this->m_pStealVehicle == (CVehicle *)0x0) {
      pp_Var3 = (this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.super_CTask._vptr_CTask
      ;
      this->m_pStealVehicle = (CVehicle *)0x0;
LAB_007278fc:
                    /* WARNING: Could not recover jumptable at 0x00727910. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*pp_Var3[0xb])(this,pPed);
      return (CTask *)(ulong)uVar2;
    }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFleeAnyMeans * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * p@[???] */
    this_00 = CTask::operator_new(0x38);
    CTaskComplexStealCar::CTaskComplexStealCar
              ((CTaskComplexStealCar *)this_00,this->m_pStealVehicle);
  }
  else if (iVar1 == 0x2d4) {
    if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) || (pPed->m_pMyVehicle == (CVehicle *)0x0)) {
      pp_Var3 = (this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.super_CTask._vptr_CTask
      ;
      goto LAB_007278fc;
    }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFleeAnyMeans * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * p@[???] */
    this_00 = CTask::operator_new(0x48);
    CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
              (this_00,pPed->m_pMyVehicle,(CEntity *)0x0,1,3,40.0);
  }
  else if (iVar1 == 0x2be) {
    if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) || (pPed->m_pMyVehicle == (CVehicle *)0x0)) {
      uVar2 = (*(this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.super_CTask._vptr_CTask
                [0xb])(this,pPed);
      this_00 = (CTaskComplexCarDriveMission *)(ulong)uVar2;
    }
    else {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFleeAnyMeans * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * p@[???] */
      this_00 = CTask::operator_new(0x48);
      CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
                (this_00,pPed->m_pMyVehicle,(CEntity *)0x0,1,3,40.0);
    }
    this->m_pStealVehicle = (CVehicle *)0x0;
  }
  else {
    this_00 = (CTaskComplexCarDriveMission *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7277f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7277f4` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7277f4` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7277f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7277fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 5 | `0x7277fc` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x727800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x727800` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x727804` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x727808` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x385, 4)` | Integer equality comparison (==) |
| 10 | `0x72780c` | **CBRANCH** | `` | `(ram, 0x72785c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x727810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2d4, 4)` | Integer equality comparison (==) |
| 12 | `0x727814` | **CBRANCH** | `` | `(ram, 0x72787c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x727818` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2be, 4)` | Integer equality comparison (==) |
| 14 | `0x72781c` | **CBRANCH** | `` | `(ram, 0x7278b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x727820` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x727820` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x727820` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000087, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x727824` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x727824` | **CBRANCH** | `` | `(ram, 0x7278c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x727824` | **INT_AND** | `(unique, 0x1000006d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x727828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x727828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72782c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x72782c` | **CBRANCH** | `` | `(ram, 0x7278c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x727834` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 26 | `0x72783c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x72783c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x727854` | **CALL** | `` | `(ram, 0x32f320, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 29 | `0x727858` | **BRANCH** | `` | `(ram, 0x7278d8, 1)` | Unconditional jump to target address |
| 30 | `0x72785c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x72785c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x727860` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x727860` | **CBRANCH** | `` | `(ram, 0x7278f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x727868` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 35 | `0x72786c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x72786c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x727874` | **CALL** | `` | `(ram, 0x319750, 8), (unique, 0x10000187, 8), (register, 0x4008, 8)` | Direct function call |
| 38 | `0x727874` | **CAST** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x727878` | **BRANCH** | `` | `(ram, 0x7278dc, 1)` | Unconditional jump to target address |
| 40 | `0x72787c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x72787c` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x72787c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x727880` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x727880` | **CBRANCH** | `` | `(ram, 0x7278ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x727880` | **INT_AND** | `(unique, 0x1000006e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 46 | `0x727884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x727884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x727888` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x727888` | **CBRANCH** | `` | `(ram, 0x7278ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x727890` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 51 | `0x727898` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x727898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7278b0` | **CALL** | `` | `(ram, 0x32f320, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 54 | `0x7278b4` | **BRANCH** | `` | `(ram, 0x7278dc, 1)` | Unconditional jump to target address |
| 55 | `0x7278b8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x7278bc` | **BRANCH** | `` | `(ram, 0x7278dc, 1)` | Unconditional jump to target address |
| 57 | `0x7278c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 58 | `0x7278c0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7278c0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7278c0` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7278c0` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7278cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x7278cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7278d0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 65 | `0x7278d0` | **INT_ZEXT** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x7278d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 67 | `0x7278d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 68 | `0x7278d8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7278d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7278dc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7278e0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 72 | `0x7278e8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000019f, 8)` | Return from current function |
| 73 | `0x7278e8` | **CAST** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 74 | `0x7278ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000167, 8)` | Load value from memory address |
| 75 | `0x7278ec` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7278ec` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7278ec` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7278ec` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7278f0` | **BRANCH** | `` | `(ram, 0x7278fc, 1)` | Unconditional jump to target address |
| 80 | `0x7278f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 81 | `0x7278f4` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7278f4` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7278f4` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7278f4` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7278f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 86 | `0x7278f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7278fc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x7278fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7278fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x727910` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 91 | `0x727910` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 92 | `0x727910` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 93 | `0x727910` | **INT_ZEXT** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x727910` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pp_Var3 | (register, 0x4040, 8) | ? | — | 458 | 608 | 150 |
| pp_Var3 | (register, 0x4040, 8) | ? | — | 162 | 458 | 296 |
| pp_Var3 | (register, 0x4040, 8) | ? | — | 199 | 458 | 259 |
| this | (register, 0x4000, 8) | ? | — | 124 | 591 | 467 |
| uVar2 | (register, 0x4000, 4) | ? | — | 182 | 387 | 205 |
| uVar2 | (register, 0x4000, 4) | ? | — | 124 | 385 | 261 |
| this_00 | (register, 0x4000, 8) | ? | — | 78 | 460 | 382 |
| this_00 | (register, 0x4000, 8) | ? | — | 460 | 611 | 151 |
| this_00 | (register, 0x4000, 8) | ? | — | 142 | 461 | 319 |
| this_00 | (register, 0x4000, 8) | ? | — | 191 | 609 | 418 |
| this_00 | (register, 0x40a0, 8) | ? | — | 106 | 461 | 355 |
| this_00 | (register, 0x40a0, 8) | ? | — | 460 | 461 | 1 |
| this_00 | (register, 0x40a0, 8) | ? | — | 126 | 461 | 335 |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 57 | 28 |
| pPed | (register, 0x4008, 8) | ? | — | 124 | 586 | 462 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFleeAnyMeans * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFleeAnyMeans * | (register, 0x4000, 8) |
| this_00 | CTaskComplexCarDriveMission * | (register, 0x4000, 8) |
| this_00 | CTaskComplexCarDriveMission * | (register, 0x4000, 8) |
| this_00 | CTaskComplexCarDriveMission * | (register, 0x4000, 8) |
| this_00 | CTaskComplexCarDriveMission * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pp_Var3 | (register, 0x4040, 8) | 0x7278fc | PTRADD@0x7278fc |
| this_00 | (register, 0x40a0, 8) | 0x7278dc | COPY@0x7278e0 |
| this_00 | (register, 0x40a0, 8) | 0x7278d8 | MULTIEQUAL@0x7278dc |

### SSA Def-Use Graph

Nodes: 15 | Edges: 49

## Decompiler AST

Nodes: 209 | Edges: 208

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7277e4 | — |
| block_1 | BlockNode | B1 | 0x72785c | — |
| block_2 | BlockNode | B2 | 0x7278f4 | — |
| block_3 | BlockNode | B3 | 0x727864 | — |
| block_4 | BlockNode | B4 | 0x727810 | — |
| block_5 | BlockNode | B5 | 0x72787c | — |
| block_6 | BlockNode | B6 | 0x727884 | — |
| block_7 | BlockNode | B7 | 0x7278ec | — |
| block_8 | BlockNode | B8 | 0x7278fc | — |
| block_9 | BlockNode | B9 | 0x72788c | — |
| block_10 | BlockNode | B10 | 0x727818 | — |
| block_11 | BlockNode | B11 | 0x7278b8 | — |
| block_12 | BlockNode | B12 | 0x727820 | — |
| block_13 | BlockNode | B13 | 0x727828 | — |
| block_14 | BlockNode | B14 | 0x7278c0 | — |
| block_15 | BlockNode | B15 | 0x727830 | — |
| block_16 | BlockNode | B16 | 0x7278d8 | — |
| block_17 | BlockNode | B17 | 0x7278dc | — |
| stmt_0 | StmtNode | load | 0x7277f4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7277f4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7277f4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7277f4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7277fc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7277fc | 5 |
| expr_11 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x727800 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x727800 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x727804 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x727808 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x385, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x72780c | 10 |
| expr_21 | ExprNode | None (ram, 0x72785c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x727810 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2d4, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x727814 | 12 |
| expr_25 | ExprNode | None (ram, 0x72787c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x727818 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2be, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x72781c | 14 |
| expr_29 | ExprNode | None (ram, 0x7278b8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x727820 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x727820 | 16 |
| expr_33 | ExprNode | (unique, 0x10000087, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x727820 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000087, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x727824 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006d, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x727824 | 19 |
| expr_39 | ExprNode | None (ram, 0x7278c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x727824 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x727828 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x727828 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72782c | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x72782c | 24 |
| expr_49 | ExprNode | None (ram, 0x7278c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x727834 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_52 | StmtNode | load | 0x72783c | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72783c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_56 | StmtNode | call | 0x727854 | 28 |
| expr_57 | ExprNode | None (ram, 0x32f320, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_58 | StmtNode | branch | 0x727858 | 29 |
| expr_59 | ExprNode | None (ram, 0x7278d8, 1) | — | — |
| stmt_60 | StmtNode | load | 0x72785c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72785c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x727860 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x727860 | 33 |
| expr_67 | ExprNode | None (ram, 0x7278f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x727868 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_70 | StmtNode | load | 0x72786c | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72786c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_74 | StmtNode | call | 0x727874 | 37 |
| expr_75 | ExprNode | None (ram, 0x319750, 8), (unique, 0x10000187, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x727874 | 38 |
| expr_77 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x727878 | 39 |
| expr_79 | ExprNode | None (ram, 0x7278dc, 1) | — | — |
| stmt_80 | StmtNode | load | 0x72787c | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72787c | 41 |
| expr_83 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72787c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b7, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x727880 | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006e, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x727880 | 44 |
| expr_89 | ExprNode | None (ram, 0x7278ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x727880 | 45 |
| expr_91 | ExprNode | (unique, 0x1000006e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | load | 0x727884 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x727884 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x727888 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x727888 | 49 |
| expr_99 | ExprNode | None (ram, 0x7278ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | call | 0x727890 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_102 | StmtNode | load | 0x727898 | 51 |
| expr_103 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x727898 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_106 | StmtNode | call | 0x7278b0 | 53 |
| expr_107 | ExprNode | None (ram, 0x32f320, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_108 | StmtNode | branch | 0x7278b4 | 54 |
| expr_109 | ExprNode | None (ram, 0x7278dc, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7278b8 | 55 |
| expr_111 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x7278bc | 56 |
| expr_113 | ExprNode | None (ram, 0x7278dc, 1) | — | — |
| stmt_114 | StmtNode | load | 0x7278c0 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7278c0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7278c0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000127, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7278c0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000147, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7278c0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7278cc | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7278cc | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x7278d0 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_130 | StmtNode | assignment | 0x7278d0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7278d0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (unique, 0x10000197, 8) | — | — |
| stmt_134 | StmtNode | store | 0x7278d8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7278d8 | 68 |
| expr_137 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7278d8 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7278dc | 70 |
| expr_141 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_142 | StmtNode | assignment | 0x7278e0 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_144 | StmtNode | return | 0x7278e8 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (unique, 0x1000019f, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7278e8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7278ec | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000167, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7278ec | 75 |
| expr_151 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7278ec | 76 |
| expr_153 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7278ec | 77 |
| expr_155 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7278ec | 78 |
| expr_157 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x7278f0 | 79 |
| expr_159 | ExprNode | None (ram, 0x7278fc, 1) | — | — |
| stmt_160 | StmtNode | load | 0x7278f4 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7278f4 | 81 |
| expr_163 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7278f4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7278f4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000157, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7278f4 | 84 |
| expr_169 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | store | 0x7278f8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7278f8 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7278fc | 87 |
| expr_175 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7278fc | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7278fc | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | call | 0x727910 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_182 | StmtNode | return | 0x727910 | 91 |
| expr_183 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x727910 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x727910 | 93 |
| expr_187 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x727910 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (unique, 0x1000018f, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7277f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7277f4 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7277f4 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7277f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8), (const, 0x10, 8) | inferred |
| 4 | 0x7277fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 5 | 0x7277fc | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x727800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x727800 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 8 | 0x727804 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 9 | 0x727808 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x385, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x385, 4) | inferred |
| 10 | 0x72780c | if ((register, 0x108, 1)) goto (ram, 0x72785c, 1) |  | (ram, 0x72785c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x727810 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2d4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2d4, 4) | inferred |
| 12 | 0x727814 | if ((register, 0x108, 1)) goto (ram, 0x72787c, 1) |  | (ram, 0x72787c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x727818 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2be, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2be, 4) | inferred |
| 14 | 0x72781c | if ((register, 0x108, 1)) goto (ram, 0x7278b8, 1) |  | (ram, 0x7278b8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x727820 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x727820 | (unique, 0x10000087, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000087, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 17 | 0x727820 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000087, 8), (const, 0x1, 8) | inferred |
| 18 | 0x727824 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000006d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006d, 1), (const, 0x0, 1) | inferred |
| 19 | 0x727824 | if ((unique, 0x30c00, 1)) goto (ram, 0x7278c0, 1) |  | (ram, 0x7278c0, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x727824 | (unique, 0x1000006d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000006d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 21 | 0x727828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x727828 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 23 | 0x72782c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72782c | if ((unique, 0x31600, 1)) goto (ram, 0x7278c0, 1) |  | (ram, 0x7278c0, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x727834 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 26 | 0x72783c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x72783c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 28 | 0x727854 | (ram, 0x32f320, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1, 4), (const, 0x3, 4), (const, 0x42200000, 4)) |  | (ram, 0x32f320, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 29 | 0x727858 | branch((ram, 0x7278d8, 1)) |  | (ram, 0x7278d8, 1) | inferred |
| 30 | 0x72785c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x72785c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 32 | 0x727860 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x727860 | if ((unique, 0x31600, 1)) goto (ram, 0x7278f4, 1) |  | (ram, 0x7278f4, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x727868 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 35 | 0x72786c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x72786c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 37 | 0x727874 | (ram, 0x319750, 8)((unique, 0x10000187, 8), (register, 0x4008, 8)) |  | (ram, 0x319750, 8), (unique, 0x10000187, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x727874 | (unique, 0x10000187, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x727878 | branch((ram, 0x7278dc, 1)) |  | (ram, 0x7278dc, 1) | inferred |
| 40 | 0x72787c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x72787c | (unique, 0x100000b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000b7, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 42 | 0x72787c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b7, 8), (const, 0x1, 8) | inferred |
| 43 | 0x727880 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000006e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006e, 1), (const, 0x0, 1) | inferred |
| 44 | 0x727880 | if ((unique, 0x30c00, 1)) goto (ram, 0x7278ec, 1) |  | (ram, 0x7278ec, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x727880 | (unique, 0x1000006e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000006e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 46 | 0x727884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x727884 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 48 | 0x727888 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x727888 | if ((unique, 0x31600, 1)) goto (ram, 0x7278ec, 1) |  | (ram, 0x7278ec, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x727890 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 51 | 0x727898 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x727898 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 53 | 0x7278b0 | (ram, 0x32f320, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1, 4), (const, 0x3, 4), (const, 0x42200000, 4)) |  | (ram, 0x32f320, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 54 | 0x7278b4 | branch((ram, 0x7278dc, 1)) |  | (ram, 0x7278dc, 1) | inferred |
| 55 | 0x7278b8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x7278bc | branch((ram, 0x7278dc, 1)) |  | (ram, 0x7278dc, 1) | inferred |
| 57 | 0x7278c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 58 | 0x7278c0 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7278c0 | (unique, 0x10000127, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7278c0 | (unique, 0x10000147, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7278c0 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7278cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x7278cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 64 | 0x7278d0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 65 | 0x7278d0 | (unique, 0x10000197, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000197, 8) | (register, 0x4000, 4) | inferred |
| 66 | 0x7278d0 | (register, 0x4000, 8) = cast((unique, 0x10000197, 8)) | (register, 0x4000, 8) | (unique, 0x10000197, 8) | inferred |
| 67 | 0x7278d8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 68 | 0x7278d8 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x7278d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 70 | 0x7278dc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)... | inferred |
| 71 | 0x7278e0 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 72 | 0x7278e8 | return (unique, 0x1000019f, 8) |  | (const, 0x0, 8), (unique, 0x1000019f, 8) | inferred |
| 73 | 0x7278e8 | (unique, 0x1000019f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x7278ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000167, 8) | exact |
| 75 | 0x7278ec | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7278ec | (unique, 0x1000012f, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7278ec | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7278ec | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7278f0 | branch((ram, 0x7278fc, 1)) |  | (ram, 0x7278fc, 1) | inferred |
| 80 | 0x7278f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 81 | 0x7278f4 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7278f4 | (unique, 0x10000137, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7278f4 | (unique, 0x10000157, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7278f4 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7278f8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 86 | 0x7278f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 87 | 0x7278fc | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x7278fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 89 | 0x7278fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 90 | 0x727910 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 91 | 0x727910 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 92 | 0x727910 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x727910 | (unique, 0x1000018f, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000018f, 8) | (register, 0x4000, 4) | inferred |
| 94 | 0x727910 | (register, 0x4000, 8) = cast((unique, 0x1000018f, 8)) | (register, 0x4000, 8) | (unique, 0x1000018f, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7277e4\n0x72780c"]
    BB1["Block 1\n0x72785c\n0x727860"]
    BB2["Block 2\n0x7278f4\n0x7278f8"]
    BB3["Block 3\n0x727864\n0x727878"]
    BB4["Block 4\n0x727810\n0x727814"]
    BB5["Block 5\n0x72787c\n0x727880"]
    BB6["Block 6\n0x727884\n0x727888"]
    BB7["Block 7\n0x7278ec\n0x7278f0"]
    BB8["Block 8\n0x7278fc\n0x727910"]
    BB9["Block 9\n0x72788c\n0x7278b4"]
    BB10["Block 10\n0x727818\n0x72781c"]
    BB11["Block 11\n0x7278b8\n0x7278bc"]
    BB12["Block 12\n0x727820\n0x727824"]
    BB13["Block 13\n0x727828\n0x72782c"]
    BB14["Block 14\n0x7278c0\n0x7278d4"]
    BB15["Block 15\n0x727830\n0x727858"]
    BB16["Block 16\n0x7278d8\n0x7278d8"]
    BB17["Block 17\n0x7278dc\n0x7278e8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7277e4 | 0x72780c | 0 | 2 |
| 1 | 0x72785c | 0x727860 | 1 | 2 |
| 2 | 0x7278f4 | 0x7278f8 | 1 | 1 |
| 3 | 0x727864 | 0x727878 | 1 | 1 |
| 4 | 0x727810 | 0x727814 | 1 | 2 |
| 5 | 0x72787c | 0x727880 | 1 | 2 |
| 6 | 0x727884 | 0x727888 | 1 | 2 |
| 7 | 0x7278ec | 0x7278f0 | 2 | 1 |
| 8 | 0x7278fc | 0x727910 | 2 | 0 |
| 9 | 0x72788c | 0x7278b4 | 1 | 1 |
| 10 | 0x727818 | 0x72781c | 1 | 2 |
| 11 | 0x7278b8 | 0x7278bc | 1 | 1 |
| 12 | 0x727820 | 0x727824 | 1 | 2 |
| 13 | 0x727828 | 0x72782c | 1 | 2 |
| 14 | 0x7278c0 | 0x7278d4 | 2 | 1 |
| 15 | 0x727830 | 0x727858 | 1 | 1 |
| 16 | 0x7278d8 | 0x7278d8 | 2 | 1 |
| 17 | 0x7278dc | 0x7278e8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7277e4\n0x72780f"]
    BB1["Block 1\n0x727810\n0x727817"]
    BB2["Block 2\n0x727818\n0x72781f"]
    BB3["Block 3\n0x727820\n0x727827"]
    BB4["Block 4\n0x727828\n0x72782f"]
    BB5["Block 5\n0x727830\n0x72785b"]
    BB6["Block 6\n0x72785c\n0x727863"]
    BB7["Block 7\n0x727864\n0x72787b"]
    BB8["Block 8\n0x72787c\n0x727883"]
    BB9["Block 9\n0x727884\n0x72788b"]
    BB10["Block 10\n0x72788c\n0x7278b7"]
    BB11["Block 11\n0x7278b8\n0x7278bf"]
    BB12["Block 12\n0x7278c0\n0x7278d7"]
    BB13["Block 13\n0x7278d8\n0x7278db"]
    BB14["Block 14\n0x7278dc\n0x7278eb"]
    BB15["Block 15\n0x7278ec\n0x7278f3"]
    BB16["Block 16\n0x7278f4\n0x7278fb"]
    BB17["Block 17\n0x7278fc\n0x727913"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB14
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7277e4 | 0x72780f | 11 |
| 1 | 0x727810 | 0x727817 | 2 |
| 2 | 0x727818 | 0x72781f | 2 |
| 3 | 0x727820 | 0x727827 | 2 |
| 4 | 0x727828 | 0x72782f | 2 |
| 5 | 0x727830 | 0x72785b | 11 |
| 6 | 0x72785c | 0x727863 | 2 |
| 7 | 0x727864 | 0x72787b | 6 |
| 8 | 0x72787c | 0x727883 | 2 |
| 9 | 0x727884 | 0x72788b | 2 |
| 10 | 0x72788c | 0x7278b7 | 11 |
| 11 | 0x7278b8 | 0x7278bf | 2 |
| 12 | 0x7278c0 | 0x7278d7 | 6 |
| 13 | 0x7278d8 | 0x7278db | 1 |
| 14 | 0x7278dc | 0x7278eb | 4 |
| 15 | 0x7278ec | 0x7278f3 | 2 |
| 16 | 0x7278f4 | 0x7278fb | 2 |
| 17 | 0x7278fc | 0x727913 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 6 | 9 |
| 4 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 13 | 15 |
| 12 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFleeAnyMeans * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f320, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319750, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f320, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000019f |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    CreateNextSubTask -->|"call"| CTaskComplexCarDriveMission_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexStealCar_callee["CTaskComplexStealCar"]
    CreateNextSubTask -->|"call"| CTaskComplexStealCar_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    CreateNextSubTask -->|"call"| CTaskComplexCarDriveMission_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x727804` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x727834` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32f320` | `0x727854` | No | Yes | CTaskComplexCarDriveMission |
| `operator_new` | `CTask` | `0x32c460` | `0x727868` | No | Yes | operator_new |
| `CTaskComplexStealCar` | `CTaskComplexStealCar` | `0x319750` | `0x727874` | No | Yes | CTaskComplexStealCar |
| `operator_new` | `CTask` | `0x32c460` | `0x727890` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32f320` | `0x7278b0` | No | Yes | CTaskComplexCarDriveMission |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7278d0` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x727910` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882258` | — | — | INDIRECTION | No | Yes |
| `0x8f8548` | — | — | DATA | No | Yes |
| `0x938758` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFleeAnyMeans::CreateNextSubTask | CTaskComplexFleeAnyMeans | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFleeAnyMeans`

```mermaid
classDiagram
    class CTaskComplexFleeAnyMeans {
        CTaskComplexSmartFleeEntity super_CTaskComplexSmartFleeEntity
        bool m_bAttackWhileFleeing
        int m_iShootTime
        int m_iShootRecoverTime
        float m_fStealCarDist
        CTaskComplexFleeAnyMeans()
        CreateTask()
        CreateTask()
        CTaskComplexFleeAnyMeans()
        virtual ~CTaskComplexFleeAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9386f8`
