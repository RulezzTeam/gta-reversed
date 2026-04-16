# Function: `Clone`

> **Qualified Name:** `CTaskComplexFollowNodeRouteShooting::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e9ac` |
| **Signature** | `CTask * Clone(CTaskComplexFollowNodeRouteShooting * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowNodeRouteShooting` |
| **Class** | `CTaskComplexFollowNodeRouteShooting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x73e9ac` .. `0x73eb03` |

## Function Metadata

**Comment:**

TaskGoTo.h:2008
DWARF DIE: fcf8dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexFollowNodeRouteShooting * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73e9ac
 * Qualified namespace: CTaskComplexFollowNodeRouteShooting
 * Class / struct (namespace): CTaskComplexFollowNodeRouteShooting
 * Signature: CTask * Clone(CTaskComplexFollowNodeRouteShooting * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * CALLEE: operator_new @ 0x31f290 | CNodeRoute
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: undefined8 | undefined8
 * TYPE: CPed * | CPed
 * TYPE: _func_int * * | _func_int
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexFollowNodeRouteShooting * | CTaskComplexFollowNodeRouteShooting
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:2008
   DWARF DIE: fcf8dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexFollowNodeRouteShooting * this) */

CTask * __thiscall
CTaskComplexFollowNodeRouteShooting::Clone(CTaskComplexFollowNodeRouteShooting *this)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  CTaskComplex *this_00;
  CTask *pCVar4;
  _func_int **pp_Var5;
  CPed *this_01;
  undefined8 uVar6;
  undefined8 uVar7;
  
                    /* Unresolved local var: CTaskComplexFollowNodeRouteShooting * p@[???] */
  this_00 = CTask::operator_new(0x90);
  uVar7 = *(undefined8 *)&(this->super_CTaskComplexFollowNodeRoute).m_fSlowDownDistance;
  uVar6 = *(undefined8 *)&(this->super_CTaskComplexFollowNodeRoute).m_iMoveState;
  this_01 = this->m_pTargetPed;
  bVar2 = (this->super_CTaskComplexFollowNodeRoute).field_0x60;
  iVar1 = (this->super_CTaskComplexFollowNodeRoute).m_iTime;
                    /* Begin: inline void
                       CTaskComplexFollowNodeRouteShooting(CTaskComplexFollowNodeRouteShooting *
                       this, int iMoveState, CVector * vTarget, CPed * pTargetPed, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool bKeepNodesHeadingAwayFromTarget, int
                       iTime)
                       Begin: inline void CTaskComplexFollowNodeRoute(CTaskComplexFollowNodeRoute *
                       this, int iMoveState, CVector * vTarget, float fTargetRadius, float
                       fSlowDownDistance, float fFollowNodeThresholdHeightChange, bool
                       bKeepNodesHeadingAwayFromTarget, int iTime, bool bUseBlending) */
  CTaskComplex::CTaskComplex(this_00);
  bVar3 = *(byte *)&this_00[4].super_CTask._vptr_CTask;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexFollowNodeRoute_009392a8;
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  *(RwReal *)&this_00[1].super_CTask.m_pParent =
       (this->super_CTaskComplexFollowNodeRoute).m_vTarget.super_RwV3d.z;
  pp_Var5 = *(_func_int ***)&(this->super_CTaskComplexFollowNodeRoute).m_vTarget.super_RwV3d;
  *(undefined2 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0xffff;
  *(undefined2 *)&this_00[3].super_CTask._vptr_CTask = 0xffff;
  *(undefined4 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
  *(int *)&this_00[3].super_CTask.m_pParent = iVar1;
  *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = uVar7;
  *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = uVar6;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[3].m_pSubTask + 4) = 0;
  *(undefined8 *)((long)&this_00[3].super_CTask.m_pParent + 4) = 0;
  *(byte *)&this_00[4].super_CTask._vptr_CTask = bVar3 & 0x96 | bVar2 & 1 | 8;
  *(undefined8 *)((long)&this_00[4].super_CTask.m_pParent + 4) = 0;
  this_00[1].super_CTask._vptr_CTask = pp_Var5;
  *(undefined8 *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = 0;
  pCVar4 = CPointRoute::operator_new(100);
  *(undefined4 *)&pCVar4->_vptr_CTask = 0;
  this_00[2].m_pSubTask = pCVar4;
  pCVar4 = CNodeRoute::operator_new(0x24);
                    /* Begin: inline void CNodeRoute(CNodeRoute * this) */
  *(undefined4 *)&pCVar4->_vptr_CTask = 0;
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  *(undefined2 *)((long)&pCVar4->_vptr_CTask + 4) = 0xffff;
  *(undefined2 *)&pCVar4->m_pParent = 0xffff;
  *(undefined2 *)((long)&pCVar4->m_pParent + 4) = 0xffff;
  *(undefined2 *)&pCVar4[1]._vptr_CTask = 0xffff;
  *(undefined2 *)((long)&pCVar4[1]._vptr_CTask + 4) = 0xffff;
  *(undefined2 *)&pCVar4[1].m_pParent = 0xffff;
  *(undefined2 *)((long)&pCVar4[1].m_pParent + 4) = 0xffff;
  *(undefined2 *)&pCVar4[2]._vptr_CTask = 0xffff;
  this_00[2].super_CTask.m_pParent = pCVar4;
  *(undefined2 *)&this_00[3].super_CTask._vptr_CTask = 0xffff;
  *(CNodeAddress *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = EmptyNodeAddress;
  (this_00->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFollowNodeRouteShooting_00939b30;
  this_00[5].super_CTask._vptr_CTask = (_func_int **)this_01;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[5].m_pSubTask = 0;
  this_00[5].super_CTask.m_pParent = (CTask *)0x0;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 5));
  }
  if (6 < *(int *)((long)&this_00[1].super_CTask.m_pParent + 4)) {
    *(undefined4 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 6;
  }
                    /* Begin: inline void SetStartNode(CTaskComplexFollowNodeRoute * this,
                       CNodeAddress * startNode) */
  *(CNodeAddress *)((long)&this_00[2].super_CTask._vptr_CTask + 4) =
       (this->super_CTaskComplexFollowNodeRoute).m_startNode;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e9cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x90, 8)` | Direct function call |
| 1 | `0x73e9cc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x73e9d0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100004fa, 8)` | Load value from memory address |
| 3 | `0x73e9d0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000502, 8)` | Load value from memory address |
| 4 | `0x73e9d0` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73e9d0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73e9d0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000007a, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73e9d0` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0x1000008a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73e9d0` | **CAST** | `(unique, 0x100004fa, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 9 | `0x73e9d0` | **CAST** | `(unique, 0x10000502, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 10 | `0x73e9dc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x73e9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73e9e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x73e9e0` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73e9e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a2, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73e9e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x73e9e4` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73e9e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73e9e8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x73e9e8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x73e9f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000050a, 8)` | Load value from memory address |
| 21 | `0x73e9f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x73e9f4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73e9f4` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73e9f4` | **CAST** | `(unique, 0x1000050a, 8)` | `(unique, 0x100003c2, 8)` | Type cast without changing bit representation |
| 25 | `0x73ea00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8), (unique, 0x10000512, 8)` | Store value to memory address |
| 26 | `0x73ea00` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x73ea00` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0x9392a8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73ea00` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73ea00` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73ea00` | **CAST** | `(unique, 0x10000512, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 31 | `0x73ea0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x73ea0c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73ea0c` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100000da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73ea0c` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100003d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73ea0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73ea10` | **INT_AND** | `(unique, 0x10000060, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 37 | `0x73ea10` | **INT_AND** | `(unique, 0x1000005f, 1)` | `(unique, 0x4a100, 1), (const, 0x96, 1)` | Bitwise AND |
| 38 | `0x73ea10` | **INT_OR** | `(unique, 0x1000005d, 1)` | `(unique, 0x1000005f, 1), (unique, 0x10000060, 1)` | Bitwise OR |
| 39 | `0x73ea18` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000005d, 1), (const, 0x8, 1)` | Bitwise OR |
| 40 | `0x73ea1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x73ea1c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x73ea1c` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x73ea1c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73ea1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73ea1c` | **CAST** | `(unique, 0x1000051a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 46 | `0x73ea20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000522, 8)` | Load value from memory address |
| 47 | `0x73ea20` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73ea20` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73ea20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000102, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73ea20` | **CAST** | `(unique, 0x10000522, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 51 | `0x73ea28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 52 | `0x73ea28` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x73ea28` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x73ea28` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73ea28` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73ea28` | **INT_ADD** | `(unique, 0x10000532, 8)` | `(unique, 0x1000052a, 8), (const, 0x4, 8)` | Integer addition |
| 57 | `0x73ea28` | **CAST** | `(unique, 0x1000052a, 8)` | `(unique, 0x100003f2, 8)` | Type cast without changing bit representation |
| 58 | `0x73ea28` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000532, 8)` | Type cast without changing bit representation |
| 59 | `0x73ea2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053a, 8), (const, 0xffff, 2)` | Store value to memory address |
| 60 | `0x73ea2c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x73ea2c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x73ea2c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73ea2c` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x73ea2c` | **CAST** | `(unique, 0x1000053a, 8)` | `(unique, 0x10000402, 8)` | Type cast without changing bit representation |
| 65 | `0x73ea30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x73ea30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000552, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 67 | `0x73ea30` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x73ea30` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x73ea30` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x73ea30` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73ea30` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x73ea30` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73ea30` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73ea30` | **INT_ADD** | `(unique, 0x1000054a, 8)` | `(unique, 0x10000542, 8), (const, 0x4, 8)` | Integer addition |
| 75 | `0x73ea30` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000162, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73ea30` | **CAST** | `(unique, 0x10000542, 8)` | `(unique, 0x1000040a, 8)` | Type cast without changing bit representation |
| 77 | `0x73ea30` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000054a, 8)` | Type cast without changing bit representation |
| 78 | `0x73ea30` | **CAST** | `(unique, 0x10000552, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 79 | `0x73ea34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (register, 0x5008, 8)` | Store value to memory address |
| 80 | `0x73ea34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 81 | `0x73ea34` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x73ea34` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x73ea34` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x73ea34` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x73ea34` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x73ea34` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x73ea34` | **INT_ADD** | `(unique, 0x10000572, 8)` | `(unique, 0x1000056a, 8), (const, 0x4, 8)` | Integer addition |
| 88 | `0x73ea34` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x1000017a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x73ea34` | **INT_ADD** | `(unique, 0x10000562, 8)` | `(unique, 0x1000055a, 8), (const, 0x4, 8)` | Integer addition |
| 90 | `0x73ea34` | **CAST** | `(unique, 0x1000055a, 8)` | `(unique, 0x10000422, 8)` | Type cast without changing bit representation |
| 91 | `0x73ea34` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000562, 8)` | Type cast without changing bit representation |
| 92 | `0x73ea34` | **CAST** | `(unique, 0x1000056a, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 93 | `0x73ea34` | **CAST** | `(unique, 0x10000045, 8)` | `(unique, 0x10000572, 8)` | Type cast without changing bit representation |
| 94 | `0x73ea38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 95 | `0x73ea38` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x73ea38` | **PTRADD** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x73ea38` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x73ea38` | **INT_ADD** | `(unique, 0x10000582, 8)` | `(unique, 0x1000057a, 8), (const, 0x4, 8)` | Integer addition |
| 99 | `0x73ea38` | **CAST** | `(unique, 0x1000057a, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 100 | `0x73ea38` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000582, 8)` | Type cast without changing bit representation |
| 101 | `0x73ea3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 102 | `0x73ea3c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x73ea3c` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x73ea3c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x73ea3c` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x100001c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x73ea3c` | **INT_ADD** | `(unique, 0x10000592, 8)` | `(unique, 0x1000058a, 8), (const, 0x4, 8)` | Integer addition |
| 107 | `0x73ea3c` | **CAST** | `(unique, 0x1000058a, 8)` | `(unique, 0x10000432, 8)` | Type cast without changing bit representation |
| 108 | `0x73ea3c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000592, 8)` | Type cast without changing bit representation |
| 109 | `0x73ea40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059a, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 110 | `0x73ea40` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x73ea40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x73ea40` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x73ea40` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x73ea40` | **CAST** | `(unique, 0x1000059a, 8)` | `(unique, 0x10000442, 8)` | Type cast without changing bit representation |
| 115 | `0x73ea44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 116 | `0x73ea44` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x73ea44` | **PTRADD** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x73ea44` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x73ea44` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x100001ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x73ea44` | **INT_ADD** | `(unique, 0x100005aa, 8)` | `(unique, 0x100005a2, 8), (const, 0x4, 8)` | Integer addition |
| 121 | `0x73ea44` | **CAST** | `(unique, 0x100005a2, 8)` | `(unique, 0x1000044a, 8)` | Type cast without changing bit representation |
| 122 | `0x73ea44` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100005aa, 8)` | Type cast without changing bit representation |
| 123 | `0x73ea48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045a, 8), (register, 0x4048, 8)` | Store value to memory address |
| 124 | `0x73ea48` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x73ea48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x73ea48` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x73ea48` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x73ea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 129 | `0x73ea4c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x73ea4c` | **PTRADD** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x73ea4c` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x73ea4c` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x73ea4c` | **INT_ADD** | `(unique, 0x100005ba, 8)` | `(unique, 0x100005b2, 8), (const, 0x4, 8)` | Integer addition |
| 134 | `0x73ea4c` | **CAST** | `(unique, 0x100005b2, 8)` | `(unique, 0x10000462, 8)` | Type cast without changing bit representation |
| 135 | `0x73ea4c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100005ba, 8)` | Type cast without changing bit representation |
| 136 | `0x73ea50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 137 | `0x73ea50` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x73ea54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c2, 8), (const, 0x0, 4)` | Store value to memory address |
| 139 | `0x73ea54` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x73ea54` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x73ea54` | **CAST** | `(unique, 0x100005c2, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 142 | `0x73ea58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 143 | `0x73ea58` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x73ea58` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x73ea58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x73ea60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f290, 8), (const, 0x24, 8)` | Direct function call |
| 147 | `0x73ea60` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x73ea64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ca, 8), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x73ea64` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x73ea64` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x73ea64` | **CAST** | `(unique, 0x100005ca, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 152 | `0x73ea68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 153 | `0x73ea68` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x73ea68` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x73ea68` | **INT_ADD** | `(unique, 0x100005da, 8)` | `(unique, 0x100005d2, 8), (const, 0x4, 8)` | Integer addition |
| 156 | `0x73ea68` | **CAST** | `(unique, 0x100005d2, 8)` | `(unique, 0x10000242, 8)` | Type cast without changing bit representation |
| 157 | `0x73ea68` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100005da, 8)` | Type cast without changing bit representation |
| 158 | `0x73ea6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e2, 8), (const, 0xffff, 2)` | Store value to memory address |
| 159 | `0x73ea6c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x73ea6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x73ea6c` | **CAST** | `(unique, 0x100005e2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 162 | `0x73ea70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 163 | `0x73ea70` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x73ea70` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x73ea70` | **INT_ADD** | `(unique, 0x100005f2, 8)` | `(unique, 0x100005ea, 8), (const, 0x4, 8)` | Integer addition |
| 166 | `0x73ea70` | **CAST** | `(unique, 0x100005ea, 8)` | `(unique, 0x1000025a, 8)` | Type cast without changing bit representation |
| 167 | `0x73ea70` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100005f2, 8)` | Type cast without changing bit representation |
| 168 | `0x73ea74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fa, 8), (const, 0xffff, 2)` | Store value to memory address |
| 169 | `0x73ea74` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x73ea74` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x73ea74` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x73ea74` | **CAST** | `(unique, 0x100005fa, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 173 | `0x73ea78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 174 | `0x73ea78` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x73ea78` | **PTRADD** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x73ea78` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x73ea78` | **INT_ADD** | `(unique, 0x1000060a, 8)` | `(unique, 0x10000602, 8), (const, 0x4, 8)` | Integer addition |
| 178 | `0x73ea78` | **CAST** | `(unique, 0x10000602, 8)` | `(unique, 0x10000282, 8)` | Type cast without changing bit representation |
| 179 | `0x73ea78` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000060a, 8)` | Type cast without changing bit representation |
| 180 | `0x73ea7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000612, 8), (const, 0xffff, 2)` | Store value to memory address |
| 181 | `0x73ea7c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x73ea7c` | **PTRADD** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x73ea7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000292, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x73ea7c` | **CAST** | `(unique, 0x10000612, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 185 | `0x73ea80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 186 | `0x73ea80` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x73ea80` | **PTRADD** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x73ea80` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x73ea80` | **INT_ADD** | `(unique, 0x10000622, 8)` | `(unique, 0x1000061a, 8), (const, 0x4, 8)` | Integer addition |
| 190 | `0x73ea80` | **CAST** | `(unique, 0x1000061a, 8)` | `(unique, 0x100002aa, 8)` | Type cast without changing bit representation |
| 191 | `0x73ea80` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000622, 8)` | Type cast without changing bit representation |
| 192 | `0x73ea84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062a, 8), (const, 0xffff, 2)` | Store value to memory address |
| 193 | `0x73ea84` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x73ea84` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x73ea84` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x73ea84` | **CAST** | `(unique, 0x1000062a, 8)` | `(unique, 0x100002c2, 8)` | Type cast without changing bit representation |
| 197 | `0x73ea88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 198 | `0x73ea88` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x73ea88` | **PTRADD** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x73ea88` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x73ea88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x73ea8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000632, 8), (const, 0xffff, 2)` | Store value to memory address |
| 203 | `0x73ea8c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x73ea8c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x73ea8c` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x73ea8c` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x73ea8c` | **CAST** | `(unique, 0x10000632, 8)` | `(unique, 0x1000047a, 8)` | Type cast without changing bit representation |
| 208 | `0x73eaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4)` | Store value to memory address |
| 209 | `0x73eaa8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x73eaa8` | **PTRADD** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x73eaa8` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x73eaa8` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x73eaa8` | **INT_ADD** | `(unique, 0x10000642, 8)` | `(unique, 0x1000063a, 8), (const, 0x4, 8)` | Integer addition |
| 214 | `0x73eaa8` | **CAST** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000482, 8)` | Type cast without changing bit representation |
| 215 | `0x73eaa8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000642, 8)` | Type cast without changing bit representation |
| 216 | `0x73eab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000492, 8), (unique, 0x1000064a, 8)` | Store value to memory address |
| 217 | `0x73eab0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x73eab0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0x939b30, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x73eab0` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x73eab0` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x73eab0` | **CAST** | `(unique, 0x1000064a, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 222 | `0x73eab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049a, 8), (unique, 0x10000652, 8)` | Store value to memory address |
| 223 | `0x73eab4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x73eab4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x73eab4` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x73eab4` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x73eab4` | **CAST** | `(unique, 0x10000652, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 228 | `0x73eab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 2)` | Store value to memory address |
| 229 | `0x73eab8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x73eab8` | **PTRADD** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x73eab8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000322, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x73eab8` | **CAST** | `(unique, 0x1000065a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 233 | `0x73eabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 234 | `0x73eabc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x73eabc` | **PTRADD** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x73eabc` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x73eabc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x73eac0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 239 | `0x73eac0` | **CBRANCH** | `` | `(ram, 0x73eacc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 240 | `0x73eac8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000662, 8), (unique, 0x1000066a, 8)` | Direct function call |
| 241 | `0x73eac8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x73eac8` | **CAST** | `(unique, 0x10000662, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 243 | `0x73eac8` | **CAST** | `(unique, 0x1000066a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 244 | `0x73eacc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x73eacc` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x73eacc` | **PTRADD** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x73eacc` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x73eacc` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x10000352, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x73eacc` | **INT_ADD** | `(unique, 0x1000067a, 8)` | `(unique, 0x10000672, 8), (const, 0x4, 8)` | Integer addition |
| 250 | `0x73eacc` | **CAST** | `(unique, 0x10000672, 8)` | `(unique, 0x100004aa, 8)` | Type cast without changing bit representation |
| 251 | `0x73eacc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000067a, 8)` | Type cast without changing bit representation |
| 252 | `0x73ead4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x6, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 253 | `0x73ead4` | **CBRANCH** | `` | `(ram, 0x73eae0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 254 | `0x73eadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 255 | `0x73eadc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x73eadc` | **PTRADD** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x73eadc` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x73eadc` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x1000036a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x73eadc` | **INT_ADD** | `(unique, 0x1000068a, 8)` | `(unique, 0x10000682, 8), (const, 0x4, 8)` | Integer addition |
| 260 | `0x73eadc` | **CAST** | `(unique, 0x10000682, 8)` | `(unique, 0x100004ba, 8)` | Type cast without changing bit representation |
| 261 | `0x73eadc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000068a, 8)` | Type cast without changing bit representation |
| 262 | `0x73eae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x73eae0` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x73eae0` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x73eae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037a, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x73eae4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 267 | `0x73eae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 268 | `0x73eae8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x73eae8` | **PTRADD** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x73eae8` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x73eae8` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x73eae8` | **INT_ADD** | `(unique, 0x1000069a, 8)` | `(unique, 0x10000692, 8), (const, 0x4, 8)` | Integer addition |
| 273 | `0x73eae8` | **CAST** | `(unique, 0x10000692, 8)` | `(unique, 0x100004d2, 8)` | Type cast without changing bit representation |
| 274 | `0x73eae8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000069a, 8)` | Type cast without changing bit representation |
| 275 | `0x73eb00` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100006a2, 8)` | Return from current function |
| 276 | `0x73eb00` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |
| 277 | `0x73eb00` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (register, 0x5008, 8) | ? | — | 271 | 280 | 9 |
| uVar6 | (register, 0x5000, 8) | ? | — | 272 | 281 | 9 |
| this_01 | (register, 0x40a8, 8) | ? | — | 40 | 739 | 699 |
| pp_Var5 | (register, 0x4048, 8) | ? | — | 87 | 123 | 36 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 129 | 603 | 474 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 137 | 622 | 485 |
| this | (register, 0x4000, 8) | ? | — | 550 | 646 | 96 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 648 | 617 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 53 | 76 | 23 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 42 | 74 | 32 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 45 | 104 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowNodeRouteShooting * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 67

## Decompiler AST

Nodes: 562 | Edges: 561

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73e9ac | — |
| block_1 | BlockNode | B1 | 0x73eac4 | — |
| block_2 | BlockNode | B2 | 0x73eacc | — |
| block_3 | BlockNode | B3 | 0x73ead8 | — |
| block_4 | BlockNode | B4 | 0x73eae0 | — |
| stmt_0 | StmtNode | call | 0x73e9cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73e9cc | 1 |
| expr_3 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | load | 0x73e9d0 | 2 |
| expr_5 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100004fa, 8) | — | — |
| stmt_6 | StmtNode | load | 0x73e9d0 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000502, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73e9d0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73e9d0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73e9d0 | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000007a, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73e9d0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x1000008a, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73e9d0 | 8 |
| expr_17 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73e9d0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000502, 8) (unique, 0xcb00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x73e9dc | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73e9dc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_24 | StmtNode | load | 0x73e9e0 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73e9e0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73e9e0 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a2, 8), (const, 0x60, 8) | — | — |
| stmt_30 | StmtNode | load | 0x73e9e4 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73e9e4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73e9e4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8), (const, 0x50, 8) | — | — |
| stmt_36 | StmtNode | call | 0x73e9e8 | 18 |
| expr_37 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73e9e8 | 19 |
| expr_39 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x30, 4) | — | — |
| stmt_40 | StmtNode | load | 0x73e9f4 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000050a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73e9f4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73e9f4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ca, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73e9f4 | 23 |
| expr_47 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73e9f4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x100003c2, 8) | — | — |
| stmt_50 | StmtNode | store | 0x73ea00 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ca, 8), (unique, 0x10000512, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73ea00 | 26 |
| expr_53 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x40, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x73ea00 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0x9392a8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73ea00 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73ea00 | 29 |
| expr_59 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73ea00 | 30 |
| expr_61 | ExprNode | (unique, 0x10000512, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_62 | StmtNode | load | 0x73ea0c | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73ea0c | 32 |
| expr_65 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73ea0c | 33 |
| expr_67 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100000da, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73ea0c | 34 |
| expr_69 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100003d2, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73ea0c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e2, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73ea10 | 36 |
| expr_73 | ExprNode | (unique, 0x10000060, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x73ea10 | 37 |
| expr_75 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x4a100, 1), (const, 0x96, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x73ea10 | 38 |
| expr_77 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x1000005f, 1), (unique, 0x10000060, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x73ea18 | 39 |
| expr_79 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000005d, 1), (const, 0x8, 1) | — | — |
| stmt_80 | StmtNode | store | 0x73ea1c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x73ea1c | 41 |
| expr_83 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x73ea1c | 42 |
| expr_85 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73ea1c | 43 |
| expr_87 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73ea1c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73ea1c | 45 |
| expr_91 | ExprNode | (unique, 0x1000051a, 8) (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | load | 0x73ea20 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000522, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73ea20 | 47 |
| expr_95 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73ea20 | 48 |
| expr_97 | ExprNode | (unique, 0x10000112, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73ea20 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000102, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73ea20 | 50 |
| expr_101 | ExprNode | (unique, 0x10000522, 8) (unique, 0x10000112, 8) | — | — |
| stmt_102 | StmtNode | store | 0x73ea28 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x73ea28 | 52 |
| expr_105 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x5e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x73ea28 | 53 |
| expr_107 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73ea28 | 54 |
| expr_109 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73ea28 | 55 |
| expr_111 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73ea28 | 56 |
| expr_113 | ExprNode | (unique, 0x10000532, 8) (unique, 0x1000052a, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73ea28 | 57 |
| expr_115 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x100003f2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73ea28 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000532, 8) | — | — |
| stmt_118 | StmtNode | store | 0x73ea2c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053a, 8), (const, 0xffff, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x73ea2c | 60 |
| expr_121 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x61, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x73ea2c | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73ea2c | 62 |
| expr_125 | ExprNode | (unique, 0x1000013a, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73ea2c | 63 |
| expr_127 | ExprNode | (unique, 0x10000402, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73ea2c | 64 |
| expr_129 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x10000402, 8) | — | — |
| stmt_130 | StmtNode | store | 0x73ea30 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | store | 0x73ea30 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000552, 8), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x73ea30 | 67 |
| expr_135 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x66, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x73ea30 | 68 |
| expr_137 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x68, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x73ea30 | 69 |
| expr_139 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73ea30 | 70 |
| expr_141 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73ea30 | 71 |
| expr_143 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73ea30 | 72 |
| expr_145 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73ea30 | 73 |
| expr_147 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73ea30 | 74 |
| expr_149 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x10000542, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73ea30 | 75 |
| expr_151 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000162, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73ea30 | 76 |
| expr_153 | ExprNode | (unique, 0x10000542, 8) (unique, 0x1000040a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73ea30 | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000054a, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73ea30 | 78 |
| expr_157 | ExprNode | (unique, 0x10000552, 8) (unique, 0x73e00, 8) | — | — |
| stmt_158 | StmtNode | store | 0x73ea34 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (register, 0x5008, 8) | — | — |
| stmt_160 | StmtNode | store | 0x73ea34 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73ea34 | 81 |
| expr_163 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x118, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x73ea34 | 82 |
| expr_165 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x119, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x73ea34 | 83 |
| expr_167 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73ea34 | 84 |
| expr_169 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73ea34 | 85 |
| expr_171 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73ea34 | 86 |
| expr_173 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73ea34 | 87 |
| expr_175 | ExprNode | (unique, 0x10000572, 8) (unique, 0x1000056a, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73ea34 | 88 |
| expr_177 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000017a, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73ea34 | 89 |
| expr_179 | ExprNode | (unique, 0x10000562, 8) (unique, 0x1000055a, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73ea34 | 90 |
| expr_181 | ExprNode | (unique, 0x1000055a, 8) (unique, 0x10000422, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73ea34 | 91 |
| expr_183 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000562, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73ea34 | 92 |
| expr_185 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x10000192, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73ea34 | 93 |
| expr_187 | ExprNode | (unique, 0x10000045, 8) (unique, 0x10000572, 8) | — | — |
| stmt_188 | StmtNode | store | 0x73ea38 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x73ea38 | 95 |
| expr_191 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x6e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x73ea38 | 96 |
| expr_193 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73ea38 | 97 |
| expr_195 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73ea38 | 98 |
| expr_197 | ExprNode | (unique, 0x10000582, 8) (unique, 0x1000057a, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73ea38 | 99 |
| expr_199 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73ea38 | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000582, 8) | — | — |
| stmt_202 | StmtNode | store | 0x73ea3c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x73ea3c | 102 |
| expr_205 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x72, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x73ea3c | 103 |
| expr_207 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73ea3c | 104 |
| expr_209 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73ea3c | 105 |
| expr_211 | ExprNode | (unique, 0x10000432, 8) (unique, 0x100001c2, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x73ea3c | 106 |
| expr_213 | ExprNode | (unique, 0x10000592, 8) (unique, 0x1000058a, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73ea3c | 107 |
| expr_215 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x10000432, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73ea3c | 108 |
| expr_217 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000592, 8) | — | — |
| stmt_218 | StmtNode | store | 0x73ea40 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059a, 8), (unique, 0x74700, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x73ea40 | 110 |
| expr_221 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x75, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x73ea40 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73ea40 | 112 |
| expr_225 | ExprNode | (unique, 0x100001da, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73ea40 | 113 |
| expr_227 | ExprNode | (unique, 0x10000442, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73ea40 | 114 |
| expr_229 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x10000442, 8) | — | — |
| stmt_230 | StmtNode | store | 0x73ea44 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73ea44 | 116 |
| expr_233 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x79, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x73ea44 | 117 |
| expr_235 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73ea44 | 118 |
| expr_237 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x73ea44 | 119 |
| expr_239 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x100001ea, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x73ea44 | 120 |
| expr_241 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x100005a2, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x73ea44 | 121 |
| expr_243 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x1000044a, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x73ea44 | 122 |
| expr_245 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005aa, 8) | — | — |
| stmt_246 | StmtNode | store | 0x73ea48 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045a, 8), (register, 0x4048, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x73ea48 | 124 |
| expr_249 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x7b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x73ea48 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x73ea48 | 126 |
| expr_253 | ExprNode | (unique, 0x10000202, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x73ea48 | 127 |
| expr_255 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | store | 0x73ea4c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x73ea4c | 129 |
| expr_259 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x7f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x73ea4c | 130 |
| expr_261 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x73ea4c | 131 |
| expr_263 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x73ea4c | 132 |
| expr_265 | ExprNode | (unique, 0x10000462, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x73ea4c | 133 |
| expr_267 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x100005b2, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x73ea4c | 134 |
| expr_269 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x10000462, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x73ea4c | 135 |
| expr_271 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005ba, 8) | — | — |
| stmt_272 | StmtNode | call | 0x73ea50 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x73ea50 | 137 |
| expr_275 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x81, 4) | — | — |
| stmt_276 | StmtNode | store | 0x73ea54 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c2, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x73ea54 | 139 |
| expr_279 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x84, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x73ea54 | 140 |
| expr_281 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x73ea54 | 141 |
| expr_283 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x10000222, 8) | — | — |
| stmt_284 | StmtNode | store | 0x73ea58 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x73ea58 | 143 |
| expr_287 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x86, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x73ea58 | 144 |
| expr_289 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x73ea58 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022a, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | call | 0x73ea60 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x31f290, 8), (const, 0x24, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x73ea60 | 147 |
| expr_295 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x89, 4) | — | — |
| stmt_296 | StmtNode | store | 0x73ea64 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ca, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x73ea64 | 149 |
| expr_299 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x8c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x73ea64 | 150 |
| expr_301 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x73ea64 | 151 |
| expr_303 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_304 | StmtNode | store | 0x73ea68 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x73ea68 | 153 |
| expr_307 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x8f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x73ea68 | 154 |
| expr_309 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x73ea68 | 155 |
| expr_311 | ExprNode | (unique, 0x100005da, 8) (unique, 0x100005d2, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x73ea68 | 156 |
| expr_313 | ExprNode | (unique, 0x100005d2, 8) (unique, 0x10000242, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x73ea68 | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005da, 8) | — | — |
| stmt_316 | StmtNode | store | 0x73ea6c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e2, 8), (const, 0xffff, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x73ea6c | 159 |
| expr_319 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x92, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x73ea6c | 160 |
| expr_321 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x73ea6c | 161 |
| expr_323 | ExprNode | (unique, 0x100005e2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_324 | StmtNode | store | 0x73ea70 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x73ea70 | 163 |
| expr_327 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x95, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x73ea70 | 164 |
| expr_329 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x73ea70 | 165 |
| expr_331 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x100005ea, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x73ea70 | 166 |
| expr_333 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x1000025a, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x73ea70 | 167 |
| expr_335 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005f2, 8) | — | — |
| stmt_336 | StmtNode | store | 0x73ea74 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005fa, 8), (const, 0xffff, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x73ea74 | 169 |
| expr_339 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x98, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x73ea74 | 170 |
| expr_341 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x73ea74 | 171 |
| expr_343 | ExprNode | (unique, 0x10000272, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x73ea74 | 172 |
| expr_345 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x10000272, 8) | — | — |
| stmt_346 | StmtNode | store | 0x73ea78 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x73ea78 | 174 |
| expr_349 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x9b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x73ea78 | 175 |
| expr_351 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x73ea78 | 176 |
| expr_353 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x73ea78 | 177 |
| expr_355 | ExprNode | (unique, 0x1000060a, 8) (unique, 0x10000602, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x73ea78 | 178 |
| expr_357 | ExprNode | (unique, 0x10000602, 8) (unique, 0x10000282, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x73ea78 | 179 |
| expr_359 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000060a, 8) | — | — |
| stmt_360 | StmtNode | store | 0x73ea7c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000612, 8), (const, 0xffff, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x73ea7c | 181 |
| expr_363 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x9e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x73ea7c | 182 |
| expr_365 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x73ea7c | 183 |
| expr_367 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000292, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x73ea7c | 184 |
| expr_369 | ExprNode | (unique, 0x10000612, 8) (unique, 0xbe00, 8) | — | — |
| stmt_370 | StmtNode | store | 0x73ea80 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x73ea80 | 186 |
| expr_373 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xa1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x73ea80 | 187 |
| expr_375 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x73ea80 | 188 |
| expr_377 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x73ea80 | 189 |
| expr_379 | ExprNode | (unique, 0x10000622, 8) (unique, 0x1000061a, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x73ea80 | 190 |
| expr_381 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x100002aa, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x73ea80 | 191 |
| expr_383 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000622, 8) | — | — |
| stmt_384 | StmtNode | store | 0x73ea84 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000062a, 8), (const, 0xffff, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x73ea84 | 193 |
| expr_387 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xa4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x73ea84 | 194 |
| expr_389 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x73ea84 | 195 |
| expr_391 | ExprNode | (unique, 0x100002c2, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x73ea84 | 196 |
| expr_393 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x100002c2, 8) | — | — |
| stmt_394 | StmtNode | store | 0x73ea88 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x73ea88 | 198 |
| expr_397 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xa6, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x73ea88 | 199 |
| expr_399 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x73ea88 | 200 |
| expr_401 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x73ea88 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d2, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | store | 0x73ea8c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000632, 8), (const, 0xffff, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x73ea8c | 203 |
| expr_407 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xa9, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x73ea8c | 204 |
| expr_409 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x73ea8c | 205 |
| expr_411 | ExprNode | (unique, 0x100002ea, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x73ea8c | 206 |
| expr_413 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x73ea8c | 207 |
| expr_415 | ExprNode | (unique, 0x10000632, 8) (unique, 0x1000047a, 8) | — | — |
| stmt_416 | StmtNode | store | 0x73eaa8 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x73eaa8 | 209 |
| expr_419 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xb5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x73eaa8 | 210 |
| expr_421 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x73eaa8 | 211 |
| expr_423 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x73eaa8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000482, 8) (unique, 0x100002fa, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x73eaa8 | 213 |
| expr_427 | ExprNode | (unique, 0x10000642, 8) (unique, 0x1000063a, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x73eaa8 | 214 |
| expr_429 | ExprNode | (unique, 0x1000063a, 8) (unique, 0x10000482, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x73eaa8 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000642, 8) | — | — |
| stmt_432 | StmtNode | store | 0x73eab0 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000492, 8), (unique, 0x1000064a, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x73eab0 | 217 |
| expr_435 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xbe, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x73eab0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0x939b30, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x73eab0 | 219 |
| expr_439 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x73eab0 | 220 |
| expr_441 | ExprNode | (unique, 0x10000492, 8) (unique, 0x1000030a, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x73eab0 | 221 |
| expr_443 | ExprNode | (unique, 0x1000064a, 8) (unique, 0x10000072, 8) | — | — |
| stmt_444 | StmtNode | store | 0x73eab4 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049a, 8), (unique, 0x10000652, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x73eab4 | 223 |
| expr_447 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xc1, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x73eab4 | 224 |
| expr_449 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x73eab4 | 225 |
| expr_451 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x73eab4 | 226 |
| expr_453 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x1000031a, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x73eab4 | 227 |
| expr_455 | ExprNode | (unique, 0x10000652, 8) (register, 0x40a8, 8) | — | — |
| stmt_456 | StmtNode | store | 0x73eab8 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x73eab8 | 229 |
| expr_459 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xc5, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x73eab8 | 230 |
| expr_461 | ExprNode | (unique, 0x10000322, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x73eab8 | 231 |
| expr_463 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000322, 8), (const, 0x10, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x73eab8 | 232 |
| expr_465 | ExprNode | (unique, 0x1000065a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_466 | StmtNode | store | 0x73eabc | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x73eabc | 234 |
| expr_469 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xc8, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x73eabc | 235 |
| expr_471 | ExprNode | (unique, 0x10000332, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x73eabc | 236 |
| expr_473 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x73eabc | 237 |
| expr_475 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033a, 8), (const, 0x8, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x73eac0 | 238 |
| expr_477 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | branch | 0x73eac0 | 239 |
| expr_479 | ExprNode | None (ram, 0x73eacc, 1), (unique, 0x31600, 1) | — | — |
| stmt_480 | StmtNode | call | 0x73eac8 | 240 |
| expr_481 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000662, 8), (unique, 0x1000066a, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x73eac8 | 241 |
| expr_483 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xcd, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x73eac8 | 242 |
| expr_485 | ExprNode | (unique, 0x10000662, 8) (register, 0x40a8, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x73eac8 | 243 |
| expr_487 | ExprNode | (unique, 0x1000066a, 8) (register, 0x4008, 8) | — | — |
| stmt_488 | StmtNode | load | 0x73eacc | 244 |
| expr_489 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x73eacc | 245 |
| expr_491 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x73eacc | 246 |
| expr_493 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73e9cc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x90, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x90, 8) | inferred |
| 1 | 0x73e9cc | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x1f, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x1f, 4) | inferred |
| 2 | 0x73e9d0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100004fa, 8) | exact |
| 3 | 0x73e9d0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000502, 8) | exact |
| 4 | 0x73e9d0 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73e9d0 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73e9d0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x24, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000007a, 8), (const, 0x24, 8) | inferred |
| 7 | 0x73e9d0 | (unique, 0x1000002d, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x2c, 8)) | (unique, 0x1000002d, 8) | (unique, 0x1000008a, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x73e9d0 | (unique, 0x100004fa, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x100004fa, 8) | (unique, 0x1000002d, 8) | inferred |
| 9 | 0x73e9d0 | (unique, 0x10000502, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000502, 8) | (unique, 0xcb00, 8) | inferred |
| 10 | 0x73e9dc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x73e9dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 12 | 0x73e9e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x73e9e0 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73e9e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a2, 8), (const, 0x60, 8) | inferred |
| 15 | 0x73e9e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x73e9e4 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73e9e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8), (const, 0x50, 8) | inferred |
| 18 | 0x73e9e8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x73e9e8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x30, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x30, 4) | inferred |
| 20 | 0x73e9f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000050a, 8) | exact |
| 21 | 0x73e9f4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 22 | 0x73e9f4 | (unique, 0x100000ca, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73e9f4 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73e9f4 | (unique, 0x1000050a, 8) = cast((unique, 0x100003c2, 8)) | (unique, 0x1000050a, 8) | (unique, 0x100003c2, 8) | inferred |
| 25 | 0x73ea00 | *((unique, 0x100003ca, 8)) = (unique, 0x10000512, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ca, 8), (unique, 0x10000512, 8) | exact |
| 26 | 0x73ea00 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x40, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x40, 4) | inferred |
| 27 | 0x73ea00 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0x9392a8, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0x9392a8, 8) | inferred |
| 28 | 0x73ea00 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x73ea00 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 30 | 0x73ea00 | (unique, 0x10000512, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x10000512, 8) | (unique, 0x1000006a, 8) | inferred |
| 31 | 0x73ea0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x73ea0c | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x73ea0c | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x18, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100000da, 8), (const, 0x18, 8) | inferred |
| 34 | 0x73ea0c | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100003d2, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73ea0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e2, 8), (const, 0x8, 8) | inferred |
| 36 | 0x73ea10 | (unique, 0x10000060, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000060, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 37 | 0x73ea10 | (unique, 0x1000005f, 1) = int_and((unique, 0x4a100, 1), (const, 0x96, 1)) | (unique, 0x1000005f, 1) | (unique, 0x4a100, 1), (const, 0x96, 1) | inferred |
| 38 | 0x73ea10 | (unique, 0x1000005d, 1) = int_or((unique, 0x1000005f, 1), (unique, 0x10000060, 1)) | (unique, 0x1000005d, 1) | (unique, 0x1000005f, 1), (unique, 0x10000060, 1) | inferred |
| 39 | 0x73ea18 | (unique, 0x74700, 1) = int_or((unique, 0x1000005d, 1), (const, 0x8, 1)) | (unique, 0x74700, 1) | (unique, 0x1000005d, 1), (const, 0x8, 1) | inferred |
| 40 | 0x73ea1c | *((unique, 0x1000051a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051a, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x73ea1c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x55, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x55, 4) | inferred |
| 42 | 0x73ea1c | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 43 | 0x73ea1c | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73ea1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8), (const, 0x8, 8) | inferred |
| 45 | 0x73ea1c | (unique, 0x1000051a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000051a, 8) | (unique, 0xc000, 8) | inferred |
| 46 | 0x73ea20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000522, 8) | exact |
| 47 | 0x73ea20 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x73ea20 | (unique, 0x10000112, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 49 | 0x73ea20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000102, 8), (const, 0x18, 8) | inferred |
| 50 | 0x73ea20 | (unique, 0x10000522, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x10000522, 8) | (unique, 0x10000112, 8) | inferred |
| 51 | 0x73ea28 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 52 | 0x73ea28 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x5e, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x5e, 4) | inferred |
| 53 | 0x73ea28 | (unique, 0x1000011a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 54 | 0x73ea28 | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 55 | 0x73ea28 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 56 | 0x73ea28 | (unique, 0x10000532, 8) = (unique, 0x1000052a, 8) + (const, 0x4, 8) | (unique, 0x10000532, 8) | (unique, 0x1000052a, 8), (const, 0x4, 8) | exact |
| 57 | 0x73ea28 | (unique, 0x1000052a, 8) = cast((unique, 0x100003f2, 8)) | (unique, 0x1000052a, 8) | (unique, 0x100003f2, 8) | inferred |
| 58 | 0x73ea28 | (unique, 0xbe00, 8) = cast((unique, 0x10000532, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000532, 8) | inferred |
| 59 | 0x73ea2c | *((unique, 0x1000053a, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000053a, 8), (const, 0xffff, 2) | exact |
| 60 | 0x73ea2c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x61, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x61, 4) | inferred |
| 61 | 0x73ea2c | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 62 | 0x73ea2c | (unique, 0x1000013a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 63 | 0x73ea2c | (unique, 0x10000402, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 64 | 0x73ea2c | (unique, 0x1000053a, 8) = cast((unique, 0x10000402, 8)) | (unique, 0x1000053a, 8) | (unique, 0x10000402, 8) | inferred |
| 65 | 0x73ea30 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 66 | 0x73ea30 | *((unique, 0x10000552, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000552, 8), (unique, 0x48f00, 4) | exact |
| 67 | 0x73ea30 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x66, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x66, 4) | inferred |
| 68 | 0x73ea30 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x68, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x68, 4) | inferred |
| 69 | 0x73ea30 | (unique, 0x10000142, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 70 | 0x73ea30 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 71 | 0x73ea30 | (unique, 0x1000015a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 72 | 0x73ea30 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73ea30 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 74 | 0x73ea30 | (unique, 0x1000054a, 8) = (unique, 0x10000542, 8) + (const, 0x4, 8) | (unique, 0x1000054a, 8) | (unique, 0x10000542, 8), (const, 0x4, 8) | exact |
| 75 | 0x73ea30 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000162, 8), (const, 0x8, 8) | inferred |
| 76 | 0x73ea30 | (unique, 0x10000542, 8) = cast((unique, 0x1000040a, 8)) | (unique, 0x10000542, 8) | (unique, 0x1000040a, 8) | inferred |
| 77 | 0x73ea30 | (unique, 0xef00, 8) = cast((unique, 0x1000054a, 8)) | (unique, 0xef00, 8) | (unique, 0x1000054a, 8) | inferred |
| 78 | 0x73ea30 | (unique, 0x10000552, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x10000552, 8) | (unique, 0x73e00, 8) | inferred |
| 79 | 0x73ea34 | *((unique, 0x10000045, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (register, 0x5008, 8) | exact |
| 80 | 0x73ea34 | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 81 | 0x73ea34 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x118, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x118, 4) | inferred |
| 82 | 0x73ea34 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x119, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x119, 4) | inferred |
| 83 | 0x73ea34 | (unique, 0x10000172, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 84 | 0x73ea34 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 85 | 0x73ea34 | (unique, 0x1000018a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 86 | 0x73ea34 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x10, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x10, 8) | inferred |
| 87 | 0x73ea34 | (unique, 0x10000572, 8) = (unique, 0x1000056a, 8) + (const, 0x4, 8) | (unique, 0x10000572, 8) | (unique, 0x1000056a, 8), (const, 0x4, 8) | exact |
| 88 | 0x73ea34 | (unique, 0x10000422, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x8, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000017a, 8), (const, 0x8, 8) | inferred |
| 89 | 0x73ea34 | (unique, 0x10000562, 8) = (unique, 0x1000055a, 8) + (const, 0x4, 8) | (unique, 0x10000562, 8) | (unique, 0x1000055a, 8), (const, 0x4, 8) | exact |
| 90 | 0x73ea34 | (unique, 0x1000055a, 8) = cast((unique, 0x10000422, 8)) | (unique, 0x1000055a, 8) | (unique, 0x10000422, 8) | inferred |
| 91 | 0x73ea34 | (unique, 0xcb00, 8) = cast((unique, 0x10000562, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000562, 8) | inferred |
| 92 | 0x73ea34 | (unique, 0x1000056a, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x1000056a, 8) | (unique, 0x10000192, 8) | inferred |
| 93 | 0x73ea34 | (unique, 0x10000045, 8) = cast((unique, 0x10000572, 8)) | (unique, 0x10000045, 8) | (unique, 0x10000572, 8) | inferred |
| 94 | 0x73ea38 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 95 | 0x73ea38 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x6e, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x6e, 4) | inferred |
| 96 | 0x73ea38 | (unique, 0x100001a2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 97 | 0x73ea38 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x10, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x10, 8) | inferred |
| 98 | 0x73ea38 | (unique, 0x10000582, 8) = (unique, 0x1000057a, 8) + (const, 0x4, 8) | (unique, 0x10000582, 8) | (unique, 0x1000057a, 8), (const, 0x4, 8) | exact |
| 99 | 0x73ea38 | (unique, 0x1000057a, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0x1000057a, 8) | (unique, 0x100001aa, 8) | inferred |
| 100 | 0x73ea38 | (unique, 0xbe00, 8) = cast((unique, 0x10000582, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000582, 8) | inferred |
| 101 | 0x73ea3c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 102 | 0x73ea3c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x72, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x72, 4) | inferred |
| 103 | 0x73ea3c | (unique, 0x100001ba, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 104 | 0x73ea3c | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 105 | 0x73ea3c | (unique, 0x10000432, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x8, 8)) | (unique, 0x10000432, 8) | (unique, 0x100001c2, 8), (const, 0x8, 8) | inferred |
| 106 | 0x73ea3c | (unique, 0x10000592, 8) = (unique, 0x1000058a, 8) + (const, 0x4, 8) | (unique, 0x10000592, 8) | (unique, 0x1000058a, 8), (const, 0x4, 8) | exact |
| 107 | 0x73ea3c | (unique, 0x1000058a, 8) = cast((unique, 0x10000432, 8)) | (unique, 0x1000058a, 8) | (unique, 0x10000432, 8) | inferred |
| 108 | 0x73ea3c | (unique, 0xcb00, 8) = cast((unique, 0x10000592, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000592, 8) | inferred |
| 109 | 0x73ea40 | *((unique, 0x1000059a, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000059a, 8), (unique, 0x74700, 1) | exact |
| 110 | 0x73ea40 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x75, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x75, 4) | inferred |
| 111 | 0x73ea40 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 112 | 0x73ea40 | (unique, 0x100001da, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 113 | 0x73ea40 | (unique, 0x10000442, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 114 | 0x73ea40 | (unique, 0x1000059a, 8) = cast((unique, 0x10000442, 8)) | (unique, 0x1000059a, 8) | (unique, 0x10000442, 8) | inferred |
| 115 | 0x73ea44 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 116 | 0x73ea44 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x79, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x79, 4) | inferred |
| 117 | 0x73ea44 | (unique, 0x100001e2, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 118 | 0x73ea44 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 119 | 0x73ea44 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x8, 8)) | (unique, 0x1000044a, 8) | (unique, 0x100001ea, 8), (const, 0x8, 8) | inferred |
| 120 | 0x73ea44 | (unique, 0x100005aa, 8) = (unique, 0x100005a2, 8) + (const, 0x4, 8) | (unique, 0x100005aa, 8) | (unique, 0x100005a2, 8), (const, 0x4, 8) | exact |
| 121 | 0x73ea44 | (unique, 0x100005a2, 8) = cast((unique, 0x1000044a, 8)) | (unique, 0x100005a2, 8) | (unique, 0x1000044a, 8) | inferred |
| 122 | 0x73ea44 | (unique, 0xcb00, 8) = cast((unique, 0x100005aa, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005aa, 8) | inferred |
| 123 | 0x73ea48 | *((unique, 0x1000045a, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000045a, 8), (register, 0x4048, 8) | exact |
| 124 | 0x73ea48 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x7b, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x7b, 4) | inferred |
| 125 | 0x73ea48 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 126 | 0x73ea48 | (unique, 0x10000202, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 127 | 0x73ea48 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 128 | 0x73ea4c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 129 | 0x73ea4c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x7f, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x7f, 4) | inferred |
| 130 | 0x73ea4c | (unique, 0x1000020a, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 131 | 0x73ea4c | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 132 | 0x73ea4c | (unique, 0x10000462, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 133 | 0x73ea4c | (unique, 0x100005ba, 8) = (unique, 0x100005b2, 8) + (const, 0x4, 8) | (unique, 0x100005ba, 8) | (unique, 0x100005b2, 8), (const, 0x4, 8) | exact |
| 134 | 0x73ea4c | (unique, 0x100005b2, 8) = cast((unique, 0x10000462, 8)) | (unique, 0x100005b2, 8) | (unique, 0x10000462, 8) | inferred |
| 135 | 0x73ea4c | (unique, 0xcb00, 8) = cast((unique, 0x100005ba, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005ba, 8) | inferred |
| 136 | 0x73ea50 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 137 | 0x73ea50 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x81, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x81, 4) | inferred |
| 138 | 0x73ea54 | *((unique, 0x100005c2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c2, 8), (const, 0x0, 4) | exact |
| 139 | 0x73ea54 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x84, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x84, 4) | inferred |
| 140 | 0x73ea54 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x73ea54 | (unique, 0x100005c2, 8) = cast((unique, 0x10000222, 8)) | (unique, 0x100005c2, 8) | (unique, 0x10000222, 8) | inferred |
| 142 | 0x73ea58 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 143 | 0x73ea58 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x86, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x86, 4) | inferred |
| 144 | 0x73ea58 | (unique, 0x1000022a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 145 | 0x73ea58 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022a, 8), (const, 0x10, 8) | inferred |
| 146 | 0x73ea60 | (register, 0x4000, 8) = (ram, 0x31f290, 8)((const, 0x24, 8)) | (register, 0x4000, 8) | (ram, 0x31f290, 8), (const, 0x24, 8) | inferred |
| 147 | 0x73ea60 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x89, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x89, 4) | inferred |
| 148 | 0x73ea64 | *((unique, 0x100005ca, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ca, 8), (const, 0x0, 4) | exact |
| 149 | 0x73ea64 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x8c, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x8c, 4) | inferred |
| 150 | 0x73ea64 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x73ea64 | (unique, 0x100005ca, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0x100005ca, 8) | (unique, 0x1000023a, 8) | inferred |
| 152 | 0x73ea68 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 153 | 0x73ea68 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x8f, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x8f, 4) | inferred |
| 154 | 0x73ea68 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x73ea68 | (unique, 0x100005da, 8) = (unique, 0x100005d2, 8) + (const, 0x4, 8) | (unique, 0x100005da, 8) | (unique, 0x100005d2, 8), (const, 0x4, 8) | exact |
| 156 | 0x73ea68 | (unique, 0x100005d2, 8) = cast((unique, 0x10000242, 8)) | (unique, 0x100005d2, 8) | (unique, 0x10000242, 8) | inferred |
| 157 | 0x73ea68 | (unique, 0xbe00, 8) = cast((unique, 0x100005da, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005da, 8) | inferred |
| 158 | 0x73ea6c | *((unique, 0x100005e2, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100005e2, 8), (const, 0xffff, 2) | exact |
| 159 | 0x73ea6c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x92, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x92, 4) | inferred |
| 160 | 0x73ea6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 161 | 0x73ea6c | (unique, 0x100005e2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005e2, 8) | (unique, 0xbe00, 8) | inferred |
| 162 | 0x73ea70 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 163 | 0x73ea70 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x95, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x95, 4) | inferred |
| 164 | 0x73ea70 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 165 | 0x73ea70 | (unique, 0x100005f2, 8) = (unique, 0x100005ea, 8) + (const, 0x4, 8) | (unique, 0x100005f2, 8) | (unique, 0x100005ea, 8), (const, 0x4, 8) | exact |
| 166 | 0x73ea70 | (unique, 0x100005ea, 8) = cast((unique, 0x1000025a, 8)) | (unique, 0x100005ea, 8) | (unique, 0x1000025a, 8) | inferred |
| 167 | 0x73ea70 | (unique, 0xbe00, 8) = cast((unique, 0x100005f2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005f2, 8) | inferred |
| 168 | 0x73ea74 | *((unique, 0x100005fa, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100005fa, 8), (const, 0xffff, 2) | exact |
| 169 | 0x73ea74 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x98, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x98, 4) | inferred |
| 170 | 0x73ea74 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 171 | 0x73ea74 | (unique, 0x10000272, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 172 | 0x73ea74 | (unique, 0x100005fa, 8) = cast((unique, 0x10000272, 8)) | (unique, 0x100005fa, 8) | (unique, 0x10000272, 8) | inferred |
| 173 | 0x73ea78 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 174 | 0x73ea78 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x9b, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x9b, 4) | inferred |
| 175 | 0x73ea78 | (unique, 0x1000027a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 176 | 0x73ea78 | (unique, 0x10000282, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 177 | 0x73ea78 | (unique, 0x1000060a, 8) = (unique, 0x10000602, 8) + (const, 0x4, 8) | (unique, 0x1000060a, 8) | (unique, 0x10000602, 8), (const, 0x4, 8) | exact |
| 178 | 0x73ea78 | (unique, 0x10000602, 8) = cast((unique, 0x10000282, 8)) | (unique, 0x10000602, 8) | (unique, 0x10000282, 8) | inferred |
| 179 | 0x73ea78 | (unique, 0xbe00, 8) = cast((unique, 0x1000060a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000060a, 8) | inferred |
| 180 | 0x73ea7c | *((unique, 0x10000612, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000612, 8), (const, 0xffff, 2) | exact |
| 181 | 0x73ea7c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x9e, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x9e, 4) | inferred |
| 182 | 0x73ea7c | (unique, 0x10000292, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 183 | 0x73ea7c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000292, 8), (const, 0x8, 8) | inferred |
| 184 | 0x73ea7c | (unique, 0x10000612, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000612, 8) | (unique, 0xbe00, 8) | inferred |
| 185 | 0x73ea80 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 186 | 0x73ea80 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xa1, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xa1, 4) | inferred |
| 187 | 0x73ea80 | (unique, 0x100002a2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 188 | 0x73ea80 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x8, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0x8, 8) | inferred |
| 189 | 0x73ea80 | (unique, 0x10000622, 8) = (unique, 0x1000061a, 8) + (const, 0x4, 8) | (unique, 0x10000622, 8) | (unique, 0x1000061a, 8), (const, 0x4, 8) | exact |
| 190 | 0x73ea80 | (unique, 0x1000061a, 8) = cast((unique, 0x100002aa, 8)) | (unique, 0x1000061a, 8) | (unique, 0x100002aa, 8) | inferred |
| 191 | 0x73ea80 | (unique, 0xbe00, 8) = cast((unique, 0x10000622, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000622, 8) | inferred |
| 192 | 0x73ea84 | *((unique, 0x1000062a, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000062a, 8), (const, 0xffff, 2) | exact |
| 193 | 0x73ea84 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xa4, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xa4, 4) | inferred |
| 194 | 0x73ea84 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 195 | 0x73ea84 | (unique, 0x100002c2, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 196 | 0x73ea84 | (unique, 0x1000062a, 8) = cast((unique, 0x100002c2, 8)) | (unique, 0x1000062a, 8) | (unique, 0x100002c2, 8) | inferred |
| 197 | 0x73ea88 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 198 | 0x73ea88 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xa6, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xa6, 4) | inferred |
| 199 | 0x73ea88 | (unique, 0x100002ca, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 200 | 0x73ea88 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 201 | 0x73ea88 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d2, 8), (const, 0x8, 8) | inferred |
| 202 | 0x73ea8c | *((unique, 0x10000632, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000632, 8), (const, 0xffff, 2) | exact |
| 203 | 0x73ea8c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xa9, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xa9, 4) | inferred |
| 204 | 0x73ea8c | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 205 | 0x73ea8c | (unique, 0x100002ea, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 206 | 0x73ea8c | (unique, 0x1000047a, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 207 | 0x73ea8c | (unique, 0x10000632, 8) = cast((unique, 0x1000047a, 8)) | (unique, 0x10000632, 8) | (unique, 0x1000047a, 8) | inferred |
| 208 | 0x73eaa8 | *((unique, 0xc000, 8)) = (ram, 0xa8b688, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4) | exact |
| 209 | 0x73eaa8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xb5, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xb5, 4) | inferred |
| 210 | 0x73eaa8 | (unique, 0x100002f2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 211 | 0x73eaa8 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 212 | 0x73eaa8 | (unique, 0x10000482, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 213 | 0x73eaa8 | (unique, 0x10000642, 8) = (unique, 0x1000063a, 8) + (const, 0x4, 8) | (unique, 0x10000642, 8) | (unique, 0x1000063a, 8), (const, 0x4, 8) | exact |
| 214 | 0x73eaa8 | (unique, 0x1000063a, 8) = cast((unique, 0x10000482, 8)) | (unique, 0x1000063a, 8) | (unique, 0x10000482, 8) | inferred |
| 215 | 0x73eaa8 | (unique, 0xc000, 8) = cast((unique, 0x10000642, 8)) | (unique, 0xc000, 8) | (unique, 0x10000642, 8) | inferred |
| 216 | 0x73eab0 | *((unique, 0x10000492, 8)) = (unique, 0x1000064a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000492, 8), (unique, 0x1000064a, 8) | exact |
| 217 | 0x73eab0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xbe, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xbe, 4) | inferred |
| 218 | 0x73eab0 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0x939b30, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0x939b30, 8) | inferred |
| 219 | 0x73eab0 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x73eab0 | (unique, 0x10000492, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x1000030a, 8), (const, 0x0, 8) | inferred |
| 221 | 0x73eab0 | (unique, 0x1000064a, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x1000064a, 8) | (unique, 0x10000072, 8) | inferred |
| 222 | 0x73eab4 | *((unique, 0x1000049a, 8)) = (unique, 0x10000652, 8) |  | (const, 0x1b1, 4), (unique, 0x1000049a, 8), (unique, 0x10000652, 8) | exact |
| 223 | 0x73eab4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc1, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc1, 4) | inferred |
| 224 | 0x73eab4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 225 | 0x73eab4 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 226 | 0x73eab4 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 227 | 0x73eab4 | (unique, 0x10000652, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000652, 8) | (register, 0x40a8, 8) | inferred |
| 228 | 0x73eab8 | *((unique, 0x1000065a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 2) | exact |
| 229 | 0x73eab8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc5, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc5, 4) | inferred |
| 230 | 0x73eab8 | (unique, 0x10000322, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 231 | 0x73eab8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000322, 8), (const, 0x10, 8) | inferred |
| 232 | 0x73eab8 | (unique, 0x1000065a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000065a, 8) | (unique, 0xbe00, 8) | inferred |
| 233 | 0x73eabc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 234 | 0x73eabc | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc8, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc8, 4) | inferred |
| 235 | 0x73eabc | (unique, 0x10000332, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x10000332, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 236 | 0x73eabc | (unique, 0x1000033a, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 237 | 0x73eabc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033a, 8), (const, 0x8, 8) | inferred |
| 238 | 0x73eac0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 239 | 0x73eac0 | if ((unique, 0x31600, 1)) goto (ram, 0x73eacc, 1) |  | (ram, 0x73eacc, 1), (unique, 0x31600, 1) | inferred |
| 240 | 0x73eac8 | (ram, 0x325aa0, 8)((unique, 0x10000662, 8), (unique, 0x1000066a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000662, 8), (unique, 0x1000066a, 8) | inferred |
| 241 | 0x73eac8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xcd, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xcd, 4) | inferred |
| 242 | 0x73eac8 | (unique, 0x10000662, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000662, 8) | (register, 0x40a8, 8) | inferred |
| 243 | 0x73eac8 | (unique, 0x1000066a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000066a, 8) | (register, 0x4008, 8) | inferred |
| 244 | 0x73eacc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x73eacc | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 246 | 0x73eacc | (unique, 0x1000034a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 247 | 0x73eacc | (unique, 0x10000352, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 248 | 0x73eacc | (unique, 0x100004aa, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x8, 8)) | (unique, 0x100004aa, 8) | (unique, 0x10000352, 8), (const, 0x8, 8) | inferred |
| 249 | 0x73eacc | (unique, 0x1000067a, 8) = (unique, 0x10000672, 8) + (const, 0x4, 8) | (unique, 0x1000067a, 8) | (unique, 0x10000672, 8), (const, 0x4, 8) | exact |
| 250 | 0x73eacc | (unique, 0x10000672, 8) = cast((unique, 0x100004aa, 8)) | (unique, 0x10000672, 8) | (unique, 0x100004aa, 8) | inferred |
| 251 | 0x73eacc | (unique, 0xc000, 8) = cast((unique, 0x1000067a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067a, 8) | inferred |
| 252 | 0x73ead4 | (unique, 0x2400, 1) = int_sless((const, 0x6, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x6, 4), (unique, 0x48f00, 4) | inferred |
| 253 | 0x73ead4 | if ((unique, 0x2400, 1)) goto (ram, 0x73eae0, 1) |  | (ram, 0x73eae0, 1), (unique, 0x2400, 1) | inferred |
| 254 | 0x73eadc | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 255 | 0x73eadc | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xe1, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xe1, 4) | inferred |
| 256 | 0x73eadc | (unique, 0x10000362, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 257 | 0x73eadc | (unique, 0x1000036a, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 258 | 0x73eadc | (unique, 0x100004ba, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x8, 8)) | (unique, 0x100004ba, 8) | (unique, 0x1000036a, 8), (const, 0x8, 8) | inferred |
| 259 | 0x73eadc | (unique, 0x1000068a, 8) = (unique, 0x10000682, 8) + (const, 0x4, 8) | (unique, 0x1000068a, 8) | (unique, 0x10000682, 8), (const, 0x4, 8) | exact |
| 260 | 0x73eadc | (unique, 0x10000682, 8) = cast((unique, 0x100004ba, 8)) | (unique, 0x10000682, 8) | (unique, 0x100004ba, 8) | inferred |
| 261 | 0x73eadc | (unique, 0xc000, 8) = cast((unique, 0x1000068a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068a, 8) | inferred |
| 262 | 0x73eae0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x73eae0 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 264 | 0x73eae0 | (unique, 0x1000037a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x73eae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037a, 8), (const, 0x34, 8) | inferred |
| 266 | 0x73eae4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 267 | 0x73eae8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 268 | 0x73eae8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xe7, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xe7, 4) | inferred |
| 269 | 0x73eae8 | (unique, 0x1000038a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 270 | 0x73eae8 | (unique, 0x10000392, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 271 | 0x73eae8 | (unique, 0x100004d2, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x10000392, 8), (const, 0x0, 8) | inferred |
| 272 | 0x73eae8 | (unique, 0x1000069a, 8) = (unique, 0x10000692, 8) + (const, 0x4, 8) | (unique, 0x1000069a, 8) | (unique, 0x10000692, 8), (const, 0x4, 8) | exact |
| 273 | 0x73eae8 | (unique, 0x10000692, 8) = cast((unique, 0x100004d2, 8)) | (unique, 0x10000692, 8) | (unique, 0x100004d2, 8) | inferred |
| 274 | 0x73eae8 | (unique, 0xc000, 8) = cast((unique, 0x1000069a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000069a, 8) | inferred |
| 275 | 0x73eb00 | return (unique, 0x100006a2, 8) |  | (const, 0x0, 8), (unique, 0x100006a2, 8) | inferred |
| 276 | 0x73eb00 | (ram, 0xa8b688, 4) = copy((ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4) | inferred |
| 277 | 0x73eb00 | (unique, 0x100006a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006a2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x73e9ac\n0x73eac0"]
    BB1["Block 1\n0x73eac4\n0x73eac8"]
    BB2["Block 2\n0x73eacc\n0x73ead4"]
    BB3["Block 3\n0x73ead8\n0x73eadc"]
    BB4["Block 4\n0x73eae0\n0x73eb00"]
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
| 0 | 0x73e9ac | 0x73eac0 | 0 | 2 |
| 1 | 0x73eac4 | 0x73eac8 | 1 | 1 |
| 2 | 0x73eacc | 0x73ead4 | 2 | 2 |
| 3 | 0x73ead8 | 0x73eadc | 1 | 1 |
| 4 | 0x73eae0 | 0x73eb00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x73e9ac\n0x73eac3"]
    BB1["Block 1\n0x73eac4\n0x73eacb"]
    BB2["Block 2\n0x73eacc\n0x73ead7"]
    BB3["Block 3\n0x73ead8\n0x73eadf"]
    BB4["Block 4\n0x73eae0\n0x73eb03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73e9ac | 0x73eac3 | 70 |
| 1 | 0x73eac4 | 0x73eacb | 2 |
| 2 | 0x73eacc | 0x73ead7 | 3 |
| 3 | 0x73ead8 | 0x73eadf | 2 |
| 4 | 0x73eae0 | 0x73eb03 | 9 |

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
| parameter | this | CTaskComplexFollowNodeRouteShooting * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100003ca, 8) |
| global_write | addr: (unique, 0x1000051a, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000053a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000552, 8) |
| global_write | addr: (unique, 0x10000045, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000059a, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000045a, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x100005c2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31f290, 8) |
| global_write | addr: (unique, 0x100005ca, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100005e2, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100005fa, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000612, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000062a, 8) |
| global_write | addr: (unique, 0xc200, 8) |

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
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x73e9cc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73e9e8` | No | Yes | CTaskComplex |
| `operator_new` | `CPointRoute` | `0x325760` | `0x73ea50` | No | Yes | operator_new |
| `operator_new` | `CNodeRoute` | `0x31f290` | `0x73ea60` | No | Yes | operator_new |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x73eac8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882f58` | — | — | INDIRECTION | No | Yes |
| `0x8fbb60` | — | — | DATA | No | Yes |
| `0x939b40` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowNodeRouteShooting`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRouteShooting {
        CTaskComplexFollowNodeRoute super_CTaskComplexFollowNodeRoute
        CPed * m_pTargetPed
        CTaskTimer m_gunTimer
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
        virtual ControlSubTask()
        virtual ~CTaskComplexFollowNodeRouteShooting()
        virtual ~CTaskComplexFollowNodeRouteShooting()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939b20`
