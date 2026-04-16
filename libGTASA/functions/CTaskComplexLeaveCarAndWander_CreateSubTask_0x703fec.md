# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexLeaveCarAndWander::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x703fec` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexLeaveCarAndWander * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCarAndWander` |
| **Class** | `CTaskComplexLeaveCarAndWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x703fec` .. `0x7040c3` |

## Function Metadata

**Comment:**

TaskCar.cpp:5904
DWARF DIE: f04f99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexLeaveCarAndWander * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x703fec
 * Qualified namespace: CTaskComplexLeaveCarAndWander
 * Class / struct (namespace): CTaskComplexLeaveCarAndWander
 * Signature: CTask * CreateSubTask(CTaskComplexLeaveCarAndWander * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: bool | bool
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexLeaveCarAndWander * | CTaskComplexLeaveCarAndWander
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:5904
   DWARF DIE: f04f99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexLeaveCarAndWander * this, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexLeaveCarAndWander::CreateSubTask(CTaskComplexLeaveCarAndWander *this,int iSubTaskType)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 200) {
    this_00 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
  }
  else if (iSubTaskType == 0x2c0) {
    this_00 = CTask::operator_new(0x50);
    this_01 = this->m_pTargetVehicle;
    iVar1 = this->m_iTargetDoor;
    iVar2 = this->m_iDelayTime;
    bVar3 = this->m_bSensibleLeaveCar;
                    /* Begin: inline void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle
                       * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar,
                       bool bForceGetOut) */
    CTaskComplex::CTaskComplex(this_00);
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexLeaveCar_009363c8;
    this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
    *(int *)&this_00[1].super_CTask.m_pParent = iVar1;
    *(int *)((long)&this_00[1].super_CTask.m_pParent + 4) = iVar2;
    *(bool *)&this_00[1].m_pSubTask = bVar3;
    *(undefined2 *)((long)&this_00[1].m_pSubTask + 1) = 0;
    this_00[2].super_CTask._vptr_CTask = (_func_int **)0x0;
    *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
    *(undefined8 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 0x408000000000000f;
    *(undefined4 *)((long)&this_00[2].m_pSubTask + 4) = 0x3f800000;
    *(undefined1 *)&this_00[3].super_CTask._vptr_CTask = 0;
    if (this_01 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
    }
  }
  else {
    this_00 = (CTaskComplex *)0x0;
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x704000` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 1 | `0x704008` | **CBRANCH** | `` | `(ram, 0x704084, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x70400c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 3 | `0x704010` | **CBRANCH** | `` | `(ram, 0x7040a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x704018` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 5 | `0x70401c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x70401c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x704020` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8 | `0x704020` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x704020` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x704020` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x704024` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x704024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70402c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x704044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000146, 8), (unique, 0x100001ae, 8)` | Store value to memory address |
| 15 | `0x704044` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0x9363c8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x704044` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x704044` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x704044` | **CAST** | `(unique, 0x100001ae, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 19 | `0x704050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8), (unique, 0x100001b6, 8)` | Store value to memory address |
| 20 | `0x704050` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x704050` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x704050` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x704050` | **CAST** | `(unique, 0x100001b6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 24 | `0x704054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 25 | `0x704054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 26 | `0x704054` | **PTRADD** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x704054` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x704054` | **PTRADD** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x704054` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x704054` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000086, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x704054` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x704054` | **INT_ADD** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x704054` | **CAST** | `(unique, 0x100001be, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 34 | `0x704054` | **CAST** | `(unique, 0x100001c6, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 35 | `0x704054` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001ce, 8)` | Type cast without changing bit representation |
| 36 | `0x704058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 37 | `0x704058` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x704058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ae, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x704058` | **CAST** | `(unique, 0x100001d6, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 40 | `0x70405c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2)` | Store value to memory address |
| 41 | `0x70405c` | **PTRADD** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x70405c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x70405c` | **INT_ADD** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001de, 8), (const, 0x1, 8)` | Integer addition |
| 44 | `0x70405c` | **CAST** | `(unique, 0x100001de, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 45 | `0x70405c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| 46 | `0x704060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x704060` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x704060` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x704060` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x704064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 2)` | Store value to memory address |
| 51 | `0x704064` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x704064` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x704064` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x704064` | **CAST** | `(unique, 0x100001ee, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 55 | `0x704068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x408000000000000f, 8)` | Store value to memory address |
| 56 | `0x704068` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x704068` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x704068` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000106, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x704068` | **INT_ADD** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001f6, 8), (const, 0x4, 8)` | Integer addition |
| 60 | `0x704068` | **CAST** | `(unique, 0x100001f6, 8)` | `(unique, 0x1000017e, 8)` | Type cast without changing bit representation |
| 61 | `0x704068` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001fe, 8)` | Type cast without changing bit representation |
| 62 | `0x70406c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 63 | `0x70406c` | **PTRADD** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x70406c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x70406c` | **INT_ADD** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000206, 8), (const, 0x4, 8)` | Integer addition |
| 66 | `0x70406c` | **CAST** | `(unique, 0x10000206, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 67 | `0x70406c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000020e, 8)` | Type cast without changing bit representation |
| 68 | `0x704070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x704070` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x704070` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x704070` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x704070` | **CAST** | `(unique, 0x10000216, 8)` | `(unique, 0x1000018e, 8)` | Type cast without changing bit representation |
| 73 | `0x704074` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x704074` | **CBRANCH** | `` | `(ram, 0x7040ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x70407c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000021e, 8), (unique, 0x10000226, 8)` | Direct function call |
| 76 | `0x70407c` | **CAST** | `(unique, 0x1000021e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 77 | `0x70407c` | **CAST** | `(unique, 0x10000226, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 78 | `0x704080` | **BRANCH** | `` | `(ram, 0x7040ac, 1)` | Unconditional jump to target address |
| 79 | `0x704088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 80 | `0x704090` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000019e, 8)` | Direct function call |
| 81 | `0x704090` | **CAST** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 82 | `0x7040a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (unique, 0x100001a6, 8)` | Store value to memory address |
| 83 | `0x7040a0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7040a0` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7040a0` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7040a0` | **CAST** | `(unique, 0x100001a6, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 87 | `0x7040a4` | **BRANCH** | `` | `(ram, 0x7040ac, 1)` | Unconditional jump to target address |
| 88 | `0x7040a8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x7040ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 90 | `0x7040ac` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7040c0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000022e, 8)` | Return from current function |
| 92 | `0x7040c0` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 66 | 101 | 35 |
| this_00 | (register, 0x4000, 8) | ? | — | 54 | 396 | 342 |
| this_00 | (register, 0x4000, 8) | ? | — | 155 | 410 | 255 |
| this_00 | (register, 0x4098, 8) | ? | — | 128 | 302 | 174 |
| this_00 | (register, 0x4098, 8) | ? | — | 152 | 302 | 150 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 58 | 96 | 38 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 61 | 98 | 37 |
| this_01 | (register, 0x40a0, 8) | ? | — | 56 | 426 | 370 |
| this | (register, 0x4000, 8) | ? | — | 367 | 370 | 3 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 33 | 45 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCarAndWander * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x7040ac | COPY@0x7040ac |

### SSA Def-Use Graph

Nodes: 10 | Edges: 39

## Decompiler AST

Nodes: 194 | Edges: 193

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x703fec | — |
| block_1 | BlockNode | B1 | 0x704084 | — |
| block_2 | BlockNode | B2 | 0x70400c | — |
| block_3 | BlockNode | B3 | 0x7040a8 | — |
| block_4 | BlockNode | B4 | 0x704014 | — |
| block_5 | BlockNode | B5 | 0x704078 | — |
| block_6 | BlockNode | B6 | 0x7040ac | — |
| stmt_0 | StmtNode | assignment | 0x704000 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc8, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x704008 | 1 |
| expr_3 | ExprNode | None (ram, 0x704084, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x70400c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x704010 | 3 |
| expr_7 | ExprNode | None (ram, 0x7040a8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x704018 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_10 | StmtNode | load | 0x70401c | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70401c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x704020 | 7 |
| expr_15 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x704020 | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x704020 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x704020 | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_22 | StmtNode | load | 0x704024 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x704024 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | call | 0x70402c | 13 |
| expr_27 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x704044 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000146, 8), (unique, 0x100001ae, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x704044 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0x9363c8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x704044 | 16 |
| expr_33 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x704044 | 17 |
| expr_35 | ExprNode | (unique, 0x10000146, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x704044 | 18 |
| expr_37 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_38 | StmtNode | store | 0x704050 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014e, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x704050 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x704050 | 21 |
| expr_43 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x704050 | 22 |
| expr_45 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x704050 | 23 |
| expr_47 | ExprNode | (unique, 0x100001b6, 8) (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x704054 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001be, 8), (unique, 0x47c00, 4) | — | — |
| stmt_50 | StmtNode | store | 0x704054 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x704054 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x704054 | 27 |
| expr_55 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x704054 | 28 |
| expr_57 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x704054 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x704054 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000086, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x704054 | 31 |
| expr_63 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x704054 | 32 |
| expr_65 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001c6, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x704054 | 33 |
| expr_67 | ExprNode | (unique, 0x100001be, 8) (unique, 0xef00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x704054 | 34 |
| expr_69 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x704054 | 35 |
| expr_71 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001ce, 8) | — | — |
| stmt_72 | StmtNode | store | 0x704058 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d6, 8), (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x704058 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x704058 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ae, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x704058 | 39 |
| expr_79 | ExprNode | (unique, 0x100001d6, 8) (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | store | 0x70405c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x70405c | 41 |
| expr_83 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70405c | 42 |
| expr_85 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70405c | 43 |
| expr_87 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001de, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70405c | 44 |
| expr_89 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70405c | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_92 | StmtNode | store | 0x704060 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x704060 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x704060 | 48 |
| expr_97 | ExprNode | (unique, 0x100000de, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x704060 | 49 |
| expr_99 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | store | 0x704064 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x704064 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x704064 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x704064 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x704064 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ee, 8) (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | store | 0x704068 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x408000000000000f, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x704068 | 56 |
| expr_113 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x704068 | 57 |
| expr_115 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x704068 | 58 |
| expr_117 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000106, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x704068 | 59 |
| expr_119 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001f6, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x704068 | 60 |
| expr_121 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x1000017e, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x704068 | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001fe, 8) | — | — |
| stmt_124 | StmtNode | store | 0x70406c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x70406c | 63 |
| expr_127 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70406c | 64 |
| expr_129 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70406c | 65 |
| expr_131 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000206, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70406c | 66 |
| expr_133 | ExprNode | (unique, 0x10000206, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70406c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020e, 8) | — | — |
| stmt_136 | StmtNode | store | 0x704070 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x704070 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x704070 | 70 |
| expr_141 | ExprNode | (unique, 0x10000136, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x704070 | 71 |
| expr_143 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x704070 | 72 |
| expr_145 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000018e, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x704074 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x704074 | 74 |
| expr_149 | ExprNode | None (ram, 0x7040ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | call | 0x70407c | 75 |
| expr_151 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000021e, 8), (unique, 0x10000226, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70407c | 76 |
| expr_153 | ExprNode | (unique, 0x1000021e, 8) (register, 0x40a0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70407c | 77 |
| expr_155 | ExprNode | (unique, 0x10000226, 8) (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x704080 | 78 |
| expr_157 | ExprNode | None (ram, 0x7040ac, 1) | — | — |
| stmt_158 | StmtNode | call | 0x704088 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | call | 0x704090 | 80 |
| expr_161 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000019e, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x704090 | 81 |
| expr_163 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | store | 0x7040a0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000196, 8), (unique, 0x100001a6, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7040a0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7040a0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7040a0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7040a0 | 86 |
| expr_173 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x10000036, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x7040a4 | 87 |
| expr_175 | ExprNode | None (ram, 0x7040ac, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7040a8 | 88 |
| expr_177 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7040ac | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7040ac | 90 |
| expr_181 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_182 | StmtNode | return | 0x7040c0 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (unique, 0x1000022e, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7040c0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x704000 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc8, 4) | inferred |
| 1 | 0x704008 | if ((register, 0x108, 1)) goto (ram, 0x704084, 1) |  | (ram, 0x704084, 1), (register, 0x108, 1) | inferred |
| 2 | 0x70400c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 3 | 0x704010 | if ((register, 0x108, 1)) goto (ram, 0x7040a8, 1) |  | (ram, 0x7040a8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x704018 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 5 | 0x70401c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x70401c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x704020 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 8 | 0x704020 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x704020 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x704020 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 11 | 0x704024 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x704024 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 13 | 0x70402c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x704044 | *((unique, 0x10000146, 8)) = (unique, 0x100001ae, 8) |  | (const, 0x1b1, 4), (unique, 0x10000146, 8), (unique, 0x100001ae, 8) | exact |
| 15 | 0x704044 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0x9363c8, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0x9363c8, 8) | inferred |
| 16 | 0x704044 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x704044 | (unique, 0x10000146, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 18 | 0x704044 | (unique, 0x100001ae, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0x100001ae, 8) | (unique, 0x1000003e, 8) | inferred |
| 19 | 0x704050 | *((unique, 0x1000014e, 8)) = (unique, 0x100001b6, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014e, 8), (unique, 0x100001b6, 8) | exact |
| 20 | 0x704050 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 21 | 0x704050 | (unique, 0x10000076, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x704050 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 23 | 0x704050 | (unique, 0x100001b6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001b6, 8) | (register, 0x40a0, 8) | inferred |
| 24 | 0x704054 | *((unique, 0x100001be, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001be, 8), (unique, 0x47c00, 4) | exact |
| 25 | 0x704054 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 26 | 0x704054 | (unique, 0x1000007e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 27 | 0x704054 | (unique, 0x10000086, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 28 | 0x704054 | (unique, 0x10000096, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 29 | 0x704054 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 30 | 0x704054 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000086, 8), (const, 0x8, 8) | inferred |
| 31 | 0x704054 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (unique, 0x1000015e, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 32 | 0x704054 | (unique, 0x100001ce, 8) = (unique, 0x100001c6, 8) + (const, 0x4, 8) | (unique, 0x100001ce, 8) | (unique, 0x100001c6, 8), (const, 0x4, 8) | exact |
| 33 | 0x704054 | (unique, 0x100001be, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001be, 8) | (unique, 0xef00, 8) | inferred |
| 34 | 0x704054 | (unique, 0x100001c6, 8) = cast((unique, 0x1000015e, 8)) | (unique, 0x100001c6, 8) | (unique, 0x1000015e, 8) | inferred |
| 35 | 0x704054 | (unique, 0x73e00, 8) = cast((unique, 0x100001ce, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001ce, 8) | inferred |
| 36 | 0x704058 | *((unique, 0x100001d6, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d6, 8), (unique, 0x4a100, 1) | exact |
| 37 | 0x704058 | (unique, 0x100000ae, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 38 | 0x704058 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ae, 8), (const, 0x10, 8) | inferred |
| 39 | 0x704058 | (unique, 0x100001d6, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001d6, 8) | (unique, 0xbc00, 8) | inferred |
| 40 | 0x70405c | *((unique, 0xcb00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | exact |
| 41 | 0x70405c | (unique, 0x100000be, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 42 | 0x70405c | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x10, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (const, 0x10, 8) | inferred |
| 43 | 0x70405c | (unique, 0x100001e6, 8) = (unique, 0x100001de, 8) + (const, 0x1, 8) | (unique, 0x100001e6, 8) | (unique, 0x100001de, 8), (const, 0x1, 8) | exact |
| 44 | 0x70405c | (unique, 0x100001de, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0x100001de, 8) | (unique, 0x100000c6, 8) | inferred |
| 45 | 0x70405c | (unique, 0xcb00, 8) = cast((unique, 0x100001e6, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001e6, 8) | inferred |
| 46 | 0x704060 | *((unique, 0x1000016e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 8) | exact |
| 47 | 0x704060 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 48 | 0x704060 | (unique, 0x100000de, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 49 | 0x704060 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 50 | 0x704064 | *((unique, 0x100001ee, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 2) | exact |
| 51 | 0x704064 | (unique, 0x100000e6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 52 | 0x704064 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 53 | 0x704064 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 54 | 0x704064 | (unique, 0x100001ee, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001ee, 8) | (unique, 0xbe00, 8) | inferred |
| 55 | 0x704068 | *((unique, 0xcb00, 8)) = (const, 0x408000000000000f, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x408000000000000f, 8) | exact |
| 56 | 0x704068 | (unique, 0x100000fe, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 57 | 0x704068 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 58 | 0x704068 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x8, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000106, 8), (const, 0x8, 8) | inferred |
| 59 | 0x704068 | (unique, 0x100001fe, 8) = (unique, 0x100001f6, 8) + (const, 0x4, 8) | (unique, 0x100001fe, 8) | (unique, 0x100001f6, 8), (const, 0x4, 8) | exact |
| 60 | 0x704068 | (unique, 0x100001f6, 8) = cast((unique, 0x1000017e, 8)) | (unique, 0x100001f6, 8) | (unique, 0x1000017e, 8) | inferred |
| 61 | 0x704068 | (unique, 0xcb00, 8) = cast((unique, 0x100001fe, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001fe, 8) | inferred |
| 62 | 0x70406c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 63 | 0x70406c | (unique, 0x10000116, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 64 | 0x70406c | (unique, 0x1000011e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x10, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0x10, 8) | inferred |
| 65 | 0x70406c | (unique, 0x1000020e, 8) = (unique, 0x10000206, 8) + (const, 0x4, 8) | (unique, 0x1000020e, 8) | (unique, 0x10000206, 8), (const, 0x4, 8) | exact |
| 66 | 0x70406c | (unique, 0x10000206, 8) = cast((unique, 0x1000011e, 8)) | (unique, 0x10000206, 8) | (unique, 0x1000011e, 8) | inferred |
| 67 | 0x70406c | (unique, 0xc000, 8) = cast((unique, 0x1000020e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020e, 8) | inferred |
| 68 | 0x704070 | *((unique, 0x10000216, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x0, 1) | exact |
| 69 | 0x704070 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 70 | 0x704070 | (unique, 0x10000136, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x704070 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 72 | 0x704070 | (unique, 0x10000216, 8) = cast((unique, 0x1000018e, 8)) | (unique, 0x10000216, 8) | (unique, 0x1000018e, 8) | inferred |
| 73 | 0x704074 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x704074 | if ((unique, 0x31600, 1)) goto (ram, 0x7040ac, 1) |  | (ram, 0x7040ac, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x70407c | (ram, 0x325aa0, 8)((unique, 0x1000021e, 8), (unique, 0x10000226, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000021e, 8), (unique, 0x10000226, 8) | inferred |
| 76 | 0x70407c | (unique, 0x1000021e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000021e, 8) | (register, 0x40a0, 8) | inferred |
| 77 | 0x70407c | (unique, 0x10000226, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000226, 8) | (register, 0x4008, 8) | inferred |
| 78 | 0x704080 | branch((ram, 0x7040ac, 1)) |  | (ram, 0x7040ac, 1) | inferred |
| 79 | 0x704088 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 80 | 0x704090 | (ram, 0x32b7f0, 8)((unique, 0x1000019e, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000019e, 8) | inferred |
| 81 | 0x704090 | (unique, 0x1000019e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x7040a0 | *((unique, 0x10000196, 8)) = (unique, 0x100001a6, 8) |  | (const, 0x1b1, 4), (unique, 0x10000196, 8), (unique, 0x100001a6, 8) | exact |
| 83 | 0x7040a0 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 84 | 0x7040a0 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7040a0 | (unique, 0x10000196, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7040a0 | (unique, 0x100001a6, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x100001a6, 8) | (unique, 0x10000036, 8) | inferred |
| 87 | 0x7040a4 | branch((ram, 0x7040ac, 1)) |  | (ram, 0x7040ac, 1) | inferred |
| 88 | 0x7040a8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 89 | 0x7040ac | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 90 | 0x7040ac | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)... | inferred |
| 91 | 0x7040c0 | return (unique, 0x1000022e, 8) |  | (const, 0x0, 8), (unique, 0x1000022e, 8) | inferred |
| 92 | 0x7040c0 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x703fec\n0x704008"]
    BB1["Block 1\n0x704084\n0x7040a4"]
    BB2["Block 2\n0x70400c\n0x704010"]
    BB3["Block 3\n0x7040a8\n0x7040a8"]
    BB4["Block 4\n0x704014\n0x704074"]
    BB5["Block 5\n0x704078\n0x704080"]
    BB6["Block 6\n0x7040ac\n0x7040c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x703fec | 0x704008 | 0 | 2 |
| 1 | 0x704084 | 0x7040a4 | 1 | 1 |
| 2 | 0x70400c | 0x704010 | 1 | 2 |
| 3 | 0x7040a8 | 0x7040a8 | 1 | 1 |
| 4 | 0x704014 | 0x704074 | 1 | 2 |
| 5 | 0x704078 | 0x704080 | 1 | 1 |
| 6 | 0x7040ac | 0x7040c0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x703fec\n0x70400b"]
    BB1["Block 1\n0x70400c\n0x704013"]
    BB2["Block 2\n0x704014\n0x704077"]
    BB3["Block 3\n0x704078\n0x704083"]
    BB4["Block 4\n0x704084\n0x7040a7"]
    BB5["Block 5\n0x7040a8\n0x7040ab"]
    BB6["Block 6\n0x7040ac\n0x7040c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x703fec | 0x70400b | 8 |
| 1 | 0x70400c | 0x704013 | 2 |
| 2 | 0x704014 | 0x704077 | 25 |
| 3 | 0x704078 | 0x704083 | 3 |
| 4 | 0x704084 | 0x7040a7 | 9 |
| 5 | 0x7040a8 | 0x7040ab | 1 |
| 6 | 0x7040ac | 0x7040c3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCarAndWander * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000146, 8) |
| global_write | addr: (unique, 0x1000014e, 8) |
| global_write | addr: (unique, 0x100001be, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100001d6, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| global_write | addr: (unique, 0x100001ee, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000216, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000196, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000022e |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexLeaveCarAndWander` | `0x7040c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x704018` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70402c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70407c` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x704088` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x704090` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8808c0` | — | — | INDIRECTION | No | Yes |
| `0x8f1d20` | — | — | DATA | No | Yes |
| `0x7040dc` | CTaskComplexLeaveCarAndWander::CreateFirstSubTask | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexLeaveCarAndWander::CreateSubTask | CTaskComplexLeaveCarAndWander | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAndWander`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndWander {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        CTaskComplexLeaveCarAndWander()
        CreateTask()
        CTaskComplexLeaveCarAndWander()
        virtual ~CTaskComplexLeaveCarAndWander()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9364a8`
