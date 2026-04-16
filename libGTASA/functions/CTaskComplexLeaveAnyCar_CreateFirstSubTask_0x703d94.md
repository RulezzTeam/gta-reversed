# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexLeaveAnyCar::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x703d94` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexLeaveAnyCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveAnyCar` |
| **Class** | `CTaskComplexLeaveAnyCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x703d94` .. `0x703e5f` |

## Function Metadata

**Comment:**

TaskCar.cpp:5527
DWARF DIE: f04b1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexLeaveAnyCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x703d94
 * Qualified namespace: CTaskComplexLeaveAnyCar
 * Class / struct (namespace): CTaskComplexLeaveAnyCar
 * Signature: CTask * CreateFirstSubTask(CTaskComplexLeaveAnyCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexLeaveAnyCar * | CTaskComplexLeaveAnyCar
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:5527
   DWARF DIE: f04b1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexLeaveAnyCar * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexLeaveAnyCar::CreateFirstSubTask(CTaskComplexLeaveAnyCar *this,CPed *pPed)

{
  int iVar1;
  undefined2 uVar2;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
  if ((pPed->m_pMyVehicle == (CVehicle *)0x0) || (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) {
    this_00 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
  }
  else {
    this_00 = CTask::operator_new(0x50);
    this_01 = pPed->m_pMyVehicle;
    iVar1 = this->m_iDelayTime;
    uVar2 = *(undefined2 *)&this->m_bSensibleLeaveCar;
                    /* Begin: inline void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle
                       * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar,
                       bool bForceGetOut) */
    CTaskComplex::CTaskComplex(this_00);
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexLeaveCar_009363c8;
    this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
    *(undefined4 *)&this_00[1].super_CTask.m_pParent = 0;
    *(int *)((long)&this_00[1].super_CTask.m_pParent + 4) = iVar1;
    *(undefined2 *)&this_00[1].m_pSubTask = uVar2;
    *(undefined1 *)((long)&this_00[1].m_pSubTask + 2) = 0;
    this_00[2].super_CTask._vptr_CTask = (_func_int **)0x0;
    *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
    *(undefined4 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 0xf;
    this_00[2].m_pSubTask = (CTask *)0x3f80000040800000;
    *(undefined1 *)&this_00[3].super_CTask._vptr_CTask = 0;
    if (this_01 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
    }
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x703da8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x703da8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x703db0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x703db0` | **CBRANCH** | `` | `(ram, 0x703dbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x703db4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x703db4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x703db4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000050, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x703db8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000035, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x703db8` | **CBRANCH** | `` | `(ram, 0x703de0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x703db8` | **INT_AND** | `(unique, 0x10000035, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x703dc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 11 | `0x703dc8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000228, 8)` | Direct function call |
| 12 | `0x703dc8` | **CAST** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x703dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x10000230, 8)` | Store value to memory address |
| 14 | `0x703dd8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x703dd8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x703dd8` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x703dd8` | **CAST** | `(unique, 0x10000230, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 18 | `0x703ddc` | **BRANCH** | `` | `(ram, 0x703e4c, 1)` | Unconditional jump to target address |
| 19 | `0x703de4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 20 | `0x703de8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x703de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x703dec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x703dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x703df0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8)` | Load value from memory address |
| 25 | `0x703df0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x703df0` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 27 | `0x703df8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x703e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (unique, 0x100001b8, 8)` | Store value to memory address |
| 29 | `0x703e14` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x9363c8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x703e14` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x703e14` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x703e14` | **CAST** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 33 | `0x703e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (unique, 0x100001c0, 8)` | Store value to memory address |
| 34 | `0x703e18` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x703e18` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x703e18` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x703e18` | **CAST** | `(unique, 0x100001c0, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 38 | `0x703e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x703e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 40 | `0x703e20` | **PTRADD** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x703e20` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x703e20` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x703e20` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x703e20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x703e20` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x703e20` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x703e20` | **CAST** | `(unique, 0x100001c8, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 48 | `0x703e20` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 49 | `0x703e20` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 50 | `0x703e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 51 | `0x703e24` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x703e24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x703e24` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 54 | `0x703e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x703e28` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x703e28` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x703e28` | **INT_ADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x2, 8)` | Integer addition |
| 58 | `0x703e28` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 59 | `0x703e28` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 60 | `0x703e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x703e2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x703e2c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x703e2c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x703e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0x0, 2)` | Store value to memory address |
| 65 | `0x703e30` | **PTRADD** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x703e30` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x703e30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x703e30` | **CAST** | `(unique, 0x100001f8, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 69 | `0x703e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4)` | Store value to memory address |
| 70 | `0x703e34` | **PTRADD** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x703e34` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x703e34` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000120, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x703e34` | **INT_ADD** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x4, 8)` | Integer addition |
| 74 | `0x703e34` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 75 | `0x703e34` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000208, 8)` | Type cast without changing bit representation |
| 76 | `0x703e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3f80000040800000, 8)` | Store value to memory address |
| 77 | `0x703e38` | **PTRADD** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x703e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x703e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000210, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x703e3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x703e3c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x703e3c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x703e3c` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 84 | `0x703e40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x703e40` | **CBRANCH** | `` | `(ram, 0x703e4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x703e48` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000218, 8), (unique, 0x10000220, 8)` | Direct function call |
| 87 | `0x703e48` | **CAST** | `(unique, 0x10000218, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 88 | `0x703e48` | **CAST** | `(unique, 0x10000220, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 89 | `0x703e4c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 90 | `0x703e4c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x703e5c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000238, 8)` | Return from current function |
| 92 | `0x703e5c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 312 | 313 | 1 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 86 | 123 | 37 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 89 | 126 | 37 |
| this_00 | (register, 0x4000, 8) | ? | — | 41 | 367 | 326 |
| this_00 | (register, 0x4000, 8) | ? | — | 82 | 338 | 256 |
| this_00 | (register, 0x4098, 8) | ? | — | 58 | 253 | 195 |
| this_01 | (register, 0x40a0, 8) | ? | — | 84 | 365 | 281 |
| pPed | (register, 0x4008, 8) | ? | — | 307 | 311 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveAnyCar * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x703e4c | COPY@0x703e4c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 34

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x703d94 | — |
| block_1 | BlockNode | B1 | 0x703db4 | — |
| block_2 | BlockNode | B2 | 0x703de0 | — |
| block_3 | BlockNode | B3 | 0x703e44 | — |
| block_4 | BlockNode | B4 | 0x703dbc | — |
| block_5 | BlockNode | B5 | 0x703e4c | — |
| stmt_0 | StmtNode | load | 0x703da8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x703da8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x703db0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x703db0 | 3 |
| expr_7 | ExprNode | None (ram, 0x703dbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x703db4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x703db4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x703db4 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000050, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x703db8 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000035, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x703db8 | 8 |
| expr_17 | ExprNode | None (ram, 0x703de0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x703db8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000035, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | call | 0x703dc0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | call | 0x703dc8 | 11 |
| expr_23 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000228, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x703dc8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x703dd8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x10000230, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x703dd8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x703dd8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x703dd8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x703dd8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000038, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x703ddc | 18 |
| expr_37 | ExprNode | None (ram, 0x703e4c, 1) | — | — |
| stmt_38 | StmtNode | call | 0x703de4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_40 | StmtNode | load | 0x703de8 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x703de8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_44 | StmtNode | load | 0x703dec | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x703dec | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | load | 0x703df0 | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001b0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x703df0 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x703df0 | 26 |
| expr_53 | ExprNode | (unique, 0x100001b0, 8) (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | call | 0x703df8 | 27 |
| expr_55 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | store | 0x703e14 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (unique, 0x100001b8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x703e14 | 29 |
| expr_59 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x9363c8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x703e14 | 30 |
| expr_61 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x703e14 | 31 |
| expr_63 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x703e14 | 32 |
| expr_65 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000040, 8) | — | — |
| stmt_66 | StmtNode | store | 0x703e18 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (unique, 0x100001c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x703e18 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x703e18 | 35 |
| expr_71 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x703e18 | 36 |
| expr_73 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x703e18 | 37 |
| expr_75 | ExprNode | (unique, 0x100001c0, 8) (register, 0x40a0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x703e20 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | store | 0x703e20 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x703e20 | 40 |
| expr_81 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x703e20 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x703e20 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x703e20 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x703e20 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x703e20 | 45 |
| expr_91 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x703e20 | 46 |
| expr_93 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x703e20 | 47 |
| expr_95 | ExprNode | (unique, 0x100001c8, 8) (unique, 0xef00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x703e20 | 48 |
| expr_97 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000178, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x703e20 | 49 |
| expr_99 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x703e24 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x4a500, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x703e24 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x703e24 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c8, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x703e24 | 53 |
| expr_107 | ExprNode | (unique, 0x100001e0, 8) (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | store | 0x703e28 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x703e28 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x703e28 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x703e28 | 57 |
| expr_115 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x703e28 | 58 |
| expr_117 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x703e28 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x703e2c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x703e2c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x703e2c | 62 |
| expr_125 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x703e2c | 63 |
| expr_127 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | store | 0x703e30 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0x0, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x703e30 | 65 |
| expr_131 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x703e30 | 66 |
| expr_133 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x703e30 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x703e30 | 68 |
| expr_137 | ExprNode | (unique, 0x100001f8, 8) (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | store | 0x703e34 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x703e34 | 70 |
| expr_141 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x703e34 | 71 |
| expr_143 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x703e34 | 72 |
| expr_145 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000120, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x703e34 | 73 |
| expr_147 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x703e34 | 74 |
| expr_149 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000198, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x703e34 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000208, 8) | — | — |
| stmt_152 | StmtNode | store | 0x703e38 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3f80000040800000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x703e38 | 77 |
| expr_155 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x703e38 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | store | 0x703e3c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000210, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x703e3c | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x703e3c | 81 |
| expr_163 | ExprNode | (unique, 0x10000148, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x703e3c | 82 |
| expr_165 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x703e3c | 83 |
| expr_167 | ExprNode | (unique, 0x10000210, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x703e40 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x703e40 | 85 |
| expr_171 | ExprNode | None (ram, 0x703e4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | call | 0x703e48 | 86 |
| expr_173 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000218, 8), (unique, 0x10000220, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x703e48 | 87 |
| expr_175 | ExprNode | (unique, 0x10000218, 8) (register, 0x40a0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x703e48 | 88 |
| expr_177 | ExprNode | (unique, 0x10000220, 8) (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x703e4c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x703e4c | 90 |
| expr_181 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_182 | StmtNode | return | 0x703e5c | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (unique, 0x10000238, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x703e5c | 92 |
| expr_185 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x703da8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x703da8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 2 | 0x703db0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x703db0 | if ((unique, 0x31600, 1)) goto (ram, 0x703dbc, 1) |  | (ram, 0x703dbc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x703db4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x703db4 | (unique, 0x10000050, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 6 | 0x703db4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000050, 8), (const, 0x1, 8) | inferred |
| 7 | 0x703db8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000035, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000035, 1), (const, 0x0, 1) | inferred |
| 8 | 0x703db8 | if ((unique, 0x30c00, 1)) goto (ram, 0x703de0, 1) |  | (ram, 0x703de0, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x703db8 | (unique, 0x10000035, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000035, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 10 | 0x703dc0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 11 | 0x703dc8 | (ram, 0x32b7f0, 8)((unique, 0x10000228, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000228, 8) | inferred |
| 12 | 0x703dc8 | (unique, 0x10000228, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x703dd8 | *((unique, 0x10000158, 8)) = (unique, 0x10000230, 8) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x10000230, 8) | exact |
| 14 | 0x703dd8 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 15 | 0x703dd8 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x703dd8 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 17 | 0x703dd8 | (unique, 0x10000230, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000038, 8) | inferred |
| 18 | 0x703ddc | branch((ram, 0x703e4c, 1)) |  | (ram, 0x703e4c, 1) | inferred |
| 19 | 0x703de4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 20 | 0x703de8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x703de8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 22 | 0x703dec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x703dec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x703df0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001b0, 8) | exact |
| 25 | 0x703df0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 26 | 0x703df0 | (unique, 0x100001b0, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001b0, 8) | (unique, 0xbe00, 8) | inferred |
| 27 | 0x703df8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x703e14 | *((unique, 0x10000160, 8)) = (unique, 0x100001b8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (unique, 0x100001b8, 8) | exact |
| 29 | 0x703e14 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x9363c8, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x9363c8, 8) | inferred |
| 30 | 0x703e14 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x703e14 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 32 | 0x703e14 | (unique, 0x100001b8, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000040, 8) | inferred |
| 33 | 0x703e18 | *((unique, 0x10000168, 8)) = (unique, 0x100001c0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (unique, 0x100001c0, 8) | exact |
| 34 | 0x703e18 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x703e18 | (unique, 0x10000090, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x703e18 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 37 | 0x703e18 | (unique, 0x100001c0, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001c0, 8) | (register, 0x40a0, 8) | inferred |
| 38 | 0x703e20 | *((unique, 0x100001c8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 4) | exact |
| 39 | 0x703e20 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 40 | 0x703e20 | (unique, 0x10000098, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 41 | 0x703e20 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 42 | 0x703e20 | (unique, 0x100000b0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 43 | 0x703e20 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x703e20 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 45 | 0x703e20 | (unique, 0x10000178, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0x10000178, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 46 | 0x703e20 | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (const, 0x4, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x4, 8) | exact |
| 47 | 0x703e20 | (unique, 0x100001c8, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001c8, 8) | (unique, 0xef00, 8) | inferred |
| 48 | 0x703e20 | (unique, 0x100001d0, 8) = cast((unique, 0x10000178, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000178, 8) | inferred |
| 49 | 0x703e20 | (unique, 0x73e00, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001d8, 8) | inferred |
| 50 | 0x703e24 | *((unique, 0x100001e0, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x4a500, 2) | exact |
| 51 | 0x703e24 | (unique, 0x100000c8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 52 | 0x703e24 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c8, 8), (const, 0x10, 8) | inferred |
| 53 | 0x703e24 | (unique, 0x100001e0, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001e0, 8) | (unique, 0xbe00, 8) | inferred |
| 54 | 0x703e28 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 55 | 0x703e28 | (unique, 0x100000d8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 56 | 0x703e28 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x10, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x10, 8) | inferred |
| 57 | 0x703e28 | (unique, 0x100001f0, 8) = (unique, 0x100001e8, 8) + (const, 0x2, 8) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x2, 8) | exact |
| 58 | 0x703e28 | (unique, 0x100001e8, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100000e0, 8) | inferred |
| 59 | 0x703e28 | (unique, 0xbc00, 8) = cast((unique, 0x100001f0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f0, 8) | inferred |
| 60 | 0x703e2c | *((unique, 0x10000188, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8) | exact |
| 61 | 0x703e2c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 62 | 0x703e2c | (unique, 0x100000f8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 63 | 0x703e2c | (unique, 0x10000188, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 64 | 0x703e30 | *((unique, 0x100001f8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0x0, 2) | exact |
| 65 | 0x703e30 | (unique, 0x10000100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 66 | 0x703e30 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 67 | 0x703e30 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 68 | 0x703e30 | (unique, 0x100001f8, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001f8, 8) | (unique, 0xbe00, 8) | inferred |
| 69 | 0x703e34 | *((unique, 0xc000, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4) | exact |
| 70 | 0x703e34 | (unique, 0x10000118, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 71 | 0x703e34 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 72 | 0x703e34 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x8, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000120, 8), (const, 0x8, 8) | inferred |
| 73 | 0x703e34 | (unique, 0x10000208, 8) = (unique, 0x10000200, 8) + (const, 0x4, 8) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x4, 8) | exact |
| 74 | 0x703e34 | (unique, 0x10000200, 8) = cast((unique, 0x10000198, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000198, 8) | inferred |
| 75 | 0x703e34 | (unique, 0xc000, 8) = cast((unique, 0x10000208, 8)) | (unique, 0xc000, 8) | (unique, 0x10000208, 8) | inferred |
| 76 | 0x703e38 | *((unique, 0xc200, 8)) = (const, 0x3f80000040800000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3f80000040800000, 8) | exact |
| 77 | 0x703e38 | (unique, 0x10000130, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 78 | 0x703e38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x10, 8) | inferred |
| 79 | 0x703e3c | *((unique, 0x10000210, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000210, 8), (const, 0x0, 1) | exact |
| 80 | 0x703e3c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 81 | 0x703e3c | (unique, 0x10000148, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 82 | 0x703e3c | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 83 | 0x703e3c | (unique, 0x10000210, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0x10000210, 8) | (unique, 0x100001a8, 8) | inferred |
| 84 | 0x703e40 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x703e40 | if ((unique, 0x31600, 1)) goto (ram, 0x703e4c, 1) |  | (ram, 0x703e4c, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x703e48 | (ram, 0x325aa0, 8)((unique, 0x10000218, 8), (unique, 0x10000220, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000218, 8), (unique, 0x10000220, 8) | inferred |
| 87 | 0x703e48 | (unique, 0x10000218, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000218, 8) | (register, 0x40a0, 8) | inferred |
| 88 | 0x703e48 | (unique, 0x10000220, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000220, 8) | (register, 0x4008, 8) | inferred |
| 89 | 0x703e4c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 90 | 0x703e4c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x703e5c | return (unique, 0x10000238, 8) |  | (const, 0x0, 8), (unique, 0x10000238, 8) | inferred |
| 92 | 0x703e5c | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x703d94\n0x703db0"]
    BB1["Block 1\n0x703db4\n0x703db8"]
    BB2["Block 2\n0x703de0\n0x703e40"]
    BB3["Block 3\n0x703e44\n0x703e48"]
    BB4["Block 4\n0x703dbc\n0x703ddc"]
    BB5["Block 5\n0x703e4c\n0x703e5c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x703d94 | 0x703db0 | 0 | 2 |
| 1 | 0x703db4 | 0x703db8 | 1 | 2 |
| 2 | 0x703de0 | 0x703e40 | 1 | 2 |
| 3 | 0x703e44 | 0x703e48 | 1 | 1 |
| 4 | 0x703dbc | 0x703ddc | 2 | 1 |
| 5 | 0x703e4c | 0x703e5c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x703d94\n0x703db3"]
    BB1["Block 1\n0x703db4\n0x703dbb"]
    BB2["Block 2\n0x703dbc\n0x703ddf"]
    BB3["Block 3\n0x703de0\n0x703e43"]
    BB4["Block 4\n0x703e44\n0x703e4b"]
    BB5["Block 5\n0x703e4c\n0x703e5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x703d94 | 0x703db3 | 8 |
| 1 | 0x703db4 | 0x703dbb | 2 |
| 2 | 0x703dbc | 0x703ddf | 9 |
| 3 | 0x703de0 | 0x703e43 | 25 |
| 4 | 0x703e44 | 0x703e4b | 2 |
| 5 | 0x703e4c | 0x703e5f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveAnyCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100001e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0x100001f8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000210, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000238 |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x703dc0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x703dc8` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x703de4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x703df8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x703e48` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880890` | — | — | INDIRECTION | No | Yes |
| `0x8f1c58` | — | — | DATA | No | Yes |
| `0x936b68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexLeaveAnyCar::CreateFirstSubTask | CTaskComplexLeaveAnyCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveAnyCar`

```mermaid
classDiagram
    class CTaskComplexLeaveAnyCar {
        CTaskComplex super_CTaskComplex
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        bool m_bForcePedOut
        CreateTask()
        CreateTask()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
        virtual ControlSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936b00`
