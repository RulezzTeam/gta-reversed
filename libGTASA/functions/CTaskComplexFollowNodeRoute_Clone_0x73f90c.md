# Function: `Clone`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73f90c` |
| **Signature** | `CTask * Clone(CTaskComplexFollowNodeRoute * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x73f90c` .. `0x73fa2b` |

## Function Metadata

**Comment:**

TaskGoTo.h:767
DWARF DIE: fd0b26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexFollowNodeRoute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73f90c
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: CTask * Clone(CTaskComplexFollowNodeRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * CALLEE: operator_new @ 0x31f290 | CNodeRoute
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: _func_int * * | _func_int
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: undefined8 | undefined8
 */

/* TaskGoTo.h:767
   DWARF DIE: fd0b26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexFollowNodeRoute * this) */

CTask * __thiscall CTaskComplexFollowNodeRoute::Clone(CTaskComplexFollowNodeRoute *this)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  CTaskComplex *this_00;
  CTask *pCVar5;
  _func_int **pp_Var6;
  undefined8 uVar7;
  undefined8 uVar8;
  
                    /* Unresolved local var: CTaskComplexFollowNodeRoute * p@[???] */
  this_00 = CTask::operator_new(0x78);
  uVar8 = *(undefined8 *)&this->m_fSlowDownDistance;
  uVar7 = *(undefined8 *)&this->m_iMoveState;
  bVar3 = this->field_0x60;
  iVar2 = this->m_iTime;
                    /* Begin: inline void CTaskComplexFollowNodeRoute(CTaskComplexFollowNodeRoute *
                       this, int iMoveState, CVector * vTarget, float fTargetRadius, float
                       fSlowDownDistance, float fFollowNodeThresholdHeightChange, bool
                       bKeepNodesHeadingAwayFromTarget, int iTime, bool bUseBlending) */
  CTaskComplex::CTaskComplex(this_00);
  bVar4 = *(byte *)&this_00[4].super_CTask._vptr_CTask;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexFollowNodeRoute_009392a8;
  bVar1 = bVar3 & 9;
  *(RwReal *)&this_00[1].super_CTask.m_pParent = (this->m_vTarget).super_RwV3d.z;
  pp_Var6 = *(_func_int ***)&(this->m_vTarget).super_RwV3d;
  *(undefined4 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
  *(int *)&this_00[3].super_CTask.m_pParent = iVar2;
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  *(undefined2 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0xffff;
  *(undefined2 *)&this_00[3].super_CTask._vptr_CTask = 0xffff;
  *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = uVar8;
  *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = uVar7;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined8 *)((long)&this_00[3].super_CTask.m_pParent + 4) = 0;
  *(undefined2 *)((long)&this_00[3].m_pSubTask + 4) = 0;
  this_00[1].super_CTask._vptr_CTask = pp_Var6;
  *(byte *)&this_00[4].super_CTask._vptr_CTask = bVar4 & 0xf6 | bVar1;
  if ((bVar3 >> 3 & 1) != 0) {
    *(undefined8 *)((long)&this_00[4].super_CTask.m_pParent + 4) = 0;
    *(byte *)&this_00[4].super_CTask._vptr_CTask = bVar4 & 0x96 | bVar1;
    *(undefined8 *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = 0;
  }
  pCVar5 = CPointRoute::operator_new(100);
  *(undefined4 *)&pCVar5->_vptr_CTask = 0;
  this_00[2].m_pSubTask = pCVar5;
  pCVar5 = CNodeRoute::operator_new(0x24);
                    /* Begin: inline void CNodeRoute(CNodeRoute * this) */
  *(undefined4 *)&pCVar5->_vptr_CTask = 0;
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  *(undefined2 *)((long)&pCVar5->_vptr_CTask + 4) = 0xffff;
  *(undefined2 *)&pCVar5->m_pParent = 0xffff;
  *(undefined2 *)((long)&pCVar5->m_pParent + 4) = 0xffff;
  *(undefined2 *)&pCVar5[1]._vptr_CTask = 0xffff;
  *(undefined2 *)((long)&pCVar5[1]._vptr_CTask + 4) = 0xffff;
  *(undefined2 *)&pCVar5[1].m_pParent = 0xffff;
  *(undefined2 *)((long)&pCVar5[1].m_pParent + 4) = 0xffff;
  *(undefined2 *)&pCVar5[2]._vptr_CTask = 0xffff;
  this_00[2].super_CTask.m_pParent = pCVar5;
  *(undefined2 *)&this_00[3].super_CTask._vptr_CTask = 0xffff;
  *(CNodeAddress *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = EmptyNodeAddress;
                    /* Begin: inline void SetStartNode(CTaskComplexFollowNodeRoute * this,
                       CNodeAddress * startNode) */
  *(CNodeAddress *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = this->m_startNode;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73f928` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 1 | `0x73f928` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x73f92c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d3, 8)` | Load value from memory address |
| 3 | `0x73f92c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003db, 8)` | Load value from memory address |
| 4 | `0x73f92c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73f92c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73f92c` | **CAST** | `(unique, 0x100003d3, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 7 | `0x73f92c` | **CAST** | `(unique, 0x100003db, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 8 | `0x73f938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x73f938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73f93c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x73f93c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73f940` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x73f940` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x73f94c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8)` | Load value from memory address |
| 15 | `0x73f94c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x73f94c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73f94c` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73f94c` | **CAST** | `(unique, 0x100003e3, 8)` | `(unique, 0x100002eb, 8)` | Type cast without changing bit representation |
| 19 | `0x73f958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8), (unique, 0x100003eb, 8)` | Store value to memory address |
| 20 | `0x73f958` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x73f958` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0x9392a8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73f958` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73f958` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73f958` | **CAST** | `(unique, 0x100003eb, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 25 | `0x73f95c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x73f95c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73f95c` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73f95c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73f960` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf6, 1)` | Bitwise AND |
| 30 | `0x73f968` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0x9, 1)` | Bitwise AND |
| 31 | `0x73f96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f3, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x73f96c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x73f96c` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x73f96c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73f96c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73f96c` | **CAST** | `(unique, 0x100003f3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 37 | `0x73f970` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (unique, 0x24900, 1)` | Bitwise OR |
| 38 | `0x73f974` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003fb, 8)` | Load value from memory address |
| 39 | `0x73f974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73f974` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73f974` | **CAST** | `(unique, 0x100003fb, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 42 | `0x73f978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x73f978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000413, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x73f978` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x73f978` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x73f978` | **PTRADD** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x73f978` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73f978` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x73f978` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73f978` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73f978` | **INT_ADD** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000403, 8), (const, 0x4, 8)` | Integer addition |
| 52 | `0x73f978` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73f978` | **CAST** | `(unique, 0x10000403, 8)` | `(unique, 0x10000313, 8)` | Type cast without changing bit representation |
| 54 | `0x73f978` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000040b, 8)` | Type cast without changing bit representation |
| 55 | `0x73f978` | **CAST** | `(unique, 0x10000413, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 56 | `0x73f984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 57 | `0x73f984` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x73f984` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x73f984` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73f984` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73f984` | **INT_ADD** | `(unique, 0x10000423, 8)` | `(unique, 0x1000041b, 8), (const, 0x4, 8)` | Integer addition |
| 62 | `0x73f984` | **CAST** | `(unique, 0x1000041b, 8)` | `(unique, 0x1000032b, 8)` | Type cast without changing bit representation |
| 63 | `0x73f984` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000423, 8)` | Type cast without changing bit representation |
| 64 | `0x73f988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 65 | `0x73f988` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x73f988` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x73f988` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73f988` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73f988` | **CAST** | `(unique, 0x1000042b, 8)` | `(unique, 0x1000033b, 8)` | Type cast without changing bit representation |
| 70 | `0x73f98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 71 | `0x73f98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 72 | `0x73f98c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x73f98c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x73f98c` | **PTRADD** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x73f98c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73f98c` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x73f98c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x73f98c` | **INT_ADD** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8), (const, 0x4, 8)` | Integer addition |
| 79 | `0x73f98c` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x1000012b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73f98c` | **INT_ADD** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000433, 8), (const, 0x4, 8)` | Integer addition |
| 81 | `0x73f98c` | **CAST** | `(unique, 0x10000433, 8)` | `(unique, 0x10000343, 8)` | Type cast without changing bit representation |
| 82 | `0x73f98c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000043b, 8)` | Type cast without changing bit representation |
| 83 | `0x73f98c` | **CAST** | `(unique, 0x10000443, 8)` | `(unique, 0x10000143, 8)` | Type cast without changing bit representation |
| 84 | `0x73f98c` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000044b, 8)` | Type cast without changing bit representation |
| 85 | `0x73f990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 86 | `0x73f990` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x73f990` | **PTRADD** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x73f990` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x73f990` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000015b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x73f990` | **INT_ADD** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000453, 8), (const, 0x4, 8)` | Integer addition |
| 91 | `0x73f990` | **CAST** | `(unique, 0x10000453, 8)` | `(unique, 0x10000353, 8)` | Type cast without changing bit representation |
| 92 | `0x73f990` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000045b, 8)` | Type cast without changing bit representation |
| 93 | `0x73f994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 94 | `0x73f994` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x73f994` | **PTRADD** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x73f994` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x73f994` | **INT_ADD** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000463, 8), (const, 0x4, 8)` | Integer addition |
| 98 | `0x73f994` | **CAST** | `(unique, 0x10000463, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 99 | `0x73f994` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000046b, 8)` | Type cast without changing bit representation |
| 100 | `0x73f998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000363, 8), (register, 0x4048, 8)` | Store value to memory address |
| 101 | `0x73f998` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x73f998` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x73f998` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x73f998` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x73f99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000473, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 106 | `0x73f99c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x73f99c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x73f99c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x73f99c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x73f99c` | **CAST** | `(unique, 0x10000473, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| 111 | `0x73f9a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 112 | `0x73f9a0` | **CBRANCH** | `` | `(ram, 0x73f9b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x73f9a0` | **INT_RIGHT** | `(unique, 0x1000004c, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x73f9a0` | **INT_AND** | `(unique, 0x1000004d, 1)` | `(unique, 0x1000004c, 1), (const, 0x1, 1)` | Bitwise AND |
| 115 | `0x73f9a8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000051, 1), (unique, 0x24900, 1)` | Bitwise OR |
| 116 | `0x73f9a8` | **INT_AND** | `(unique, 0x10000051, 1)` | `(unique, 0x4a100, 1), (const, 0x96, 1)` | Bitwise AND |
| 117 | `0x73f9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 118 | `0x73f9ac` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x73f9ac` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x73f9ac` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x73f9ac` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x100001ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x73f9ac` | **INT_ADD** | `(unique, 0x10000483, 8)` | `(unique, 0x1000047b, 8), (const, 0x4, 8)` | Integer addition |
| 123 | `0x73f9ac` | **CAST** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000373, 8)` | Type cast without changing bit representation |
| 124 | `0x73f9ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000483, 8)` | Type cast without changing bit representation |
| 125 | `0x73f9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 126 | `0x73f9b0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x73f9b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x73f9b0` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x73f9b0` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x73f9b0` | **CAST** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000383, 8)` | Type cast without changing bit representation |
| 131 | `0x73f9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 132 | `0x73f9b4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x73f9b4` | **PTRADD** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x73f9b4` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x73f9b4` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x73f9b4` | **INT_ADD** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000493, 8), (const, 0x4, 8)` | Integer addition |
| 137 | `0x73f9b4` | **CAST** | `(unique, 0x10000493, 8)` | `(unique, 0x1000038b, 8)` | Type cast without changing bit representation |
| 138 | `0x73f9b4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000049b, 8)` | Type cast without changing bit representation |
| 139 | `0x73f9b8` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x73f9bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 141 | `0x73f9bc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x73f9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 143 | `0x73f9c0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x73f9c0` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x73f9c0` | **CAST** | `(unique, 0x100004a3, 8)` | `(unique, 0x100001e3, 8)` | Type cast without changing bit representation |
| 146 | `0x73f9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 147 | `0x73f9c4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x73f9c4` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x73f9c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001eb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x73f9cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f290, 8), (const, 0x24, 8)` | Direct function call |
| 151 | `0x73f9cc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x73f9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8), (const, 0x0, 4)` | Store value to memory address |
| 153 | `0x73f9d0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x73f9d0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x73f9d0` | **CAST** | `(unique, 0x100004ab, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 156 | `0x73f9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 157 | `0x73f9d4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x73f9d4` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x73f9d4` | **INT_ADD** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (const, 0x4, 8)` | Integer addition |
| 160 | `0x73f9d4` | **CAST** | `(unique, 0x100004b3, 8)` | `(unique, 0x10000203, 8)` | Type cast without changing bit representation |
| 161 | `0x73f9d4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004bb, 8)` | Type cast without changing bit representation |
| 162 | `0x73f9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8), (const, 0xffff, 2)` | Store value to memory address |
| 163 | `0x73f9d8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x73f9d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x73f9d8` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 166 | `0x73f9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 167 | `0x73f9dc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x73f9dc` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x73f9dc` | **INT_ADD** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (const, 0x4, 8)` | Integer addition |
| 170 | `0x73f9dc` | **CAST** | `(unique, 0x100004cb, 8)` | `(unique, 0x1000021b, 8)` | Type cast without changing bit representation |
| 171 | `0x73f9dc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004d3, 8)` | Type cast without changing bit representation |
| 172 | `0x73f9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004db, 8), (const, 0xffff, 2)` | Store value to memory address |
| 173 | `0x73f9e0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x73f9e0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x73f9e0` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x73f9e0` | **CAST** | `(unique, 0x100004db, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 177 | `0x73f9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 178 | `0x73f9e4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x73f9e4` | **PTRADD** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x73f9e4` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x73f9e4` | **INT_ADD** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004e3, 8), (const, 0x4, 8)` | Integer addition |
| 182 | `0x73f9e4` | **CAST** | `(unique, 0x100004e3, 8)` | `(unique, 0x10000243, 8)` | Type cast without changing bit representation |
| 183 | `0x73f9e4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004eb, 8)` | Type cast without changing bit representation |
| 184 | `0x73f9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f3, 8), (const, 0xffff, 2)` | Store value to memory address |
| 185 | `0x73f9e8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x73f9e8` | **PTRADD** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x73f9e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000253, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x73f9e8` | **CAST** | `(unique, 0x100004f3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 189 | `0x73f9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 190 | `0x73f9ec` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x73f9ec` | **PTRADD** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x73f9ec` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x73f9ec` | **INT_ADD** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (const, 0x4, 8)` | Integer addition |
| 194 | `0x73f9ec` | **CAST** | `(unique, 0x100004fb, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 195 | `0x73f9ec` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000503, 8)` | Type cast without changing bit representation |
| 196 | `0x73f9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 197 | `0x73f9f0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x73f9f0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x73f9f0` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x73f9f0` | **CAST** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000283, 8)` | Type cast without changing bit representation |
| 201 | `0x73f9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 202 | `0x73f9f4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x73f9f4` | **PTRADD** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x73f9f4` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x73f9f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000293, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x73f9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000513, 8), (const, 0xffff, 2)` | Store value to memory address |
| 207 | `0x73f9f8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x73f9f8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x73f9f8` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x73f9f8` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x73f9f8` | **CAST** | `(unique, 0x10000513, 8)` | `(unique, 0x100003a3, 8)` | Type cast without changing bit representation |
| 212 | `0x73fa04` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 213 | `0x73fa0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4)` | Store value to memory address |
| 214 | `0x73fa0c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x73fa0c` | **PTRADD** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x73fa0c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x73fa0c` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x73fa0c` | **INT_ADD** | `(unique, 0x10000523, 8)` | `(unique, 0x1000051b, 8), (const, 0x4, 8)` | Integer addition |
| 219 | `0x73fa0c` | **CAST** | `(unique, 0x1000051b, 8)` | `(unique, 0x100003ab, 8)` | Type cast without changing bit representation |
| 220 | `0x73fa0c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000523, 8)` | Type cast without changing bit representation |
| 221 | `0x73fa10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x73fa10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x73fa14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 224 | `0x73fa14` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x73fa14` | **PTRADD** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x73fa14` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x73fa14` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x73fa14` | **INT_ADD** | `(unique, 0x10000533, 8)` | `(unique, 0x1000052b, 8), (const, 0x4, 8)` | Integer addition |
| 229 | `0x73fa14` | **CAST** | `(unique, 0x1000052b, 8)` | `(unique, 0x100003bb, 8)` | Type cast without changing bit representation |
| 230 | `0x73fa14` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000533, 8)` | Type cast without changing bit representation |
| 231 | `0x73fa28` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000053b, 8)` | Return from current function |
| 232 | `0x73fa28` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |
| 233 | `0x73fa28` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x24900, 1) | ? | — | 118 | 351 | 233 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 40 | 351 | 311 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 43 | 83 | 40 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 506 | 475 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 51 | 388 | 337 |
| pp_Var6 | (register, 0x4048, 8) | ? | — | 76 | 108 | 32 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 133 | 476 | 343 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 141 | 495 | 354 |
| this | (register, 0x4000, 8) | ? | — | 427 | 505 | 78 |
| uVar8 | (register, 0x5008, 8) | ? | — | 223 | 232 | 9 |
| uVar7 | (register, 0x5000, 8) | ? | — | 224 | 233 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowNodeRoute * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 62

## Decompiler AST

Nodes: 472 | Edges: 471

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73f90c | — |
| block_1 | BlockNode | B1 | 0x73f9a4 | — |
| block_2 | BlockNode | B2 | 0x73f9b8 | — |
| stmt_0 | StmtNode | call | 0x73f928 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73f928 | 1 |
| expr_3 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | load | 0x73f92c | 2 |
| expr_5 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100003d3, 8) | — | — |
| stmt_6 | StmtNode | load | 0x73f92c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100003db, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73f92c | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73f92c | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73f92c | 6 |
| expr_13 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x10000024, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73f92c | 7 |
| expr_15 | ExprNode | (unique, 0x100003db, 8) (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x73f938 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73f938 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_20 | StmtNode | load | 0x73f93c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73f93c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_24 | StmtNode | call | 0x73f940 | 12 |
| expr_25 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73f940 | 13 |
| expr_27 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x2e, 4) | — | — |
| stmt_28 | StmtNode | load | 0x73f94c | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003e3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73f94c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73f94c | 16 |
| expr_33 | ExprNode | (unique, 0x10000083, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73f94c | 17 |
| expr_35 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73f94c | 18 |
| expr_37 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100002eb, 8) | — | — |
| stmt_38 | StmtNode | store | 0x73f958 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f3, 8), (unique, 0x100003eb, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73f958 | 20 |
| expr_41 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x73f958 | 21 |
| expr_43 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0x9392a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73f958 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73f958 | 23 |
| expr_47 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73f958 | 24 |
| expr_49 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x10000053, 8) | — | — |
| stmt_50 | StmtNode | load | 0x73f95c | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73f95c | 26 |
| expr_53 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73f95c | 27 |
| expr_55 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73f95c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fb, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73f960 | 29 |
| expr_59 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf6, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x73f968 | 30 |
| expr_61 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0x9, 1) | — | — |
| stmt_62 | StmtNode | store | 0x73f96c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f3, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x73f96c | 32 |
| expr_65 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x73f96c | 33 |
| expr_67 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73f96c | 34 |
| expr_69 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73f96c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73f96c | 36 |
| expr_73 | ExprNode | (unique, 0x100003f3, 8) (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73f970 | 37 |
| expr_75 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24900, 1), (unique, 0x24900, 1) | — | — |
| stmt_76 | StmtNode | load | 0x73f974 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003fb, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73f974 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73f974 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73f974 | 41 |
| expr_83 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_84 | StmtNode | store | 0x73f978 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | store | 0x73f978 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000413, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x73f978 | 44 |
| expr_89 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x51, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x73f978 | 45 |
| expr_91 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x53, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x73f978 | 46 |
| expr_93 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73f978 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73f978 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73f978 | 49 |
| expr_99 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73f978 | 50 |
| expr_101 | ExprNode | (unique, 0x10000313, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73f978 | 51 |
| expr_103 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000403, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73f978 | 52 |
| expr_105 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73f978 | 53 |
| expr_107 | ExprNode | (unique, 0x10000403, 8) (unique, 0x10000313, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73f978 | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000040b, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73f978 | 55 |
| expr_111 | ExprNode | (unique, 0x10000413, 8) (unique, 0x73e00, 8) | — | — |
| stmt_112 | StmtNode | store | 0x73f984 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x73f984 | 57 |
| expr_115 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x5d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x73f984 | 58 |
| expr_117 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73f984 | 59 |
| expr_119 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73f984 | 60 |
| expr_121 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73f984 | 61 |
| expr_123 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000041b, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73f984 | 62 |
| expr_125 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x1000032b, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73f984 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000423, 8) | — | — |
| stmt_128 | StmtNode | store | 0x73f988 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042b, 8), (const, 0xffff, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x73f988 | 65 |
| expr_131 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x60, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x73f988 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73f988 | 67 |
| expr_135 | ExprNode | (unique, 0x1000011b, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73f988 | 68 |
| expr_137 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73f988 | 69 |
| expr_139 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x1000033b, 8) | — | — |
| stmt_140 | StmtNode | store | 0x73f98c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5008, 8) | — | — |
| stmt_142 | StmtNode | store | 0x73f98c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73f98c | 72 |
| expr_145 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xe8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x73f98c | 73 |
| expr_147 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xe9, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x73f98c | 74 |
| expr_149 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73f98c | 75 |
| expr_151 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73f98c | 76 |
| expr_153 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73f98c | 77 |
| expr_155 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73f98c | 78 |
| expr_157 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x10000443, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73f98c | 79 |
| expr_159 | ExprNode | (unique, 0x10000343, 8) (unique, 0x1000012b, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73f98c | 80 |
| expr_161 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x10000433, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73f98c | 81 |
| expr_163 | ExprNode | (unique, 0x10000433, 8) (unique, 0x10000343, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73f98c | 82 |
| expr_165 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000043b, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73f98c | 83 |
| expr_167 | ExprNode | (unique, 0x10000443, 8) (unique, 0x10000143, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73f98c | 84 |
| expr_169 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x1000044b, 8) | — | — |
| stmt_170 | StmtNode | store | 0x73f990 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73f990 | 86 |
| expr_173 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x66, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x73f990 | 87 |
| expr_175 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73f990 | 88 |
| expr_177 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73f990 | 89 |
| expr_179 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000015b, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73f990 | 90 |
| expr_181 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x10000453, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73f990 | 91 |
| expr_183 | ExprNode | (unique, 0x10000453, 8) (unique, 0x10000353, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73f990 | 92 |
| expr_185 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000045b, 8) | — | — |
| stmt_186 | StmtNode | store | 0x73f994 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x73f994 | 94 |
| expr_189 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x6a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x73f994 | 95 |
| expr_191 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73f994 | 96 |
| expr_193 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73f994 | 97 |
| expr_195 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000463, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73f994 | 98 |
| expr_197 | ExprNode | (unique, 0x10000463, 8) (unique, 0x10000173, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73f994 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000046b, 8) | — | — |
| stmt_200 | StmtNode | store | 0x73f998 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000363, 8), (register, 0x4048, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73f998 | 101 |
| expr_203 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x6c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x73f998 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x73f998 | 103 |
| expr_207 | ExprNode | (unique, 0x1000018b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73f998 | 104 |
| expr_209 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | store | 0x73f99c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000473, 8), (unique, 0x5a100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x73f99c | 106 |
| expr_213 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x6f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x73f99c | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73f99c | 108 |
| expr_217 | ExprNode | (unique, 0x1000019b, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73f99c | 109 |
| expr_219 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73f99c | 110 |
| expr_221 | ExprNode | (unique, 0x10000473, 8) (unique, 0x1000036b, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73f9a0 | 111 |
| expr_223 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004d, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x73f9a0 | 112 |
| expr_225 | ExprNode | None (ram, 0x73f9b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x73f9a0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x73f9a0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x1000004c, 1), (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x73f9a8 | 115 |
| expr_231 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000051, 1), (unique, 0x24900, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x73f9a8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000051, 1) (unique, 0x4a100, 1), (const, 0x96, 1) | — | — |
| stmt_234 | StmtNode | store | 0x73f9ac | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73f9ac | 118 |
| expr_237 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x7b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x73f9ac | 119 |
| expr_239 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x73f9ac | 120 |
| expr_241 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x73f9ac | 121 |
| expr_243 | ExprNode | (unique, 0x10000373, 8) (unique, 0x100001ab, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x73f9ac | 122 |
| expr_245 | ExprNode | (unique, 0x10000483, 8) (unique, 0x1000047b, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73f9ac | 123 |
| expr_247 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000373, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x73f9ac | 124 |
| expr_249 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000483, 8) | — | — |
| stmt_250 | StmtNode | store | 0x73f9b0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x74700, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x73f9b0 | 126 |
| expr_253 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x7e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x73f9b0 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x73f9b0 | 128 |
| expr_257 | ExprNode | (unique, 0x100001c3, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x73f9b0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000383, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x73f9b0 | 130 |
| expr_261 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000383, 8) | — | — |
| stmt_262 | StmtNode | store | 0x73f9b4 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x73f9b4 | 132 |
| expr_265 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x82, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x73f9b4 | 133 |
| expr_267 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x73f9b4 | 134 |
| expr_269 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x73f9b4 | 135 |
| expr_271 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x73f9b4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x10000493, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x73f9b4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000493, 8) (unique, 0x1000038b, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x73f9b4 | 138 |
| expr_277 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000049b, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x73f9b8 | 139 |
| expr_279 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | — | — |
| stmt_280 | StmtNode | call | 0x73f9bc | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x73f9bc | 141 |
| expr_283 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x85, 4) | — | — |
| stmt_284 | StmtNode | store | 0x73f9c0 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a3, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x73f9c0 | 143 |
| expr_287 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x88, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x73f9c0 | 144 |
| expr_289 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x73f9c0 | 145 |
| expr_291 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x100001e3, 8) | — | — |
| stmt_292 | StmtNode | store | 0x73f9c4 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x73f9c4 | 147 |
| expr_295 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x8a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x73f9c4 | 148 |
| expr_297 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x73f9c4 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001eb, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | call | 0x73f9cc | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (ram, 0x31f290, 8), (const, 0x24, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x73f9cc | 151 |
| expr_303 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x8d, 4) | — | — |
| stmt_304 | StmtNode | store | 0x73f9d0 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ab, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x73f9d0 | 153 |
| expr_307 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x90, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x73f9d0 | 154 |
| expr_309 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x73f9d0 | 155 |
| expr_311 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_312 | StmtNode | store | 0x73f9d4 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x73f9d4 | 157 |
| expr_315 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x93, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x73f9d4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x73f9d4 | 159 |
| expr_319 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100004b3, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x73f9d4 | 160 |
| expr_321 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x10000203, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x73f9d4 | 161 |
| expr_323 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004bb, 8) | — | — |
| stmt_324 | StmtNode | store | 0x73f9d8 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c3, 8), (const, 0xffff, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x73f9d8 | 163 |
| expr_327 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x96, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x73f9d8 | 164 |
| expr_329 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x73f9d8 | 165 |
| expr_331 | ExprNode | (unique, 0x100004c3, 8) (unique, 0xbe00, 8) | — | — |
| stmt_332 | StmtNode | store | 0x73f9dc | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x73f9dc | 167 |
| expr_335 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x99, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x73f9dc | 168 |
| expr_337 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x73f9dc | 169 |
| expr_339 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x100004cb, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x73f9dc | 170 |
| expr_341 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x1000021b, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x73f9dc | 171 |
| expr_343 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004d3, 8) | — | — |
| stmt_344 | StmtNode | store | 0x73f9e0 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004db, 8), (const, 0xffff, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x73f9e0 | 173 |
| expr_347 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x9c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x73f9e0 | 174 |
| expr_349 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x73f9e0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000233, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x73f9e0 | 176 |
| expr_353 | ExprNode | (unique, 0x100004db, 8) (unique, 0x10000233, 8) | — | — |
| stmt_354 | StmtNode | store | 0x73f9e4 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x73f9e4 | 178 |
| expr_357 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x9f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x73f9e4 | 179 |
| expr_359 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x73f9e4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x73f9e4 | 181 |
| expr_363 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x100004e3, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x73f9e4 | 182 |
| expr_365 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x10000243, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x73f9e4 | 183 |
| expr_367 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004eb, 8) | — | — |
| stmt_368 | StmtNode | store | 0x73f9e8 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f3, 8), (const, 0xffff, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x73f9e8 | 185 |
| expr_371 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xa2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x73f9e8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x73f9e8 | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000253, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x73f9e8 | 188 |
| expr_377 | ExprNode | (unique, 0x100004f3, 8) (unique, 0xbe00, 8) | — | — |
| stmt_378 | StmtNode | store | 0x73f9ec | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x73f9ec | 190 |
| expr_381 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xa5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x73f9ec | 191 |
| expr_383 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x73f9ec | 192 |
| expr_385 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x73f9ec | 193 |
| expr_387 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100004fb, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x73f9ec | 194 |
| expr_389 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x73f9ec | 195 |
| expr_391 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000503, 8) | — | — |
| stmt_392 | StmtNode | store | 0x73f9f0 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050b, 8), (const, 0xffff, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x73f9f0 | 197 |
| expr_395 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xa8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x73f9f0 | 198 |
| expr_397 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x73f9f0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000283, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x73f9f0 | 200 |
| expr_401 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x10000283, 8) | — | — |
| stmt_402 | StmtNode | store | 0x73f9f4 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x73f9f4 | 202 |
| expr_405 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xaa, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x73f9f4 | 203 |
| expr_407 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x73f9f4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x73f9f4 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000293, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | store | 0x73f9f8 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000513, 8), (const, 0xffff, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x73f9f8 | 207 |
| expr_415 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xad, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x73f9f8 | 208 |
| expr_417 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x73f9f8 | 209 |
| expr_419 | ExprNode | (unique, 0x100002ab, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x73f9f8 | 210 |
| expr_421 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x73f9f8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000513, 8) (unique, 0x100003a3, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x73fa04 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_426 | StmtNode | store | 0x73fa0c | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x73fa0c | 214 |
| expr_429 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xb6, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x73fa0c | 215 |
| expr_431 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x73fa0c | 216 |
| expr_433 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x73fa0c | 217 |
| expr_435 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x73fa0c | 218 |
| expr_437 | ExprNode | (unique, 0x10000523, 8) (unique, 0x1000051b, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x73fa0c | 219 |
| expr_439 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x100003ab, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x73fa0c | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000523, 8) | — | — |
| stmt_442 | StmtNode | load | 0x73fa10 | 221 |
| expr_443 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x73fa10 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_446 | StmtNode | store | 0x73fa14 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x73fa14 | 224 |
| expr_449 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xbb, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x73fa14 | 225 |
| expr_451 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x73fa14 | 226 |
| expr_453 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x73fa14 | 227 |
| expr_455 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100002db, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x73fa14 | 228 |
| expr_457 | ExprNode | (unique, 0x10000533, 8) (unique, 0x1000052b, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x73fa14 | 229 |
| expr_459 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x100003bb, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x73fa14 | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000533, 8) | — | — |
| stmt_462 | StmtNode | return | 0x73fa28 | 231 |
| expr_463 | ExprNode | None (const, 0x0, 8), (unique, 0x1000053b, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x73fa28 | 232 |
| expr_465 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x73fa28 | 233 |
| expr_467 | ExprNode | (unique, 0x1000053b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73f928 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 1 | 0x73f928 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x1f, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x1f, 4) | inferred |
| 2 | 0x73f92c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100003d3, 8) | exact |
| 3 | 0x73f92c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100003db, 8) | exact |
| 4 | 0x73f92c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 5 | 0x73f92c | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x73f92c | (unique, 0x100003d3, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x100003d3, 8) | (unique, 0x10000024, 8) | inferred |
| 7 | 0x73f92c | (unique, 0x100003db, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003db, 8) | (unique, 0xcb00, 8) | inferred |
| 8 | 0x73f938 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x73f938 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 10 | 0x73f93c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x73f93c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 12 | 0x73f940 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x73f940 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x2e, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x2e, 4) | inferred |
| 14 | 0x73f94c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003e3, 8) | exact |
| 15 | 0x73f94c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 16 | 0x73f94c | (unique, 0x10000083, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73f94c | (unique, 0x100002eb, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73f94c | (unique, 0x100003e3, 8) = cast((unique, 0x100002eb, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100002eb, 8) | inferred |
| 19 | 0x73f958 | *((unique, 0x100002f3, 8)) = (unique, 0x100003eb, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f3, 8), (unique, 0x100003eb, 8) | exact |
| 20 | 0x73f958 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x3e, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x3e, 4) | inferred |
| 21 | 0x73f958 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0x9392a8, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0x9392a8, 8) | inferred |
| 22 | 0x73f958 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73f958 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73f958 | (unique, 0x100003eb, 8) = cast((unique, 0x10000053, 8)) | (unique, 0x100003eb, 8) | (unique, 0x10000053, 8) | inferred |
| 25 | 0x73f95c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x73f95c | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x73f95c | (unique, 0x100002fb, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 28 | 0x73f95c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fb, 8), (const, 0x8, 8) | inferred |
| 29 | 0x73f960 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf6, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf6, 1) | inferred |
| 30 | 0x73f968 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0x9, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0x9, 1) | inferred |
| 31 | 0x73f96c | *((unique, 0x100003f3, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f3, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x73f96c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x48, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x48, 4) | inferred |
| 33 | 0x73f96c | (unique, 0x100000a3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 34 | 0x73f96c | (unique, 0x100000ab, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73f96c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 36 | 0x73f96c | (unique, 0x100003f3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003f3, 8) | (unique, 0xc000, 8) | inferred |
| 37 | 0x73f970 | (unique, 0x5a100, 1) = int_or((unique, 0x24900, 1), (unique, 0x24900, 1)) | (unique, 0x5a100, 1) | (unique, 0x24900, 1), (unique, 0x24900, 1) | inferred |
| 38 | 0x73f974 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003fb, 8) | exact |
| 39 | 0x73f974 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x73f974 | (unique, 0x100000c3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 41 | 0x73f974 | (unique, 0x100003fb, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100000c3, 8) | inferred |
| 42 | 0x73f978 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 43 | 0x73f978 | *((unique, 0x10000413, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000413, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x73f978 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x51, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x51, 4) | inferred |
| 45 | 0x73f978 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x53, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x53, 4) | inferred |
| 46 | 0x73f978 | (unique, 0x100000cb, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 47 | 0x73f978 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 48 | 0x73f978 | (unique, 0x100000e3, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 49 | 0x73f978 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 50 | 0x73f978 | (unique, 0x10000313, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 51 | 0x73f978 | (unique, 0x1000040b, 8) = (unique, 0x10000403, 8) + (const, 0x4, 8) | (unique, 0x1000040b, 8) | (unique, 0x10000403, 8), (const, 0x4, 8) | exact |
| 52 | 0x73f978 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 53 | 0x73f978 | (unique, 0x10000403, 8) = cast((unique, 0x10000313, 8)) | (unique, 0x10000403, 8) | (unique, 0x10000313, 8) | inferred |
| 54 | 0x73f978 | (unique, 0xef00, 8) = cast((unique, 0x1000040b, 8)) | (unique, 0xef00, 8) | (unique, 0x1000040b, 8) | inferred |
| 55 | 0x73f978 | (unique, 0x10000413, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x10000413, 8) | (unique, 0x73e00, 8) | inferred |
| 56 | 0x73f984 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 57 | 0x73f984 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x5d, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x5d, 4) | inferred |
| 58 | 0x73f984 | (unique, 0x100000fb, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 59 | 0x73f984 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 60 | 0x73f984 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 61 | 0x73f984 | (unique, 0x10000423, 8) = (unique, 0x1000041b, 8) + (const, 0x4, 8) | (unique, 0x10000423, 8) | (unique, 0x1000041b, 8), (const, 0x4, 8) | exact |
| 62 | 0x73f984 | (unique, 0x1000041b, 8) = cast((unique, 0x1000032b, 8)) | (unique, 0x1000041b, 8) | (unique, 0x1000032b, 8) | inferred |
| 63 | 0x73f984 | (unique, 0xbe00, 8) = cast((unique, 0x10000423, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000423, 8) | inferred |
| 64 | 0x73f988 | *((unique, 0x1000042b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000042b, 8), (const, 0xffff, 2) | exact |
| 65 | 0x73f988 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x60, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x60, 4) | inferred |
| 66 | 0x73f988 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 67 | 0x73f988 | (unique, 0x1000011b, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 68 | 0x73f988 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 69 | 0x73f988 | (unique, 0x1000042b, 8) = cast((unique, 0x1000033b, 8)) | (unique, 0x1000042b, 8) | (unique, 0x1000033b, 8) | inferred |
| 70 | 0x73f98c | *((unique, 0x1000003c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5008, 8) | exact |
| 71 | 0x73f98c | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 72 | 0x73f98c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xe8, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xe8, 4) | inferred |
| 73 | 0x73f98c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xe9, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xe9, 4) | inferred |
| 74 | 0x73f98c | (unique, 0x10000123, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 75 | 0x73f98c | (unique, 0x1000012b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 76 | 0x73f98c | (unique, 0x1000013b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 77 | 0x73f98c | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x10, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x10, 8) | inferred |
| 78 | 0x73f98c | (unique, 0x1000044b, 8) = (unique, 0x10000443, 8) + (const, 0x4, 8) | (unique, 0x1000044b, 8) | (unique, 0x10000443, 8), (const, 0x4, 8) | exact |
| 79 | 0x73f98c | (unique, 0x10000343, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x8, 8)) | (unique, 0x10000343, 8) | (unique, 0x1000012b, 8), (const, 0x8, 8) | inferred |
| 80 | 0x73f98c | (unique, 0x1000043b, 8) = (unique, 0x10000433, 8) + (const, 0x4, 8) | (unique, 0x1000043b, 8) | (unique, 0x10000433, 8), (const, 0x4, 8) | exact |
| 81 | 0x73f98c | (unique, 0x10000433, 8) = cast((unique, 0x10000343, 8)) | (unique, 0x10000433, 8) | (unique, 0x10000343, 8) | inferred |
| 82 | 0x73f98c | (unique, 0xcb00, 8) = cast((unique, 0x1000043b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000043b, 8) | inferred |
| 83 | 0x73f98c | (unique, 0x10000443, 8) = cast((unique, 0x10000143, 8)) | (unique, 0x10000443, 8) | (unique, 0x10000143, 8) | inferred |
| 84 | 0x73f98c | (unique, 0x1000003c, 8) = cast((unique, 0x1000044b, 8)) | (unique, 0x1000003c, 8) | (unique, 0x1000044b, 8) | inferred |
| 85 | 0x73f990 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 86 | 0x73f990 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x66, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x66, 4) | inferred |
| 87 | 0x73f990 | (unique, 0x10000153, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 88 | 0x73f990 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 89 | 0x73f990 | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x8, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000015b, 8), (const, 0x8, 8) | inferred |
| 90 | 0x73f990 | (unique, 0x1000045b, 8) = (unique, 0x10000453, 8) + (const, 0x4, 8) | (unique, 0x1000045b, 8) | (unique, 0x10000453, 8), (const, 0x4, 8) | exact |
| 91 | 0x73f990 | (unique, 0x10000453, 8) = cast((unique, 0x10000353, 8)) | (unique, 0x10000453, 8) | (unique, 0x10000353, 8) | inferred |
| 92 | 0x73f990 | (unique, 0xcb00, 8) = cast((unique, 0x1000045b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000045b, 8) | inferred |
| 93 | 0x73f994 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 94 | 0x73f994 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x6a, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x6a, 4) | inferred |
| 95 | 0x73f994 | (unique, 0x1000016b, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 96 | 0x73f994 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x10, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x10, 8) | inferred |
| 97 | 0x73f994 | (unique, 0x1000046b, 8) = (unique, 0x10000463, 8) + (const, 0x4, 8) | (unique, 0x1000046b, 8) | (unique, 0x10000463, 8), (const, 0x4, 8) | exact |
| 98 | 0x73f994 | (unique, 0x10000463, 8) = cast((unique, 0x10000173, 8)) | (unique, 0x10000463, 8) | (unique, 0x10000173, 8) | inferred |
| 99 | 0x73f994 | (unique, 0xbe00, 8) = cast((unique, 0x1000046b, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000046b, 8) | inferred |
| 100 | 0x73f998 | *((unique, 0x10000363, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000363, 8), (register, 0x4048, 8) | exact |
| 101 | 0x73f998 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x6c, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x6c, 4) | inferred |
| 102 | 0x73f998 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 103 | 0x73f998 | (unique, 0x1000018b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 104 | 0x73f998 | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 105 | 0x73f99c | *((unique, 0x10000473, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000473, 8), (unique, 0x5a100, 1) | exact |
| 106 | 0x73f99c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x6f, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x6f, 4) | inferred |
| 107 | 0x73f99c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 108 | 0x73f99c | (unique, 0x1000019b, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 109 | 0x73f99c | (unique, 0x1000036b, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 110 | 0x73f99c | (unique, 0x10000473, 8) = cast((unique, 0x1000036b, 8)) | (unique, 0x10000473, 8) | (unique, 0x1000036b, 8) | inferred |
| 111 | 0x73f9a0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004d, 1), (const, 0x0, 1) | inferred |
| 112 | 0x73f9a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x73f9b8, 1) |  | (ram, 0x73f9b8, 1), (unique, 0x30c00, 1) | inferred |
| 113 | 0x73f9a0 | (unique, 0x1000004c, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000004c, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 114 | 0x73f9a0 | (unique, 0x1000004d, 1) = int_and((unique, 0x1000004c, 1), (const, 0x1, 1)) | (unique, 0x1000004d, 1) | (unique, 0x1000004c, 1), (const, 0x1, 1) | inferred |
| 115 | 0x73f9a8 | (unique, 0x74700, 1) = int_or((unique, 0x10000051, 1), (unique, 0x24900, 1)) | (unique, 0x74700, 1) | (unique, 0x10000051, 1), (unique, 0x24900, 1) | inferred |
| 116 | 0x73f9a8 | (unique, 0x10000051, 1) = int_and((unique, 0x4a100, 1), (const, 0x96, 1)) | (unique, 0x10000051, 1) | (unique, 0x4a100, 1), (const, 0x96, 1) | inferred |
| 117 | 0x73f9ac | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 118 | 0x73f9ac | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x7b, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x7b, 4) | inferred |
| 119 | 0x73f9ac | (unique, 0x100001a3, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 120 | 0x73f9ac | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 121 | 0x73f9ac | (unique, 0x10000373, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x8, 8)) | (unique, 0x10000373, 8) | (unique, 0x100001ab, 8), (const, 0x8, 8) | inferred |
| 122 | 0x73f9ac | (unique, 0x10000483, 8) = (unique, 0x1000047b, 8) + (const, 0x4, 8) | (unique, 0x10000483, 8) | (unique, 0x1000047b, 8), (const, 0x4, 8) | exact |
| 123 | 0x73f9ac | (unique, 0x1000047b, 8) = cast((unique, 0x10000373, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000373, 8) | inferred |
| 124 | 0x73f9ac | (unique, 0xcb00, 8) = cast((unique, 0x10000483, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000483, 8) | inferred |
| 125 | 0x73f9b0 | *((unique, 0x1000048b, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x74700, 1) | exact |
| 126 | 0x73f9b0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x7e, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x7e, 4) | inferred |
| 127 | 0x73f9b0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 128 | 0x73f9b0 | (unique, 0x100001c3, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 129 | 0x73f9b0 | (unique, 0x10000383, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 130 | 0x73f9b0 | (unique, 0x1000048b, 8) = cast((unique, 0x10000383, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000383, 8) | inferred |
| 131 | 0x73f9b4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 132 | 0x73f9b4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x82, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x82, 4) | inferred |
| 133 | 0x73f9b4 | (unique, 0x100001cb, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 134 | 0x73f9b4 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 135 | 0x73f9b4 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 136 | 0x73f9b4 | (unique, 0x1000049b, 8) = (unique, 0x10000493, 8) + (const, 0x4, 8) | (unique, 0x1000049b, 8) | (unique, 0x10000493, 8), (const, 0x4, 8) | exact |
| 137 | 0x73f9b4 | (unique, 0x10000493, 8) = cast((unique, 0x1000038b, 8)) | (unique, 0x10000493, 8) | (unique, 0x1000038b, 8) | inferred |
| 138 | 0x73f9b4 | (unique, 0xcb00, 8) = cast((unique, 0x1000049b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000049b, 8) | inferred |
| 139 | 0x73f9b8 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 140 | 0x73f9bc | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 141 | 0x73f9bc | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x85, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x85, 4) | inferred |
| 142 | 0x73f9c0 | *((unique, 0x100004a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a3, 8), (const, 0x0, 4) | exact |
| 143 | 0x73f9c0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x88, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x88, 4) | inferred |
| 144 | 0x73f9c0 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x73f9c0 | (unique, 0x100004a3, 8) = cast((unique, 0x100001e3, 8)) | (unique, 0x100004a3, 8) | (unique, 0x100001e3, 8) | inferred |
| 146 | 0x73f9c4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 147 | 0x73f9c4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x8a, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x8a, 4) | inferred |
| 148 | 0x73f9c4 | (unique, 0x100001eb, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 149 | 0x73f9c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001eb, 8), (const, 0x10, 8) | inferred |
| 150 | 0x73f9cc | (register, 0x4000, 8) = (ram, 0x31f290, 8)((const, 0x24, 8)) | (register, 0x4000, 8) | (ram, 0x31f290, 8), (const, 0x24, 8) | inferred |
| 151 | 0x73f9cc | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x8d, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x8d, 4) | inferred |
| 152 | 0x73f9d0 | *((unique, 0x100004ab, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ab, 8), (const, 0x0, 4) | exact |
| 153 | 0x73f9d0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x90, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x90, 4) | inferred |
| 154 | 0x73f9d0 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x73f9d0 | (unique, 0x100004ab, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100001fb, 8) | inferred |
| 156 | 0x73f9d4 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 157 | 0x73f9d4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x93, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x93, 4) | inferred |
| 158 | 0x73f9d4 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x73f9d4 | (unique, 0x100004bb, 8) = (unique, 0x100004b3, 8) + (const, 0x4, 8) | (unique, 0x100004bb, 8) | (unique, 0x100004b3, 8), (const, 0x4, 8) | exact |
| 160 | 0x73f9d4 | (unique, 0x100004b3, 8) = cast((unique, 0x10000203, 8)) | (unique, 0x100004b3, 8) | (unique, 0x10000203, 8) | inferred |
| 161 | 0x73f9d4 | (unique, 0xbe00, 8) = cast((unique, 0x100004bb, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004bb, 8) | inferred |
| 162 | 0x73f9d8 | *((unique, 0x100004c3, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100004c3, 8), (const, 0xffff, 2) | exact |
| 163 | 0x73f9d8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x96, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x96, 4) | inferred |
| 164 | 0x73f9d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 165 | 0x73f9d8 | (unique, 0x100004c3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100004c3, 8) | (unique, 0xbe00, 8) | inferred |
| 166 | 0x73f9dc | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 167 | 0x73f9dc | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x99, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x99, 4) | inferred |
| 168 | 0x73f9dc | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 169 | 0x73f9dc | (unique, 0x100004d3, 8) = (unique, 0x100004cb, 8) + (const, 0x4, 8) | (unique, 0x100004d3, 8) | (unique, 0x100004cb, 8), (const, 0x4, 8) | exact |
| 170 | 0x73f9dc | (unique, 0x100004cb, 8) = cast((unique, 0x1000021b, 8)) | (unique, 0x100004cb, 8) | (unique, 0x1000021b, 8) | inferred |
| 171 | 0x73f9dc | (unique, 0xbe00, 8) = cast((unique, 0x100004d3, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004d3, 8) | inferred |
| 172 | 0x73f9e0 | *((unique, 0x100004db, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100004db, 8), (const, 0xffff, 2) | exact |
| 173 | 0x73f9e0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x9c, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x9c, 4) | inferred |
| 174 | 0x73f9e0 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 175 | 0x73f9e0 | (unique, 0x10000233, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 176 | 0x73f9e0 | (unique, 0x100004db, 8) = cast((unique, 0x10000233, 8)) | (unique, 0x100004db, 8) | (unique, 0x10000233, 8) | inferred |
| 177 | 0x73f9e4 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 178 | 0x73f9e4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x9f, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x9f, 4) | inferred |
| 179 | 0x73f9e4 | (unique, 0x1000023b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 180 | 0x73f9e4 | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 181 | 0x73f9e4 | (unique, 0x100004eb, 8) = (unique, 0x100004e3, 8) + (const, 0x4, 8) | (unique, 0x100004eb, 8) | (unique, 0x100004e3, 8), (const, 0x4, 8) | exact |
| 182 | 0x73f9e4 | (unique, 0x100004e3, 8) = cast((unique, 0x10000243, 8)) | (unique, 0x100004e3, 8) | (unique, 0x10000243, 8) | inferred |
| 183 | 0x73f9e4 | (unique, 0xbe00, 8) = cast((unique, 0x100004eb, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004eb, 8) | inferred |
| 184 | 0x73f9e8 | *((unique, 0x100004f3, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100004f3, 8), (const, 0xffff, 2) | exact |
| 185 | 0x73f9e8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xa2, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xa2, 4) | inferred |
| 186 | 0x73f9e8 | (unique, 0x10000253, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 187 | 0x73f9e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000253, 8), (const, 0x8, 8) | inferred |
| 188 | 0x73f9e8 | (unique, 0x100004f3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100004f3, 8) | (unique, 0xbe00, 8) | inferred |
| 189 | 0x73f9ec | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 190 | 0x73f9ec | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xa5, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xa5, 4) | inferred |
| 191 | 0x73f9ec | (unique, 0x10000263, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 192 | 0x73f9ec | (unique, 0x1000026b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x8, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x8, 8) | inferred |
| 193 | 0x73f9ec | (unique, 0x10000503, 8) = (unique, 0x100004fb, 8) + (const, 0x4, 8) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8), (const, 0x4, 8) | exact |
| 194 | 0x73f9ec | (unique, 0x100004fb, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0x100004fb, 8) | (unique, 0x1000026b, 8) | inferred |
| 195 | 0x73f9ec | (unique, 0xbe00, 8) = cast((unique, 0x10000503, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000503, 8) | inferred |
| 196 | 0x73f9f0 | *((unique, 0x1000050b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000050b, 8), (const, 0xffff, 2) | exact |
| 197 | 0x73f9f0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xa8, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xa8, 4) | inferred |
| 198 | 0x73f9f0 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 199 | 0x73f9f0 | (unique, 0x10000283, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 200 | 0x73f9f0 | (unique, 0x1000050b, 8) = cast((unique, 0x10000283, 8)) | (unique, 0x1000050b, 8) | (unique, 0x10000283, 8) | inferred |
| 201 | 0x73f9f4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 202 | 0x73f9f4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xaa, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xaa, 4) | inferred |
| 203 | 0x73f9f4 | (unique, 0x1000028b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 204 | 0x73f9f4 | (unique, 0x10000293, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 205 | 0x73f9f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000293, 8), (const, 0x8, 8) | inferred |
| 206 | 0x73f9f8 | *((unique, 0x10000513, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000513, 8), (const, 0xffff, 2) | exact |
| 207 | 0x73f9f8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xad, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xad, 4) | inferred |
| 208 | 0x73f9f8 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 209 | 0x73f9f8 | (unique, 0x100002ab, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 210 | 0x73f9f8 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 211 | 0x73f9f8 | (unique, 0x10000513, 8) = cast((unique, 0x100003a3, 8)) | (unique, 0x10000513, 8) | (unique, 0x100003a3, 8) | inferred |
| 212 | 0x73fa04 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 213 | 0x73fa0c | *((unique, 0xc000, 8)) = (ram, 0xa8b688, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4) | exact |
| 214 | 0x73fa0c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xb6, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xb6, 4) | inferred |
| 215 | 0x73fa0c | (unique, 0x100002b3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 216 | 0x73fa0c | (unique, 0x100002bb, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 217 | 0x73fa0c | (unique, 0x100003ab, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 218 | 0x73fa0c | (unique, 0x10000523, 8) = (unique, 0x1000051b, 8) + (const, 0x4, 8) | (unique, 0x10000523, 8) | (unique, 0x1000051b, 8), (const, 0x4, 8) | exact |
| 219 | 0x73fa0c | (unique, 0x1000051b, 8) = cast((unique, 0x100003ab, 8)) | (unique, 0x1000051b, 8) | (unique, 0x100003ab, 8) | inferred |
| 220 | 0x73fa0c | (unique, 0xc000, 8) = cast((unique, 0x10000523, 8)) | (unique, 0xc000, 8) | (unique, 0x10000523, 8) | inferred |
| 221 | 0x73fa10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x73fa10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 223 | 0x73fa14 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 224 | 0x73fa14 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xbb, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xbb, 4) | inferred |
| 225 | 0x73fa14 | (unique, 0x100002d3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 226 | 0x73fa14 | (unique, 0x100002db, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 227 | 0x73fa14 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 228 | 0x73fa14 | (unique, 0x10000533, 8) = (unique, 0x1000052b, 8) + (const, 0x4, 8) | (unique, 0x10000533, 8) | (unique, 0x1000052b, 8), (const, 0x4, 8) | exact |
| 229 | 0x73fa14 | (unique, 0x1000052b, 8) = cast((unique, 0x100003bb, 8)) | (unique, 0x1000052b, 8) | (unique, 0x100003bb, 8) | inferred |
| 230 | 0x73fa14 | (unique, 0xc000, 8) = cast((unique, 0x10000533, 8)) | (unique, 0xc000, 8) | (unique, 0x10000533, 8) | inferred |
| 231 | 0x73fa28 | return (unique, 0x1000053b, 8) |  | (const, 0x0, 8), (unique, 0x1000053b, 8) | inferred |
| 232 | 0x73fa28 | (ram, 0xa8b688, 4) = copy((ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4) | inferred |
| 233 | 0x73fa28 | (unique, 0x1000053b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000053b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x73f90c\n0x73f9a0"]
    BB1["Block 1\n0x73f9a4\n0x73f9b4"]
    BB2["Block 2\n0x73f9b8\n0x73fa28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73f90c | 0x73f9a0 | 0 | 2 |
| 1 | 0x73f9a4 | 0x73f9b4 | 1 | 1 |
| 2 | 0x73f9b8 | 0x73fa28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x73f90c\n0x73f9a3"]
    BB1["Block 1\n0x73f9a4\n0x73f9b7"]
    BB2["Block 2\n0x73f9b8\n0x73fa2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73f90c | 0x73f9a3 | 38 |
| 1 | 0x73f9a4 | 0x73f9b7 | 5 |
| 2 | 0x73f9b8 | 0x73fa2b | 29 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowNodeRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100002f3, 8) |
| global_write | addr: (unique, 0x100003f3, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000413, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000042b, 8) |
| global_write | addr: (unique, 0x1000003c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000363, 8) |
| global_write | addr: (unique, 0x10000473, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000048b, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x100004a3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31f290, 8) |
| global_write | addr: (unique, 0x100004ab, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100004c3, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100004db, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100004f3, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000050b, 8) |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x73f928` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73f940` | No | Yes | CTaskComplex |
| `operator_new` | `CPointRoute` | `0x325760` | `0x73f9bc` | No | Yes | operator_new |
| `operator_new` | `CNodeRoute` | `0x31f290` | `0x73f9cc` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882ff0` | — | — | INDIRECTION | No | Yes |
| `0x8fbde8` | — | — | DATA | No | Yes |
| `0x9392b8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
