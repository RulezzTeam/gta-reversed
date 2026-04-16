# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexCarDrive::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706f84` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexCarDrive * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarDrive` |
| **Class** | `CTaskComplexCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x706f84` .. `0x7070af` |

## Function Metadata

**Comment:**

TaskCar.cpp:7559
DWARF DIE: f08182
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexCarDrive * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x706f84
 * Qualified namespace: CTaskComplexCarDrive
 * Class / struct (namespace): CTaskComplexCarDrive
 * Signature: CTask * ControlSubTask(CTaskComplexCarDrive * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CTaskComplexCarDrive * | CTaskComplexCarDrive
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7559
   DWARF DIE: f08182
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexCarDrive * this, CPed * pPed) */

CTask * __thiscall CTaskComplexCarDrive::ControlSubTask(CTaskComplexCarDrive *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  CVehicle *pCVar3;
  byte bVar4;
  CTask *this_00;
  CVehicle **ppAddress;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  this_00 = (this->super_CTaskComplex).m_pSubTask;
  if ((pPed->m_pMyVehicle != (CVehicle *)0x0) && (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
    iVar1 = (*this_00->_vptr_CTask[5])(this_00);
    if (iVar1 == 0x396) {
      pCVar3 = pPed->m_pMyVehicle;
      if ((pCVar3 != (CVehicle *)0x0) && (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
        ppAddress = &this->m_pVehicle;
        *ppAddress = pCVar3;
        CEntity::RegisterReference((CEntity *)pCVar3,(CEntity **)ppAddress);
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarDrive * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xd])(this);
        this_00 = CTask::operator_new(0x78);
        pCVar3 = *ppAddress;
                    /* Begin: inline void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle *
                       pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)
                        */
        CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
        this_00->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleCarDrive_00936620;
        this_00[1]._vptr_CTask = (_func_int **)pCVar3;
        bVar4 = *(byte *)&this_00[7]._vptr_CTask;
        this_00[2]._vptr_CTask = (_func_int **)0x0;
        this_00[2].m_pParent = (CTask *)0x0;
        *(undefined2 *)&this_00[3]._vptr_CTask = 0;
        this_00[1].m_pParent = (CTask *)0x0;
        bVar4 = bVar4 & 0xc3 | 8;
        *(undefined8 *)((long)&this_00[6]._vptr_CTask + 6) = 0;
        this_00[6]._vptr_CTask = (_func_int **)0x0;
        *(byte *)&this_00[7]._vptr_CTask = bVar4;
        if (pCVar3 != (CVehicle *)0x0) {
          CEntity::RegisterReference((CEntity *)pCVar3,(CEntity **)(this_00 + 1));
          bVar4 = *(byte *)&this_00[7]._vptr_CTask;
        }
        *(undefined4 *)&this_00[5].m_pParent = 0;
        *(byte *)&this_00[7]._vptr_CTask = bVar4 & 0xfc;
        *(undefined4 *)((long)&this_00[3]._vptr_CTask + 4) = 0xffffffff;
        this_00[5]._vptr_CTask = (_func_int **)0x0;
      }
    }
    else if (iVar1 == 0x2c5) {
                    /* WARNING: Could not recover jumptable at 0x00706fec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xf])(this,pPed);
      return (CTask *)(ulong)uVar2;
    }
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x706f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x706f9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x706fa0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x706fa0` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x706fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x706fa4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x706fa4` | **CBRANCH** | `` | `(ram, 0x70709c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x706fa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x706fa8` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x706fa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x706fac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000057, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x706fac` | **CBRANCH** | `` | `(ram, 0x70709c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x706fac` | **INT_AND** | `(unique, 0x10000057, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x706fb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 14 | `0x706fb0` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x706fb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x706fb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x706fbc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x706fc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x396, 4)` | Integer equality comparison (==) |
| 19 | `0x706fc4` | **CBRANCH** | `` | `(ram, 0x706ff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x706fc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 21 | `0x706fcc` | **CBRANCH** | `` | `(ram, 0x70709c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x706fd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 23 | `0x706fd0` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x706fd0` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x706fd0` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x706fe0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x706fe0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x706fec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x706fec` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x706fec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x706fec` | **INT_ZEXT** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x706fec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000297, 8)` | Type cast without changing bit representation |
| 33 | `0x706ff0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x706ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x706ff4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x706ff4` | **CBRANCH** | `` | `(ram, 0x70709c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x706ffc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x706ffc` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x706ffc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x707000` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000058, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x707000` | **CBRANCH** | `` | `(ram, 0x70709c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x707000` | **INT_AND** | `(unique, 0x10000058, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x707008` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 8)` | Store value to memory address |
| 44 | `0x707008` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x707010` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000020f, 8), (unique, 0x10000217, 8)` | Direct function call |
| 46 | `0x707010` | **CAST** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x707010` | **CAST** | `(unique, 0x10000217, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 48 | `0x707014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8)` | Load value from memory address |
| 49 | `0x707014` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x707014` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x707014` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x70701c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x70701c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x707020` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 55 | `0x707028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 56 | `0x70702c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 57 | `0x707034` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000021f, 8)` | Direct function call |
| 58 | `0x707034` | **CAST** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x707048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8), (unique, 0x10000227, 8)` | Store value to memory address |
| 60 | `0x707048` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x936620, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x707048` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x707048` | **CAST** | `(unique, 0x10000227, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 63 | `0x70704c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x1000022f, 8)` | Store value to memory address |
| 64 | `0x70704c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x70704c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x70704c` | **CAST** | `(unique, 0x1000022f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 67 | `0x707050` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000237, 8)` | Load value from memory address |
| 68 | `0x707050` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x707050` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x707050` | **CAST** | `(unique, 0x10000237, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 71 | `0x707054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8), (const, 0x0, 8)` | Store value to memory address |
| 72 | `0x707054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 73 | `0x707054` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x707054` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x707054` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x707054` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x707058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8), (const, 0x0, 2)` | Store value to memory address |
| 78 | `0x707058` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x707058` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x707058` | **CAST** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 81 | `0x70705c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 82 | `0x70705c` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x70705c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x707060` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc3, 1)` | Bitwise AND |
| 85 | `0x707064` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Bitwise OR |
| 86 | `0x707068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 87 | `0x707068` | **PTRADD** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x707068` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x707068` | **INT_ADD** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0x6, 8)` | Integer addition |
| 90 | `0x707068` | **CAST** | `(unique, 0x10000247, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 91 | `0x707068` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000024f, 8)` | Type cast without changing bit representation |
| 92 | `0x70706c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8), (const, 0x0, 8)` | Store value to memory address |
| 93 | `0x70706c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x70706c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x707070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 96 | `0x707070` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x707070` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x707070` | **CAST** | `(unique, 0x10000257, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 99 | `0x707074` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x707074` | **CBRANCH** | `` | `(ram, 0x707084, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x70707c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000025f, 8), (unique, 0x10000267, 8)` | Direct function call |
| 102 | `0x70707c` | **CAST** | `(unique, 0x1000025f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 103 | `0x70707c` | **CAST** | `(unique, 0x10000267, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 104 | `0x707080` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8)` | Load value from memory address |
| 105 | `0x707080` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x707080` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x707080` | **CAST** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 108 | `0x707084` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x707084` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0xfc, 1)` | Bitwise AND |
| 110 | `0x70708c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000277, 8), (const, 0x0, 4)` | Store value to memory address |
| 111 | `0x70708c` | **PTRADD** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x70708c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x70708c` | **CAST** | `(unique, 0x10000277, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 114 | `0x707090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 115 | `0x707090` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x707090` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x707090` | **CAST** | `(unique, 0x1000027f, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 118 | `0x707094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 119 | `0x707094` | **PTRADD** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x707094` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x707094` | **INT_ADD** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000287, 8), (const, 0x4, 8)` | Integer addition |
| 122 | `0x707094` | **CAST** | `(unique, 0x10000287, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 123 | `0x707094` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000028f, 8)` | Type cast without changing bit representation |
| 124 | `0x707098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 8)` | Store value to memory address |
| 125 | `0x707098` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x707098` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x70709c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 128 | `0x70709c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7070ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 91 | 519 | 428 |
| ppAddress | (register, 0x4098, 8) | ? | — | 132 | 565 | 433 |
| this_00 | (register, 0x4000, 8) | ? | — | 148 | 566 | 418 |
| this_00 | (register, 0x4098, 8) | ? | — | 92 | 426 | 334 |
| this_00 | (register, 0x4098, 8) | ? | — | 27 | 516 | 489 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 171 | 438 | 267 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 208 | 444 | 236 |
| bVar4 | (unique, 0x59b00, 1) | ? | — | 201 | 444 | 243 |
| bVar4 | (register, 0x4040, 1) | ? | — | 444 | 446 | 2 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 111 | 564 | 453 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 150 | 574 | 424 |
| uVar2 | (register, 0x4000, 4) | ? | — | 91 | 371 | 280 |
| iVar1 | (register, 0x4000, 4) | ? | — | 45 | 62 | 17 |
| this | (register, 0x4000, 8) | ? | — | 91 | 522 | 431 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexCarDrive * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CVehicle * | (register, 0x4000, 8) |
| this | CTaskComplexCarDrive * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x70709c | COPY@0x70709c |
| bVar4 | (register, 0x4040, 1) | 0x707084 | INT_AND@0x707084 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 65

## Decompiler AST

Nodes: 272 | Edges: 271

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x706f84 | — |
| block_1 | BlockNode | B1 | 0x706fa8 | — |
| block_2 | BlockNode | B2 | 0x706fb0 | — |
| block_3 | BlockNode | B3 | 0x706ff0 | — |
| block_4 | BlockNode | B4 | 0x706ff8 | — |
| block_5 | BlockNode | B5 | 0x707004 | — |
| block_6 | BlockNode | B6 | 0x707078 | — |
| block_7 | BlockNode | B7 | 0x707084 | — |
| block_8 | BlockNode | B8 | 0x706fc8 | — |
| block_9 | BlockNode | B9 | 0x70709c | — |
| block_10 | BlockNode | B10 | 0x706fd0 | — |
| stmt_0 | StmtNode | load | 0x706f9c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x706f9c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_4 | StmtNode | load | 0x706fa0 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x706fa0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x706fa0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006f, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x706fa4 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x706fa4 | 6 |
| expr_13 | ExprNode | None (ram, 0x70709c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x706fa8 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x706fa8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x706fa8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007f, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x706fac | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000057, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x706fac | 11 |
| expr_23 | ExprNode | None (ram, 0x70709c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x706fac | 12 |
| expr_25 | ExprNode | (unique, 0x10000057, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | load | 0x706fb0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x706fb0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x706fb8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x706fb8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x706fbc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x706fc0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x396, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x706fc4 | 19 |
| expr_39 | ExprNode | None (ram, 0x706ff0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x706fc8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x706fcc | 21 |
| expr_43 | ExprNode | None (ram, 0x70709c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x706fd0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x706fd0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x706fd0 | 24 |
| expr_49 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x706fd0 | 25 |
| expr_51 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x706fe0 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x706fe0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x706fec | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_58 | StmtNode | return | 0x706fec | 29 |
| expr_59 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x706fec | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x706fec | 31 |
| expr_63 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x706fec | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x10000297, 8) | — | — |
| stmt_66 | StmtNode | load | 0x706ff0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x706ff0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x706ff4 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x706ff4 | 36 |
| expr_73 | ExprNode | None (ram, 0x70709c, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x706ffc | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x706ffc | 38 |
| expr_77 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x706ffc | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a7, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x707000 | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000058, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x707000 | 41 |
| expr_83 | ExprNode | None (ram, 0x70709c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x707000 | 42 |
| expr_85 | ExprNode | (unique, 0x10000058, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | store | 0x707008 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x707008 | 44 |
| expr_89 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | call | 0x707010 | 45 |
| expr_91 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000020f, 8), (unique, 0x10000217, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x707010 | 46 |
| expr_93 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x707010 | 47 |
| expr_95 | ExprNode | (unique, 0x10000217, 8) (register, 0x4098, 8) | — | — |
| stmt_96 | StmtNode | load | 0x707014 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f7, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x707014 | 49 |
| expr_99 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x707014 | 50 |
| expr_101 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x707014 | 51 |
| expr_103 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x70701c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70701c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x707020 | 54 |
| expr_109 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | call | 0x707028 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_112 | StmtNode | load | 0x70702c | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_114 | StmtNode | call | 0x707034 | 57 |
| expr_115 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000021f, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x707034 | 58 |
| expr_117 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | store | 0x707048 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c7, 8), (unique, 0x10000227, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x707048 | 60 |
| expr_121 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x936620, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x707048 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x707048 | 62 |
| expr_125 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_126 | StmtNode | store | 0x70704c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x1000022f, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70704c | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70704c | 65 |
| expr_131 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70704c | 66 |
| expr_133 | ExprNode | (unique, 0x1000022f, 8) (register, 0x40a0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x707050 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000237, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x707050 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x707050 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e7, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x707050 | 70 |
| expr_141 | ExprNode | (unique, 0x10000237, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_142 | StmtNode | store | 0x707054 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | store | 0x707054 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x707054 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x707054 | 74 |
| expr_149 | ExprNode | (unique, 0x100000f7, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x707054 | 75 |
| expr_151 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x707054 | 76 |
| expr_153 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000ff, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | store | 0x707058 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023f, 8), (const, 0x0, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x707058 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x707058 | 79 |
| expr_159 | ExprNode | (unique, 0x10000117, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x707058 | 80 |
| expr_161 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000117, 8) | — | — |
| stmt_162 | StmtNode | store | 0x70705c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x70705c | 82 |
| expr_165 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x70705c | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x707060 | 84 |
| expr_169 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc3, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x707064 | 85 |
| expr_171 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_172 | StmtNode | store | 0x707068 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x707068 | 87 |
| expr_175 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x707068 | 88 |
| expr_177 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x707068 | 89 |
| expr_179 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (const, 0x6, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x707068 | 90 |
| expr_181 | ExprNode | (unique, 0x10000247, 8) (unique, 0x10000137, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x707068 | 91 |
| expr_183 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_184 | StmtNode | store | 0x70706c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x70706c | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x70706c | 94 |
| expr_189 | ExprNode | (unique, 0x1000014f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | store | 0x707070 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x59b00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x707070 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x707070 | 97 |
| expr_195 | ExprNode | (unique, 0x1000015f, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x707070 | 98 |
| expr_197 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x707074 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x707074 | 100 |
| expr_201 | ExprNode | None (ram, 0x707084, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | call | 0x70707c | 101 |
| expr_203 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000025f, 8), (unique, 0x10000267, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x70707c | 102 |
| expr_205 | ExprNode | (unique, 0x1000025f, 8) (register, 0x40a0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x70707c | 103 |
| expr_207 | ExprNode | (unique, 0x10000267, 8) (register, 0x4008, 8) | — | — |
| stmt_208 | StmtNode | load | 0x707080 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000026f, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x707080 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x707080 | 106 |
| expr_213 | ExprNode | (unique, 0x1000016f, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x707080 | 107 |
| expr_215 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x707084 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x707084 | 109 |
| expr_219 | ExprNode | (unique, 0x24300, 1) (register, 0x4040, 1), (const, 0xfc, 1) | — | — |
| stmt_220 | StmtNode | store | 0x70708c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000277, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x70708c | 111 |
| expr_223 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x70708c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x70708c | 113 |
| expr_227 | ExprNode | (unique, 0x10000277, 8) (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | store | 0x707090 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027f, 8), (unique, 0x24300, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x707090 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x707090 | 116 |
| expr_233 | ExprNode | (unique, 0x1000018f, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x707090 | 117 |
| expr_235 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_236 | StmtNode | store | 0x707094 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x707094 | 119 |
| expr_239 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x707094 | 120 |
| expr_241 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x707094 | 121 |
| expr_243 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000287, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x707094 | 122 |
| expr_245 | ExprNode | (unique, 0x10000287, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x707094 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028f, 8) | — | — |
| stmt_248 | StmtNode | store | 0x707098 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x707098 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x707098 | 126 |
| expr_253 | ExprNode | (unique, 0x100001b7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x70709c | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x70709c | 128 |
| expr_257 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_258 | StmtNode | return | 0x7070ac | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x706f9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x706f9c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 2 | 0x706fa0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x706fa0 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x706fa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006f, 8), (const, 0x10, 8) | inferred |
| 5 | 0x706fa4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x706fa4 | if ((unique, 0x31600, 1)) goto (ram, 0x70709c, 1) |  | (ram, 0x70709c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x706fa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x706fa8 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000007f, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 9 | 0x706fa8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007f, 8), (const, 0x1, 8) | inferred |
| 10 | 0x706fac | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000057, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000057, 1), (const, 0x0, 1) | inferred |
| 11 | 0x706fac | if ((unique, 0x30c00, 1)) goto (ram, 0x70709c, 1) |  | (ram, 0x70709c, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x706fac | (unique, 0x10000057, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000057, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 13 | 0x706fb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 14 | 0x706fb0 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 15 | 0x706fb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x706fb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x706fbc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 18 | 0x706fc0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x396, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x396, 4) | inferred |
| 19 | 0x706fc4 | if ((register, 0x108, 1)) goto (ram, 0x706ff0, 1) |  | (ram, 0x706ff0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x706fc8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 21 | 0x706fcc | if ((register, 0x108, 1)) goto (ram, 0x70709c, 1) |  | (ram, 0x70709c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x706fd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 23 | 0x706fd0 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x706fd0 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 25 | 0x706fd0 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 26 | 0x706fe0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x706fe0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 28 | 0x706fec | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x706fec | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 30 | 0x706fec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x706fec | (unique, 0x10000297, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000297, 8) | (register, 0x4000, 4) | inferred |
| 32 | 0x706fec | (register, 0x4000, 8) = cast((unique, 0x10000297, 8)) | (register, 0x4000, 8) | (unique, 0x10000297, 8) | inferred |
| 33 | 0x706ff0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x706ff0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 35 | 0x706ff4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x706ff4 | if ((unique, 0x31600, 1)) goto (ram, 0x70709c, 1) |  | (ram, 0x70709c, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x706ffc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x706ffc | (unique, 0x100000a7, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000a7, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 39 | 0x706ffc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a7, 8), (const, 0x1, 8) | inferred |
| 40 | 0x707000 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000058, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000058, 1), (const, 0x0, 1) | inferred |
| 41 | 0x707000 | if ((unique, 0x30c00, 1)) goto (ram, 0x70709c, 1) |  | (ram, 0x70709c, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x707000 | (unique, 0x10000058, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000058, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 43 | 0x707008 | *((register, 0x4098, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 8) | exact |
| 44 | 0x707008 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x707010 | (ram, 0x325aa0, 8)((unique, 0x1000020f, 8), (unique, 0x10000217, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000020f, 8), (unique, 0x10000217, 8) | inferred |
| 46 | 0x707010 | (unique, 0x1000020f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x707010 | (unique, 0x10000217, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000217, 8) | (register, 0x4098, 8) | inferred |
| 48 | 0x707014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f7, 8) | exact |
| 49 | 0x707014 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x707014 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 51 | 0x707014 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 52 | 0x70701c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x70701c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 54 | 0x707020 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x707028 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 56 | 0x70702c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 57 | 0x707034 | (ram, 0x32b7f0, 8)((unique, 0x1000021f, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000021f, 8) | inferred |
| 58 | 0x707034 | (unique, 0x1000021f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x707048 | *((unique, 0x100000c7, 8)) = (unique, 0x10000227, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c7, 8), (unique, 0x10000227, 8) | exact |
| 60 | 0x707048 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x936620, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x936620, 8) | inferred |
| 61 | 0x707048 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x707048 | (unique, 0x10000227, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000005f, 8) | inferred |
| 63 | 0x70704c | *((unique, 0x100000d7, 8)) = (unique, 0x1000022f, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x1000022f, 8) | exact |
| 64 | 0x70704c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 65 | 0x70704c | (unique, 0x100000d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x70704c | (unique, 0x1000022f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000022f, 8) | (register, 0x40a0, 8) | inferred |
| 67 | 0x707050 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000237, 8) | exact |
| 68 | 0x707050 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 69 | 0x707050 | (unique, 0x100000e7, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 70 | 0x707050 | (unique, 0x10000237, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0x10000237, 8) | (unique, 0x100000e7, 8) | inferred |
| 71 | 0x707054 | *((unique, 0x100000f7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f7, 8), (const, 0x0, 8) | exact |
| 72 | 0x707054 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 73 | 0x707054 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 74 | 0x707054 | (unique, 0x100000f7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x707054 | (unique, 0x100000ff, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 76 | 0x707054 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8) | inferred |
| 77 | 0x707058 | *((unique, 0x1000023f, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000023f, 8), (const, 0x0, 2) | exact |
| 78 | 0x707058 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 79 | 0x707058 | (unique, 0x10000117, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 80 | 0x707058 | (unique, 0x1000023f, 8) = cast((unique, 0x10000117, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000117, 8) | inferred |
| 81 | 0x70705c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 82 | 0x70705c | (unique, 0x1000011f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 83 | 0x70705c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8), (const, 0x8, 8) | inferred |
| 84 | 0x707060 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc3, 1) | inferred |
| 85 | 0x707064 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 86 | 0x707068 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 87 | 0x707068 | (unique, 0x1000012f, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 88 | 0x707068 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 89 | 0x707068 | (unique, 0x1000024f, 8) = (unique, 0x10000247, 8) + (const, 0x6, 8) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0x6, 8) | exact |
| 90 | 0x707068 | (unique, 0x10000247, 8) = cast((unique, 0x10000137, 8)) | (unique, 0x10000247, 8) | (unique, 0x10000137, 8) | inferred |
| 91 | 0x707068 | (unique, 0xcb00, 8) = cast((unique, 0x1000024f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000024f, 8) | inferred |
| 92 | 0x70706c | *((unique, 0x1000014f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014f, 8), (const, 0x0, 8) | exact |
| 93 | 0x70706c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 94 | 0x70706c | (unique, 0x1000014f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 95 | 0x707070 | *((unique, 0x10000257, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x59b00, 1) | exact |
| 96 | 0x707070 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 97 | 0x707070 | (unique, 0x1000015f, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 98 | 0x707070 | (unique, 0x10000257, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0x10000257, 8) | (unique, 0x1000015f, 8) | inferred |
| 99 | 0x707074 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 100 | 0x707074 | if ((unique, 0x31600, 1)) goto (ram, 0x707084, 1) |  | (ram, 0x707084, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x70707c | (ram, 0x325aa0, 8)((unique, 0x1000025f, 8), (unique, 0x10000267, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000025f, 8), (unique, 0x10000267, 8) | inferred |
| 102 | 0x70707c | (unique, 0x1000025f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000025f, 8) | (register, 0x40a0, 8) | inferred |
| 103 | 0x70707c | (unique, 0x10000267, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000267, 8) | (register, 0x4008, 8) | inferred |
| 104 | 0x707080 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000026f, 8) | exact |
| 105 | 0x707080 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 106 | 0x707080 | (unique, 0x1000016f, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 107 | 0x707080 | (unique, 0x1000026f, 8) = cast((unique, 0x1000016f, 8)) | (unique, 0x1000026f, 8) | (unique, 0x1000016f, 8) | inferred |
| 108 | 0x707084 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 109 | 0x707084 | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0xfc, 1) | inferred |
| 110 | 0x70708c | *((unique, 0x10000277, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000277, 8), (const, 0x0, 4) | exact |
| 111 | 0x70708c | (unique, 0x10000177, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 112 | 0x70708c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 113 | 0x70708c | (unique, 0x10000277, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000277, 8) | (unique, 0xc000, 8) | inferred |
| 114 | 0x707090 | *((unique, 0x1000027f, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027f, 8), (unique, 0x24300, 1) | exact |
| 115 | 0x707090 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 116 | 0x707090 | (unique, 0x1000018f, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 117 | 0x707090 | (unique, 0x1000027f, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0x1000027f, 8) | (unique, 0x1000018f, 8) | inferred |
| 118 | 0x707094 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 119 | 0x707094 | (unique, 0x10000197, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 120 | 0x707094 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 121 | 0x707094 | (unique, 0x1000028f, 8) = (unique, 0x10000287, 8) + (const, 0x4, 8) | (unique, 0x1000028f, 8) | (unique, 0x10000287, 8), (const, 0x4, 8) | exact |
| 122 | 0x707094 | (unique, 0x10000287, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0x10000287, 8) | (unique, 0x1000019f, 8) | inferred |
| 123 | 0x707094 | (unique, 0xc000, 8) = cast((unique, 0x1000028f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028f, 8) | inferred |
| 124 | 0x707098 | *((unique, 0x100001b7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 8) | exact |
| 125 | 0x707098 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 126 | 0x707098 | (unique, 0x100001b7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 127 | 0x70709c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 128 | 0x70709c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 129 | 0x7070ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x706f84\n0x706fa4"]
    BB1["Block 1\n0x706fa8\n0x706fac"]
    BB2["Block 2\n0x706fb0\n0x706fc4"]
    BB3["Block 3\n0x706ff0\n0x706ff4"]
    BB4["Block 4\n0x706ff8\n0x707000"]
    BB5["Block 5\n0x707004\n0x707074"]
    BB6["Block 6\n0x707078\n0x707080"]
    BB7["Block 7\n0x707084\n0x707098"]
    BB8["Block 8\n0x706fc8\n0x706fcc"]
    BB9["Block 9\n0x70709c\n0x7070ac"]
    BB10["Block 10\n0x706fd0\n0x706fec"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706f84 | 0x706fa4 | 0 | 2 |
| 1 | 0x706fa8 | 0x706fac | 1 | 2 |
| 2 | 0x706fb0 | 0x706fc4 | 1 | 2 |
| 3 | 0x706ff0 | 0x706ff4 | 1 | 2 |
| 4 | 0x706ff8 | 0x707000 | 1 | 2 |
| 5 | 0x707004 | 0x707074 | 1 | 2 |
| 6 | 0x707078 | 0x707080 | 1 | 1 |
| 7 | 0x707084 | 0x707098 | 2 | 1 |
| 8 | 0x706fc8 | 0x706fcc | 1 | 2 |
| 9 | 0x70709c | 0x7070ac | 6 | 0 |
| 10 | 0x706fd0 | 0x706fec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x706f84\n0x706fa7"]
    BB1["Block 1\n0x706fa8\n0x706faf"]
    BB2["Block 2\n0x706fb0\n0x706fc7"]
    BB3["Block 3\n0x706fc8\n0x706fcf"]
    BB4["Block 4\n0x706fd0\n0x706fef"]
    BB5["Block 5\n0x706ff0\n0x706ff7"]
    BB6["Block 6\n0x706ff8\n0x707003"]
    BB7["Block 7\n0x707004\n0x707077"]
    BB8["Block 8\n0x707078\n0x707083"]
    BB9["Block 9\n0x707084\n0x70709b"]
    BB10["Block 10\n0x70709c\n0x7070af"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x706f84 | 0x706fa7 | 9 |
| 1 | 0x706fa8 | 0x706faf | 2 |
| 2 | 0x706fb0 | 0x706fc7 | 6 |
| 3 | 0x706fc8 | 0x706fcf | 2 |
| 4 | 0x706fd0 | 0x706fef | 8 |
| 5 | 0x706ff0 | 0x706ff7 | 2 |
| 6 | 0x706ff8 | 0x707003 | 3 |
| 7 | 0x707004 | 0x707077 | 29 |
| 8 | 0x707078 | 0x707083 | 3 |
| 9 | 0x707084 | 0x70709b | 6 |
| 10 | 0x70709c | 0x7070af | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 0 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000c7, 8) |
| global_write | addr: (unique, 0x100000d7, 8) |
| global_write | addr: (unique, 0x100000f7, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000023f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000014f, 8) |
| global_write | addr: (unique, 0x10000257, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000277, 8) |
| global_write | addr: (unique, 0x1000027f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001b7, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    RegisterReference_callee["RegisterReference"]
    ControlSubTask -->|"call"| RegisterReference_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ControlSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    ControlSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x706fbc` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x706fec` | Yes | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x707010` | No | Yes | RegisterReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x707020` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x707028` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x707034` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70707c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880a10` | — | — | INDIRECTION | No | Yes |
| `0x8f2278` | — | — | DATA | No | Yes |
| `0x92ebc8` | — | — | DATA | No | Yes |
| `0x92ed48` | — | — | DATA | No | Yes |
| `0x9366e8` | — | — | DATA | No | Yes |
| `0x936778` | — | — | DATA | No | Yes |
| `0x936808` | — | — | DATA | No | Yes |
| `0x936898` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCarDrive::ControlSubTask | CTaskComplexCarDrive | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarDrive`

```mermaid
classDiagram
    class CTaskComplexCarDrive {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        float m_fCruiseSpeed
        int m_iDesiredCarModel
        int m_iDrivingStyle
        CTaskComplexCarDrive()
        CreateTask()
        CTaskComplexCarDrive()
        CreateTask()
        CTaskComplexCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936678`
