# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexEnterCarAsDriverTimed::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x700f58` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexEnterCarAsDriverTimed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCarAsDriverTimed` |
| **Class** | `CTaskComplexEnterCarAsDriverTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x700f58` .. `0x70102b` |

## Function Metadata

**Comment:**

TaskCar.cpp:3791
DWARF DIE: f00f25
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexEnterCarAsDriverTimed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x700f58
 * Qualified namespace: CTaskComplexEnterCarAsDriverTimed
 * Class / struct (namespace): CTaskComplexEnterCarAsDriverTimed
 * Signature: CTask * CreateFirstSubTask(CTaskComplexEnterCarAsDriverTimed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexEnterCarAsDriverTimed * | CTaskComplexEnterCarAsDriverTimed
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3791
   DWARF DIE: f00f25
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexEnterCarAsDriverTimed * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexEnterCarAsDriverTimed::CreateFirstSubTask
          (CTaskComplexEnterCarAsDriverTimed *this,CPed *pPed)

{
  int iVar1;
  byte bVar2;
  uint32 uVar3;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
                    /* Unresolved local var: CTaskComplexEnterCarAsDriver * p@[???] */
  uVar3 = CTimer::m_snTimeInMilliseconds;
  iVar1 = this->m_iTime;
  if (-1 < iVar1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar3;
    (this->m_timer).m_iDuration = iVar1;
  }
  this_00 = CTask::operator_new(0x70);
  this_01 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskComplexEnterCarAsDriver(CTaskComplexEnterCarAsDriver
                       * this, CVehicle * pTargetVehicle)
                       Begin: inline void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle
                       * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool
                       bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEnterCar_00935df8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  bVar2 = *(byte *)&this_00[1].super_CTask.m_pParent;
  *(undefined4 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 6;
  *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
  *(byte *)&this_00[1].super_CTask.m_pParent = bVar2 & 0xf0 | 1;
  *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
  this_00[3].super_CTask._vptr_CTask = (_func_int **)0x0;
  *(undefined1 *)&this_00[3].super_CTask.m_pParent = 0;
  this_00[3].m_pSubTask = (CTask *)0x0;
  *(undefined1 *)&this_00[4].super_CTask._vptr_CTask = 0;
  *(undefined4 *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = 0xbf800000;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEnterCar_00935e78;
  *(int *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = this->m_iMoveState;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x700f58` | **COPY** | `(unique, 0x10000239, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x700f6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x700f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x700f70` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 4 | `0x700f70` | **CBRANCH** | `` | `(ram, 0x700f8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x700f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x700f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x700f84` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x700f84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000039, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x700f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x10000239, 4)` | Store value to memory address |
| 10 | `0x700f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 11 | `0x700f88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x700f88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x700f88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x700f88` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x700f88` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x700f88` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000059, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x700f8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x700f90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 19 | `0x700f90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x700f94` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x700f94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x700f9c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x700f9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x700fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8), (unique, 0x1000023d, 8)` | Store value to memory address |
| 25 | `0x700fb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x700fb4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x935df8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x700fb4` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x700fb4` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x700fb4` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 30 | `0x700fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8), (unique, 0x10000245, 8)` | Store value to memory address |
| 31 | `0x700fb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x700fb8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x700fb8` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x700fb8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x700fb8` | **CAST** | `(unique, 0x10000245, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 36 | `0x700fbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8)` | Load value from memory address |
| 37 | `0x700fbc` | **PTRADD** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x700fbc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x700fbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000091, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x700fbc` | **CAST** | `(unique, 0x1000024d, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 41 | `0x700fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 42 | `0x700fc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x700fc0` | **PTRADD** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x700fc0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x700fc0` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x700fc0` | **INT_ADD** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x700fc0` | **CAST** | `(unique, 0x10000255, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 48 | `0x700fc0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 49 | `0x700fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x700fc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x700fc4` | **PTRADD** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x700fc4` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x700fc4` | **INT_ADD** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000265, 8), (const, 0x4, 8)` | Integer addition |
| 54 | `0x700fc4` | **CAST** | `(unique, 0x10000265, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 55 | `0x700fc4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000026d, 8)` | Type cast without changing bit representation |
| 56 | `0x700fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x700fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x700fc8` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x700fc8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x700fc8` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100000d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x700fc8` | **INT_ADD** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000275, 8), (const, 0x4, 8)` | Integer addition |
| 62 | `0x700fc8` | **CAST** | `(unique, 0x10000275, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 63 | `0x700fc8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000027d, 8)` | Type cast without changing bit representation |
| 64 | `0x700fcc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 65 | `0x700fd0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 66 | `0x700fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000285, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 67 | `0x700fd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x700fd4` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x700fd4` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x700fd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x700fd4` | **CAST** | `(unique, 0x10000285, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 72 | `0x700fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8), (const, 0x0, 2)` | Store value to memory address |
| 73 | `0x700fdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x700fdc` | **PTRADD** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x700fdc` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x700fdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000109, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x700fdc` | **CAST** | `(unique, 0x1000028d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 78 | `0x700fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 8)` | Store value to memory address |
| 79 | `0x700fe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x700fe0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x700fe0` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x700fe0` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x700fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x700fe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x700fe4` | **PTRADD** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x700fe4` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x700fe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000131, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x700fe4` | **CAST** | `(unique, 0x10000295, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 89 | `0x700fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x700fe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x700fe8` | **PTRADD** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x700fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000141, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x700fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x700fec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x700fec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x700fec` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x700fec` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x700fec` | **CAST** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000209, 8)` | Type cast without changing bit representation |
| 99 | `0x700ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 100 | `0x700ff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x700ff0` | **PTRADD** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x700ff0` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x700ff0` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x700ff0` | **INT_ADD** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (const, 0x4, 8)` | Integer addition |
| 105 | `0x700ff0` | **CAST** | `(unique, 0x100002a5, 8)` | `(unique, 0x10000211, 8)` | Type cast without changing bit representation |
| 106 | `0x700ff0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| 107 | `0x700ff4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x700ff4` | **CBRANCH** | `` | `(ram, 0x701000, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x700ffc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002b5, 8), (unique, 0x100002bd, 8)` | Direct function call |
| 110 | `0x700ffc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x700ffc` | **CAST** | `(unique, 0x100002b5, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 112 | `0x700ffc` | **CAST** | `(unique, 0x100002bd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 113 | `0x701000` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x701008` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 115 | `0x701010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x100002c5, 8)` | Store value to memory address |
| 116 | `0x701010` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x701010` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x935e78, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x701010` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x701010` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x701010` | **CAST** | `(unique, 0x100002c5, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 121 | `0x701014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x701014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x701018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 124 | `0x701018` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x701018` | **PTRADD** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x701018` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x701018` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x701018` | **INT_ADD** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002cd, 8), (const, 0x4, 8)` | Integer addition |
| 129 | `0x701018` | **CAST** | `(unique, 0x100002cd, 8)` | `(unique, 0x10000229, 8)` | Type cast without changing bit representation |
| 130 | `0x701018` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002d5, 8)` | Type cast without changing bit representation |
| 131 | `0x701028` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002dd, 8)` | Return from current function |
| 132 | `0x701028` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 133 | `0x701028` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 295 | 337 | 42 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 24 | 46 | 22 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 77 | 237 | 160 |
| uVar3 | (unique, 0x10000239, 4) | ? | — | 44 | 360 | 316 |
| this_00 | (register, 0x4000, 8) | ? | — | 51 | 338 | 287 |
| this_01 | (register, 0x40a8, 8) | ? | — | 53 | 376 | 323 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsDriverTimed * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 35

## Decompiler AST

Nodes: 274 | Edges: 273

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x700f58 | — |
| block_1 | BlockNode | B1 | 0x700f74 | — |
| block_2 | BlockNode | B2 | 0x700f8c | — |
| block_3 | BlockNode | B3 | 0x700ff8 | — |
| block_4 | BlockNode | B4 | 0x701000 | — |
| stmt_0 | StmtNode | assignment | 0x700f58 | 0 |
| expr_1 | ExprNode | (unique, 0x10000239, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x700f6c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x700f6c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x700f70 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x700f70 | 4 |
| expr_9 | ExprNode | None (ram, 0x700f8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | store | 0x700f84 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x700f84 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x700f84 | 7 |
| expr_15 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x700f84 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000039, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x700f88 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x10000239, 4) | — | — |
| stmt_20 | StmtNode | store | 0x700f88 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x700f88 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x700f88 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x700f88 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x700f88 | 14 |
| expr_29 | ExprNode | (unique, 0x10000051, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x700f88 | 15 |
| expr_31 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x700f88 | 16 |
| expr_33 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000059, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x700f8c | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | call | 0x700f90 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x700f90 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_40 | StmtNode | load | 0x700f94 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x700f94 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | call | 0x700f9c | 22 |
| expr_45 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x700f9c | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_48 | StmtNode | store | 0x700fb4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b1, 8), (unique, 0x1000023d, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x700fb4 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x700fb4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x935df8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x700fb4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x700fb4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x700fb4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000021, 8) | — | — |
| stmt_60 | StmtNode | store | 0x700fb8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b9, 8), (unique, 0x10000245, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x700fb8 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x700fb8 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x700fb8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000081, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x700fb8 | 34 |
| expr_69 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x700fb8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000245, 8) (register, 0x40a8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x700fbc | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000024d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x700fbc | 37 |
| expr_75 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x700fbc | 38 |
| expr_77 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x700fbc | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000091, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x700fbc | 40 |
| expr_81 | ExprNode | (unique, 0x1000024d, 8) (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | store | 0x700fc0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x700fc0 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x700fc0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x700fc0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x700fc0 | 45 |
| expr_91 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x700fc0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x700fc0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000255, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x700fc0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_98 | StmtNode | store | 0x700fc4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x700fc4 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x700fc4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x700fc4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x700fc4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000265, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x700fc4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x700fc4 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000026d, 8) | — | — |
| stmt_112 | StmtNode | store | 0x700fc8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x700fc8 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x700fc8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x700fc8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x700fc8 | 60 |
| expr_121 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100000d9, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x700fc8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000275, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x700fc8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000275, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x700fc8 | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000027d, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x700fcc | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x700fd0 | 65 |
| expr_131 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | store | 0x700fd4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000285, 8), (unique, 0x59b00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x700fd4 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x700fd4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x700fd4 | 69 |
| expr_139 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x700fd4 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f1, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x700fd4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000285, 8) (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | store | 0x700fdc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028d, 8), (const, 0x0, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x700fdc | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x700fdc | 74 |
| expr_149 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x700fdc | 75 |
| expr_151 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x700fdc | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000109, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x700fdc | 77 |
| expr_155 | ExprNode | (unique, 0x1000028d, 8) (unique, 0xbe00, 8) | — | — |
| stmt_156 | StmtNode | store | 0x700fe0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x700fe0 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x700fe0 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x700fe0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000121, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x700fe0 | 82 |
| expr_165 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | store | 0x700fe4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x700fe4 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x700fe4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x700fe4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x700fe4 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000131, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x700fe4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000295, 8) (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | store | 0x700fe8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x700fe8 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x700fe8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x700fe8 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000141, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | store | 0x700fec | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029d, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x700fec | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x700fec | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x700fec | 96 |
| expr_193 | ExprNode | (unique, 0x10000159, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x700fec | 97 |
| expr_195 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x700fec | 98 |
| expr_197 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000209, 8) | — | — |
| stmt_198 | StmtNode | store | 0x700ff0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x700ff0 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x700ff0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x700ff0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x700ff0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x700ff0 | 104 |
| expr_209 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x700ff0 | 105 |
| expr_211 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x10000211, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x700ff0 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ad, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x700ff4 | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x700ff4 | 108 |
| expr_217 | ExprNode | None (ram, 0x701000, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | call | 0x700ffc | 109 |
| expr_219 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002b5, 8), (unique, 0x100002bd, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x700ffc | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x700ffc | 111 |
| expr_223 | ExprNode | (unique, 0x100002b5, 8) (register, 0x40a8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x700ffc | 112 |
| expr_225 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4008, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x701000 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x701008 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | store | 0x701010 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x100002c5, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x701010 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x701010 | 117 |
| expr_235 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x935e78, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x701010 | 118 |
| expr_237 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x701010 | 119 |
| expr_239 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x701010 | 120 |
| expr_241 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x10000029, 8) | — | — |
| stmt_242 | StmtNode | load | 0x701014 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x701014 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_246 | StmtNode | store | 0x701018 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x701018 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x701018 | 125 |
| expr_251 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x701018 | 126 |
| expr_253 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x701018 | 127 |
| expr_255 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x701018 | 128 |
| expr_257 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002cd, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x701018 | 129 |
| expr_259 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x10000229, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x701018 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d5, 8) | — | — |
| stmt_262 | StmtNode | return | 0x701028 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (unique, 0x100002dd, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x701028 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x701028 | 133 |
| expr_267 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x700f58 | (unique, 0x10000239, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000239, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x700f6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x700f6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x700f70 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 4 | 0x700f70 | if ((unique, 0x30c00, 1)) goto (ram, 0x700f8c, 1) |  | (ram, 0x700f8c, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x700f84 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 6 | 0x700f84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 7 | 0x700f84 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x700f84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000039, 8), (const, 0x8, 8) | inferred |
| 9 | 0x700f88 | *((unique, 0x10000051, 8)) = (unique, 0x10000239, 4) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x10000239, 4) | exact |
| 10 | 0x700f88 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 11 | 0x700f88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 12 | 0x700f88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 13 | 0x700f88 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x700f88 | (unique, 0x10000051, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x700f88 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x700f88 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000059, 8), (const, 0x4, 8) | inferred |
| 17 | 0x700f8c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 18 | 0x700f90 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 19 | 0x700f90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 20 | 0x700f94 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x700f94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x700f9c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x700f9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 24 | 0x700fb4 | *((unique, 0x100001b1, 8)) = (unique, 0x1000023d, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b1, 8), (unique, 0x1000023d, 8) | exact |
| 25 | 0x700fb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 26 | 0x700fb4 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x935df8, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x935df8, 8) | inferred |
| 27 | 0x700fb4 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x700fb4 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 29 | 0x700fb4 | (unique, 0x1000023d, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000021, 8) | inferred |
| 30 | 0x700fb8 | *((unique, 0x100001b9, 8)) = (unique, 0x10000245, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b9, 8), (unique, 0x10000245, 8) | exact |
| 31 | 0x700fb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 32 | 0x700fb8 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 33 | 0x700fb8 | (unique, 0x10000081, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x700fb8 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 35 | 0x700fb8 | (unique, 0x10000245, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000245, 8) | (register, 0x40a8, 8) | inferred |
| 36 | 0x700fbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000024d, 8) | exact |
| 37 | 0x700fbc | (unique, 0x10000089, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 38 | 0x700fbc | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 39 | 0x700fbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000091, 8), (const, 0x8, 8) | inferred |
| 40 | 0x700fbc | (unique, 0x1000024d, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000024d, 8) | (unique, 0xbc00, 8) | inferred |
| 41 | 0x700fc0 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 42 | 0x700fc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 43 | 0x700fc0 | (unique, 0x100000a1, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 44 | 0x700fc0 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 45 | 0x700fc0 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 46 | 0x700fc0 | (unique, 0x1000025d, 8) = (unique, 0x10000255, 8) + (const, 0x4, 8) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (const, 0x4, 8) | exact |
| 47 | 0x700fc0 | (unique, 0x10000255, 8) = cast((unique, 0x100001c9, 8)) | (unique, 0x10000255, 8) | (unique, 0x100001c9, 8) | inferred |
| 48 | 0x700fc0 | (unique, 0xc000, 8) = cast((unique, 0x1000025d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025d, 8) | inferred |
| 49 | 0x700fc4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 50 | 0x700fc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 51 | 0x700fc4 | (unique, 0x100000b9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 52 | 0x700fc4 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x10, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x10, 8) | inferred |
| 53 | 0x700fc4 | (unique, 0x1000026d, 8) = (unique, 0x10000265, 8) + (const, 0x4, 8) | (unique, 0x1000026d, 8) | (unique, 0x10000265, 8), (const, 0x4, 8) | exact |
| 54 | 0x700fc4 | (unique, 0x10000265, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0x10000265, 8) | (unique, 0x100000c1, 8) | inferred |
| 55 | 0x700fc4 | (unique, 0xcb00, 8) = cast((unique, 0x1000026d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000026d, 8) | inferred |
| 56 | 0x700fc8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 57 | 0x700fc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 58 | 0x700fc8 | (unique, 0x100000d1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 59 | 0x700fc8 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 60 | 0x700fc8 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x8, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100000d9, 8), (const, 0x8, 8) | inferred |
| 61 | 0x700fc8 | (unique, 0x1000027d, 8) = (unique, 0x10000275, 8) + (const, 0x4, 8) | (unique, 0x1000027d, 8) | (unique, 0x10000275, 8), (const, 0x4, 8) | exact |
| 62 | 0x700fc8 | (unique, 0x10000275, 8) = cast((unique, 0x100001d9, 8)) | (unique, 0x10000275, 8) | (unique, 0x100001d9, 8) | inferred |
| 63 | 0x700fc8 | (unique, 0xcb00, 8) = cast((unique, 0x1000027d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000027d, 8) | inferred |
| 64 | 0x700fcc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 65 | 0x700fd0 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 66 | 0x700fd4 | *((unique, 0x10000285, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000285, 8), (unique, 0x59b00, 1) | exact |
| 67 | 0x700fd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 68 | 0x700fd4 | (unique, 0x100000e9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 69 | 0x700fd4 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 70 | 0x700fd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f1, 8), (const, 0x8, 8) | inferred |
| 71 | 0x700fd4 | (unique, 0x10000285, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000285, 8) | (unique, 0xbc00, 8) | inferred |
| 72 | 0x700fdc | *((unique, 0x1000028d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000028d, 8), (const, 0x0, 2) | exact |
| 73 | 0x700fdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 74 | 0x700fdc | (unique, 0x10000101, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 75 | 0x700fdc | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 76 | 0x700fdc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000109, 8), (const, 0x8, 8) | inferred |
| 77 | 0x700fdc | (unique, 0x1000028d, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000028d, 8) | (unique, 0xbe00, 8) | inferred |
| 78 | 0x700fe0 | *((unique, 0x100001f9, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 8) | exact |
| 79 | 0x700fe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 80 | 0x700fe0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 81 | 0x700fe0 | (unique, 0x10000121, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 82 | 0x700fe0 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 83 | 0x700fe4 | *((unique, 0x10000295, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 1) | exact |
| 84 | 0x700fe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 85 | 0x700fe4 | (unique, 0x10000129, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 86 | 0x700fe4 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 87 | 0x700fe4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000131, 8), (const, 0x8, 8) | inferred |
| 88 | 0x700fe4 | (unique, 0x10000295, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000295, 8) | (unique, 0xbc00, 8) | inferred |
| 89 | 0x700fe8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 90 | 0x700fe8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 91 | 0x700fe8 | (unique, 0x10000141, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 92 | 0x700fe8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000141, 8), (const, 0x10, 8) | inferred |
| 93 | 0x700fec | *((unique, 0x1000029d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000029d, 8), (const, 0x0, 1) | exact |
| 94 | 0x700fec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 95 | 0x700fec | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 96 | 0x700fec | (unique, 0x10000159, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 97 | 0x700fec | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 98 | 0x700fec | (unique, 0x1000029d, 8) = cast((unique, 0x10000209, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000209, 8) | inferred |
| 99 | 0x700ff0 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 100 | 0x700ff0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 101 | 0x700ff0 | (unique, 0x10000161, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 102 | 0x700ff0 | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 103 | 0x700ff0 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 104 | 0x700ff0 | (unique, 0x100002ad, 8) = (unique, 0x100002a5, 8) + (const, 0x4, 8) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (const, 0x4, 8) | exact |
| 105 | 0x700ff0 | (unique, 0x100002a5, 8) = cast((unique, 0x10000211, 8)) | (unique, 0x100002a5, 8) | (unique, 0x10000211, 8) | inferred |
| 106 | 0x700ff0 | (unique, 0xc000, 8) = cast((unique, 0x100002ad, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ad, 8) | inferred |
| 107 | 0x700ff4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 108 | 0x700ff4 | if ((unique, 0x31600, 1)) goto (ram, 0x701000, 1) |  | (ram, 0x701000, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x700ffc | (ram, 0x325aa0, 8)((unique, 0x100002b5, 8), (unique, 0x100002bd, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002b5, 8), (unique, 0x100002bd, 8) | inferred |
| 110 | 0x700ffc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 111 | 0x700ffc | (unique, 0x100002b5, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100002b5, 8) | (register, 0x40a8, 8) | inferred |
| 112 | 0x700ffc | (unique, 0x100002bd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002bd, 8) | (register, 0x4008, 8) | inferred |
| 113 | 0x701000 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 114 | 0x701008 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x701010 | *((unique, 0x10000221, 8)) = (unique, 0x100002c5, 8) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x100002c5, 8) | exact |
| 116 | 0x701010 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 117 | 0x701010 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x935e78, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x935e78, 8) | inferred |
| 118 | 0x701010 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x701010 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 120 | 0x701010 | (unique, 0x100002c5, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x100002c5, 8) | (unique, 0x10000029, 8) | inferred |
| 121 | 0x701014 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x701014 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 123 | 0x701018 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 124 | 0x701018 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 125 | 0x701018 | (unique, 0x10000189, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 126 | 0x701018 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 127 | 0x701018 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 128 | 0x701018 | (unique, 0x100002d5, 8) = (unique, 0x100002cd, 8) + (const, 0x4, 8) | (unique, 0x100002d5, 8) | (unique, 0x100002cd, 8), (const, 0x4, 8) | exact |
| 129 | 0x701018 | (unique, 0x100002cd, 8) = cast((unique, 0x10000229, 8)) | (unique, 0x100002cd, 8) | (unique, 0x10000229, 8) | inferred |
| 130 | 0x701018 | (unique, 0xc000, 8) = cast((unique, 0x100002d5, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d5, 8) | inferred |
| 131 | 0x701028 | return (unique, 0x100002dd, 8) |  | (const, 0x0, 8), (unique, 0x100002dd, 8) | inferred |
| 132 | 0x701028 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 133 | 0x701028 | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x700f58\n0x700f70"]
    BB1["Block 1\n0x700f74\n0x700f88"]
    BB2["Block 2\n0x700f8c\n0x700ff4"]
    BB3["Block 3\n0x700ff8\n0x700ffc"]
    BB4["Block 4\n0x701000\n0x701028"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x700f58 | 0x700f70 | 0 | 2 |
| 1 | 0x700f74 | 0x700f88 | 1 | 1 |
| 2 | 0x700f8c | 0x700ff4 | 2 | 2 |
| 3 | 0x700ff8 | 0x700ffc | 1 | 1 |
| 4 | 0x701000 | 0x701028 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x700f58\n0x700f73"]
    BB1["Block 1\n0x700f74\n0x700f8b"]
    BB2["Block 2\n0x700f8c\n0x700ff7"]
    BB3["Block 3\n0x700ff8\n0x700fff"]
    BB4["Block 4\n0x701000\n0x70102b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x700f58 | 0x700f73 | 7 |
| 1 | 0x700f74 | 0x700f8b | 6 |
| 2 | 0x700f8c | 0x700ff7 | 27 |
| 3 | 0x700ff8 | 0x700fff | 2 |
| 4 | 0x701000 | 0x70102b | 11 |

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
| parameter | this | CTaskComplexEnterCarAsDriverTimed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001b1, 8) |
| global_write | addr: (unique, 0x100001b9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000285, 8) |
| global_write | addr: (unique, 0x1000028d, 8) |
| global_write | addr: (unique, 0x100001f9, 8) |
| global_write | addr: (unique, 0x10000295, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000029d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000221, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002dd |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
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
| `operator_new` | `CTask` | `0x32c460` | `0x700f90` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x700f9c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x700ffc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8806a8` | — | — | INDIRECTION | No | Yes |
| `0x8f14b0` | — | — | DATA | No | Yes |
| `0x936150` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexEnterCarAsDriverTimed::CreateFirstSubTask | CTaskComplexEnterCarAsDriverTimed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsDriverTimed`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsDriverTimed {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTime
        int m_iMoveState
        CTaskTimer m_timer
        CTaskComplexEnterCarAsDriverTimed()
        CTaskComplexEnterCarAsDriverTimed()
        virtual ~CTaskComplexEnterCarAsDriverTimed()
        virtual ~CTaskComplexEnterCarAsDriverTimed()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9360e8`
