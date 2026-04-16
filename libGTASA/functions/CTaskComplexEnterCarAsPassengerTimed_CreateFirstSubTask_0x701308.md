# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerTimed::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701308` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexEnterCarAsPassengerTimed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Class** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x701308` .. `0x7013ff` |

## Function Metadata

**Comment:**

TaskCar.cpp:3893
DWARF DIE: f013b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexEnterCarAsPassengerTimed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x701308
 * Qualified namespace: CTaskComplexEnterCarAsPassengerTimed
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerTimed
 * Signature: CTask * CreateFirstSubTask(CTaskComplexEnterCarAsPassengerTimed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexEnterCarAsPassengerTimed * | CTaskComplexEnterCarAsPassengerTimed
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte | byte
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3893
   DWARF DIE: f013b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexEnterCarAsPassengerTimed * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexEnterCarAsPassengerTimed::CreateFirstSubTask
          (CTaskComplexEnterCarAsPassengerTimed *this,CPed *pPed)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  uint32 uVar4;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
  uVar4 = CTimer::m_snTimeInMilliseconds;
  if (this->m_pTargetVehicle == (CVehicle *)0x0) {
    this_00 = (CTaskComplex *)0x0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskComplexEnterCarAsPassenger * pTask@[???] */
    iVar1 = this->m_iTime;
    if (-1 < iVar1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->m_timer).m_bIsActive = '\x01';
      (this->m_timer).m_iStartTime = uVar4;
      (this->m_timer).m_iDuration = iVar1;
    }
    this_00 = CTask::operator_new(0x70);
    this_01 = this->m_pTargetVehicle;
    iVar1 = this->m_iTargetSeat;
    bVar2 = this->m_bCarryOnAfterFallingOff;
                    /* Begin: inline void
                       CTaskComplexEnterCarAsPassenger(CTaskComplexEnterCarAsPassenger * this,
                       CVehicle * pTargetVehicle, int iTargetSeat, bool bCarryOnAfterFallingOff)
                       Begin: inline void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle
                       * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool
                       bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff) */
    CTaskComplex::CTaskComplex(this_00);
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEnterCar_00935df8;
    this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
    bVar3 = *(byte *)&this_00[1].super_CTask.m_pParent;
    *(undefined4 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 6;
    *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = 0;
    *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
    *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
    this_00[3].super_CTask._vptr_CTask = (_func_int **)0x0;
    *(undefined1 *)&this_00[3].super_CTask.m_pParent = 0;
    this_00[3].m_pSubTask = (CTask *)0x0;
    *(undefined1 *)&this_00[4].super_CTask._vptr_CTask = 0;
    *(byte *)&this_00[1].super_CTask.m_pParent = bVar3 & 0xf0 | bVar2 << 3;
    *(undefined4 *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = 0xbf800000;
    if (this_01 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
    }
    *(int *)((long)&this_00[1].m_pSubTask + 4) = iVar1;
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEnterCar_00935ef8;
                    /* Begin: inline void SetMoveState(CTaskComplexEnterCar * this, int iMoveState)
                        */
    *(int *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = this->m_iMoveState;
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x701308` | **COPY** | `(unique, 0x10000269, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x701320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x701320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x701324` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x701324` | **CBRANCH** | `` | `(ram, 0x7013e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x701328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x701328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70132c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 8 | `0x70132c` | **CBRANCH** | `` | `(ram, 0x701348, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x701340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 10 | `0x701340` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x701340` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x701340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000041, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x701344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x10000269, 4)` | Store value to memory address |
| 14 | `0x701344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x701344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x701344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x701344` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x701344` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x701344` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x701344` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000061, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x701348` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x70134c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 23 | `0x70134c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x701350` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x701350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x701354` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x701354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x701358` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x701358` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x701360` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x701360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x701378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x1000026d, 8)` | Store value to memory address |
| 33 | `0x701378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x701378` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x935df8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x701378` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x701378` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x701378` | **CAST** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 38 | `0x70137c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x10000275, 8)` | Store value to memory address |
| 39 | `0x70137c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x70137c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x70137c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x70137c` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x70137c` | **CAST** | `(unique, 0x10000275, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 44 | `0x701380` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8)` | Load value from memory address |
| 45 | `0x701380` | **PTRADD** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x701380` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x701380` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x701380` | **CAST** | `(unique, 0x1000027d, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 49 | `0x701384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 50 | `0x701384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x701384` | **PTRADD** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x701384` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x701384` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x701384` | **INT_ADD** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000285, 8), (const, 0x4, 8)` | Integer addition |
| 55 | `0x701384` | **CAST** | `(unique, 0x10000285, 8)` | `(unique, 0x100001f9, 8)` | Type cast without changing bit representation |
| 56 | `0x701384` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000028d, 8)` | Type cast without changing bit representation |
| 57 | `0x70138c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x70138c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x70138c` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x70138c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x70138c` | **INT_ADD** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000295, 8), (const, 0x4, 8)` | Integer addition |
| 62 | `0x70138c` | **CAST** | `(unique, 0x10000295, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 63 | `0x70138c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000029d, 8)` | Type cast without changing bit representation |
| 64 | `0x701390` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 65 | `0x701394` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (unique, 0x7d00, 1)` | Bitwise OR |
| 66 | `0x701394` | **INT_LEFT** | `(unique, 0x7d00, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Left bit shift |
| 67 | `0x701398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 68 | `0x701398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x701398` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x701398` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x701398` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x100000f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x701398` | **INT_ADD** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (const, 0x4, 8)` | Integer addition |
| 73 | `0x701398` | **CAST** | `(unique, 0x100002a5, 8)` | `(unique, 0x10000209, 8)` | Type cast without changing bit representation |
| 74 | `0x701398` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| 75 | `0x70139c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b5, 8), (const, 0x0, 2)` | Store value to memory address |
| 76 | `0x70139c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x70139c` | **PTRADD** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x70139c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x70139c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000109, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x70139c` | **CAST** | `(unique, 0x100002b5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 81 | `0x7013a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0x0, 8)` | Store value to memory address |
| 82 | `0x7013a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7013a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7013a0` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7013a0` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7013a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bd, 8), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x7013a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7013a4` | **PTRADD** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7013a4` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7013a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000131, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7013a4` | **CAST** | `(unique, 0x100002bd, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 92 | `0x7013a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 93 | `0x7013a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7013a8` | **PTRADD** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7013a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000141, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7013ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x7013ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7013ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7013ac` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7013ac` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7013ac` | **CAST** | `(unique, 0x100002c5, 8)` | `(unique, 0x10000231, 8)` | Type cast without changing bit representation |
| 102 | `0x7013b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 103 | `0x7013b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7013b0` | **PTRADD** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7013b0` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7013b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000169, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7013b0` | **CAST** | `(unique, 0x100002cd, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 108 | `0x7013b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 109 | `0x7013b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7013b4` | **PTRADD** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7013b4` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7013b4` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7013b4` | **INT_ADD** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002d5, 8), (const, 0x4, 8)` | Integer addition |
| 114 | `0x7013b4` | **CAST** | `(unique, 0x100002d5, 8)` | `(unique, 0x10000241, 8)` | Type cast without changing bit representation |
| 115 | `0x7013b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002dd, 8)` | Type cast without changing bit representation |
| 116 | `0x7013b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x7013b8` | **CBRANCH** | `` | `(ram, 0x7013c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x7013c0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002e5, 8), (unique, 0x100002ed, 8)` | Direct function call |
| 119 | `0x7013c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7013c0` | **CAST** | `(unique, 0x100002e5, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 121 | `0x7013c0` | **CAST** | `(unique, 0x100002ed, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 122 | `0x7013c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7013cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 124 | `0x7013cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7013cc` | **PTRADD** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x7013cc` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7013cc` | **INT_ADD** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002f5, 8), (const, 0x4, 8)` | Integer addition |
| 128 | `0x7013cc` | **CAST** | `(unique, 0x100002f5, 8)` | `(unique, 0x10000199, 8)` | Type cast without changing bit representation |
| 129 | `0x7013cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002fd, 8)` | Type cast without changing bit representation |
| 130 | `0x7013d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x10000305, 8)` | Store value to memory address |
| 131 | `0x7013d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7013d4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x935ef8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7013d4` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7013d4` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7013d4` | **CAST** | `(unique, 0x10000305, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 136 | `0x7013d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x7013d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7013dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 139 | `0x7013dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7013dc` | **PTRADD** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x7013dc` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7013dc` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7013dc` | **INT_ADD** | `(unique, 0x10000315, 8)` | `(unique, 0x1000030d, 8), (const, 0x4, 8)` | Integer addition |
| 144 | `0x7013dc` | **CAST** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000259, 8)` | Type cast without changing bit representation |
| 145 | `0x7013dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000315, 8)` | Type cast without changing bit representation |
| 146 | `0x7013e0` | **BRANCH** | `` | `(ram, 0x7013e8, 1)` | Unconditional jump to target address |
| 147 | `0x7013e4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 148 | `0x7013e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 149 | `0x7013e8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7013e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7013fc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000031d, 8)` | Return from current function |
| 152 | `0x7013fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 153 | `0x7013fc` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 391 | 439 | 48 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 68 | 320 | 252 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 34 | 56 | 22 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 65 | 143 | 78 |
| uVar4 | (unique, 0x10000269, 4) | ? | — | 54 | 462 | 408 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 93 | 313 | 220 |
| this_01 | (register, 0x40a8, 8) | ? | — | 63 | 478 | 415 |
| this_00 | (register, 0x4000, 8) | ? | — | 61 | 440 | 379 |
| this_00 | (register, 0x40a0, 8) | ? | — | 159 | 296 | 137 |
| this_00 | (register, 0x40a0, 8) | ? | — | 183 | 296 | 113 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsPassengerTimed * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x7013e8 | COPY@0x7013e8 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 47

## Decompiler AST

Nodes: 317 | Edges: 316

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x701308 | — |
| block_1 | BlockNode | B1 | 0x7013e4 | — |
| block_2 | BlockNode | B2 | 0x701328 | — |
| block_3 | BlockNode | B3 | 0x701330 | — |
| block_4 | BlockNode | B4 | 0x701348 | — |
| block_5 | BlockNode | B5 | 0x7013bc | — |
| block_6 | BlockNode | B6 | 0x7013c4 | — |
| block_7 | BlockNode | B7 | 0x7013e8 | — |
| stmt_0 | StmtNode | assignment | 0x701308 | 0 |
| expr_1 | ExprNode | (unique, 0x10000269, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x701320 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x701320 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x701324 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x701324 | 4 |
| expr_9 | ExprNode | None (ram, 0x7013e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x701328 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x701328 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70132c | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x70132c | 8 |
| expr_17 | ExprNode | None (ram, 0x701348, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | store | 0x701340 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x701340 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x701340 | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x701340 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000041, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x701344 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x10000269, 4) | — | — |
| stmt_28 | StmtNode | store | 0x701344 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x701344 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x701344 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x701344 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x701344 | 18 |
| expr_37 | ExprNode | (unique, 0x10000059, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x701344 | 19 |
| expr_39 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x701344 | 20 |
| expr_41 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000061, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x701348 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_44 | StmtNode | call | 0x70134c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70134c | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | load | 0x701350 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x701350 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | load | 0x701354 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x701354 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_56 | StmtNode | load | 0x701358 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x701358 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | call | 0x701360 | 30 |
| expr_61 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x701360 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | store | 0x701378 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x1000026d, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x701378 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x701378 | 34 |
| expr_69 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x935df8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x701378 | 35 |
| expr_71 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x701378 | 36 |
| expr_73 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x701378 | 37 |
| expr_75 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000021, 8) | — | — |
| stmt_76 | StmtNode | store | 0x70137c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x10000275, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70137c | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x70137c | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70137c | 41 |
| expr_83 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70137c | 42 |
| expr_85 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70137c | 43 |
| expr_87 | ExprNode | (unique, 0x10000275, 8) (register, 0x40a8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x701380 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000027d, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x701380 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x701380 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x701380 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a9, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x701380 | 48 |
| expr_97 | ExprNode | (unique, 0x1000027d, 8) (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | store | 0x701384 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x701384 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x701384 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x701384 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x701384 | 53 |
| expr_107 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x701384 | 54 |
| expr_109 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000285, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x701384 | 55 |
| expr_111 | ExprNode | (unique, 0x10000285, 8) (unique, 0x100001f9, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x701384 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028d, 8) | — | — |
| stmt_114 | StmtNode | store | 0x70138c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70138c | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x70138c | 59 |
| expr_119 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70138c | 60 |
| expr_121 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70138c | 61 |
| expr_123 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000295, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70138c | 62 |
| expr_125 | ExprNode | (unique, 0x10000295, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70138c | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000029d, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x701390 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x701394 | 65 |
| expr_131 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (unique, 0x7d00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x701394 | 66 |
| expr_133 | ExprNode | (unique, 0x7d00, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_134 | StmtNode | store | 0x701398 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x701398 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x701398 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x701398 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x701398 | 71 |
| expr_143 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100000f1, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x701398 | 72 |
| expr_145 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x701398 | 73 |
| expr_147 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x10000209, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x701398 | 74 |
| expr_149 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002ad, 8) | — | — |
| stmt_150 | StmtNode | store | 0x70139c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b5, 8), (const, 0x0, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x70139c | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x70139c | 77 |
| expr_155 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x70139c | 78 |
| expr_157 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70139c | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000109, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x70139c | 80 |
| expr_161 | ExprNode | (unique, 0x100002b5, 8) (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | store | 0x7013a0 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7013a0 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7013a0 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7013a0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000121, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7013a0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | store | 0x7013a4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bd, 8), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7013a4 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7013a4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7013a4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7013a4 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000131, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7013a4 | 91 |
| expr_183 | ExprNode | (unique, 0x100002bd, 8) (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | store | 0x7013a8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7013a8 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7013a8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7013a8 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000141, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | store | 0x7013ac | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7013ac | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7013ac | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7013ac | 99 |
| expr_199 | ExprNode | (unique, 0x10000159, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7013ac | 100 |
| expr_201 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7013ac | 101 |
| expr_203 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x10000231, 8) | — | — |
| stmt_204 | StmtNode | store | 0x7013b0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x5a100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7013b0 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7013b0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7013b0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7013b0 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000169, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7013b0 | 107 |
| expr_215 | ExprNode | (unique, 0x100002cd, 8) (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | store | 0x7013b4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7013b4 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7013b4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7013b4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7013b4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7013b4 | 113 |
| expr_227 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100002d5, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7013b4 | 114 |
| expr_229 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x10000241, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7013b4 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002dd, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7013b8 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x7013b8 | 117 |
| expr_235 | ExprNode | None (ram, 0x7013c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | call | 0x7013c0 | 118 |
| expr_237 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002e5, 8), (unique, 0x100002ed, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7013c0 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7013c0 | 120 |
| expr_241 | ExprNode | (unique, 0x100002e5, 8) (register, 0x40a8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7013c0 | 121 |
| expr_243 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4008, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7013c4 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_246 | StmtNode | store | 0x7013cc | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7013cc | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7013cc | 125 |
| expr_251 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7013cc | 126 |
| expr_253 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7013cc | 127 |
| expr_255 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100002f5, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7013cc | 128 |
| expr_257 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x10000199, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7013cc | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fd, 8) | — | — |
| stmt_260 | StmtNode | store | 0x7013d4 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x10000305, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7013d4 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7013d4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x935ef8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7013d4 | 133 |
| expr_267 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7013d4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000251, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7013d4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000305, 8) (unique, 0x10000029, 8) | — | — |
| stmt_272 | StmtNode | load | 0x7013d8 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7013d8 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_276 | StmtNode | store | 0x7013dc | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7013dc | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7013dc | 140 |
| expr_281 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7013dc | 141 |
| expr_283 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7013dc | 142 |
| expr_285 | ExprNode | (unique, 0x10000259, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7013dc | 143 |
| expr_287 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000030d, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7013dc | 144 |
| expr_289 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000259, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7013dc | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000315, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x7013e0 | 146 |
| expr_293 | ExprNode | None (ram, 0x7013e8, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7013e4 | 147 |
| expr_295 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7013e8 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7013e8 | 149 |
| expr_299 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7013e8 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_302 | StmtNode | return | 0x7013fc | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (unique, 0x1000031d, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7013fc | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7013fc | 153 |
| expr_307 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x701308 | (unique, 0x10000269, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000269, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x701320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x701320 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x701324 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x701324 | if ((unique, 0x31600, 1)) goto (ram, 0x7013e4, 1) |  | (ram, 0x7013e4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x701328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x701328 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x70132c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 8 | 0x70132c | if ((unique, 0x30c00, 1)) goto (ram, 0x701348, 1) |  | (ram, 0x701348, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x701340 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 10 | 0x701340 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 11 | 0x701340 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x701340 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000041, 8), (const, 0x8, 8) | inferred |
| 13 | 0x701344 | *((unique, 0x10000059, 8)) = (unique, 0x10000269, 4) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x10000269, 4) | exact |
| 14 | 0x701344 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x701344 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 16 | 0x701344 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 17 | 0x701344 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x701344 | (unique, 0x10000059, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x701344 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x701344 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000061, 8), (const, 0x4, 8) | inferred |
| 21 | 0x701348 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 22 | 0x70134c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 23 | 0x70134c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x701350 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x701350 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x701354 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x701354 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 28 | 0x701358 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x701358 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x701360 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x701360 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 32 | 0x701378 | *((unique, 0x100001e1, 8)) = (unique, 0x1000026d, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x1000026d, 8) | exact |
| 33 | 0x701378 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 34 | 0x701378 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x935df8, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x935df8, 8) | inferred |
| 35 | 0x701378 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x701378 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 37 | 0x701378 | (unique, 0x1000026d, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000021, 8) | inferred |
| 38 | 0x70137c | *((unique, 0x100001e9, 8)) = (unique, 0x10000275, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x10000275, 8) | exact |
| 39 | 0x70137c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 40 | 0x70137c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 41 | 0x70137c | (unique, 0x10000099, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x70137c | (unique, 0x100001e9, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 43 | 0x70137c | (unique, 0x10000275, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000275, 8) | (register, 0x40a8, 8) | inferred |
| 44 | 0x701380 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000027d, 8) | exact |
| 45 | 0x701380 | (unique, 0x100000a1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 46 | 0x701380 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 47 | 0x701380 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a9, 8), (const, 0x8, 8) | inferred |
| 48 | 0x701380 | (unique, 0x1000027d, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000027d, 8) | (unique, 0xbc00, 8) | inferred |
| 49 | 0x701384 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 50 | 0x701384 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 51 | 0x701384 | (unique, 0x100000b9, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 52 | 0x701384 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 53 | 0x701384 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 54 | 0x701384 | (unique, 0x1000028d, 8) = (unique, 0x10000285, 8) + (const, 0x4, 8) | (unique, 0x1000028d, 8) | (unique, 0x10000285, 8), (const, 0x4, 8) | exact |
| 55 | 0x701384 | (unique, 0x10000285, 8) = cast((unique, 0x100001f9, 8)) | (unique, 0x10000285, 8) | (unique, 0x100001f9, 8) | inferred |
| 56 | 0x701384 | (unique, 0xc000, 8) = cast((unique, 0x1000028d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028d, 8) | inferred |
| 57 | 0x70138c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 58 | 0x70138c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 59 | 0x70138c | (unique, 0x100000d1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 60 | 0x70138c | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x10, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x10, 8) | inferred |
| 61 | 0x70138c | (unique, 0x1000029d, 8) = (unique, 0x10000295, 8) + (const, 0x4, 8) | (unique, 0x1000029d, 8) | (unique, 0x10000295, 8), (const, 0x4, 8) | exact |
| 62 | 0x70138c | (unique, 0x10000295, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0x10000295, 8) | (unique, 0x100000d9, 8) | inferred |
| 63 | 0x70138c | (unique, 0xcb00, 8) = cast((unique, 0x1000029d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000029d, 8) | inferred |
| 64 | 0x701390 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 65 | 0x701394 | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (unique, 0x7d00, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (unique, 0x7d00, 1) | inferred |
| 66 | 0x701394 | (unique, 0x7d00, 1) = int_left((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x7d00, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 67 | 0x701398 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 68 | 0x701398 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 69 | 0x701398 | (unique, 0x100000e9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 70 | 0x701398 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 71 | 0x701398 | (unique, 0x10000209, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x8, 8)) | (unique, 0x10000209, 8) | (unique, 0x100000f1, 8), (const, 0x8, 8) | inferred |
| 72 | 0x701398 | (unique, 0x100002ad, 8) = (unique, 0x100002a5, 8) + (const, 0x4, 8) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (const, 0x4, 8) | exact |
| 73 | 0x701398 | (unique, 0x100002a5, 8) = cast((unique, 0x10000209, 8)) | (unique, 0x100002a5, 8) | (unique, 0x10000209, 8) | inferred |
| 74 | 0x701398 | (unique, 0xcb00, 8) = cast((unique, 0x100002ad, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002ad, 8) | inferred |
| 75 | 0x70139c | *((unique, 0x100002b5, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002b5, 8), (const, 0x0, 2) | exact |
| 76 | 0x70139c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 77 | 0x70139c | (unique, 0x10000101, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 78 | 0x70139c | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 79 | 0x70139c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000109, 8), (const, 0x8, 8) | inferred |
| 80 | 0x70139c | (unique, 0x100002b5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002b5, 8) | (unique, 0xbe00, 8) | inferred |
| 81 | 0x7013a0 | *((unique, 0x10000221, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0x0, 8) | exact |
| 82 | 0x7013a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 83 | 0x7013a0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 84 | 0x7013a0 | (unique, 0x10000121, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7013a0 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7013a4 | *((unique, 0x100002bd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002bd, 8), (const, 0x0, 1) | exact |
| 87 | 0x7013a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 88 | 0x7013a4 | (unique, 0x10000129, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 89 | 0x7013a4 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7013a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000131, 8), (const, 0x8, 8) | inferred |
| 91 | 0x7013a4 | (unique, 0x100002bd, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002bd, 8) | (unique, 0xbc00, 8) | inferred |
| 92 | 0x7013a8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 93 | 0x7013a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 94 | 0x7013a8 | (unique, 0x10000141, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 95 | 0x7013a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000141, 8), (const, 0x10, 8) | inferred |
| 96 | 0x7013ac | *((unique, 0x100002c5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 1) | exact |
| 97 | 0x7013ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 98 | 0x7013ac | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 99 | 0x7013ac | (unique, 0x10000159, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7013ac | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7013ac | (unique, 0x100002c5, 8) = cast((unique, 0x10000231, 8)) | (unique, 0x100002c5, 8) | (unique, 0x10000231, 8) | inferred |
| 102 | 0x7013b0 | *((unique, 0x100002cd, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x5a100, 1) | exact |
| 103 | 0x7013b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 104 | 0x7013b0 | (unique, 0x10000161, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 105 | 0x7013b0 | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7013b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000169, 8), (const, 0x8, 8) | inferred |
| 107 | 0x7013b0 | (unique, 0x100002cd, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002cd, 8) | (unique, 0xbc00, 8) | inferred |
| 108 | 0x7013b4 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 109 | 0x7013b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 110 | 0x7013b4 | (unique, 0x10000179, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 111 | 0x7013b4 | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7013b4 | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7013b4 | (unique, 0x100002dd, 8) = (unique, 0x100002d5, 8) + (const, 0x4, 8) | (unique, 0x100002dd, 8) | (unique, 0x100002d5, 8), (const, 0x4, 8) | exact |
| 114 | 0x7013b4 | (unique, 0x100002d5, 8) = cast((unique, 0x10000241, 8)) | (unique, 0x100002d5, 8) | (unique, 0x10000241, 8) | inferred |
| 115 | 0x7013b4 | (unique, 0xc000, 8) = cast((unique, 0x100002dd, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dd, 8) | inferred |
| 116 | 0x7013b8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7013b8 | if ((unique, 0x31600, 1)) goto (ram, 0x7013c4, 1) |  | (ram, 0x7013c4, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x7013c0 | (ram, 0x325aa0, 8)((unique, 0x100002e5, 8), (unique, 0x100002ed, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002e5, 8), (unique, 0x100002ed, 8) | inferred |
| 119 | 0x7013c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 120 | 0x7013c0 | (unique, 0x100002e5, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100002e5, 8) | (register, 0x40a8, 8) | inferred |
| 121 | 0x7013c0 | (unique, 0x100002ed, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002ed, 8) | (register, 0x4008, 8) | inferred |
| 122 | 0x7013c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 123 | 0x7013cc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 124 | 0x7013cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 125 | 0x7013cc | (unique, 0x10000191, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 126 | 0x7013cc | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x10, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x10, 8) | inferred |
| 127 | 0x7013cc | (unique, 0x100002fd, 8) = (unique, 0x100002f5, 8) + (const, 0x4, 8) | (unique, 0x100002fd, 8) | (unique, 0x100002f5, 8), (const, 0x4, 8) | exact |
| 128 | 0x7013cc | (unique, 0x100002f5, 8) = cast((unique, 0x10000199, 8)) | (unique, 0x100002f5, 8) | (unique, 0x10000199, 8) | inferred |
| 129 | 0x7013cc | (unique, 0xc000, 8) = cast((unique, 0x100002fd, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fd, 8) | inferred |
| 130 | 0x7013d4 | *((unique, 0x10000251, 8)) = (unique, 0x10000305, 8) |  | (const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x10000305, 8) | exact |
| 131 | 0x7013d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 132 | 0x7013d4 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x935ef8, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x935ef8, 8) | inferred |
| 133 | 0x7013d4 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7013d4 | (unique, 0x10000251, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7013d4 | (unique, 0x10000305, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000305, 8) | (unique, 0x10000029, 8) | inferred |
| 136 | 0x7013d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x7013d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 138 | 0x7013dc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 139 | 0x7013dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 140 | 0x7013dc | (unique, 0x100001b9, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 141 | 0x7013dc | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7013dc | (unique, 0x10000259, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7013dc | (unique, 0x10000315, 8) = (unique, 0x1000030d, 8) + (const, 0x4, 8) | (unique, 0x10000315, 8) | (unique, 0x1000030d, 8), (const, 0x4, 8) | exact |
| 144 | 0x7013dc | (unique, 0x1000030d, 8) = cast((unique, 0x10000259, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000259, 8) | inferred |
| 145 | 0x7013dc | (unique, 0xc000, 8) = cast((unique, 0x10000315, 8)) | (unique, 0xc000, 8) | (unique, 0x10000315, 8) | inferred |
| 146 | 0x7013e0 | branch((ram, 0x7013e8, 1)) |  | (ram, 0x7013e8, 1) | inferred |
| 147 | 0x7013e4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 148 | 0x7013e8 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 149 | 0x7013e8 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 150 | 0x7013e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 151 | 0x7013fc | return (unique, 0x1000031d, 8) |  | (const, 0x0, 8), (unique, 0x1000031d, 8) | inferred |
| 152 | 0x7013fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 153 | 0x7013fc | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x701308\n0x701324"]
    BB1["Block 1\n0x7013e4\n0x7013e4"]
    BB2["Block 2\n0x701328\n0x70132c"]
    BB3["Block 3\n0x701330\n0x701344"]
    BB4["Block 4\n0x701348\n0x7013b8"]
    BB5["Block 5\n0x7013bc\n0x7013c0"]
    BB6["Block 6\n0x7013c4\n0x7013e0"]
    BB7["Block 7\n0x7013e8\n0x7013fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x701308 | 0x701324 | 0 | 2 |
| 1 | 0x7013e4 | 0x7013e4 | 1 | 1 |
| 2 | 0x701328 | 0x70132c | 1 | 2 |
| 3 | 0x701330 | 0x701344 | 1 | 1 |
| 4 | 0x701348 | 0x7013b8 | 2 | 2 |
| 5 | 0x7013bc | 0x7013c0 | 1 | 1 |
| 6 | 0x7013c4 | 0x7013e0 | 2 | 1 |
| 7 | 0x7013e8 | 0x7013fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x701308\n0x701327"]
    BB1["Block 1\n0x701328\n0x70132f"]
    BB2["Block 2\n0x701330\n0x701347"]
    BB3["Block 3\n0x701348\n0x7013bb"]
    BB4["Block 4\n0x7013bc\n0x7013c3"]
    BB5["Block 5\n0x7013c4\n0x7013e3"]
    BB6["Block 6\n0x7013e4\n0x7013e7"]
    BB7["Block 7\n0x7013e8\n0x7013ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x701308 | 0x701327 | 8 |
| 1 | 0x701328 | 0x70132f | 2 |
| 2 | 0x701330 | 0x701347 | 6 |
| 3 | 0x701348 | 0x7013bb | 29 |
| 4 | 0x7013bc | 0x7013c3 | 2 |
| 5 | 0x7013c4 | 0x7013e3 | 8 |
| 6 | 0x7013e4 | 0x7013e7 | 1 |
| 7 | 0x7013e8 | 0x7013ff | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsPassengerTimed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001e1, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100002b5, 8) |
| global_write | addr: (unique, 0x10000221, 8) |
| global_write | addr: (unique, 0x100002bd, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002c5, 8) |
| global_write | addr: (unique, 0x100002cd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000251, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000031d |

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
| `operator_new` | `CTask` | `0x32c460` | `0x70134c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x701360` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7013c0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8806e8` | — | — | INDIRECTION | No | Yes |
| `0x8f15b0` | — | — | DATA | No | Yes |
| `0x9361c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexEnterCarAsPassengerTimed::CreateFirstSubTask | CTaskComplexEnterCarAsPassengerTimed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerTimed`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerTimed {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTime
        int m_iTargetSeat
        bool m_bCarryOnAfterFallingOff
        CTaskComplexEnterCarAsPassengerTimed()
        CreateTask()
        CreateTask()
        CTaskComplexEnterCarAsPassengerTimed()
        virtual ~CTaskComplexEnterCarAsPassengerTimed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936160`
