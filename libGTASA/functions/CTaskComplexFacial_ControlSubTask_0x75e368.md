# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexFacial::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75e368` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexFacial * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFacial` |
| **Class** | `CTaskComplexFacial` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x75e368` .. `0x75e553` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:532
DWARF DIE: 105efd8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexFacial * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75e368
 * Qualified namespace: CTaskComplexFacial
 * Class / struct (namespace): CTaskComplexFacial
 * Signature: CTask * ControlSubTask(CTaskComplexFacial * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:532
   DWARF DIE: 105efd8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexFacial * this, CPed * pPed) */

CTask * __thiscall CTaskComplexFacial::ControlSubTask(CTaskComplexFacial *this,CPed *pPed)

{
  int32 iVar1;
  uint32 uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  CTask *pCVar6;
  CAnimBlendAssociation *pCVar7;
  
                    /* Unresolved local var: CAnimBlendAssociation * pChatAnim@[???] */
  bVar3 = CPed::IsAlive(pPed);
  if ((bVar3) ||
     (pCVar6 = (this->super_CTaskComplex).m_pSubTask,
     uVar4 = (*pCVar6->_vptr_CTask[7])(pCVar6,pPed,2,0), (uVar4 & 1) == 0)) {
    if ((this->m_stopAll == '\0') ||
       (pCVar6 = (this->super_CTaskComplex).m_pSubTask,
       uVar4 = (*pCVar6->_vptr_CTask[7])(pCVar6,pPed,1,0), (uVar4 & 1) == 0)) {
      pCVar7 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xc);
      if (pCVar7 == (CAnimBlendAssociation *)0x0) {
        if ((this->m_talkingLastFrame != '\0') &&
           (pCVar6 = (this->super_CTaskComplex).m_pSubTask,
           uVar4 = (*pCVar6->_vptr_CTask[7])(pCVar6,pPed,1,0), (uVar4 & 1) != 0)) {
          this->m_talkingLastFrame = '\0';
          goto LAB_0075e46c;
        }
        if (this->m_request != -1) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: bool8 createNewFacial@[???]
                       Unresolved local var: int32 requestId@[???] */
          iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
          uVar2 = CTimer::m_snTimeInMilliseconds;
          if (iVar5 == 0x12f) {
            pCVar6 = (this->super_CTaskComplex).m_pSubTask;
            iVar5 = this->m_request;
            if (*(int *)((long)&pCVar6[1].m_pParent + 4) == iVar5) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
              iVar1 = this->m_requestTime;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
              *(undefined1 *)&pCVar6[1].m_pParent = 1;
              *(uint32 *)&pCVar6[1]._vptr_CTask = uVar2;
              *(int32 *)((long)&pCVar6[1]._vptr_CTask + 4) = iVar1;
              this->m_request = -1;
              goto LAB_0075e4fc;
            }
          }
          else {
            iVar5 = this->m_request;
          }
          this->m_request = -1;
          pCVar6 = CTask::operator_new(0x28);
          iVar1 = this->m_requestTime;
                    /* Begin: inline void CTaskSimpleFacial(CTaskSimpleFacial * this, int32 type,
                       int32 time) */
          CTaskSimple::CTaskSimple((CTaskSimple *)pCVar6);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
          *(undefined2 *)&pCVar6[1].m_pParent = 0;
          pCVar6[1]._vptr_CTask = (_func_int **)0x0;
          *(int *)((long)&pCVar6[1].m_pParent + 4) = iVar5;
          *(int32 *)&pCVar6[2]._vptr_CTask = iVar1;
          pCVar6->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleFacial_0093b030;
          return pCVar6;
        }
      }
      else {
                    /* Begin: lexical_block_1
                       Unresolved local var: CAnimBlendAssociation * pTalkAnim@[???] */
        pCVar7 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xa0);
        this->m_request2 = -1;
        this->m_talkingLastFrame = '\x01';
        if (pCVar7 == (CAnimBlendAssociation *)0x0) {
          pCVar6 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleFacial(CTaskSimpleFacial * this, int32 type,
                       int32 time) */
          CTaskSimple::CTaskSimple((CTaskSimple *)pCVar6);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
          *(undefined2 *)&pCVar6[1].m_pParent = 0;
          ((CTask *)&pCVar6[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
          ((CTask *)&pCVar6->_vptr_CTask)->_vptr_CTask =
               (_func_int **)&PTR__CTaskSimpleFacial_0093b030;
          *(undefined8 *)((long)&pCVar6[1].m_pParent + 4) = 7;
          return pCVar6;
        }
      }
LAB_0075e4fc:
      return (this->super_CTaskComplex).m_pSubTask;
    }
    this->m_talkingLastFrame = '\0';
    this->m_stopAll = '\0';
  }
LAB_0075e46c:
  pCVar6 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
  CTaskSimple::CTaskSimple((CTaskSimple *)pCVar6);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&pCVar6[1].m_pParent = 0;
  ((CTask *)&pCVar6[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  ((CTask *)&pCVar6->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
  *(undefined4 *)((long)&pCVar6[1].m_pParent + 4) = 5000;
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75e384` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x75e384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x75e388` | **CBRANCH** | `` | `(ram, 0x75e3ac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x75e38c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x75e38c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75e38c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75e39c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 7 | `0x75e39c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75e3a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x75e3a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x75e3a4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 11 | `0x75e3a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x75e3a8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 13 | `0x75e3a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x75e3a8` | **CBRANCH** | `` | `(ram, 0x75e46c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x75e3ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x75e3ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x75e3ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75e3b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x75e3b0` | **CBRANCH** | `` | `(ram, 0x75e3dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x75e3b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x75e3b4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75e3b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75e3c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 24 | `0x75e3c4` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75e3c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x75e3c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x75e3cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 28 | `0x75e3cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x75e3d0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 30 | `0x75e3d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x75e3d0` | **CBRANCH** | `` | `(ram, 0x75e3dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x75e3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000363, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x75e3d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x75e3d4` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x75e3d4` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x75e3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x75e3d8` | **BRANCH** | `` | `(ram, 0x75e46c, 1)` | Unconditional jump to target address |
| 38 | `0x75e3dc` | **LOAD** | `(unique, 0x10000377, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x75e3dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x75e3dc` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x75e3dc` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x75e3dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x75e3dc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000377, 8)` | Type cast without changing bit representation |
| 44 | `0x75e3e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 45 | `0x75e3e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x75e3e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 47 | `0x75e3e8` | **CBRANCH** | `` | `(ram, 0x75e440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x75e3ec` | **LOAD** | `(unique, 0x100003df, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x75e3ec` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x75e3ec` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x75e3ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x75e3ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003df, 8)` | Type cast without changing bit representation |
| 53 | `0x75e3f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xa0, 4)` | Direct function call |
| 54 | `0x75e3f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x75e400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 56 | `0x75e400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x75e400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x75e404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 59 | `0x75e404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x75e404` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x75e408` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x75e408` | **CBRANCH** | `` | `(ram, 0x75e4fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x75e410` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 64 | `0x75e410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x75e418` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100003e7, 8)` | Direct function call |
| 66 | `0x75e418` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x75e418` | **CAST** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x75e428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ef, 8), (const, 0x0, 2)` | Store value to memory address |
| 69 | `0x75e428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x75e428` | **PTRADD** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x75e428` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000010b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x75e428` | **CAST** | `(unique, 0x100003ef, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 73 | `0x75e42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000303, 8), (const, 0x0, 8)` | Store value to memory address |
| 74 | `0x75e42c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x75e42c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x75e42c` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x75e42c` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x75e42c` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0x100003f7, 8)` | Type cast without changing bit representation |
| 79 | `0x75e434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8), (unique, 0x10000407, 8)` | Store value to memory address |
| 80 | `0x75e434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x75e434` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0x93b030, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x75e434` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x75e434` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x75e434` | **CAST** | `(unique, 0x1000012b, 8)` | `(unique, 0x100003ff, 8)` | Type cast without changing bit representation |
| 85 | `0x75e434` | **CAST** | `(unique, 0x10000407, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 86 | `0x75e438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x7, 8)` | Store value to memory address |
| 87 | `0x75e438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x75e438` | **PTRADD** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x75e438` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x75e438` | **INT_ADD** | `(unique, 0x10000417, 8)` | `(unique, 0x1000040f, 8), (const, 0x4, 8)` | Integer addition |
| 91 | `0x75e438` | **CAST** | `(unique, 0x1000040f, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 92 | `0x75e438` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000417, 8)` | Type cast without changing bit representation |
| 93 | `0x75e440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x75e440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x75e444` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 96 | `0x75e444` | **CBRANCH** | `` | `(ram, 0x75e4a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x75e448` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x75e448` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x75e448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x75e458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 101 | `0x75e458` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x75e45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x75e45c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x75e460` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 105 | `0x75e460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x75e464` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 107 | `0x75e464` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 108 | `0x75e464` | **CBRANCH** | `` | `(ram, 0x75e4a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x75e468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 110 | `0x75e468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x75e468` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x75e46c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x75e470` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 114 | `0x75e470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x75e478` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000041f, 8)` | Direct function call |
| 116 | `0x75e478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x75e478` | **CAST** | `(unique, 0x1000041f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 118 | `0x75e488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000427, 8), (const, 0x0, 2)` | Store value to memory address |
| 119 | `0x75e488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x75e488` | **PTRADD** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x75e488` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x75e488` | **CAST** | `(unique, 0x10000427, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 123 | `0x75e48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000323, 8), (const, 0x0, 8)` | Store value to memory address |
| 124 | `0x75e48c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x75e48c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x75e48c` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x75e48c` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x75e48c` | **CAST** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000042f, 8)` | Type cast without changing bit representation |
| 129 | `0x75e494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8), (unique, 0x1000043f, 8)` | Store value to memory address |
| 130 | `0x75e494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x75e494` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x75e494` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x75e494` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x75e494` | **CAST** | `(unique, 0x10000193, 8)` | `(unique, 0x10000437, 8)` | Type cast without changing bit representation |
| 135 | `0x75e494` | **CAST** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 136 | `0x75e498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1388, 4)` | Store value to memory address |
| 137 | `0x75e498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x75e498` | **PTRADD** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x75e498` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x75e498` | **INT_ADD** | `(unique, 0x1000044f, 8)` | `(unique, 0x10000447, 8), (const, 0x4, 8)` | Integer addition |
| 141 | `0x75e498` | **CAST** | `(unique, 0x10000447, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 142 | `0x75e498` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000044f, 8)` | Type cast without changing bit representation |
| 143 | `0x75e4a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x75e4a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x75e4a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x75e4a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 147 | `0x75e4a8` | **CBRANCH** | `` | `(ram, 0x75e4fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x75e4ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x75e4ac` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x75e4ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x75e4b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 152 | `0x75e4b0` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x75e4b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x75e4b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x75e4b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 156 | `0x75e4b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x75e4b8` | **COPY** | `(unique, 0x10000373, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 158 | `0x75e4bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x12f, 4)` | Integer equality comparison (==) |
| 159 | `0x75e4c0` | **CBRANCH** | `` | `(ram, 0x75e514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x75e4c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x75e4c4` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x75e4c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x75e4c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x75e4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x75e4cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x75e4cc` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x75e4cc` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x75e4cc` | **INT_ADD** | `(unique, 0x10000387, 8)` | `(unique, 0x1000037f, 8), (const, 0x4, 8)` | Integer addition |
| 169 | `0x75e4cc` | **CAST** | `(unique, 0x1000037f, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 170 | `0x75e4cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000387, 8)` | Type cast without changing bit representation |
| 171 | `0x75e4d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 172 | `0x75e4d4` | **CBRANCH** | `` | `(ram, 0x75e518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x75e4e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x75e4e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x75e4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038f, 8), (const, 0x1, 1)` | Store value to memory address |
| 176 | `0x75e4f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x75e4f0` | **PTRADD** | `(unique, 0x1000020b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x75e4f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x75e4f0` | **CAST** | `(unique, 0x1000038f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 180 | `0x75e4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000397, 8), (unique, 0x10000373, 4)` | Store value to memory address |
| 181 | `0x75e4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 182 | `0x75e4f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x75e4f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x75e4f4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x75e4f4` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x75e4f4` | **PTRADD** | `(unique, 0x1000022b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x75e4f4` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x75e4f4` | **INT_ADD** | `(unique, 0x100003a7, 8)` | `(unique, 0x1000039f, 8), (const, 0x4, 8)` | Integer addition |
| 189 | `0x75e4f4` | **CAST** | `(unique, 0x10000397, 8)` | `(unique, 0x10000223, 8)` | Type cast without changing bit representation |
| 190 | `0x75e4f4` | **CAST** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 191 | `0x75e4f4` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100003a7, 8)` | Type cast without changing bit representation |
| 192 | `0x75e4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 193 | `0x75e4f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x75e4f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x75e4fc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x75e4fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x75e4fc` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x75e4fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x75e500` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 200 | `0x75e500` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 201 | `0x75e500` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 202 | `0x75e500` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 203 | `0x75e500` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 204 | `0x75e510` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 205 | `0x75e510` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 206 | `0x75e510` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 207 | `0x75e510` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 208 | `0x75e510` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 209 | `0x75e510` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 210 | `0x75e510` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 211 | `0x75e510` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 212 | `0x75e514` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x75e514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x75e518` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x75e520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 216 | `0x75e520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x75e520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x75e524` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 219 | `0x75e524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x75e528` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x75e528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x75e530` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100003af, 8)` | Direct function call |
| 223 | `0x75e530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x75e530` | **CAST** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 225 | `0x75e53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8), (const, 0x0, 2)` | Store value to memory address |
| 226 | `0x75e53c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x75e53c` | **PTRADD** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x75e53c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000273, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x75e53c` | **CAST** | `(unique, 0x100003b7, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 230 | `0x75e540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 8)` | Store value to memory address |
| 231 | `0x75e540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x75e540` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x75e540` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x75e544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 235 | `0x75e544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cf, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 236 | `0x75e544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x75e544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x75e544` | **PTRADD** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x75e544` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000293, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x75e544` | **INT_ADD** | `(unique, 0x100003c7, 8)` | `(unique, 0x100003bf, 8), (const, 0x4, 8)` | Integer addition |
| 241 | `0x75e544` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x75e544` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x75e544` | **CAST** | `(unique, 0x100003bf, 8)` | `(unique, 0x1000029b, 8)` | Type cast without changing bit representation |
| 244 | `0x75e544` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003c7, 8)` | Type cast without changing bit representation |
| 245 | `0x75e544` | **CAST** | `(unique, 0x100003cf, 8)` | `(unique, 0x100002b3, 8)` | Type cast without changing bit representation |
| 246 | `0x75e54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8), (unique, 0x100003d7, 8)` | Store value to memory address |
| 247 | `0x75e54c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x75e54c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0x93b030, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x75e54c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x75e54c` | **CAST** | `(unique, 0x100003d7, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (register, 0x4000, 8) | ? | — | 129 | 130 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 136 | 144 | 8 |
| pPed | (register, 0x4008, 8) | ? | — | 26 | 1059 | 1033 |
| uVar4 | (register, 0x4000, 4) | ? | — | 43 | 45 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 65 | 67 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 196 | 198 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 26 | 31 | 5 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 33 | 1051 | 1018 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 55 | 1055 | 1000 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 186 | 1074 | 888 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 287 | 1149 | 862 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 148 | 1156 | 1008 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 78 | 1163 | 1085 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 242 | 1099 | 857 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 244 | 878 | 634 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 321 | 878 | 557 |
| iVar5 | (register, 0x4000, 4) | ? | — | 228 | 234 | 6 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 307 | 878 | 571 |
| this | (register, 0x4000, 8) | ? | — | 1049 | 1139 | 90 |
| uVar2 | (unique, 0x10000373, 4) | ? | — | 277 | 1141 | 864 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 264 | 279 | 15 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 289 | 309 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexFacial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar7 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pCVar7 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexFacial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x40a0, 4) | 0x75e518 | STORE@0x75e544 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 89

## Decompiler AST

Nodes: 522 | Edges: 521

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75e368 | — |
| block_1 | BlockNode | B1 | 0x75e38c | — |
| block_2 | BlockNode | B2 | 0x75e3ac | — |
| block_3 | BlockNode | B3 | 0x75e3b4 | — |
| block_4 | BlockNode | B4 | 0x75e3dc | — |
| block_5 | BlockNode | B5 | 0x75e440 | — |
| block_6 | BlockNode | B6 | 0x75e448 | — |
| block_7 | BlockNode | B7 | 0x75e468 | — |
| block_8 | BlockNode | B8 | 0x75e4a0 | — |
| block_9 | BlockNode | B9 | 0x75e4ac | — |
| block_10 | BlockNode | B10 | 0x75e514 | — |
| block_11 | BlockNode | B11 | 0x75e4c4 | — |
| block_12 | BlockNode | B12 | 0x75e4d8 | — |
| block_13 | BlockNode | B13 | 0x75e500 | — |
| block_14 | BlockNode | B14 | 0x75e3ec | — |
| block_15 | BlockNode | B15 | 0x75e40c | — |
| block_16 | BlockNode | B16 | 0x75e4fc | — |
| block_17 | BlockNode | B17 | 0x75e3d4 | — |
| block_18 | BlockNode | B18 | 0x75e46c | — |
| stmt_0 | StmtNode | call | 0x75e384 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75e384 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x75e388 | 2 |
| expr_5 | ExprNode | None (ram, 0x75e3ac, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | load | 0x75e38c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75e38c | 4 |
| expr_9 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75e38c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009b, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x75e39c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75e39c | 7 |
| expr_15 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x75e3a0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75e3a0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x75e3a4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_22 | StmtNode | assignment | 0x75e3a4 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x75e3a8 | 12 |
| expr_25 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x75e3a8 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x75e3a8 | 14 |
| expr_29 | ExprNode | None (ram, 0x75e46c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | load | 0x75e3ac | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75e3ac | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x75e3ac | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75e3b0 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x75e3b0 | 19 |
| expr_39 | ExprNode | None (ram, 0x75e3dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x75e3b4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75e3b4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75e3b4 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bb, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | load | 0x75e3c4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75e3c4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x75e3c8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75e3c8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x75e3cc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_56 | StmtNode | assignment | 0x75e3cc | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x75e3d0 | 29 |
| expr_59 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x75e3d0 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x75e3d0 | 31 |
| expr_63 | ExprNode | None (ram, 0x75e3dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | store | 0x75e3d4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000363, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x75e3d4 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x75e3d4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000363, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75e3d4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_72 | StmtNode | store | 0x75e3d4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036b, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x75e3d8 | 37 |
| expr_75 | ExprNode | None (ram, 0x75e46c, 1) | — | — |
| stmt_76 | StmtNode | load | 0x75e3dc | 38 |
| expr_77 | ExprNode | (unique, 0x10000377, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x75e3dc | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x75e3dc | 40 |
| expr_81 | ExprNode | (unique, 0x100000db, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75e3dc | 41 |
| expr_83 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75e3dc | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e3, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75e3dc | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (unique, 0x10000377, 8) | — | — |
| stmt_88 | StmtNode | call | 0x75e3e4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x75e3e4 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x75e3e8 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x75e3e8 | 47 |
| expr_95 | ExprNode | None (ram, 0x75e440, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | load | 0x75e3ec | 48 |
| expr_97 | ExprNode | (unique, 0x100003df, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75e3ec | 49 |
| expr_99 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75e3ec | 50 |
| expr_101 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x75e3ec | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f3, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75e3ec | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (unique, 0x100003df, 8) | — | — |
| stmt_106 | StmtNode | call | 0x75e3f4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xa0... | — | — |
| stmt_108 | StmtNode | assignment | 0x75e3f4 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_110 | StmtNode | store | 0x75e400 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x75e400 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x75e400 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_116 | StmtNode | store | 0x75e404 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x75e404 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x75e404 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x75e408 | 61 |
| expr_123 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x75e408 | 62 |
| expr_125 | ExprNode | None (ram, 0x75e4fc, 1), (unique, 0x31400, 1) | — | — |
| stmt_126 | StmtNode | call | 0x75e410 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75e410 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_130 | StmtNode | call | 0x75e418 | 65 |
| expr_131 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100003e7, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75e418 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x75e418 | 67 |
| expr_135 | ExprNode | (unique, 0x100003e7, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | store | 0x75e428 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ef, 8), (const, 0x0, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x75e428 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x75e428 | 70 |
| expr_141 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x75e428 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000010b, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x75e428 | 72 |
| expr_145 | ExprNode | (unique, 0x100003ef, 8) (unique, 0xbe00, 8) | — | — |
| stmt_146 | StmtNode | store | 0x75e42c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x75e42c | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x75e42c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75e42c | 76 |
| expr_153 | ExprNode | (unique, 0x100003f7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x75e42c | 77 |
| expr_155 | ExprNode | (unique, 0x10000303, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75e42c | 78 |
| expr_157 | ExprNode | (unique, 0x10000123, 8) (unique, 0x100003f7, 8) | — | — |
| stmt_158 | StmtNode | store | 0x75e434 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030b, 8), (unique, 0x10000407, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x75e434 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x75e434 | 81 |
| expr_163 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0x93b030, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x75e434 | 82 |
| expr_165 | ExprNode | (unique, 0x100003ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x75e434 | 83 |
| expr_167 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x75e434 | 84 |
| expr_169 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100003ff, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x75e434 | 85 |
| expr_171 | ExprNode | (unique, 0x10000407, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_172 | StmtNode | store | 0x75e438 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x7, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x75e438 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x75e438 | 88 |
| expr_177 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x75e438 | 89 |
| expr_179 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x75e438 | 90 |
| expr_181 | ExprNode | (unique, 0x10000417, 8) (unique, 0x1000040f, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x75e438 | 91 |
| expr_183 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x1000013b, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x75e438 | 92 |
| expr_185 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000417, 8) | — | — |
| stmt_186 | StmtNode | load | 0x75e440 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x75e440 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x75e444 | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x75e444 | 96 |
| expr_193 | ExprNode | None (ram, 0x75e4a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | load | 0x75e448 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x75e448 | 98 |
| expr_197 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x75e448 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | load | 0x75e458 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x75e458 | 101 |
| expr_203 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x75e45c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x75e45c | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | call | 0x75e460 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_210 | StmtNode | assignment | 0x75e460 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x75e464 | 106 |
| expr_213 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x75e464 | 107 |
| expr_215 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x75e464 | 108 |
| expr_217 | ExprNode | None (ram, 0x75e4a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_218 | StmtNode | store | 0x75e468 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x75e468 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcd, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x75e468 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x75e46c | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_226 | StmtNode | call | 0x75e470 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x75e470 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_230 | StmtNode | call | 0x75e478 | 115 |
| expr_231 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000041f, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x75e478 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x75e478 | 117 |
| expr_235 | ExprNode | (unique, 0x1000041f, 8) (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | store | 0x75e488 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000427, 8), (const, 0x0, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x75e488 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x75e488 | 120 |
| expr_241 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x75e488 | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x75e488 | 122 |
| expr_245 | ExprNode | (unique, 0x10000427, 8) (unique, 0xbe00, 8) | — | — |
| stmt_246 | StmtNode | store | 0x75e48c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000323, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x75e48c | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x75e48c | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x75e48c | 126 |
| expr_253 | ExprNode | (unique, 0x1000042f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x75e48c | 127 |
| expr_255 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x75e48c | 128 |
| expr_257 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000042f, 8) | — | — |
| stmt_258 | StmtNode | store | 0x75e494 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032b, 8), (unique, 0x1000043f, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x75e494 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x75e494 | 131 |
| expr_263 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x75e494 | 132 |
| expr_265 | ExprNode | (unique, 0x10000437, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x75e494 | 133 |
| expr_267 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x75e494 | 134 |
| expr_269 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000437, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x75e494 | 135 |
| expr_271 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x10000083, 8) | — | — |
| stmt_272 | StmtNode | store | 0x75e498 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1388, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x75e498 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x75e498 | 138 |
| expr_277 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x75e498 | 139 |
| expr_279 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x75e498 | 140 |
| expr_281 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x10000447, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x75e498 | 141 |
| expr_283 | ExprNode | (unique, 0x10000447, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x75e498 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000044f, 8) | — | — |
| stmt_286 | StmtNode | load | 0x75e4a0 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x75e4a0 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x75e4a0 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x75e4a4 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x75e4a8 | 147 |
| expr_295 | ExprNode | None (ram, 0x75e4fc, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | load | 0x75e4ac | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x75e4ac | 149 |
| expr_299 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x75e4ac | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bb, 8), (const, 0x10, 8) | — | — |
| stmt_302 | StmtNode | load | 0x75e4b0 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x75e4b0 | 152 |
| expr_305 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x75e4b4 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x75e4b4 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | call | 0x75e4b8 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x75e4b8 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x75e4b8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000373, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x75e4bc | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x12f, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x75e4c0 | 159 |
| expr_319 | ExprNode | None (ram, 0x75e514, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | load | 0x75e4c4 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x75e4c4 | 161 |
| expr_323 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x75e4c4 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d3, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | load | 0x75e4c8 | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x75e4c8 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_330 | StmtNode | load | 0x75e4cc | 165 |
| expr_331 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x75e4cc | 166 |
| expr_333 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x75e4cc | 167 |
| expr_335 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x75e4cc | 168 |
| expr_337 | ExprNode | (unique, 0x10000387, 8) (unique, 0x1000037f, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x75e4cc | 169 |
| expr_339 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x75e4cc | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000387, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x75e4d0 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x75e4d4 | 172 |
| expr_345 | ExprNode | None (ram, 0x75e518, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | load | 0x75e4e0 | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x75e4e0 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_350 | StmtNode | store | 0x75e4f0 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038f, 8), (const, 0x1, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x75e4f0 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x111, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x75e4f0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x75e4f0 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x75e4f0 | 179 |
| expr_359 | ExprNode | (unique, 0x1000038f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | store | 0x75e4f4 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000397, 8), (unique, 0x10000373, 4) | — | — |
| stmt_362 | StmtNode | store | 0x75e4f4 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x75e4f4 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x115, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x75e4f4 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x117, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x75e4f4 | 184 |
| expr_369 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x75e4f4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000223, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x75e4f4 | 186 |
| expr_373 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x75e4f4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x75e4f4 | 188 |
| expr_377 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x1000039f, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x75e4f4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000397, 8) (unique, 0x10000223, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x75e4f4 | 190 |
| expr_381 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x10000233, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x75e4f4 | 191 |
| expr_383 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100003a7, 8) | — | — |
| stmt_384 | StmtNode | store | 0x75e4f8 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x75e4f8 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x119, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x75e4f8 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_390 | StmtNode | load | 0x75e4fc | 195 |
| expr_391 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x75e4fc | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x75e4fc | 197 |
| expr_395 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x75e4fc | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024b, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x75e500 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x75e500 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x75e500 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x75e500 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x75e500 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | return | 0x75e510 | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x75e510 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x75e510 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_414 | StmtNode | return | 0x75e510 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x75e510 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_418 | StmtNode | return | 0x75e510 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x75e510 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_422 | StmtNode | return | 0x75e510 | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | load | 0x75e514 | 212 |
| expr_425 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x75e514 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x75e518 | 214 |
| expr_429 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_430 | StmtNode | store | 0x75e520 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x75e520 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x75e520 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_436 | StmtNode | call | 0x75e524 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x75e524 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11f, 4) | — | — |
| stmt_440 | StmtNode | load | 0x75e528 | 220 |
| expr_441 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x75e528 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_444 | StmtNode | call | 0x75e530 | 222 |
| expr_445 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100003af, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x75e530 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x125, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x75e530 | 224 |
| expr_449 | ExprNode | (unique, 0x100003af, 8) (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | store | 0x75e53c | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b7, 8), (const, 0x0, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x75e53c | 226 |
| expr_453 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x75e53c | 227 |
| expr_455 | ExprNode | (unique, 0x10000273, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x75e53c | 228 |
| expr_457 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000273, 8), (const, 0x8, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x75e53c | 229 |
| expr_459 | ExprNode | (unique, 0x100003b7, 8) (unique, 0xbe00, 8) | — | — |
| stmt_460 | StmtNode | store | 0x75e540 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x75e540 | 231 |
| expr_463 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12f, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x75e540 | 232 |
| expr_465 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x75e540 | 233 |
| expr_467 | ExprNode | (unique, 0x1000028b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | store | 0x75e544 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a0, 4) | — | — |
| stmt_470 | StmtNode | store | 0x75e544 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cf, 8), (unique, 0x48f00, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x75e544 | 236 |
| expr_473 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x133, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x75e544 | 237 |
| expr_475 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x135, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x75e544 | 238 |
| expr_477 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x75e544 | 239 |
| expr_479 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000293, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75e384 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x75e384 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a, 4) | inferred |
| 2 | 0x75e388 | if ((register, 0x4000, 1)) goto (ram, 0x75e3ac, 1) |  | (ram, 0x75e3ac, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x75e38c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x75e38c | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75e38c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009b, 8), (const, 0x10, 8) | inferred |
| 6 | 0x75e39c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 7 | 0x75e39c | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x75e3a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x75e3a0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 10 | 0x75e3a4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 11 | 0x75e3a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 12 | 0x75e3a8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 13 | 0x75e3a8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x75e3a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x75e46c, 1) |  | (ram, 0x75e46c, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x75e3ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x75e3ac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 17 | 0x75e3ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 18 | 0x75e3b0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x75e3b0 | if ((unique, 0x31500, 1)) goto (ram, 0x75e3dc, 1) |  | (ram, 0x75e3dc, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x75e3b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x75e3b4 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x75e3b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bb, 8), (const, 0x10, 8) | inferred |
| 23 | 0x75e3c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 24 | 0x75e3c4 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x75e3c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x75e3c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 27 | 0x75e3cc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 28 | 0x75e3cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 29 | 0x75e3d0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 30 | 0x75e3d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x75e3d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x75e3dc, 1) |  | (ram, 0x75e3dc, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x75e3d4 | *((unique, 0x10000363, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000363, 8), (const, 0x0, 1) | exact |
| 33 | 0x75e3d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 34 | 0x75e3d4 | (unique, 0x10000363, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0x10000363, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 35 | 0x75e3d4 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 36 | 0x75e3d4 | *((unique, 0x1000036b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000036b, 8), (const, 0x0, 1) | exact |
| 37 | 0x75e3d8 | branch((ram, 0x75e46c, 1)) |  | (ram, 0x75e46c, 1) | inferred |
| 38 | 0x75e3dc | (unique, 0x10000377, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000377, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x75e3dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 40 | 0x75e3dc | (unique, 0x100000db, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x75e3dc | (unique, 0x100002e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 42 | 0x75e3dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e3, 8), (const, 0x20, 8) | inferred |
| 43 | 0x75e3dc | (register, 0x4000, 8) = cast((unique, 0x10000377, 8)) | (register, 0x4000, 8) | (unique, 0x10000377, 8) | inferred |
| 44 | 0x75e3e4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xc, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 45 | 0x75e3e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 46 | 0x75e3e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x75e3e8 | if ((unique, 0x31600, 1)) goto (ram, 0x75e440, 1) |  | (ram, 0x75e440, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x75e3ec | (unique, 0x100003df, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003df, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x75e3ec | (unique, 0x100000eb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x75e3ec | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 51 | 0x75e3ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f3, 8), (const, 0x20, 8) | inferred |
| 52 | 0x75e3ec | (register, 0x4000, 8) = cast((unique, 0x100003df, 8)) | (register, 0x4000, 8) | (unique, 0x100003df, 8) | inferred |
| 53 | 0x75e3f4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xa0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xa0, 4) | inferred |
| 54 | 0x75e3f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 55 | 0x75e400 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 56 | 0x75e400 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 57 | 0x75e400 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 58 | 0x75e404 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 59 | 0x75e404 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 60 | 0x75e404 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 61 | 0x75e408 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x75e408 | if ((unique, 0x31400, 1)) goto (ram, 0x75e4fc, 1) |  | (ram, 0x75e4fc, 1), (unique, 0x31400, 1) | inferred |
| 63 | 0x75e410 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 64 | 0x75e410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 65 | 0x75e418 | (ram, 0x32b7f0, 8)((unique, 0x100003e7, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100003e7, 8) | inferred |
| 66 | 0x75e418 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 67 | 0x75e418 | (unique, 0x100003e7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x75e428 | *((unique, 0x100003ef, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100003ef, 8), (const, 0x0, 2) | exact |
| 69 | 0x75e428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa1, 4) | inferred |
| 70 | 0x75e428 | (unique, 0x1000010b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 71 | 0x75e428 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000010b, 8), (const, 0x8, 8) | inferred |
| 72 | 0x75e428 | (unique, 0x100003ef, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003ef, 8) | (unique, 0xbe00, 8) | inferred |
| 73 | 0x75e42c | *((unique, 0x10000303, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000303, 8), (const, 0x0, 8) | exact |
| 74 | 0x75e42c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa4, 4) | inferred |
| 75 | 0x75e42c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 76 | 0x75e42c | (unique, 0x100003f7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 77 | 0x75e42c | (unique, 0x10000303, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 78 | 0x75e42c | (unique, 0x10000123, 8) = cast((unique, 0x100003f7, 8)) | (unique, 0x10000123, 8) | (unique, 0x100003f7, 8) | inferred |
| 79 | 0x75e434 | *((unique, 0x1000030b, 8)) = (unique, 0x10000407, 8) |  | (const, 0x1b1, 4), (unique, 0x1000030b, 8), (unique, 0x10000407, 8) | exact |
| 80 | 0x75e434 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 81 | 0x75e434 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0x93b030, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0x93b030, 8) | inferred |
| 82 | 0x75e434 | (unique, 0x100003ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x75e434 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 84 | 0x75e434 | (unique, 0x1000012b, 8) = cast((unique, 0x100003ff, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100003ff, 8) | inferred |
| 85 | 0x75e434 | (unique, 0x10000407, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x10000407, 8) | (unique, 0x1000008b, 8) | inferred |
| 86 | 0x75e438 | *((unique, 0xcb00, 8)) = (const, 0x7, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x7, 8) | exact |
| 87 | 0x75e438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 88 | 0x75e438 | (unique, 0x10000133, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 89 | 0x75e438 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x8, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x8, 8) | inferred |
| 90 | 0x75e438 | (unique, 0x10000417, 8) = (unique, 0x1000040f, 8) + (const, 0x4, 8) | (unique, 0x10000417, 8) | (unique, 0x1000040f, 8), (const, 0x4, 8) | exact |
| 91 | 0x75e438 | (unique, 0x1000040f, 8) = cast((unique, 0x1000013b, 8)) | (unique, 0x1000040f, 8) | (unique, 0x1000013b, 8) | inferred |
| 92 | 0x75e438 | (unique, 0xcb00, 8) = cast((unique, 0x10000417, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000417, 8) | inferred |
| 93 | 0x75e440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x75e440 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 95 | 0x75e444 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 96 | 0x75e444 | if ((unique, 0x31500, 1)) goto (ram, 0x75e4a0, 1) |  | (ram, 0x75e4a0, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x75e448 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x75e448 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x75e448 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8), (const, 0x10, 8) | inferred |
| 100 | 0x75e458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 101 | 0x75e458 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x75e45c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x75e45c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 104 | 0x75e460 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 105 | 0x75e460 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 106 | 0x75e464 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 107 | 0x75e464 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 108 | 0x75e464 | if ((unique, 0x30c00, 1)) goto (ram, 0x75e4a0, 1) |  | (ram, 0x75e4a0, 1), (unique, 0x30c00, 1) | inferred |
| 109 | 0x75e468 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 110 | 0x75e468 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 111 | 0x75e468 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 112 | 0x75e46c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 113 | 0x75e470 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 114 | 0x75e470 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 115 | 0x75e478 | (ram, 0x32b7f0, 8)((unique, 0x1000041f, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000041f, 8) | inferred |
| 116 | 0x75e478 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 117 | 0x75e478 | (unique, 0x1000041f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000041f, 8) | (register, 0x4000, 8) | inferred |
| 118 | 0x75e488 | *((unique, 0x10000427, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000427, 8), (const, 0x0, 2) | exact |
| 119 | 0x75e488 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 120 | 0x75e488 | (unique, 0x10000173, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 121 | 0x75e488 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | inferred |
| 122 | 0x75e488 | (unique, 0x10000427, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000427, 8) | (unique, 0xbe00, 8) | inferred |
| 123 | 0x75e48c | *((unique, 0x10000323, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000323, 8), (const, 0x0, 8) | exact |
| 124 | 0x75e48c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 125 | 0x75e48c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 126 | 0x75e48c | (unique, 0x1000042f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 127 | 0x75e48c | (unique, 0x10000323, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 128 | 0x75e48c | (unique, 0x1000018b, 8) = cast((unique, 0x1000042f, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000042f, 8) | inferred |
| 129 | 0x75e494 | *((unique, 0x1000032b, 8)) = (unique, 0x1000043f, 8) |  | (const, 0x1b1, 4), (unique, 0x1000032b, 8), (unique, 0x1000043f, 8) | exact |
| 130 | 0x75e494 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 131 | 0x75e494 | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 132 | 0x75e494 | (unique, 0x10000437, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x75e494 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 134 | 0x75e494 | (unique, 0x10000193, 8) = cast((unique, 0x10000437, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000437, 8) | inferred |
| 135 | 0x75e494 | (unique, 0x1000043f, 8) = cast((unique, 0x10000083, 8)) | (unique, 0x1000043f, 8) | (unique, 0x10000083, 8) | inferred |
| 136 | 0x75e498 | *((unique, 0xc000, 8)) = (const, 0x1388, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1388, 4) | exact |
| 137 | 0x75e498 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 138 | 0x75e498 | (unique, 0x1000019b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 139 | 0x75e498 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x8, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x8, 8) | inferred |
| 140 | 0x75e498 | (unique, 0x1000044f, 8) = (unique, 0x10000447, 8) + (const, 0x4, 8) | (unique, 0x1000044f, 8) | (unique, 0x10000447, 8), (const, 0x4, 8) | exact |
| 141 | 0x75e498 | (unique, 0x10000447, 8) = cast((unique, 0x100001a3, 8)) | (unique, 0x10000447, 8) | (unique, 0x100001a3, 8) | inferred |
| 142 | 0x75e498 | (unique, 0xc000, 8) = cast((unique, 0x1000044f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044f, 8) | inferred |
| 143 | 0x75e4a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x75e4a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 145 | 0x75e4a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 146 | 0x75e4a4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 147 | 0x75e4a8 | if ((register, 0x108, 1)) goto (ram, 0x75e4fc, 1) |  | (ram, 0x75e4fc, 1), (register, 0x108, 1) | inferred |
| 148 | 0x75e4ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x75e4ac | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x75e4ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bb, 8), (const, 0x10, 8) | inferred |
| 151 | 0x75e4b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 152 | 0x75e4b0 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x75e4b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x75e4b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 155 | 0x75e4b8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 156 | 0x75e4b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 157 | 0x75e4b8 | (unique, 0x10000373, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000373, 4) | (ram, 0xcdc558, 4) | inferred |
| 158 | 0x75e4bc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x12f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x12f, 4) | inferred |
| 159 | 0x75e4c0 | if ((register, 0x108, 1)) goto (ram, 0x75e514, 1) |  | (ram, 0x75e514, 1), (register, 0x108, 1) | inferred |
| 160 | 0x75e4c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x75e4c4 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x75e4c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d3, 8), (const, 0x10, 8) | inferred |
| 163 | 0x75e4c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x75e4c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 165 | 0x75e4cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x75e4cc | (unique, 0x100001eb, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001eb, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 167 | 0x75e4cc | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x8, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x8, 8) | inferred |
| 168 | 0x75e4cc | (unique, 0x10000387, 8) = (unique, 0x1000037f, 8) + (const, 0x4, 8) | (unique, 0x10000387, 8) | (unique, 0x1000037f, 8), (const, 0x4, 8) | exact |
| 169 | 0x75e4cc | (unique, 0x1000037f, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0x1000037f, 8) | (unique, 0x100001f3, 8) | inferred |
| 170 | 0x75e4cc | (unique, 0xc000, 8) = cast((unique, 0x10000387, 8)) | (unique, 0xc000, 8) | (unique, 0x10000387, 8) | inferred |
| 171 | 0x75e4d0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 172 | 0x75e4d4 | if ((register, 0x108, 1)) goto (ram, 0x75e518, 1) |  | (ram, 0x75e518, 1), (register, 0x108, 1) | inferred |
| 173 | 0x75e4e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x75e4e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 175 | 0x75e4f0 | *((unique, 0x1000038f, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000038f, 8), (const, 0x1, 1) | exact |
| 176 | 0x75e4f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x111, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x111, 4) | inferred |
| 177 | 0x75e4f0 | (unique, 0x1000020b, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000020b, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 178 | 0x75e4f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 179 | 0x75e4f0 | (unique, 0x1000038f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000038f, 8) | (unique, 0xbc00, 8) | inferred |
| 180 | 0x75e4f4 | *((unique, 0x10000397, 8)) = (unique, 0x10000373, 4) |  | (const, 0x1b1, 4), (unique, 0x10000397, 8), (unique, 0x10000373, 4) | exact |
| 181 | 0x75e4f4 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 182 | 0x75e4f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x115, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x115, 4) | inferred |
| 183 | 0x75e4f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x117, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x117, 4) | inferred |
| 184 | 0x75e4f4 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 185 | 0x75e4f4 | (unique, 0x10000223, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 186 | 0x75e4f4 | (unique, 0x1000022b, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000022b, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 187 | 0x75e4f4 | (unique, 0x10000233, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 188 | 0x75e4f4 | (unique, 0x100003a7, 8) = (unique, 0x1000039f, 8) + (const, 0x4, 8) | (unique, 0x100003a7, 8) | (unique, 0x1000039f, 8), (const, 0x4, 8) | exact |
| 189 | 0x75e4f4 | (unique, 0x10000397, 8) = cast((unique, 0x10000223, 8)) | (unique, 0x10000397, 8) | (unique, 0x10000223, 8) | inferred |
| 190 | 0x75e4f4 | (unique, 0x1000039f, 8) = cast((unique, 0x10000233, 8)) | (unique, 0x1000039f, 8) | (unique, 0x10000233, 8) | inferred |
| 191 | 0x75e4f4 | (unique, 0x73e00, 8) = cast((unique, 0x100003a7, 8)) | (unique, 0x73e00, 8) | (unique, 0x100003a7, 8) | inferred |
| 192 | 0x75e4f8 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 193 | 0x75e4f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x119, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x119, 4) | inferred |
| 194 | 0x75e4f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 195 | 0x75e4fc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x75e4fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 197 | 0x75e4fc | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x75e4fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024b, 8), (const, 0x10, 8) | inferred |
| 199 | 0x75e500 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 200 | 0x75e500 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 201 | 0x75e500 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 202 | 0x75e500 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 203 | 0x75e500 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 204 | 0x75e510 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x75e510 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 206 | 0x75e510 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 207 | 0x75e510 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 208 | 0x75e510 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 209 | 0x75e510 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 210 | 0x75e510 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 211 | 0x75e510 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 212 | 0x75e514 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x75e514 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 214 | 0x75e518 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 215 | 0x75e520 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 216 | 0x75e520 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11d, 4) | inferred |
| 217 | 0x75e520 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 218 | 0x75e524 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 219 | 0x75e524 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 220 | 0x75e528 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x75e528 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 222 | 0x75e530 | (ram, 0x32b7f0, 8)((unique, 0x100003af, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100003af, 8) | inferred |
| 223 | 0x75e530 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x125, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x125, 4) | inferred |
| 224 | 0x75e530 | (unique, 0x100003af, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8) | inferred |
| 225 | 0x75e53c | *((unique, 0x100003b7, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100003b7, 8), (const, 0x0, 2) | exact |
| 226 | 0x75e53c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | inferred |
| 227 | 0x75e53c | (unique, 0x10000273, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000273, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 228 | 0x75e53c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000273, 8), (const, 0x8, 8) | inferred |
| 229 | 0x75e53c | (unique, 0x100003b7, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003b7, 8) | (unique, 0xbe00, 8) | inferred |
| 230 | 0x75e540 | *((unique, 0x1000028b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 8) | exact |
| 231 | 0x75e540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12f, 4) | inferred |
| 232 | 0x75e540 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 233 | 0x75e540 | (unique, 0x1000028b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 234 | 0x75e544 | *((unique, 0xef00, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a0, 4) | exact |
| 235 | 0x75e544 | *((unique, 0x100003cf, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003cf, 8), (unique, 0x48f00, 4) | exact |
| 236 | 0x75e544 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x133, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x133, 4) | inferred |
| 237 | 0x75e544 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x135, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x135, 4) | inferred |
| 238 | 0x75e544 | (unique, 0x10000293, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 239 | 0x75e544 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x8, 8)) | (unique, 0x1000029b, 8) | (unique, 0x10000293, 8), (const, 0x8, 8) | inferred |
| 240 | 0x75e544 | (unique, 0x100003c7, 8) = (unique, 0x100003bf, 8) + (const, 0x4, 8) | (unique, 0x100003c7, 8) | (unique, 0x100003bf, 8), (const, 0x4, 8) | exact |
| 241 | 0x75e544 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 242 | 0x75e544 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 243 | 0x75e544 | (unique, 0x100003bf, 8) = cast((unique, 0x1000029b, 8)) | (unique, 0x100003bf, 8) | (unique, 0x1000029b, 8) | inferred |
| 244 | 0x75e544 | (unique, 0xef00, 8) = cast((unique, 0x100003c7, 8)) | (unique, 0xef00, 8) | (unique, 0x100003c7, 8) | inferred |
| 245 | 0x75e544 | (unique, 0x100003cf, 8) = cast((unique, 0x100002b3, 8)) | (unique, 0x100003cf, 8) | (unique, 0x100002b3, 8) | inferred |
| 246 | 0x75e54c | *((unique, 0x100002bb, 8)) = (unique, 0x100003d7, 8) |  | (const, 0x1b1, 4), (unique, 0x100002bb, 8), (unique, 0x100003d7, 8) | exact |
| 247 | 0x75e54c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13e, 4) | inferred |
| 248 | 0x75e54c | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0x93b030, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0x93b030, 8) | inferred |
| 249 | 0x75e54c | (unique, 0x100002bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x75e54c | (unique, 0x100003d7, 8) = cast((unique, 0x10000093, 8)) | (unique, 0x100003d7, 8) | (unique, 0x10000093, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x75e368\n0x75e388"]
    BB1["Block 1\n0x75e38c\n0x75e3a8"]
    BB2["Block 2\n0x75e3ac\n0x75e3b0"]
    BB3["Block 3\n0x75e3b4\n0x75e3d0"]
    BB4["Block 4\n0x75e3dc\n0x75e3e8"]
    BB5["Block 5\n0x75e440\n0x75e444"]
    BB6["Block 6\n0x75e448\n0x75e464"]
    BB7["Block 7\n0x75e468\n0x75e468"]
    BB8["Block 8\n0x75e4a0\n0x75e4a8"]
    BB9["Block 9\n0x75e4ac\n0x75e4c0"]
    BB10["Block 10\n0x75e514\n0x75e514"]
    BB11["Block 11\n0x75e4c4\n0x75e4d4"]
    BB12["Block 12\n0x75e4d8\n0x75e4f8"]
    BB13["Block 13\n0x75e500\n0x75e550"]
    BB14["Block 14\n0x75e3ec\n0x75e408"]
    BB15["Block 15\n0x75e40c\n0x75e510"]
    BB16["Block 16\n0x75e4fc\n0x75e510"]
    BB17["Block 17\n0x75e3d4\n0x75e3d8"]
    BB18["Block 18\n0x75e46c\n0x75e510"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75e368 | 0x75e388 | 0 | 2 |
| 1 | 0x75e38c | 0x75e3a8 | 1 | 2 |
| 2 | 0x75e3ac | 0x75e3b0 | 2 | 2 |
| 3 | 0x75e3b4 | 0x75e3d0 | 1 | 2 |
| 4 | 0x75e3dc | 0x75e3e8 | 2 | 2 |
| 5 | 0x75e440 | 0x75e444 | 1 | 2 |
| 6 | 0x75e448 | 0x75e464 | 1 | 2 |
| 7 | 0x75e468 | 0x75e468 | 1 | 1 |
| 8 | 0x75e4a0 | 0x75e4a8 | 2 | 2 |
| 9 | 0x75e4ac | 0x75e4c0 | 1 | 2 |
| 10 | 0x75e514 | 0x75e514 | 1 | 1 |
| 11 | 0x75e4c4 | 0x75e4d4 | 1 | 2 |
| 12 | 0x75e4d8 | 0x75e4f8 | 1 | 1 |
| 13 | 0x75e500 | 0x75e550 | 2 | 0 |
| 14 | 0x75e3ec | 0x75e408 | 1 | 2 |
| 15 | 0x75e40c | 0x75e510 | 1 | 0 |
| 16 | 0x75e4fc | 0x75e510 | 3 | 0 |
| 17 | 0x75e3d4 | 0x75e3d8 | 1 | 1 |
| 18 | 0x75e46c | 0x75e510 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x75e368\n0x75e38b"]
    BB1["Block 1\n0x75e38c\n0x75e3ab"]
    BB2["Block 2\n0x75e3ac\n0x75e3b3"]
    BB3["Block 3\n0x75e3b4\n0x75e3d3"]
    BB4["Block 4\n0x75e3d4\n0x75e3db"]
    BB5["Block 5\n0x75e3dc\n0x75e3eb"]
    BB6["Block 6\n0x75e3ec\n0x75e40b"]
    BB7["Block 7\n0x75e40c\n0x75e43f"]
    BB8["Block 8\n0x75e440\n0x75e447"]
    BB9["Block 9\n0x75e448\n0x75e467"]
    BB10["Block 10\n0x75e468\n0x75e46b"]
    BB11["Block 11\n0x75e46c\n0x75e49f"]
    BB12["Block 12\n0x75e4a0\n0x75e4ab"]
    BB13["Block 13\n0x75e4ac\n0x75e4c3"]
    BB14["Block 14\n0x75e4c4\n0x75e4d7"]
    BB15["Block 15\n0x75e4d8\n0x75e4fb"]
    BB16["Block 16\n0x75e4fc\n0x75e4ff"]
    BB17["Block 17\n0x75e500\n0x75e513"]
    BB18["Block 18\n0x75e514\n0x75e517"]
    BB19["Block 19\n0x75e518\n0x75e553"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB17
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75e368 | 0x75e38b | 9 |
| 1 | 0x75e38c | 0x75e3ab | 8 |
| 2 | 0x75e3ac | 0x75e3b3 | 2 |
| 3 | 0x75e3b4 | 0x75e3d3 | 8 |
| 4 | 0x75e3d4 | 0x75e3db | 2 |
| 5 | 0x75e3dc | 0x75e3eb | 4 |
| 6 | 0x75e3ec | 0x75e40b | 8 |
| 7 | 0x75e40c | 0x75e43f | 13 |
| 8 | 0x75e440 | 0x75e447 | 2 |
| 9 | 0x75e448 | 0x75e467 | 8 |
| 10 | 0x75e468 | 0x75e46b | 1 |
| 11 | 0x75e46c | 0x75e49f | 13 |
| 12 | 0x75e4a0 | 0x75e4ab | 3 |
| 13 | 0x75e4ac | 0x75e4c3 | 6 |
| 14 | 0x75e4c4 | 0x75e4d7 | 5 |
| 15 | 0x75e4d8 | 0x75e4fb | 9 |
| 16 | 0x75e4fc | 0x75e4ff | 1 |
| 17 | 0x75e500 | 0x75e513 | 5 |
| 18 | 0x75e514 | 0x75e517 | 1 |
| 19 | 0x75e518 | 0x75e553 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 9 | 13 |
| 4 | 14 |
| 14 | 15 |
| 4 | 16 |
| 3 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFacial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000363, 8) |
| global_write | addr: (unique, 0x1000036b, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100003ef, 8) |
| global_write | addr: (unique, 0x10000303, 8) |
| global_write | addr: (unique, 0x1000030b, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000427, 8) |
| global_write | addr: (unique, 0x10000323, 8) |
| global_write | addr: (unique, 0x1000032b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000038f, 8) |
| global_write | addr: (unique, 0x10000397, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    IsAlive_callee["IsAlive"]
    ControlSubTask -->|"call"| IsAlive_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ControlSubTask -->|"call"| CTaskSimple_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ControlSubTask -->|"call"| CTaskSimple_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ControlSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x75e384` | No | Yes | IsAlive |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75e3a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75e3cc` | Yes | No |  |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x75e3e4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x75e3f4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `operator_new` | `CTask` | `0x32c460` | `0x75e410` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x75e418` | No | Yes | CTaskSimple |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75e460` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x75e470` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x75e478` | No | Yes | CTaskSimple |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75e4b8` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x75e524` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x75e530` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883f10` | — | — | INDIRECTION | No | Yes |
| `0x8ffe18` | — | — | DATA | No | Yes |
| `0x93b0f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFacial::ControlSubTask | CTaskComplexFacial | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFacial`

```mermaid
classDiagram
    class CTaskComplexFacial {
        CTaskComplex super_CTaskComplex
        bool8 m_chews
        bool8 m_talkingLastFrame
        bool8 m_stopAll
        int32 m_request
        CTaskComplexFacial()
        StopAll()
        SetRequest()
        CTaskComplexFacial()
        virtual ~CTaskComplexFacial()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b088`
