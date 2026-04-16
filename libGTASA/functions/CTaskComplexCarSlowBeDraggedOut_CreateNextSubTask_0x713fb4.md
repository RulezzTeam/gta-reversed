# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexCarSlowBeDraggedOut::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x713fb4` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexCarSlowBeDraggedOut * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarSlowBeDraggedOut` |
| **Class** | `CTaskComplexCarSlowBeDraggedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x713fb4` .. `0x7140a3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4981
DWARF DIE: f2b29b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexCarSlowBeDraggedOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x713fb4
 * Qualified namespace: CTaskComplexCarSlowBeDraggedOut
 * Class / struct (namespace): CTaskComplexCarSlowBeDraggedOut
 * Signature: CTask * CreateNextSubTask(CTaskComplexCarSlowBeDraggedOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexCarSlowBeDraggedOut * | CTaskComplexCarSlowBeDraggedOut
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:4981
   DWARF DIE: f2b29b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexCarSlowBeDraggedOut * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexCarSlowBeDraggedOut::CreateNextSubTask(CTaskComplexCarSlowBeDraggedOut *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CTask *this_00;
  CTask *ppAddress;
  CVehicle *this_01;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) || (pPed->m_pMyVehicle == (CVehicle *)0x0)) {
LAB_00714034:
    this_00 = (CTask *)0x0;
  }
  else {
    iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar2 == 0x342) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarSlowBeDraggedOut * this,
                       int iSubTaskType) */
      this_00 = CTask::operator_new(0x28);
      bVar1 = this->m_bDraggedBySelf;
      this_01 = this->m_pTargetVehicle;
      iVar2 = this->m_iTargetDoor;
                    /* Begin: inline void CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, bool bSwitchOffEngine) */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
      this_00->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleCarSetPedOut_00937318;
      ppAddress = this_00 + 1;
      ((CTask *)&ppAddress->_vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
      *(int *)&this_00[1].m_pParent = iVar2;
      *(byte *)((long)&this_00[1].m_pParent + 4) = bVar1 ^ 1;
      *(undefined1 *)((long)&this_00[2]._vptr_CTask + 1) = 0;
      *(undefined4 *)((long)&this_00[1].m_pParent + 5) = 0;
    }
    else {
      if (iVar2 != 0x335) goto LAB_00714034;
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarSlowBeDraggedOut * this,
                       int iSubTaskType) */
      this_00 = CTask::operator_new(0x20);
      this_01 = this->m_pTargetVehicle;
      iVar2 = this->m_iTargetDoor;
                    /* Begin: inline void
                       CTaskSimpleCarSetPedSlowDraggedOut(CTaskSimpleCarSetPedSlowDraggedOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor) */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
      ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleCarSetPedSlowDraggedOut_00937450;
      ppAddress = this_00 + 1;
      ((CTask *)&ppAddress->_vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
      *(int *)&this_00[1].m_pParent = iVar2;
    }
    if (this_01 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
    }
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x713fc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x713fc4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x713fc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000058, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x713fcc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000046, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x713fcc` | **CBRANCH** | `` | `(ram, 0x714034, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x713fcc` | **INT_AND** | `(unique, 0x10000046, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x713fd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x713fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x713fd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x713fd4` | **CBRANCH** | `` | `(ram, 0x714034, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x713fd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x713fd8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x713fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x713fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 14 | `0x713fdc` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x713fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x713fe0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x713fe4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x713fe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x342, 4)` | Integer equality comparison (==) |
| 19 | `0x713fec` | **CBRANCH** | `` | `(ram, 0x71404c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x713ff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x335, 4)` | Integer inequality comparison (!=) |
| 21 | `0x713ff4` | **CBRANCH** | `` | `(ram, 0x714034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x713ffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 23 | `0x714000` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x714000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x714004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x714004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71400c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001ea, 8)` | Direct function call |
| 28 | `0x71400c` | **CAST** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x714020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (unique, 0x100001fa, 8)` | Store value to memory address |
| 30 | `0x714020` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x937450, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x714020` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x714020` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x714020` | **CAST** | `(unique, 0x10000098, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 34 | `0x714020` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 35 | `0x714024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (unique, 0x1000020a, 8)` | Store value to memory address |
| 36 | `0x714024` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x714024` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x714024` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x714024` | **CAST** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 40 | `0x714024` | **CAST** | `(unique, 0x1000020a, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 41 | `0x714028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000212, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 42 | `0x714028` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x714028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x714028` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 45 | `0x714034` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x714038` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 47 | `0x714038` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000159, 8), (register, 0x4098, 8), (unique, 0x10000159, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x714048` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 49 | `0x714050` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 50 | `0x714054` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x714054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x714058` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x714058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x71405c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x71405c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x714064` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 57 | `0x714068` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000192, 8)` | Direct function call |
| 58 | `0x714068` | **CAST** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x71407c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x1000019a, 8)` | Store value to memory address |
| 60 | `0x71407c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x937318, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x71407c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x71407c` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 63 | `0x714080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (unique, 0x100001aa, 8)` | Store value to memory address |
| 64 | `0x714080` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x714080` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x714080` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x714080` | **CAST** | `(unique, 0x100000e8, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 68 | `0x714080` | **CAST** | `(unique, 0x100001aa, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 69 | `0x714084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 70 | `0x714084` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x714084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x714084` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 73 | `0x714088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3f800, 1)` | Store value to memory address |
| 74 | `0x714088` | **PTRADD** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x714088` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x714088` | **INT_ADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x4, 8)` | Integer addition |
| 77 | `0x714088` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 78 | `0x714088` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 79 | `0x71408c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x71408c` | **PTRADD** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x71408c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x71408c` | **INT_ADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x1, 8)` | Integer addition |
| 83 | `0x71408c` | **CAST** | `(unique, 0x100001ca, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 84 | `0x71408c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 85 | `0x714090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x714090` | **PTRADD** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x714090` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x714090` | **INT_ADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x5, 8)` | Integer addition |
| 89 | `0x714090` | **CAST** | `(unique, 0x100001da, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 90 | `0x714090` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 91 | `0x714094` | **INT_NOTEQUAL** | `(unique, 0x10000158, 1)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x714094` | **CBRANCH** | `` | `(ram, 0x714038, 1), (unique, 0x10000158, 1)` | Conditional branch based on boolean condition |
| 93 | `0x714094` | **MULTIEQUAL** | `(unique, 0x10000148, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x714094` | **MULTIEQUAL** | `(unique, 0x10000150, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x714094` | **MULTIEQUAL** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x71409c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000021a, 8), (unique, 0x10000222, 8)` | Direct function call |
| 97 | `0x71409c` | **CAST** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 98 | `0x71409c` | **CAST** | `(unique, 0x10000222, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 99 | `0x7140a0` | **BRANCH** | `` | `(ram, 0x714038, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_XOR | Bitwise exclusive OR |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 441 | 453 | 12 |
| pPed | (register, 0x4008, 8) | ? | — | 438 | 440 | 2 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 133 | 374 | 241 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 138 | 162 | 24 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 76 | 98 | 22 |
| iVar2 | (register, 0x4000, 4) | ? | — | 46 | 63 | 17 |
| this_00 | (unique, 0x10000159, 8) | ? | — | 353 | 471 | 118 |
| this_00 | (register, 0x4000, 8) | ? | — | 131 | 479 | 348 |
| this_00 | (register, 0x4000, 8) | ? | — | 72 | 490 | 418 |
| this_00 | (register, 0x4098, 8) | ? | — | 102 | 353 | 251 |
| this_00 | (register, 0x4098, 8) | ? | — | 128 | 353 | 225 |
| ppAddress | (unique, 0x10000150, 8) | ? | — | 469 | 497 | 28 |
| ppAddress | (register, 0x4008, 8) | ? | — | 455 | 469 | 14 |
| ppAddress | (register, 0x4008, 8) | ? | — | 447 | 469 | 22 |
| this_01 | (unique, 0x10000148, 8) | ? | — | 174 | 496 | 322 |
| this_01 | (register, 0x40a8, 8) | ? | — | 136 | 482 | 346 |
| this_01 | (register, 0x40a8, 8) | ? | — | 74 | 494 | 420 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarSlowBeDraggedOut * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexCarSlowBeDraggedOut * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x10000159, 8) | 0x714094 | MULTIEQUAL@0x714038, MULTIEQUAL@0x714038 |
| this_00 | (register, 0x4098, 8) | 0x714038 | COPY@0x714038 |
| ppAddress | (unique, 0x10000150, 8) | 0x714094 | CAST@0x71409c |
| this_01 | (unique, 0x10000148, 8) | 0x714094 | INT_NOTEQUAL@0x714094, CAST@0x71409c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 56

## Decompiler AST

Nodes: 211 | Edges: 210

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x713fb4 | — |
| block_1 | BlockNode | B1 | 0x713fd0 | — |
| block_2 | BlockNode | B2 | 0x713fd8 | — |
| block_3 | BlockNode | B3 | 0x71404c | — |
| block_4 | BlockNode | B4 | 0x713ff0 | — |
| block_5 | BlockNode | B5 | 0x714034 | — |
| block_6 | BlockNode | B6 | 0x713ff8 | — |
| block_7 | BlockNode | B7 | 0x714094 | — |
| block_8 | BlockNode | B8 | 0x714098 | — |
| block_9 | BlockNode | B9 | 0x714038 | — |
| stmt_0 | StmtNode | load | 0x713fc4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x713fc4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x713fc4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000058, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x713fcc | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000046, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x713fcc | 4 |
| expr_9 | ExprNode | None (ram, 0x714034, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x713fcc | 5 |
| expr_11 | ExprNode | (unique, 0x10000046, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x713fd0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x713fd0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x713fd4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x713fd4 | 9 |
| expr_19 | ExprNode | None (ram, 0x714034, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x713fd8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x713fd8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x713fd8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x713fdc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x713fdc | 14 |
| expr_29 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x713fe0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x713fe0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x713fe4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x713fe8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x342, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x713fec | 19 |
| expr_39 | ExprNode | None (ram, 0x71404c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x713ff0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x335, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x713ff4 | 21 |
| expr_43 | ExprNode | None (ram, 0x714034, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | call | 0x713ffc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | load | 0x714000 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x714000 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x714004 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x714004 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | call | 0x71400c | 27 |
| expr_55 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001ea, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71400c | 28 |
| expr_57 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | store | 0x714020 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (unique, 0x100001fa, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x714020 | 30 |
| expr_61 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0x937450, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x714020 | 31 |
| expr_63 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x714020 | 32 |
| expr_65 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x714020 | 33 |
| expr_67 | ExprNode | (unique, 0x10000098, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x714020 | 34 |
| expr_69 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x10000050, 8) | — | — |
| stmt_70 | StmtNode | store | 0x714024 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000181, 8), (unique, 0x1000020a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x714024 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x714024 | 37 |
| expr_75 | ExprNode | (unique, 0x10000202, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x714024 | 38 |
| expr_77 | ExprNode | (unique, 0x10000181, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x714024 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000202, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x714024 | 40 |
| expr_81 | ExprNode | (unique, 0x1000020a, 8) (register, 0x40a8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x714028 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000212, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x714028 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x714028 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x714028 | 44 |
| expr_89 | ExprNode | (unique, 0x10000212, 8) (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x714034 | 45 |
| expr_91 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x714038 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x714038 | 47 |
| expr_95 | ExprNode | (register, 0x4098, 8) (unique, 0x10000159, 8), (register, 0x4098, 8), (unique... | — | — |
| stmt_96 | StmtNode | return | 0x714048 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | call | 0x714050 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | load | 0x714054 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x714054 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_104 | StmtNode | load | 0x714058 | 52 |
| expr_105 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x714058 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | load | 0x71405c | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71405c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x714064 | 56 |
| expr_113 | ExprNode | (unique, 0x3f800, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | call | 0x714068 | 57 |
| expr_115 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000192, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x714068 | 58 |
| expr_117 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | store | 0x71407c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x1000019a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71407c | 60 |
| expr_121 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x937318, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x71407c | 61 |
| expr_123 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71407c | 62 |
| expr_125 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000048, 8) | — | — |
| stmt_126 | StmtNode | store | 0x714080 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (unique, 0x100001aa, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x714080 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x714080 | 65 |
| expr_131 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x714080 | 66 |
| expr_133 | ExprNode | (unique, 0x10000189, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x714080 | 67 |
| expr_135 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x714080 | 68 |
| expr_137 | ExprNode | (unique, 0x100001aa, 8) (register, 0x40a8, 8) | — | — |
| stmt_138 | StmtNode | store | 0x714084 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x714084 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x714084 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f0, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x714084 | 72 |
| expr_145 | ExprNode | (unique, 0x100001b2, 8) (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | store | 0x714088 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3f800, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x714088 | 74 |
| expr_149 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x714088 | 75 |
| expr_151 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x714088 | 76 |
| expr_153 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x714088 | 77 |
| expr_155 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000108, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x714088 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_158 | StmtNode | store | 0x71408c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x71408c | 80 |
| expr_161 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71408c | 81 |
| expr_163 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71408c | 82 |
| expr_165 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x71408c | 83 |
| expr_167 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x10000120, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x71408c | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_170 | StmtNode | store | 0x714090 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x714090 | 86 |
| expr_173 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x714090 | 87 |
| expr_175 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x714090 | 88 |
| expr_177 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x5, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x714090 | 89 |
| expr_179 | ExprNode | (unique, 0x100001da, 8) (unique, 0x10000138, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x714090 | 90 |
| expr_181 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x714094 | 91 |
| expr_183 | ExprNode | (unique, 0x10000158, 1) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x714094 | 92 |
| expr_185 | ExprNode | None (ram, 0x714038, 1), (unique, 0x10000158, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x714094 | 93 |
| expr_187 | ExprNode | (unique, 0x10000148, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x714094 | 94 |
| expr_189 | ExprNode | (unique, 0x10000150, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x714094 | 95 |
| expr_191 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | call | 0x71409c | 96 |
| expr_193 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000021a, 8), (unique, 0x10000222, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x71409c | 97 |
| expr_195 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000148, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x71409c | 98 |
| expr_197 | ExprNode | (unique, 0x10000222, 8) (unique, 0x10000150, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x7140a0 | 99 |
| expr_199 | ExprNode | None (ram, 0x714038, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x713fc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x713fc4 | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x713fc4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000058, 8), (const, 0x1, 8) | inferred |
| 3 | 0x713fcc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000046, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000046, 1), (const, 0x0, 1) | inferred |
| 4 | 0x713fcc | if ((unique, 0x30c00, 1)) goto (ram, 0x714034, 1) |  | (ram, 0x714034, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x713fcc | (unique, 0x10000046, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000046, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x713fd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x713fd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 8 | 0x713fd4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x713fd4 | if ((unique, 0x31600, 1)) goto (ram, 0x714034, 1) |  | (ram, 0x714034, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x713fd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x713fd8 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x713fd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8), (const, 0x10, 8) | inferred |
| 13 | 0x713fdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 14 | 0x713fdc | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x713fe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x713fe0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x713fe4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 18 | 0x713fe8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x342, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x342, 4) | inferred |
| 19 | 0x713fec | if ((register, 0x108, 1)) goto (ram, 0x71404c, 1) |  | (ram, 0x71404c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x713ff0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x335, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x335, 4) | inferred |
| 21 | 0x713ff4 | if ((register, 0x108, 1)) goto (ram, 0x714034, 1) |  | (ram, 0x714034, 1), (register, 0x108, 1) | inferred |
| 22 | 0x713ffc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 23 | 0x714000 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x714000 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x714004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x714004 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x71400c | (ram, 0x32b7f0, 8)((unique, 0x100001ea, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001ea, 8) | inferred |
| 28 | 0x71400c | (unique, 0x100001ea, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x714020 | *((unique, 0x10000179, 8)) = (unique, 0x100001fa, 8) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (unique, 0x100001fa, 8) | exact |
| 30 | 0x714020 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x937450, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x937450, 8) | inferred |
| 31 | 0x714020 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x714020 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 33 | 0x714020 | (unique, 0x10000098, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0x10000098, 8) | (unique, 0x100001f2, 8) | inferred |
| 34 | 0x714020 | (unique, 0x100001fa, 8) = cast((unique, 0x10000050, 8)) | (unique, 0x100001fa, 8) | (unique, 0x10000050, 8) | inferred |
| 35 | 0x714024 | *((unique, 0x10000181, 8)) = (unique, 0x1000020a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (unique, 0x1000020a, 8) | exact |
| 36 | 0x714024 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 37 | 0x714024 | (unique, 0x10000202, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x714024 | (unique, 0x10000181, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x714024 | (unique, 0x100000a8, 8) = cast((unique, 0x10000202, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000202, 8) | inferred |
| 40 | 0x714024 | (unique, 0x1000020a, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000020a, 8) | (register, 0x40a8, 8) | inferred |
| 41 | 0x714028 | *((unique, 0x10000212, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000212, 8), (unique, 0x48f00, 4) | exact |
| 42 | 0x714028 | (unique, 0x100000b0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 43 | 0x714028 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 44 | 0x714028 | (unique, 0x10000212, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000212, 8) | (unique, 0xc000, 8) | inferred |
| 45 | 0x714034 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x714038 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 47 | 0x714038 | (register, 0x4098, 8) = phi((unique, 0x10000159, 8), (register, 0x4098, 8), (unique, 0x10000159, 8)) | (register, 0x4098, 8) | (unique, 0x10000159, 8), (register, 0x4098, 8), (unique, 0x10000159... | inferred |
| 48 | 0x714048 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x714050 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 50 | 0x714054 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x714054 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 52 | 0x714058 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x714058 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 54 | 0x71405c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x71405c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 56 | 0x714064 | (unique, 0x3f800, 1) = int_xor((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 57 | 0x714068 | (ram, 0x32b7f0, 8)((unique, 0x10000192, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000192, 8) | inferred |
| 58 | 0x714068 | (unique, 0x10000192, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x71407c | *((unique, 0x100000d8, 8)) = (unique, 0x1000019a, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x1000019a, 8) | exact |
| 60 | 0x71407c | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x937318, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x937318, 8) | inferred |
| 61 | 0x71407c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x71407c | (unique, 0x1000019a, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000048, 8) | inferred |
| 63 | 0x714080 | *((unique, 0x10000189, 8)) = (unique, 0x100001aa, 8) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (unique, 0x100001aa, 8) | exact |
| 64 | 0x714080 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 65 | 0x714080 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x714080 | (unique, 0x10000189, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 67 | 0x714080 | (unique, 0x100000e8, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100001a2, 8) | inferred |
| 68 | 0x714080 | (unique, 0x100001aa, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001aa, 8) | (register, 0x40a8, 8) | inferred |
| 69 | 0x714084 | *((unique, 0x100001b2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x48f00, 4) | exact |
| 70 | 0x714084 | (unique, 0x100000f0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 71 | 0x714084 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f0, 8), (const, 0x8, 8) | inferred |
| 72 | 0x714084 | (unique, 0x100001b2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001b2, 8) | (unique, 0xc000, 8) | inferred |
| 73 | 0x714088 | *((unique, 0xbc00, 8)) = (unique, 0x3f800, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3f800, 1) | exact |
| 74 | 0x714088 | (unique, 0x10000100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 75 | 0x714088 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x8, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x8, 8) | inferred |
| 76 | 0x714088 | (unique, 0x100001c2, 8) = (unique, 0x100001ba, 8) + (const, 0x4, 8) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x4, 8) | exact |
| 77 | 0x714088 | (unique, 0x100001ba, 8) = cast((unique, 0x10000108, 8)) | (unique, 0x100001ba, 8) | (unique, 0x10000108, 8) | inferred |
| 78 | 0x714088 | (unique, 0xbc00, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c2, 8) | inferred |
| 79 | 0x71408c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 80 | 0x71408c | (unique, 0x10000118, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 81 | 0x71408c | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 82 | 0x71408c | (unique, 0x100001d2, 8) = (unique, 0x100001ca, 8) + (const, 0x1, 8) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x1, 8) | exact |
| 83 | 0x71408c | (unique, 0x100001ca, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x100001ca, 8) | (unique, 0x10000120, 8) | inferred |
| 84 | 0x71408c | (unique, 0xbc00, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d2, 8) | inferred |
| 85 | 0x714090 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 86 | 0x714090 | (unique, 0x10000130, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 87 | 0x714090 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 88 | 0x714090 | (unique, 0x100001e2, 8) = (unique, 0x100001da, 8) + (const, 0x5, 8) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x5, 8) | exact |
| 89 | 0x714090 | (unique, 0x100001da, 8) = cast((unique, 0x10000138, 8)) | (unique, 0x100001da, 8) | (unique, 0x10000138, 8) | inferred |
| 90 | 0x714090 | (unique, 0xcb00, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001e2, 8) | inferred |
| 91 | 0x714094 | (unique, 0x10000158, 1) = int_notequal((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000158, 1) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 92 | 0x714094 | if ((unique, 0x10000158, 1)) goto (ram, 0x714038, 1) |  | (ram, 0x714038, 1), (unique, 0x10000158, 1) | inferred |
| 93 | 0x714094 | (unique, 0x10000148, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x10000148, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 94 | 0x714094 | (unique, 0x10000150, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x10000150, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 95 | 0x714094 | (unique, 0x10000159, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x71409c | (ram, 0x325aa0, 8)((unique, 0x1000021a, 8), (unique, 0x10000222, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000021a, 8), (unique, 0x10000222, 8) | inferred |
| 97 | 0x71409c | (unique, 0x1000021a, 8) = cast((unique, 0x10000148, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000148, 8) | inferred |
| 98 | 0x71409c | (unique, 0x10000222, 8) = cast((unique, 0x10000150, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000150, 8) | inferred |
| 99 | 0x7140a0 | branch((ram, 0x714038, 1)) |  | (ram, 0x714038, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x713fb4\n0x713fcc"]
    BB1["Block 1\n0x713fd0\n0x713fd4"]
    BB2["Block 2\n0x713fd8\n0x713fec"]
    BB3["Block 3\n0x71404c\n0x714094"]
    BB4["Block 4\n0x713ff0\n0x713ff4"]
    BB5["Block 5\n0x714034\n0x714034"]
    BB6["Block 6\n0x713ff8\n0x71402c"]
    BB7["Block 7\n0x714094\n0x714094"]
    BB8["Block 8\n0x714098\n0x7140a0"]
    BB9["Block 9\n0x714038\n0x714048"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x713fb4 | 0x713fcc | 0 | 2 |
| 1 | 0x713fd0 | 0x713fd4 | 1 | 2 |
| 2 | 0x713fd8 | 0x713fec | 1 | 2 |
| 3 | 0x71404c | 0x714094 | 1 | 1 |
| 4 | 0x713ff0 | 0x713ff4 | 1 | 2 |
| 5 | 0x714034 | 0x714034 | 3 | 1 |
| 6 | 0x713ff8 | 0x71402c | 1 | 1 |
| 7 | 0x714094 | 0x714094 | 2 | 2 |
| 8 | 0x714098 | 0x7140a0 | 1 | 1 |
| 9 | 0x714038 | 0x714048 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x713fb4\n0x713fcf"]
    BB1["Block 1\n0x713fd0\n0x713fd7"]
    BB2["Block 2\n0x713fd8\n0x713fef"]
    BB3["Block 3\n0x713ff0\n0x713ff7"]
    BB4["Block 4\n0x713ff8\n0x71402f"]
    BB5["Block 5\n0x714030\n0x714033"]
    BB6["Block 6\n0x714034\n0x714037"]
    BB7["Block 7\n0x714038\n0x71404b"]
    BB8["Block 8\n0x71404c\n0x714097"]
    BB9["Block 9\n0x714098\n0x7140a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x713fb4 | 0x713fcf | 7 |
| 1 | 0x713fd0 | 0x713fd7 | 2 |
| 2 | 0x713fd8 | 0x713fef | 6 |
| 3 | 0x713ff0 | 0x713ff7 | 2 |
| 4 | 0x713ff8 | 0x71402f | 14 |
| 5 | 0x714030 | 0x714033 | 1 |
| 6 | 0x714034 | 0x714037 | 1 |
| 7 | 0x714038 | 0x71404b | 5 |
| 8 | 0x71404c | 0x714097 | 19 |
| 9 | 0x714098 | 0x7140a3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 4 | 6 |
| 2 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarSlowBeDraggedOut * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (unique, 0x10000181, 8) |
| global_write | addr: (unique, 0x10000212, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0x100001b2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x713fe4` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x713ffc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x71400c` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x714050` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x714068` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71409c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881358` | — | — | INDIRECTION | No | Yes |
| `0x8f48d8` | — | — | DATA | No | Yes |
| `0x937508` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCarSlowBeDraggedOut::CreateNextSubTask | CTaskComplexCarSlowBeDraggedOut | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarSlowBeDraggedOut`

```mermaid
classDiagram
    class CTaskComplexCarSlowBeDraggedOut {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        bool m_bDraggedBySelf
        CTaskUtilityLineUpPedWithCar * m_pTaskUtilityLineUpPedWithCar
        CTaskComplexCarSlowBeDraggedOut()
        CTaskComplexCarSlowBeDraggedOut()
        virtual ~CTaskComplexCarSlowBeDraggedOut()
        virtual ~CTaskComplexCarSlowBeDraggedOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9374a8`
