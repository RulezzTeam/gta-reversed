# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexCarSlowBeDraggedOut::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x713e2c` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexCarSlowBeDraggedOut * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarSlowBeDraggedOut` |
| **Class** | `CTaskComplexCarSlowBeDraggedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x713e2c` .. `0x713fb3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4954
DWARF DIE: f2b179
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexCarSlowBeDraggedOut * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x713e2c
 * Qualified namespace: CTaskComplexCarSlowBeDraggedOut
 * Class / struct (namespace): CTaskComplexCarSlowBeDraggedOut
 * Signature: CTask * CreateSubTask(CTaskComplexCarSlowBeDraggedOut * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexCarSlowBeDraggedOut * | CTaskComplexCarSlowBeDraggedOut
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:4954
   DWARF DIE: f2b179
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexCarSlowBeDraggedOut * this, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexCarSlowBeDraggedOut::CreateSubTask
          (CTaskComplexCarSlowBeDraggedOut *this,int iSubTaskType)

{
  int iVar1;
  bool bVar2;
  CTask *ppAddress;
  CTask *this_00;
  CTaskUtilityLineUpPedWithCar *pCVar3;
  CVehicle *this_01;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTask *)0x0;
  switch(iSubTaskType) {
  case 0x330:
    this_00 = CTask::operator_new(0x28);
    bVar2 = this->m_bDraggedBySelf;
    this_01 = this->m_pTargetVehicle;
    iVar1 = this->m_iTargetDoor;
                    /* Begin: inline void CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, bool bSwitchOffEngine) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleCarSetPedOut_00937318;
    ppAddress = this_00 + 1;
    ((CTask *)&ppAddress->_vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
    *(int *)&this_00[1].m_pParent = iVar1;
    *(byte *)((long)&this_00[1].m_pParent + 4) = bVar2 ^ 1;
    *(undefined1 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 1) = 0;
    *(undefined4 *)((long)&this_00[1].m_pParent + 5) = 0;
    break;
  default:
    goto switchD_00713e64_caseD_331;
  case 0x335:
    this_00 = CTask::operator_new(0x38);
    this_01 = this->m_pTargetVehicle;
    iVar1 = this->m_iTargetDoor;
    pCVar3 = this->m_pTaskUtilityLineUpPedWithCar;
    bVar2 = this->m_bDraggedBySelf;
                    /* Begin: inline void
                       CTaskSimpleCarSlowBeDraggedOut(CTaskSimpleCarSlowBeDraggedOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar *
                       pUtility, bool bDraggedBySelf) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    *(undefined1 *)&this_00[1]._vptr_CTask = 0;
    this_00[1].m_pParent = (CTask *)0x0;
    this_00->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleCarSlowBeDraggedOut_009373e8;
    ppAddress = this_00 + 2;
    ((CTask *)&ppAddress->_vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
    *(int *)&this_00[2].m_pParent = iVar1;
    *(bool *)((long)&this_00[2].m_pParent + 4) = bVar2;
    *(undefined1 *)((long)&this_00[2].m_pParent + 5) = 0;
    this_00[3]._vptr_CTask = (_func_int **)pCVar3;
    break;
  case 0x336:
    this_00 = CTask::operator_new(0x20);
    this_01 = this->m_pTargetVehicle;
    iVar1 = this->m_iTargetDoor;
                    /* Begin: inline void
                       CTaskSimpleCarSetPedSlowDraggedOut(CTaskSimpleCarSetPedSlowDraggedOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    this_00->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleCarSetPedSlowDraggedOut_00937450;
    ppAddress = this_00 + 1;
    ((CTask *)&ppAddress->_vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
    *(int *)&this_00[1].m_pParent = iVar1;
    goto joined_r0x00713fac;
  case 0x342:
    this_00 = CTask::operator_new(0x38);
    this_01 = this->m_pTargetVehicle;
    iVar1 = this->m_iTargetDoor;
    pCVar3 = this->m_pTaskUtilityLineUpPedWithCar;
                    /* Begin: inline void CTaskSimpleCarFallOut(CTaskSimpleCarFallOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar *
                       pUtility) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    *(undefined1 *)&this_00[1]._vptr_CTask = 0;
    this_00[1].m_pParent = (CTask *)0x0;
    this_00->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleCarFallOut_00937610;
    ppAddress = this_00 + 2;
    ((CTask *)&ppAddress->_vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
    *(int *)&this_00[2].m_pParent = iVar1;
    this_00[3]._vptr_CTask = (_func_int **)pCVar3;
joined_r0x00713fac:
    if (this_01 == (CVehicle *)0x0) {
      return this_00;
    }
    goto LAB_00713eb4;
  }
  if (this_01 != (CVehicle *)0x0) {
LAB_00713eb4:
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
  }
switchD_00713e64_caseD_331:
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x713e4c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x713e64` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x713e6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 3 | `0x713e70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x713e70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x713e74` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x713e74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x713e78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x713e78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x713e80` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 10 | `0x713e84` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000378, 8)` | Direct function call |
| 11 | `0x713e84` | **CAST** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x713e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000287, 8), (unique, 0x10000388, 8)` | Store value to memory address |
| 13 | `0x713e98` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0x937318, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x713e98` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x713e98` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x713e98` | **CAST** | `(unique, 0x10000095, 8)` | `(unique, 0x10000380, 8)` | Type cast without changing bit representation |
| 17 | `0x713e98` | **CAST** | `(unique, 0x10000388, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 18 | `0x713e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8), (unique, 0x10000398, 8)` | Store value to memory address |
| 19 | `0x713e9c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x713e9c` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x713e9c` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x713e9c` | **CAST** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000390, 8)` | Type cast without changing bit representation |
| 23 | `0x713e9c` | **CAST** | `(unique, 0x10000398, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 24 | `0x713ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a0, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 25 | `0x713ea0` | **PTRADD** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x713ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x713ea0` | **CAST** | `(unique, 0x100003a0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 28 | `0x713ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3f800, 1)` | Store value to memory address |
| 29 | `0x713ea4` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x713ea4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x713ea4` | **INT_ADD** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x4, 8)` | Integer addition |
| 32 | `0x713ea4` | **CAST** | `(unique, 0x100003a8, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 33 | `0x713ea4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b0, 8)` | Type cast without changing bit representation |
| 34 | `0x713ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x713ea8` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x713ea8` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x713ea8` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x713ea8` | **INT_ADD** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x1, 8)` | Integer addition |
| 39 | `0x713ea8` | **CAST** | `(unique, 0x100000dd, 8)` | `(unique, 0x100003b8, 8)` | Type cast without changing bit representation |
| 40 | `0x713ea8` | **CAST** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000297, 8)` | Type cast without changing bit representation |
| 41 | `0x713ea8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c8, 8)` | Type cast without changing bit representation |
| 42 | `0x713eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x713eac` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x713eac` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x713eac` | **INT_ADD** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003d0, 8), (const, 0x5, 8)` | Integer addition |
| 46 | `0x713eac` | **CAST** | `(unique, 0x100003d0, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 47 | `0x713eac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003d8, 8)` | Type cast without changing bit representation |
| 48 | `0x713eb4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000025d, 8), (unique, 0x10000276, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x713eb4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000266, 8), (unique, 0x1000027f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x713eb4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000255, 8), (unique, 0x1000026e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x713eb8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100003e0, 8), (unique, 0x100003e8, 8)` | Direct function call |
| 52 | `0x713eb8` | **CAST** | `(unique, 0x100003e0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 53 | `0x713eb8` | **CAST** | `(unique, 0x100003e8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 54 | `0x713ebc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 55 | `0x713ebc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (unique, 0x1000027f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x713ebc` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000266, 8)` | Direct copy/assignment of a value |
| 57 | `0x713ed0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 58 | `0x713ed0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 59 | `0x713ed8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 60 | `0x713edc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x713edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x713ee0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x713ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x713ee4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x713ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x713ee8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x713ee8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x713ef0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000320, 8)` | Direct function call |
| 69 | `0x713ef0` | **CAST** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 70 | `0x713f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x713f00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x713f00` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x713f00` | **CAST** | `(unique, 0x10000328, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 74 | `0x713f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 75 | `0x713f04` | **PTRADD** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x713f04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x713f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000145, 8), (unique, 0x10000330, 8)` | Store value to memory address |
| 78 | `0x713f0c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x9373e8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x713f0c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x713f0c` | **CAST** | `(unique, 0x10000330, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 81 | `0x713f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8), (unique, 0x10000340, 8)` | Store value to memory address |
| 82 | `0x713f10` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x713f10` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x713f10` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x713f10` | **CAST** | `(unique, 0x10000155, 8)` | `(unique, 0x10000338, 8)` | Type cast without changing bit representation |
| 86 | `0x713f10` | **CAST** | `(unique, 0x10000340, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 87 | `0x713f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000348, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 88 | `0x713f14` | **PTRADD** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x713f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x713f14` | **CAST** | `(unique, 0x10000348, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 91 | `0x713f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 92 | `0x713f18` | **PTRADD** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x713f18` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x1000016d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x713f18` | **INT_ADD** | `(unique, 0x10000358, 8)` | `(unique, 0x10000350, 8), (const, 0x4, 8)` | Integer addition |
| 95 | `0x713f18` | **CAST** | `(unique, 0x10000350, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 96 | `0x713f18` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000358, 8)` | Type cast without changing bit representation |
| 97 | `0x713f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x713f1c` | **PTRADD** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x713f1c` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000185, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x713f1c` | **INT_ADD** | `(unique, 0x10000368, 8)` | `(unique, 0x10000360, 8), (const, 0x5, 8)` | Integer addition |
| 101 | `0x713f1c` | **CAST** | `(unique, 0x10000360, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 102 | `0x713f1c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000368, 8)` | Type cast without changing bit representation |
| 103 | `0x713f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8), (unique, 0x10000370, 8)` | Store value to memory address |
| 104 | `0x713f20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x713f20` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x713f20` | **CAST** | `(unique, 0x10000370, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 107 | `0x713f24` | **INT_NOTEQUAL** | `(unique, 0x1000027e, 1)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x713f24` | **CBRANCH** | `` | `(ram, 0x713eb4, 1), (unique, 0x1000027e, 1)` | Conditional branch based on boolean condition |
| 109 | `0x713f24` | **MULTIEQUAL** | `(unique, 0x1000026e, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x713f24` | **MULTIEQUAL** | `(unique, 0x10000276, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x713f24` | **MULTIEQUAL** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x713f30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 113 | `0x713f34` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x713f34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x713f38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x713f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x713f40` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100002f8, 8)` | Direct function call |
| 118 | `0x713f40` | **CAST** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 119 | `0x713f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8), (unique, 0x10000300, 8)` | Store value to memory address |
| 120 | `0x713f54` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0x937450, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x713f54` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x713f54` | **CAST** | `(unique, 0x10000300, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 123 | `0x713f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002af, 8), (unique, 0x10000310, 8)` | Store value to memory address |
| 124 | `0x713f58` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x713f58` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x713f58` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x713f58` | **CAST** | `(unique, 0x100001cd, 8)` | `(unique, 0x10000308, 8)` | Type cast without changing bit representation |
| 128 | `0x713f58` | **CAST** | `(unique, 0x10000310, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 129 | `0x713f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000318, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 130 | `0x713f5c` | **PTRADD** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x713f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x713f5c` | **CAST** | `(unique, 0x10000318, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 133 | `0x713f6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 134 | `0x713f70` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x713f70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x713f74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x713f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x713f78` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x713f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x713f80` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100002c0, 8)` | Direct function call |
| 141 | `0x713f80` | **CAST** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x713f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 143 | `0x713f90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x713f90` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x713f90` | **CAST** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 146 | `0x713f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 147 | `0x713f94` | **PTRADD** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x713f94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x713f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8), (unique, 0x100002d0, 8)` | Store value to memory address |
| 150 | `0x713f9c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0x937610, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x713f9c` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x713f9c` | **CAST** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 153 | `0x713fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8), (unique, 0x100002e0, 8)` | Store value to memory address |
| 154 | `0x713fa0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x713fa0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x713fa0` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x713fa0` | **CAST** | `(unique, 0x1000022d, 8)` | `(unique, 0x100002d8, 8)` | Type cast without changing bit representation |
| 158 | `0x713fa0` | **CAST** | `(unique, 0x100002e0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 159 | `0x713fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 160 | `0x713fa4` | **PTRADD** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x713fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000235, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x713fa4` | **CAST** | `(unique, 0x100002e8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 163 | `0x713fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x100002f0, 8)` | Store value to memory address |
| 164 | `0x713fa8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x713fa8` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x713fa8` | **CAST** | `(unique, 0x100002f0, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 167 | `0x713fac` | **INT_EQUAL** | `(unique, 0x10000265, 1)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 168 | `0x713fac` | **CBRANCH** | `` | `(ram, 0x713eb4, 1), (unique, 0x10000265, 1)` | Conditional branch based on boolean condition |
| 169 | `0x713fac` | **MULTIEQUAL** | `(unique, 0x10000255, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x713fac` | **MULTIEQUAL** | `(unique, 0x1000025d, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x713fac` | **MULTIEQUAL** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_XOR | Bitwise exclusive OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (unique, 0x10000255, 8) | ? | — | 134 | 667 | 533 |
| this_01 | (unique, 0x1000026e, 8) | ? | — | 224 | 671 | 447 |
| this_01 | (register, 0x40a8, 8) | ? | — | 495 | 722 | 227 |
| this_01 | (register, 0x40a8, 8) | ? | — | 98 | 690 | 592 |
| this_01 | (register, 0x40a8, 8) | ? | — | 144 | 696 | 552 |
| this_01 | (register, 0x40a8, 8) | ? | — | 178 | 702 | 524 |
| this_01 | (register, 0x40a8, 8) | ? | — | 234 | 713 | 479 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 103 | 692 | 589 |
| pCVar3 | (register, 0x40b8, 8) | ? | — | 183 | 708 | 525 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 185 | 217 | 32 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 231 | 511 | 280 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 67 | 67 | 0 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 100 | 131 | 31 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 146 | 168 | 22 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 180 | 214 | 34 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 236 | 260 | 24 |
| this_00 | (unique, 0x10000266, 8) | ? | — | 488 | 684 | 196 |
| this_00 | (unique, 0x1000027f, 8) | ? | — | 488 | 674 | 186 |
| this_00 | (register, 0x4000, 8) | ? | — | 96 | 686 | 590 |
| this_00 | (register, 0x4000, 8) | ? | — | 142 | 693 | 551 |
| this_00 | (register, 0x4000, 8) | ? | — | 176 | 698 | 522 |
| this_00 | (register, 0x4000, 8) | ? | — | 229 | 709 | 480 |
| this_00 | (register, 0x4098, 8) | ? | — | 68 | 489 | 421 |
| this_00 | (register, 0x4098, 8) | ? | — | 41 | 489 | 448 |
| this_00 | (register, 0x4098, 8) | ? | — | 488 | 489 | 1 |
| ppAddress | (unique, 0x1000025d, 8) | ? | — | 461 | 668 | 207 |
| ppAddress | (unique, 0x10000276, 8) | ? | — | 461 | 672 | 211 |
| ppAddress | (register, 0x4008, 8) | ? | — | 461 | 723 | 262 |
| ppAddress | (register, 0x4008, 8) | ? | — | 661 | 668 | 7 |
| ppAddress | (register, 0x4008, 8) | ? | — | 649 | 668 | 19 |
| ppAddress | (register, 0x4008, 8) | ? | — | 634 | 672 | 38 |
| ppAddress | (register, 0x4008, 8) | ? | — | 612 | 672 | 60 |
| this | (register, 0x4000, 8) | ? | — | 608 | 655 | 47 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| this | CTaskComplexCarSlowBeDraggedOut * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexCarSlowBeDraggedOut * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (unique, 0x10000255, 8) | 0x713fac | INT_EQUAL@0x713fac, MULTIEQUAL@0x713eb4 |
| this_01 | (unique, 0x1000026e, 8) | 0x713f24 | INT_NOTEQUAL@0x713f24, MULTIEQUAL@0x713eb4 |
| this_01 | (register, 0x40a8, 8) | 0x713eb4 | CAST@0x713eb8 |
| this_00 | (unique, 0x10000266, 8) | 0x713fac | COPY@0x713ebc, MULTIEQUAL@0x713eb4 |
| this_00 | (unique, 0x1000027f, 8) | 0x713f24 | MULTIEQUAL@0x713eb4, MULTIEQUAL@0x713ebc |
| this_00 | (register, 0x4098, 8) | 0x713ebc | COPY@0x713ebc |
| this_00 | (register, 0x4098, 8) | 0x713eb4 | MULTIEQUAL@0x713ebc |
| ppAddress | (unique, 0x1000025d, 8) | 0x713fac | MULTIEQUAL@0x713eb4 |
| ppAddress | (unique, 0x10000276, 8) | 0x713f24 | MULTIEQUAL@0x713eb4 |
| ppAddress | (register, 0x4008, 8) | 0x713eb4 | CAST@0x713eb8 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 114

## Decompiler AST

Nodes: 355 | Edges: 354

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x713e2c | — |
| block_1 | BlockNode | B1 | 0x713f68 | — |
| block_2 | BlockNode | B2 | 0x713f2c | — |
| block_3 | BlockNode | B3 | 0x713fac | — |
| block_4 | BlockNode | B4 | 0x713ebc | — |
| block_5 | BlockNode | B5 | 0x713ed4 | — |
| block_6 | BlockNode | B6 | 0x713e68 | — |
| block_7 | BlockNode | B7 | 0x713f24 | — |
| block_8 | BlockNode | B8 | 0x713eb4 | — |
| block_9 | BlockNode | B9 | 0x713ebc | — |
| stmt_0 | StmtNode | assignment | 0x713e4c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x713e64 | 1 |
| expr_3 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | call | 0x713e6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x713e70 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x713e70 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_10 | StmtNode | load | 0x713e74 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x713e74 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x713e78 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x713e78 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x713e80 | 9 |
| expr_19 | ExprNode | (unique, 0x3f800, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | call | 0x713e84 | 10 |
| expr_21 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000378, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x713e84 | 11 |
| expr_23 | ExprNode | (unique, 0x10000378, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x713e98 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000287, 8), (unique, 0x10000388, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x713e98 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0x937318, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x713e98 | 14 |
| expr_29 | ExprNode | (unique, 0x10000380, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x713e98 | 15 |
| expr_31 | ExprNode | (unique, 0x10000287, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x713e98 | 16 |
| expr_33 | ExprNode | (unique, 0x10000095, 8) (unique, 0x10000380, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x713e98 | 17 |
| expr_35 | ExprNode | (unique, 0x10000388, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_36 | StmtNode | store | 0x713e9c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028f, 8), (unique, 0x10000398, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x713e9c | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x713e9c | 20 |
| expr_41 | ExprNode | (unique, 0x10000390, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x713e9c | 21 |
| expr_43 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x713e9c | 22 |
| expr_45 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000390, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x713e9c | 23 |
| expr_47 | ExprNode | (unique, 0x10000398, 8) (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x713ea0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x713ea0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x713ea0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ad, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x713ea0 | 27 |
| expr_55 | ExprNode | (unique, 0x100003a0, 8) (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | store | 0x713ea4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3f800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x713ea4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x713ea4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000bd, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x713ea4 | 31 |
| expr_63 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x713ea4 | 32 |
| expr_65 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x713ea4 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x713ea8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x713ea8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x713ea8 | 36 |
| expr_73 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x713ea8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000297, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x713ea8 | 38 |
| expr_77 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x713ea8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100003b8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x713ea8 | 40 |
| expr_81 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000297, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x713ea8 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x713eac | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x713eac | 43 |
| expr_87 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x713eac | 44 |
| expr_89 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x713eac | 45 |
| expr_91 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100003d0, 8), (const, 0x5, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x713eac | 46 |
| expr_93 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x713eac | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003d8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x713eb4 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (unique, 0x1000025d, 8), (unique, 0x10000276, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x713eb4 | 49 |
| expr_99 | ExprNode | (register, 0x4098, 8) (unique, 0x10000266, 8), (unique, 0x1000027f, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x713eb4 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000255, 8), (unique, 0x1000026e, 8) | — | — |
| stmt_102 | StmtNode | call | 0x713eb8 | 51 |
| expr_103 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100003e0, 8), (unique, 0x100003e8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x713eb8 | 52 |
| expr_105 | ExprNode | (unique, 0x100003e0, 8) (register, 0x40a8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x713eb8 | 53 |
| expr_107 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x713ebc | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x713ebc | 55 |
| expr_111 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (unique, ... | — | — |
| stmt_112 | StmtNode | assignment | 0x713ebc | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (unique, 0x10000266, 8) | — | — |
| stmt_114 | StmtNode | return | 0x713ed0 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | return | 0x713ed0 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | call | 0x713ed8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_120 | StmtNode | load | 0x713edc | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x713edc | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | load | 0x713ee0 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x713ee0 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | load | 0x713ee4 | 64 |
| expr_129 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x713ee4 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | load | 0x713ee8 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x713ee8 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_136 | StmtNode | call | 0x713ef0 | 68 |
| expr_137 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000320, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x713ef0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | store | 0x713f00 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x713f00 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x713f00 | 72 |
| expr_145 | ExprNode | (unique, 0x1000012d, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x713f00 | 73 |
| expr_147 | ExprNode | (unique, 0x10000328, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_148 | StmtNode | store | 0x713f04 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x713f04 | 75 |
| expr_151 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x713f04 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | store | 0x713f0c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000145, 8), (unique, 0x10000330, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x713f0c | 78 |
| expr_157 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x9373e8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x713f0c | 79 |
| expr_159 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x713f0c | 80 |
| expr_161 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000065, 8) | — | — |
| stmt_162 | StmtNode | store | 0x713f10 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a7, 8), (unique, 0x10000340, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x713f10 | 82 |
| expr_165 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x713f10 | 83 |
| expr_167 | ExprNode | (unique, 0x10000338, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x713f10 | 84 |
| expr_169 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x713f10 | 85 |
| expr_171 | ExprNode | (unique, 0x10000155, 8) (unique, 0x10000338, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x713f10 | 86 |
| expr_173 | ExprNode | (unique, 0x10000340, 8) (register, 0x40a8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x713f14 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000348, 8), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x713f14 | 88 |
| expr_177 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x713f14 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015d, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x713f14 | 90 |
| expr_181 | ExprNode | (unique, 0x10000348, 8) (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | store | 0x713f18 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x713f18 | 92 |
| expr_185 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x713f18 | 93 |
| expr_187 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000016d, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x713f18 | 94 |
| expr_189 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000350, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x713f18 | 95 |
| expr_191 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000175, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x713f18 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000358, 8) | — | — |
| stmt_194 | StmtNode | store | 0x713f1c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x713f1c | 98 |
| expr_197 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x713f1c | 99 |
| expr_199 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000185, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x713f1c | 100 |
| expr_201 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000360, 8), (const, 0x5, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x713f1c | 101 |
| expr_203 | ExprNode | (unique, 0x10000360, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x713f1c | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000368, 8) | — | — |
| stmt_206 | StmtNode | store | 0x713f20 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a5, 8), (unique, 0x10000370, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x713f20 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x713f20 | 105 |
| expr_211 | ExprNode | (unique, 0x100001a5, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x713f20 | 106 |
| expr_213 | ExprNode | (unique, 0x10000370, 8) (register, 0x40b8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x713f24 | 107 |
| expr_215 | ExprNode | (unique, 0x1000027e, 1) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x713f24 | 108 |
| expr_217 | ExprNode | None (ram, 0x713eb4, 1), (unique, 0x1000027e, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x713f24 | 109 |
| expr_219 | ExprNode | (unique, 0x1000026e, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x713f24 | 110 |
| expr_221 | ExprNode | (unique, 0x10000276, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x713f24 | 111 |
| expr_223 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | call | 0x713f30 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | load | 0x713f34 | 113 |
| expr_227 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x713f34 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | load | 0x713f38 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x713f38 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | call | 0x713f40 | 117 |
| expr_235 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100002f8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x713f40 | 118 |
| expr_237 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | store | 0x713f54 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bd, 8), (unique, 0x10000300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x713f54 | 120 |
| expr_241 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0x937450, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x713f54 | 121 |
| expr_243 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x713f54 | 122 |
| expr_245 | ExprNode | (unique, 0x10000300, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_246 | StmtNode | store | 0x713f58 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002af, 8), (unique, 0x10000310, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x713f58 | 124 |
| expr_249 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x713f58 | 125 |
| expr_251 | ExprNode | (unique, 0x10000308, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x713f58 | 126 |
| expr_253 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x713f58 | 127 |
| expr_255 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x10000308, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x713f58 | 128 |
| expr_257 | ExprNode | (unique, 0x10000310, 8) (register, 0x40a8, 8) | — | — |
| stmt_258 | StmtNode | store | 0x713f5c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000318, 8), (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x713f5c | 130 |
| expr_261 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x713f5c | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d5, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x713f5c | 132 |
| expr_265 | ExprNode | (unique, 0x10000318, 8) (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | call | 0x713f6c | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_268 | StmtNode | load | 0x713f70 | 134 |
| expr_269 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x713f70 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | load | 0x713f74 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x713f74 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_276 | StmtNode | load | 0x713f78 | 138 |
| expr_277 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x713f78 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_280 | StmtNode | call | 0x713f80 | 140 |
| expr_281 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100002c0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x713f80 | 141 |
| expr_283 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | store | 0x713f90 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x713f90 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x713f90 | 144 |
| expr_289 | ExprNode | (unique, 0x10000205, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x713f90 | 145 |
| expr_291 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000205, 8) | — | — |
| stmt_292 | StmtNode | store | 0x713f94 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x713f94 | 147 |
| expr_295 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x713f94 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020d, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | store | 0x713f9c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021d, 8), (unique, 0x100002d0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x713f9c | 150 |
| expr_301 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0x937610, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x713f9c | 151 |
| expr_303 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x713f9c | 152 |
| expr_305 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000075, 8) | — | — |
| stmt_306 | StmtNode | store | 0x713fa0 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b7, 8), (unique, 0x100002e0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x713fa0 | 154 |
| expr_309 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x713fa0 | 155 |
| expr_311 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x713fa0 | 156 |
| expr_313 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x713fa0 | 157 |
| expr_315 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x100002d8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x713fa0 | 158 |
| expr_317 | ExprNode | (unique, 0x100002e0, 8) (register, 0x40a8, 8) | — | — |
| stmt_318 | StmtNode | store | 0x713fa4 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e8, 8), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x713fa4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x713fa4 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000235, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x713fa4 | 162 |
| expr_325 | ExprNode | (unique, 0x100002e8, 8) (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | store | 0x713fa8 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x100002f0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x713fa8 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x713fa8 | 165 |
| expr_331 | ExprNode | (unique, 0x1000024d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x713fa8 | 166 |
| expr_333 | ExprNode | (unique, 0x100002f0, 8) (register, 0x40a0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x713fac | 167 |
| expr_335 | ExprNode | (unique, 0x10000265, 1) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x713fac | 168 |
| expr_337 | ExprNode | None (ram, 0x713eb4, 1), (unique, 0x10000265, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x713fac | 169 |
| expr_339 | ExprNode | (unique, 0x10000255, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x713fac | 170 |
| expr_341 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x713fac | 171 |
| expr_343 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x713e4c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x713e64 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 2 | 0x713e6c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 3 | 0x713e70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x713e70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 5 | 0x713e74 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x713e74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x713e78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x713e78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x713e80 | (unique, 0x3f800, 1) = int_xor((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 10 | 0x713e84 | (ram, 0x32b7f0, 8)((unique, 0x10000378, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000378, 8) | inferred |
| 11 | 0x713e84 | (unique, 0x10000378, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x713e98 | *((unique, 0x10000287, 8)) = (unique, 0x10000388, 8) |  | (const, 0x1b1, 4), (unique, 0x10000287, 8), (unique, 0x10000388, 8) | exact |
| 13 | 0x713e98 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0x937318, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0x937318, 8) | inferred |
| 14 | 0x713e98 | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x713e98 | (unique, 0x10000287, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 16 | 0x713e98 | (unique, 0x10000095, 8) = cast((unique, 0x10000380, 8)) | (unique, 0x10000095, 8) | (unique, 0x10000380, 8) | inferred |
| 17 | 0x713e98 | (unique, 0x10000388, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x10000388, 8) | (unique, 0x1000005d, 8) | inferred |
| 18 | 0x713e9c | *((unique, 0x1000028f, 8)) = (unique, 0x10000398, 8) |  | (const, 0x1b1, 4), (unique, 0x1000028f, 8), (unique, 0x10000398, 8) | exact |
| 19 | 0x713e9c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x713e9c | (unique, 0x10000390, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x713e9c | (unique, 0x1000028f, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 22 | 0x713e9c | (unique, 0x100000a5, 8) = cast((unique, 0x10000390, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10000390, 8) | inferred |
| 23 | 0x713e9c | (unique, 0x10000398, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000398, 8) | (register, 0x40a8, 8) | inferred |
| 24 | 0x713ea0 | *((unique, 0x100003a0, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a0, 8), (unique, 0x48f00, 4) | exact |
| 25 | 0x713ea0 | (unique, 0x100000ad, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 26 | 0x713ea0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ad, 8), (const, 0x8, 8) | inferred |
| 27 | 0x713ea0 | (unique, 0x100003a0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003a0, 8) | (unique, 0xc000, 8) | inferred |
| 28 | 0x713ea4 | *((unique, 0xbc00, 8)) = (unique, 0x3f800, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3f800, 1) | exact |
| 29 | 0x713ea4 | (unique, 0x100000bd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x713ea4 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x8, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000bd, 8), (const, 0x8, 8) | inferred |
| 31 | 0x713ea4 | (unique, 0x100003b0, 8) = (unique, 0x100003a8, 8) + (const, 0x4, 8) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0x4, 8) | exact |
| 32 | 0x713ea4 | (unique, 0x100003a8, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100000c5, 8) | inferred |
| 33 | 0x713ea4 | (unique, 0xbc00, 8) = cast((unique, 0x100003b0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b0, 8) | inferred |
| 34 | 0x713ea8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 35 | 0x713ea8 | (unique, 0x100000d5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 36 | 0x713ea8 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 37 | 0x713ea8 | (unique, 0x10000297, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 38 | 0x713ea8 | (unique, 0x100003c8, 8) = (unique, 0x100003c0, 8) + (const, 0x1, 8) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x1, 8) | exact |
| 39 | 0x713ea8 | (unique, 0x100000dd, 8) = cast((unique, 0x100003b8, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100003b8, 8) | inferred |
| 40 | 0x713ea8 | (unique, 0x100003c0, 8) = cast((unique, 0x10000297, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000297, 8) | inferred |
| 41 | 0x713ea8 | (unique, 0xbc00, 8) = cast((unique, 0x100003c8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c8, 8) | inferred |
| 42 | 0x713eac | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 43 | 0x713eac | (unique, 0x100000ed, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 44 | 0x713eac | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 45 | 0x713eac | (unique, 0x100003d8, 8) = (unique, 0x100003d0, 8) + (const, 0x5, 8) | (unique, 0x100003d8, 8) | (unique, 0x100003d0, 8), (const, 0x5, 8) | exact |
| 46 | 0x713eac | (unique, 0x100003d0, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100000f5, 8) | inferred |
| 47 | 0x713eac | (unique, 0xcb00, 8) = cast((unique, 0x100003d8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003d8, 8) | inferred |
| 48 | 0x713eb4 | (register, 0x4008, 8) = phi((unique, 0x1000025d, 8), (unique, 0x10000276, 8)) | (register, 0x4008, 8) | (unique, 0x1000025d, 8), (unique, 0x10000276, 8) | inferred |
| 49 | 0x713eb4 | (register, 0x4098, 8) = phi((unique, 0x10000266, 8), (unique, 0x1000027f, 8)) | (register, 0x4098, 8) | (unique, 0x10000266, 8), (unique, 0x1000027f, 8) | inferred |
| 50 | 0x713eb4 | (register, 0x40a8, 8) = phi((unique, 0x10000255, 8), (unique, 0x1000026e, 8)) | (register, 0x40a8, 8) | (unique, 0x10000255, 8), (unique, 0x1000026e, 8) | inferred |
| 51 | 0x713eb8 | (ram, 0x325aa0, 8)((unique, 0x100003e0, 8), (unique, 0x100003e8, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100003e0, 8), (unique, 0x100003e8, 8) | inferred |
| 52 | 0x713eb8 | (unique, 0x100003e0, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003e0, 8) | (register, 0x40a8, 8) | inferred |
| 53 | 0x713eb8 | (unique, 0x100003e8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003e8, 8) | (register, 0x4008, 8) | inferred |
| 54 | 0x713ebc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 55 | 0x713ebc | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (unique, 0x1000027f, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (unique, 0x1000027f, 8) | inferred |
| 56 | 0x713ebc | (register, 0x4000, 8) = copy((unique, 0x10000266, 8)) | (register, 0x4000, 8) | (unique, 0x10000266, 8) | inferred |
| 57 | 0x713ed0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x713ed0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x713ed8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 60 | 0x713edc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x713edc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 62 | 0x713ee0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x713ee0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 64 | 0x713ee4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x713ee4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 66 | 0x713ee8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x713ee8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 68 | 0x713ef0 | (ram, 0x32b7f0, 8)((unique, 0x10000320, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000320, 8) | inferred |
| 69 | 0x713ef0 | (unique, 0x10000320, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x713f00 | *((unique, 0x10000328, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 1) | exact |
| 71 | 0x713f00 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 72 | 0x713f00 | (unique, 0x1000012d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 73 | 0x713f00 | (unique, 0x10000328, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0x10000328, 8) | (unique, 0x1000012d, 8) | inferred |
| 74 | 0x713f04 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 75 | 0x713f04 | (unique, 0x10000135, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 76 | 0x713f04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8), (const, 0x8, 8) | inferred |
| 77 | 0x713f0c | *((unique, 0x10000145, 8)) = (unique, 0x10000330, 8) |  | (const, 0x1b1, 4), (unique, 0x10000145, 8), (unique, 0x10000330, 8) | exact |
| 78 | 0x713f0c | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x9373e8, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x9373e8, 8) | inferred |
| 79 | 0x713f0c | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x713f0c | (unique, 0x10000330, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000065, 8) | inferred |
| 81 | 0x713f10 | *((unique, 0x100002a7, 8)) = (unique, 0x10000340, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a7, 8), (unique, 0x10000340, 8) | exact |
| 82 | 0x713f10 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 83 | 0x713f10 | (unique, 0x10000338, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x713f10 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 85 | 0x713f10 | (unique, 0x10000155, 8) = cast((unique, 0x10000338, 8)) | (unique, 0x10000155, 8) | (unique, 0x10000338, 8) | inferred |
| 86 | 0x713f10 | (unique, 0x10000340, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000340, 8) | (register, 0x40a8, 8) | inferred |
| 87 | 0x713f14 | *((unique, 0x10000348, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000348, 8), (unique, 0x48f00, 4) | exact |
| 88 | 0x713f14 | (unique, 0x1000015d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 89 | 0x713f14 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015d, 8), (const, 0x8, 8) | inferred |
| 90 | 0x713f14 | (unique, 0x10000348, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000348, 8) | (unique, 0xc000, 8) | inferred |
| 91 | 0x713f18 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 92 | 0x713f18 | (unique, 0x1000016d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 93 | 0x713f18 | (unique, 0x10000175, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x8, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000016d, 8), (const, 0x8, 8) | inferred |
| 94 | 0x713f18 | (unique, 0x10000358, 8) = (unique, 0x10000350, 8) + (const, 0x4, 8) | (unique, 0x10000358, 8) | (unique, 0x10000350, 8), (const, 0x4, 8) | exact |
| 95 | 0x713f18 | (unique, 0x10000350, 8) = cast((unique, 0x10000175, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000175, 8) | inferred |
| 96 | 0x713f18 | (unique, 0xbc00, 8) = cast((unique, 0x10000358, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000358, 8) | inferred |
| 97 | 0x713f1c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 98 | 0x713f1c | (unique, 0x10000185, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 99 | 0x713f1c | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x8, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000185, 8), (const, 0x8, 8) | inferred |
| 100 | 0x713f1c | (unique, 0x10000368, 8) = (unique, 0x10000360, 8) + (const, 0x5, 8) | (unique, 0x10000368, 8) | (unique, 0x10000360, 8), (const, 0x5, 8) | exact |
| 101 | 0x713f1c | (unique, 0x10000360, 8) = cast((unique, 0x1000018d, 8)) | (unique, 0x10000360, 8) | (unique, 0x1000018d, 8) | inferred |
| 102 | 0x713f1c | (unique, 0xbc00, 8) = cast((unique, 0x10000368, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000368, 8) | inferred |
| 103 | 0x713f20 | *((unique, 0x100001a5, 8)) = (unique, 0x10000370, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a5, 8), (unique, 0x10000370, 8) | exact |
| 104 | 0x713f20 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 105 | 0x713f20 | (unique, 0x100001a5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 106 | 0x713f20 | (unique, 0x10000370, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000370, 8) | (register, 0x40b8, 8) | inferred |
| 107 | 0x713f24 | (unique, 0x1000027e, 1) = int_notequal((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 1) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 108 | 0x713f24 | if ((unique, 0x1000027e, 1)) goto (ram, 0x713eb4, 1) |  | (ram, 0x713eb4, 1), (unique, 0x1000027e, 1) | inferred |
| 109 | 0x713f24 | (unique, 0x1000026e, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x1000026e, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 110 | 0x713f24 | (unique, 0x10000276, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x10000276, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 111 | 0x713f24 | (unique, 0x1000027f, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x713f30 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 113 | 0x713f34 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x713f34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 115 | 0x713f38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x713f38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 117 | 0x713f40 | (ram, 0x32b7f0, 8)((unique, 0x100002f8, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100002f8, 8) | inferred |
| 118 | 0x713f40 | (unique, 0x100002f8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8) | inferred |
| 119 | 0x713f54 | *((unique, 0x100001bd, 8)) = (unique, 0x10000300, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bd, 8), (unique, 0x10000300, 8) | exact |
| 120 | 0x713f54 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0x937450, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0x937450, 8) | inferred |
| 121 | 0x713f54 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x713f54 | (unique, 0x10000300, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x10000300, 8) | (unique, 0x1000006d, 8) | inferred |
| 123 | 0x713f58 | *((unique, 0x100002af, 8)) = (unique, 0x10000310, 8) |  | (const, 0x1b1, 4), (unique, 0x100002af, 8), (unique, 0x10000310, 8) | exact |
| 124 | 0x713f58 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 125 | 0x713f58 | (unique, 0x10000308, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x713f58 | (unique, 0x100002af, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 127 | 0x713f58 | (unique, 0x100001cd, 8) = cast((unique, 0x10000308, 8)) | (unique, 0x100001cd, 8) | (unique, 0x10000308, 8) | inferred |
| 128 | 0x713f58 | (unique, 0x10000310, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000310, 8) | (register, 0x40a8, 8) | inferred |
| 129 | 0x713f5c | *((unique, 0x10000318, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000318, 8), (unique, 0x48f00, 4) | exact |
| 130 | 0x713f5c | (unique, 0x100001d5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 131 | 0x713f5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d5, 8), (const, 0x8, 8) | inferred |
| 132 | 0x713f5c | (unique, 0x10000318, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000318, 8) | (unique, 0xc000, 8) | inferred |
| 133 | 0x713f6c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 134 | 0x713f70 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x713f70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 136 | 0x713f74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x713f74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 138 | 0x713f78 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x713f78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 140 | 0x713f80 | (ram, 0x32b7f0, 8)((unique, 0x100002c0, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100002c0, 8) | inferred |
| 141 | 0x713f80 | (unique, 0x100002c0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x713f90 | *((unique, 0x100002c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x0, 1) | exact |
| 143 | 0x713f90 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 144 | 0x713f90 | (unique, 0x10000205, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 145 | 0x713f90 | (unique, 0x100002c8, 8) = cast((unique, 0x10000205, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000205, 8) | inferred |
| 146 | 0x713f94 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 147 | 0x713f94 | (unique, 0x1000020d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 148 | 0x713f94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8) | inferred |
| 149 | 0x713f9c | *((unique, 0x1000021d, 8)) = (unique, 0x100002d0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021d, 8), (unique, 0x100002d0, 8) | exact |
| 150 | 0x713f9c | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0x937610, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0x937610, 8) | inferred |
| 151 | 0x713f9c | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x713f9c | (unique, 0x100002d0, 8) = cast((unique, 0x10000075, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000075, 8) | inferred |
| 153 | 0x713fa0 | *((unique, 0x100002b7, 8)) = (unique, 0x100002e0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b7, 8), (unique, 0x100002e0, 8) | exact |
| 154 | 0x713fa0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 155 | 0x713fa0 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 156 | 0x713fa0 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 157 | 0x713fa0 | (unique, 0x1000022d, 8) = cast((unique, 0x100002d8, 8)) | (unique, 0x1000022d, 8) | (unique, 0x100002d8, 8) | inferred |
| 158 | 0x713fa0 | (unique, 0x100002e0, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100002e0, 8) | (register, 0x40a8, 8) | inferred |
| 159 | 0x713fa4 | *((unique, 0x100002e8, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e8, 8), (unique, 0x48f00, 4) | exact |
| 160 | 0x713fa4 | (unique, 0x10000235, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 161 | 0x713fa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000235, 8), (const, 0x8, 8) | inferred |
| 162 | 0x713fa4 | (unique, 0x100002e8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002e8, 8) | (unique, 0xc000, 8) | inferred |
| 163 | 0x713fa8 | *((unique, 0x1000024d, 8)) = (unique, 0x100002f0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x100002f0, 8) | exact |
| 164 | 0x713fa8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 165 | 0x713fa8 | (unique, 0x1000024d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 166 | 0x713fa8 | (unique, 0x100002f0, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002f0, 8) | (register, 0x40a0, 8) | inferred |
| 167 | 0x713fac | (unique, 0x10000265, 1) = int_equal((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000265, 1) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 168 | 0x713fac | if ((unique, 0x10000265, 1)) goto (ram, 0x713eb4, 1) |  | (ram, 0x713eb4, 1), (unique, 0x10000265, 1) | inferred |
| 169 | 0x713fac | (unique, 0x10000255, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x10000255, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 170 | 0x713fac | (unique, 0x1000025d, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x1000025d, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 171 | 0x713fac | (unique, 0x10000266, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x713e2c\n0x713e64"]
    BB1["Block 1\n0x713f68\n0x713fac"]
    BB2["Block 2\n0x713f2c\n0x713f60"]
    BB3["Block 3\n0x713fac\n0x713fac"]
    BB4["Block 4\n0x713ebc\n0x713ed0"]
    BB5["Block 5\n0x713ed4\n0x713f24"]
    BB6["Block 6\n0x713e68\n0x713eb0"]
    BB7["Block 7\n0x713f24\n0x713f24"]
    BB8["Block 8\n0x713eb4\n0x713eb8"]
    BB9["Block 9\n0x713ebc\n0x713ed0"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x713e2c | 0x713e64 | 0 | 5 |
| 1 | 0x713f68 | 0x713fac | 1 | 1 |
| 2 | 0x713f2c | 0x713f60 | 1 | 1 |
| 3 | 0x713fac | 0x713fac | 2 | 2 |
| 4 | 0x713ebc | 0x713ed0 | 1 | 0 |
| 5 | 0x713ed4 | 0x713f24 | 1 | 1 |
| 6 | 0x713e68 | 0x713eb0 | 1 | 1 |
| 7 | 0x713f24 | 0x713f24 | 2 | 2 |
| 8 | 0x713eb4 | 0x713eb8 | 2 | 1 |
| 9 | 0x713ebc | 0x713ed0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x713e2c\n0x713e53"]
    BB1["Block 1\n0x713e54\n0x713e63"]
    BB2["Block 2\n0x713e64\n0x713e67"]
    BB3["Block 3\n0x713e68\n0x713eb3"]
    BB4["Block 4\n0x713eb4\n0x713ebb"]
    BB5["Block 5\n0x713ebc\n0x713ed3"]
    BB6["Block 6\n0x713ed4\n0x713f27"]
    BB7["Block 7\n0x713f28\n0x713f2b"]
    BB8["Block 8\n0x713f2c\n0x713f63"]
    BB9["Block 9\n0x713f64\n0x713f67"]
    BB10["Block 10\n0x713f68\n0x713faf"]
    BB11["Block 11\n0x713fb0\n0x713fb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB5
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB5
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x713e2c | 0x713e53 | 10 |
| 1 | 0x713e54 | 0x713e63 | 4 |
| 2 | 0x713e64 | 0x713e67 | 1 |
| 3 | 0x713e68 | 0x713eb3 | 19 |
| 4 | 0x713eb4 | 0x713ebb | 2 |
| 5 | 0x713ebc | 0x713ed3 | 6 |
| 6 | 0x713ed4 | 0x713f27 | 21 |
| 7 | 0x713f28 | 0x713f2b | 1 |
| 8 | 0x713f2c | 0x713f63 | 14 |
| 9 | 0x713f64 | 0x713f67 | 1 |
| 10 | 0x713f68 | 0x713faf | 18 |
| 11 | 0x713fb0 | 0x713fb3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 6, 9, 5, 2, 1 | out_edges=5 |
| indirect_branch | 0 | 0x713e64 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexCarSlowBeDraggedOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000287, 8) |
| global_write | addr: (unique, 0x1000028f, 8) |
| global_write | addr: (unique, 0x100003a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000328, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000145, 8) |
| global_write | addr: (unique, 0x100002a7, 8) |
| global_write | addr: (unique, 0x10000348, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001a5, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001bd, 8) |
| global_write | addr: (unique, 0x100002af, 8) |
| global_write | addr: (unique, 0x10000318, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100002c8, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x713e6c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x713e84` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x713eb8` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x713ed8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x713ef0` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x713f30` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x713f40` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x713f6c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x713f80` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881350` | — | — | INDIRECTION | No | Yes |
| `0x8f48b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexCarSlowBeDraggedOut::CreateSubTask | CTaskComplexCarSlowBeDraggedOut | WRITE | Yes | Yes |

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
