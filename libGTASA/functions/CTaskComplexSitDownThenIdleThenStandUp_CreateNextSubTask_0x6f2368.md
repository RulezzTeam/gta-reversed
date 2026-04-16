# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexSitDownThenIdleThenStandUp::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2368` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexSitDownThenIdleThenStandUp * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Class** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x6f2368` .. `0x6f24ab` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1705
DWARF DIE: ed7da9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSitDownThenIdleThenStandUp * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f2368
 * Qualified namespace: CTaskComplexSitDownThenIdleThenStandUp
 * Class / struct (namespace): CTaskComplexSitDownThenIdleThenStandUp
 * Signature: CTask * CreateNextSubTask(CTaskComplexSitDownThenIdleThenStandUp * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CreateSubTask @ 0x6f24ac | CTaskComplexSitDownThenIdleThenStandUp
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 * TYPE: CTaskComplexSitDownThenIdleThenStandUp * | CTaskComplexSitDownThenIdleThenStandUp
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:1705
   DWARF DIE: ed7da9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSitDownThenIdleThenStandUp *
   this, CPed * pPed) */

CTask * __thiscall
CTaskComplexSitDownThenIdleThenStandUp::CreateNextSubTask
          (CTaskComplexSitDownThenIdleThenStandUp *this,CPed *pPed)

{
  bool8 bVar1;
  int iVar2;
  int iSubTaskType;
  CTask *pCVar3;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  pCVar3 = (CTask *)0x0;
  iSubTaskType = 0xde;
  switch(iVar2) {
  case 0xcb:
    if ((this->m_sitOnStep == '\0') || (this->m_animsReferenced != '\0')) {
      if (this->m_doInstantly == '\0') {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexSitDownThenIdleThenStandUp *
                       this, int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
        pCVar3 = CTask::operator_new(0x20);
        bVar1 = this->m_sitOnStep;
                    /* Begin: inline void CTaskSimpleSitDown(CTaskSimpleSitDown * this, bool8
                       sitOnStep) */
        CTaskSimple::CTaskSimple((CTaskSimple *)pCVar3);
        *(bool8 *)&((CTask *)&pCVar3[1]._vptr_CTask)->_vptr_CTask = bVar1;
        *(undefined1 *)((long)&((CTask *)&pCVar3[1]._vptr_CTask)->_vptr_CTask + 1) = 0;
        pCVar3[1].m_pParent = (CTask *)0x0;
        ((CTask *)&pCVar3->_vptr_CTask)->_vptr_CTask =
             (_func_int **)&PTR__CTaskSimpleSitDown_00934908;
      }
      else {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexSitDownThenIdleThenStandUp *
                       this, int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
        pCVar3 = CTask::operator_new(0x30);
        iVar2 = this->m_iDuration;
        bVar1 = this->m_sitOnStep;
                    /* Begin: inline void CTaskSimpleSitIdle(CTaskSimpleSitIdle * this, int
                       iDuration, bool8 sitOnStep) */
        CTaskSimple::CTaskSimple((CTaskSimple *)pCVar3);
        *(bool8 *)&((CTask *)&pCVar3[1]._vptr_CTask)->_vptr_CTask = bVar1;
        *(int *)((long)&((CTask *)&pCVar3[1]._vptr_CTask)->_vptr_CTask + 4) = iVar2;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&pCVar3[2].m_pParent = 0;
        ((CTask *)&pCVar3->_vptr_CTask)->_vptr_CTask =
             (_func_int **)&PTR__CTaskSimpleSitIdle_00934970;
        pCVar3[1].m_pParent = (CTask *)0x0;
        ((CTask *)&pCVar3[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
      }
    }
    else {
      pCVar3 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int
                       iDuration, bool bForever, bool bTillStopped, float fIdleBlendDelta) */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar3);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)((long)&pCVar3[1].m_pParent + 4) = 0;
      *(undefined8 *)((long)&((CTask *)&pCVar3[1]._vptr_CTask)->_vptr_CTask + 4) = 0;
      *(undefined2 *)&((CTask *)&pCVar3[2]._vptr_CTask)->_vptr_CTask = 0;
      *(undefined4 *)&((CTask *)&pCVar3[1]._vptr_CTask)->_vptr_CTask = 100;
      ((CTask *)&pCVar3->_vptr_CTask)->_vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleStandStill_00934408;
      *(undefined4 *)((long)&((CTask *)&pCVar3[2]._vptr_CTask)->_vptr_CTask + 4) = 0x41000000;
    }
  default:
    return pCVar3;
  case 0xdc:
    iSubTaskType = 0xdd;
    break;
  case 0xdd:
    break;
  case 0xde:
    iSubTaskType = 0x516;
  }
  pCVar3 = CreateSubTask(this,iSubTaskType);
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f237c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f237c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f237c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f2380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 4 | `0x6f2380` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f2384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6f2384` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f2388` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6f2394` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x6f23a8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xde, 4)` | Direct copy/assignment of a value |
| 10 | `0x6f23b0` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 11 | `0x6f23b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x6f23b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f23b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x6f23b8` | **CBRANCH** | `` | `(ram, 0x6f23c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6f23bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6f23bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f23c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x6f23c0` | **CBRANCH** | `` | `(ram, 0x6f245c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6f23c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x6f23c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f23c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x6f23c8` | **CBRANCH** | `` | `(ram, 0x6f2428, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6f23d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 24 | `0x6f23d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x6f23d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f23d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x6f23d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f23e0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000291, 8)` | Direct function call |
| 29 | `0x6f23e0` | **CAST** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x6f23ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 31 | `0x6f23ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6f23ec` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f23ec` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f23ec` | **CAST** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000299, 8)` | Type cast without changing bit representation |
| 35 | `0x6f23ec` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0x100001d1, 8)` | Type cast without changing bit representation |
| 36 | `0x6f23f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x6f23f0` | **PTRADD** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6f23f0` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f23f0` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f23f0` | **INT_ADD** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002b1, 8), (const, 0x4, 8)` | Integer addition |
| 41 | `0x6f23f0` | **CAST** | `(unique, 0x100000c1, 8)` | `(unique, 0x100002a9, 8)` | Type cast without changing bit representation |
| 42 | `0x6f23f0` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 43 | `0x6f23f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002b9, 8)` | Type cast without changing bit representation |
| 44 | `0x6f23f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x0, 2)` | Store value to memory address |
| 45 | `0x6f23f4` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6f23f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f23f4` | **CAST** | `(unique, 0x100002c1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 48 | `0x6f23fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x100002d1, 8)` | Store value to memory address |
| 49 | `0x6f23fc` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0x934970, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f23fc` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6f23fc` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6f23fc` | **CAST** | `(unique, 0x100000e1, 8)` | `(unique, 0x100002c9, 8)` | Type cast without changing bit representation |
| 53 | `0x6f23fc` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 54 | `0x6f2400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x6f2400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x6f2400` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6f2400` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f2400` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6f2400` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6f2400` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6f2400` | **CAST** | `(unique, 0x10000101, 8)` | `(unique, 0x100002d9, 8)` | Type cast without changing bit representation |
| 62 | `0x6f2404` | **BRANCH** | `` | `(ram, 0x6f2498, 1)` | Unconditional jump to target address |
| 63 | `0x6f2408` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xdd, 4)` | Direct copy/assignment of a value |
| 64 | `0x6f240c` | **BRANCH** | `` | `(ram, 0x6f2414, 1)` | Unconditional jump to target address |
| 65 | `0x6f2410` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 66 | `0x6f2414` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6f2424` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6f24ac, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 68 | `0x6f2424` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 69 | `0x6f242c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 70 | `0x6f2430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x6f2430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6f2438` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000251, 8)` | Direct function call |
| 73 | `0x6f2438` | **CAST** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 74 | `0x6f2444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000261, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 75 | `0x6f2444` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6f2444` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6f2444` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6f2444` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0x10000259, 8)` | Type cast without changing bit representation |
| 79 | `0x6f2444` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0x100001f9, 8)` | Type cast without changing bit representation |
| 80 | `0x6f2448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x6f2448` | **PTRADD** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6f2448` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6f2448` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6f2448` | **INT_ADD** | `(unique, 0x10000279, 8)` | `(unique, 0x10000271, 8), (const, 0x1, 8)` | Integer addition |
| 85 | `0x6f2448` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0x10000269, 8)` | Type cast without changing bit representation |
| 86 | `0x6f2448` | **CAST** | `(unique, 0x10000271, 8)` | `(unique, 0x10000201, 8)` | Type cast without changing bit representation |
| 87 | `0x6f2448` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000279, 8)` | Type cast without changing bit representation |
| 88 | `0x6f244c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x6f244c` | **PTRADD** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6f244c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6f2454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x10000289, 8)` | Store value to memory address |
| 92 | `0x6f2454` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0x934908, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6f2454` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6f2454` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6f2454` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x10000281, 8)` | Type cast without changing bit representation |
| 96 | `0x6f2454` | **CAST** | `(unique, 0x10000289, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 97 | `0x6f2458` | **BRANCH** | `` | `(ram, 0x6f2498, 1)` | Unconditional jump to target address |
| 98 | `0x6f2460` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 99 | `0x6f2468` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100002e1, 8)` | Direct function call |
| 100 | `0x6f2468` | **CAST** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 101 | `0x6f247c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 102 | `0x6f247c` | **PTRADD** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x6f247c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6f247c` | **INT_ADD** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x4, 8)` | Integer addition |
| 105 | `0x6f247c` | **CAST** | `(unique, 0x100002e9, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 106 | `0x6f247c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 107 | `0x6f2484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 108 | `0x6f2484` | **PTRADD** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6f2484` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6f2484` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6f2484` | **INT_ADD** | `(unique, 0x10000309, 8)` | `(unique, 0x10000301, 8), (const, 0x4, 8)` | Integer addition |
| 112 | `0x6f2484` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0x100002f9, 8)` | Type cast without changing bit representation |
| 113 | `0x6f2484` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0x10000219, 8)` | Type cast without changing bit representation |
| 114 | `0x6f2484` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000309, 8)` | Type cast without changing bit representation |
| 115 | `0x6f2488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000319, 8), (const, 0x0, 2)` | Store value to memory address |
| 116 | `0x6f2488` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6f2488` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6f2488` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6f2488` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0x10000311, 8)` | Type cast without changing bit representation |
| 120 | `0x6f2488` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0x10000229, 8)` | Type cast without changing bit representation |
| 121 | `0x6f248c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000329, 8), (const, 0x64, 4)` | Store value to memory address |
| 122 | `0x6f248c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6f248c` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6f248c` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6f248c` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0x10000321, 8)` | Type cast without changing bit representation |
| 126 | `0x6f248c` | **CAST** | `(unique, 0x10000329, 8)` | `(unique, 0x10000231, 8)` | Type cast without changing bit representation |
| 127 | `0x6f2490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000239, 8), (unique, 0x10000339, 8)` | Store value to memory address |
| 128 | `0x6f2490` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0x934408, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6f2490` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6f2490` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6f2490` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000331, 8)` | Type cast without changing bit representation |
| 132 | `0x6f2490` | **CAST** | `(unique, 0x10000339, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 133 | `0x6f2494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 134 | `0x6f2494` | **PTRADD** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x6f2494` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6f2494` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6f2494` | **INT_ADD** | `(unique, 0x10000351, 8)` | `(unique, 0x10000349, 8), (const, 0x4, 8)` | Integer addition |
| 138 | `0x6f2494` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000341, 8)` | Type cast without changing bit representation |
| 139 | `0x6f2494` | **CAST** | `(unique, 0x10000349, 8)` | `(unique, 0x10000241, 8)` | Type cast without changing bit representation |
| 140 | `0x6f2494` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000351, 8)` | Type cast without changing bit representation |
| 141 | `0x6f2498` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 142 | `0x6f2498` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6f24a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 174 | 184 | 10 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 135 | 145 | 10 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 107 | 448 | 341 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 445 | 448 | 3 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 446 | 448 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 447 | 448 | 1 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 132 | 147 | 15 |
| iVar2 | (register, 0x4000, 4) | ? | — | 31 | 71 | 40 |
| this | (register, 0x4000, 8) | ? | — | 107 | 521 | 414 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pCVar3 | (register, 0x4000, 8) | ? | — | 130 | 570 | 440 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 172 | 562 | 390 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 204 | 580 | 376 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 107 | 108 | 1 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 72 | 430 | 358 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 44 | 430 | 386 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSitDownThenIdleThenStandUp * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexSitDownThenIdleThenStandUp * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | 0x6f2414 | CALL@0x6f2424 |
| pCVar3 | (register, 0x4098, 8) | 0x6f2498 | COPY@0x6f2498 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 55

## Decompiler AST

Nodes: 300 | Edges: 299

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f2368 | — |
| block_1 | BlockNode | B1 | 0x6f2410 | — |
| block_2 | BlockNode | B2 | 0x6f2408 | — |
| block_3 | BlockNode | B3 | 0x6f2414 | — |
| block_4 | BlockNode | B4 | 0x6f23b4 | — |
| block_5 | BlockNode | B5 | 0x6f23bc | — |
| block_6 | BlockNode | B6 | 0x6f23c4 | — |
| block_7 | BlockNode | B7 | 0x6f2428 | — |
| block_8 | BlockNode | B8 | 0x6f23cc | — |
| block_9 | BlockNode | B9 | 0x6f245c | — |
| block_10 | BlockNode | B10 | 0x6f2498 | — |
| stmt_0 | StmtNode | load | 0x6f237c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f237c | 1 |
| expr_3 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f237c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f2380 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f2380 | 4 |
| expr_9 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f2384 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f2384 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f2388 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f2394 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f23a8 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 4) (const, 0xde, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6f23b0 | 10 |
| expr_21 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | load | 0x6f23b4 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f23b4 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f23b8 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x6f23b8 | 14 |
| expr_29 | ExprNode | None (ram, 0x6f23c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6f23bc | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f23bc | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f23c0 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x6f23c0 | 18 |
| expr_37 | ExprNode | None (ram, 0x6f245c, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6f23c4 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f23c4 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f23c8 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x6f23c8 | 22 |
| expr_45 | ExprNode | None (ram, 0x6f2428, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | call | 0x6f23d0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6f23d4 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f23d4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6f23d8 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f23d8 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6f23e0 | 28 |
| expr_57 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000291, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f23e0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6f23ec | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a1, 8), (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f23ec | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f23ec | 32 |
| expr_65 | ExprNode | (unique, 0x10000299, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f23ec | 33 |
| expr_67 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f23ec | 34 |
| expr_69 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000299, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f23ec | 35 |
| expr_71 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x100001d1, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6f23f0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f23f0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f23f0 | 38 |
| expr_77 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f23f0 | 39 |
| expr_79 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f23f0 | 40 |
| expr_81 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100002b1, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f23f0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100002a9, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f23f0 | 42 |
| expr_85 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f23f0 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b9, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6f23f4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f23f4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f23f4 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d1, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f23f4 | 47 |
| expr_95 | ExprNode | (unique, 0x100002c1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6f23fc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x100002d1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f23fc | 49 |
| expr_99 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0x934970, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f23fc | 50 |
| expr_101 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f23fc | 51 |
| expr_103 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f23fc | 52 |
| expr_105 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100002c9, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f23fc | 53 |
| expr_107 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x10000061, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6f2400 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6f2400 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f2400 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f2400 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e9, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f2400 | 58 |
| expr_117 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f2400 | 59 |
| expr_119 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f2400 | 60 |
| expr_121 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f2400 | 61 |
| expr_123 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100002d9, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6f2404 | 62 |
| expr_125 | ExprNode | None (ram, 0x6f2498, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f2408 | 63 |
| expr_127 | ExprNode | (register, 0x4008, 4) (const, 0xdd, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6f240c | 64 |
| expr_129 | ExprNode | None (ram, 0x6f2414, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f2410 | 65 |
| expr_131 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f2414 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_134 | StmtNode | call | 0x6f2424 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x6f24ac, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_136 | StmtNode | return | 0x6f2424 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6f242c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6f2430 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f2430 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_144 | StmtNode | call | 0x6f2438 | 72 |
| expr_145 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000251, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f2438 | 73 |
| expr_147 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | store | 0x6f2444 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000261, 8), (unique, 0x4a100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f2444 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f2444 | 76 |
| expr_153 | ExprNode | (unique, 0x10000259, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f2444 | 77 |
| expr_155 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f2444 | 78 |
| expr_157 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000259, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f2444 | 79 |
| expr_159 | ExprNode | (unique, 0x10000261, 8) (unique, 0x100001f9, 8) | — | — |
| stmt_160 | StmtNode | store | 0x6f2448 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f2448 | 81 |
| expr_163 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f2448 | 82 |
| expr_165 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f2448 | 83 |
| expr_167 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f2448 | 84 |
| expr_169 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000271, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f2448 | 85 |
| expr_171 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000269, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f2448 | 86 |
| expr_173 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000201, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f2448 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000279, 8) | — | — |
| stmt_176 | StmtNode | store | 0x6f244c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f244c | 89 |
| expr_179 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f244c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000139, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | store | 0x6f2454 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x10000289, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f2454 | 92 |
| expr_185 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0x934908, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f2454 | 93 |
| expr_187 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f2454 | 94 |
| expr_189 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f2454 | 95 |
| expr_191 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000281, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f2454 | 96 |
| expr_193 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000059, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6f2458 | 97 |
| expr_195 | ExprNode | None (ram, 0x6f2498, 1) | — | — |
| stmt_196 | StmtNode | call | 0x6f2460 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_198 | StmtNode | call | 0x6f2468 | 99 |
| expr_199 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100002e1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f2468 | 100 |
| expr_201 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | store | 0x6f247c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f247c | 102 |
| expr_205 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f247c | 103 |
| expr_207 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000151, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f247c | 104 |
| expr_209 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f247c | 105 |
| expr_211 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x10000159, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f247c | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_214 | StmtNode | store | 0x6f2484 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f2484 | 108 |
| expr_217 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f2484 | 109 |
| expr_219 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f2484 | 110 |
| expr_221 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f2484 | 111 |
| expr_223 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000301, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f2484 | 112 |
| expr_225 | ExprNode | (unique, 0x10000171, 8) (unique, 0x100002f9, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f2484 | 113 |
| expr_227 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000219, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f2484 | 114 |
| expr_229 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000309, 8) | — | — |
| stmt_230 | StmtNode | store | 0x6f2488 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000319, 8), (const, 0x0, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f2488 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f2488 | 117 |
| expr_235 | ExprNode | (unique, 0x10000311, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f2488 | 118 |
| expr_237 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6f2488 | 119 |
| expr_239 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000311, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f2488 | 120 |
| expr_241 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000229, 8) | — | — |
| stmt_242 | StmtNode | store | 0x6f248c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000329, 8), (const, 0x64, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6f248c | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6f248c | 123 |
| expr_247 | ExprNode | (unique, 0x10000321, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f248c | 124 |
| expr_249 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6f248c | 125 |
| expr_251 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000321, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6f248c | 126 |
| expr_253 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000231, 8) | — | — |
| stmt_254 | StmtNode | store | 0x6f2490 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000239, 8), (unique, 0x10000339, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6f2490 | 128 |
| expr_257 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0x934408, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6f2490 | 129 |
| expr_259 | ExprNode | (unique, 0x10000331, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f2490 | 130 |
| expr_261 | ExprNode | (unique, 0x10000239, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f2490 | 131 |
| expr_263 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000331, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6f2490 | 132 |
| expr_265 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000051, 8) | — | — |
| stmt_266 | StmtNode | store | 0x6f2494 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6f2494 | 134 |
| expr_269 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f2494 | 135 |
| expr_271 | ExprNode | (unique, 0x10000341, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6f2494 | 136 |
| expr_273 | ExprNode | (unique, 0x10000241, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6f2494 | 137 |
| expr_275 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000349, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f2494 | 138 |
| expr_277 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000341, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f2494 | 139 |
| expr_279 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000241, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f2494 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000351, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6f2498 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6f2498 | 142 |
| expr_285 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_286 | StmtNode | return | 0x6f24a8 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f237c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f237c | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f237c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f2380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 4 | 0x6f2380 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f2384 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6f2384 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f2388 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6f2394 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x6f23a8 | (register, 0x4008, 4) = copy((const, 0xde, 4)) | (register, 0x4008, 4) | (const, 0xde, 4) | inferred |
| 10 | 0x6f23b0 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 11 | 0x6f23b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x6f23b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 13 | 0x6f23b8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x6f23b8 | if ((unique, 0x31500, 1)) goto (ram, 0x6f23c4, 1) |  | (ram, 0x6f23c4, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x6f23bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6f23bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 17 | 0x6f23c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x6f23c0 | if ((unique, 0x31500, 1)) goto (ram, 0x6f245c, 1) |  | (ram, 0x6f245c, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x6f23c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x6f23c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 21 | 0x6f23c8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 22 | 0x6f23c8 | if ((unique, 0x31500, 1)) goto (ram, 0x6f2428, 1) |  | (ram, 0x6f2428, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x6f23d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 24 | 0x6f23d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x6f23d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x6f23d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x6f23d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 28 | 0x6f23e0 | (ram, 0x32b7f0, 8)((unique, 0x10000291, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000291, 8) | inferred |
| 29 | 0x6f23e0 | (unique, 0x10000291, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x6f23ec | *((unique, 0x100002a1, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a1, 8), (unique, 0x4a100, 1) | exact |
| 31 | 0x6f23ec | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 32 | 0x6f23ec | (unique, 0x10000299, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f23ec | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f23ec | (unique, 0x100000b1, 8) = cast((unique, 0x10000299, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000299, 8) | inferred |
| 35 | 0x6f23ec | (unique, 0x100002a1, 8) = cast((unique, 0x100001d1, 8)) | (unique, 0x100002a1, 8) | (unique, 0x100001d1, 8) | inferred |
| 36 | 0x6f23f0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x6f23f0 | (unique, 0x100000b9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6f23f0 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6f23f0 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6f23f0 | (unique, 0x100002b9, 8) = (unique, 0x100002b1, 8) + (const, 0x4, 8) | (unique, 0x100002b9, 8) | (unique, 0x100002b1, 8), (const, 0x4, 8) | exact |
| 41 | 0x6f23f0 | (unique, 0x100000c1, 8) = cast((unique, 0x100002a9, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100002a9, 8) | inferred |
| 42 | 0x6f23f0 | (unique, 0x100002b1, 8) = cast((unique, 0x100001d9, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100001d9, 8) | inferred |
| 43 | 0x6f23f0 | (unique, 0xc000, 8) = cast((unique, 0x100002b9, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b9, 8) | inferred |
| 44 | 0x6f23f4 | *((unique, 0x100002c1, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x0, 2) | exact |
| 45 | 0x6f23f4 | (unique, 0x100000d1, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 46 | 0x6f23f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d1, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6f23f4 | (unique, 0x100002c1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002c1, 8) | (unique, 0xbe00, 8) | inferred |
| 48 | 0x6f23fc | *((unique, 0x100001e9, 8)) = (unique, 0x100002d1, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x100002d1, 8) | exact |
| 49 | 0x6f23fc | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0x934970, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0x934970, 8) | inferred |
| 50 | 0x6f23fc | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6f23fc | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6f23fc | (unique, 0x100000e1, 8) = cast((unique, 0x100002c9, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100002c9, 8) | inferred |
| 53 | 0x6f23fc | (unique, 0x100002d1, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x100002d1, 8) | (unique, 0x10000061, 8) | inferred |
| 54 | 0x6f2400 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 55 | 0x6f2400 | *((unique, 0x100001f1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 8) | exact |
| 56 | 0x6f2400 | (unique, 0x100000e9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6f2400 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e9, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6f2400 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 59 | 0x6f2400 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6f2400 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6f2400 | (unique, 0x10000101, 8) = cast((unique, 0x100002d9, 8)) | (unique, 0x10000101, 8) | (unique, 0x100002d9, 8) | inferred |
| 62 | 0x6f2404 | branch((ram, 0x6f2498, 1)) |  | (ram, 0x6f2498, 1) | inferred |
| 63 | 0x6f2408 | (register, 0x4008, 4) = copy((const, 0xdd, 4)) | (register, 0x4008, 4) | (const, 0xdd, 4) | inferred |
| 64 | 0x6f240c | branch((ram, 0x6f2414, 1)) |  | (ram, 0x6f2414, 1) | inferred |
| 65 | 0x6f2410 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 66 | 0x6f2414 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 67 | 0x6f2424 | (register, 0x4000, 8) = (ram, 0x6f24ac, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x6f24ac, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 68 | 0x6f2424 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x6f242c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 70 | 0x6f2430 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x6f2430 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 72 | 0x6f2438 | (ram, 0x32b7f0, 8)((unique, 0x10000251, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000251, 8) | inferred |
| 73 | 0x6f2438 | (unique, 0x10000251, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x6f2444 | *((unique, 0x10000261, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000261, 8), (unique, 0x4a100, 1) | exact |
| 75 | 0x6f2444 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 76 | 0x6f2444 | (unique, 0x10000259, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6f2444 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6f2444 | (unique, 0x10000119, 8) = cast((unique, 0x10000259, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000259, 8) | inferred |
| 79 | 0x6f2444 | (unique, 0x10000261, 8) = cast((unique, 0x100001f9, 8)) | (unique, 0x10000261, 8) | (unique, 0x100001f9, 8) | inferred |
| 80 | 0x6f2448 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 81 | 0x6f2448 | (unique, 0x10000121, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 82 | 0x6f2448 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6f2448 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6f2448 | (unique, 0x10000279, 8) = (unique, 0x10000271, 8) + (const, 0x1, 8) | (unique, 0x10000279, 8) | (unique, 0x10000271, 8), (const, 0x1, 8) | exact |
| 85 | 0x6f2448 | (unique, 0x10000129, 8) = cast((unique, 0x10000269, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000269, 8) | inferred |
| 86 | 0x6f2448 | (unique, 0x10000271, 8) = cast((unique, 0x10000201, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000201, 8) | inferred |
| 87 | 0x6f2448 | (unique, 0xbc00, 8) = cast((unique, 0x10000279, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000279, 8) | inferred |
| 88 | 0x6f244c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 89 | 0x6f244c | (unique, 0x10000139, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 90 | 0x6f244c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6f2454 | *((unique, 0x10000211, 8)) = (unique, 0x10000289, 8) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x10000289, 8) | exact |
| 92 | 0x6f2454 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0x934908, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0x934908, 8) | inferred |
| 93 | 0x6f2454 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6f2454 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6f2454 | (unique, 0x10000149, 8) = cast((unique, 0x10000281, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000281, 8) | inferred |
| 96 | 0x6f2454 | (unique, 0x10000289, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000059, 8) | inferred |
| 97 | 0x6f2458 | branch((ram, 0x6f2498, 1)) |  | (ram, 0x6f2498, 1) | inferred |
| 98 | 0x6f2460 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 99 | 0x6f2468 | (ram, 0x32b7f0, 8)((unique, 0x100002e1, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100002e1, 8) | inferred |
| 100 | 0x6f2468 | (unique, 0x100002e1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x6f247c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 102 | 0x6f247c | (unique, 0x10000151, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 103 | 0x6f247c | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x8, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000151, 8), (const, 0x8, 8) | inferred |
| 104 | 0x6f247c | (unique, 0x100002f1, 8) = (unique, 0x100002e9, 8) + (const, 0x4, 8) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x4, 8) | exact |
| 105 | 0x6f247c | (unique, 0x100002e9, 8) = cast((unique, 0x10000159, 8)) | (unique, 0x100002e9, 8) | (unique, 0x10000159, 8) | inferred |
| 106 | 0x6f247c | (unique, 0xbe00, 8) = cast((unique, 0x100002f1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002f1, 8) | inferred |
| 107 | 0x6f2484 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 108 | 0x6f2484 | (unique, 0x10000169, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 109 | 0x6f2484 | (unique, 0x100002f9, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6f2484 | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6f2484 | (unique, 0x10000309, 8) = (unique, 0x10000301, 8) + (const, 0x4, 8) | (unique, 0x10000309, 8) | (unique, 0x10000301, 8), (const, 0x4, 8) | exact |
| 112 | 0x6f2484 | (unique, 0x10000171, 8) = cast((unique, 0x100002f9, 8)) | (unique, 0x10000171, 8) | (unique, 0x100002f9, 8) | inferred |
| 113 | 0x6f2484 | (unique, 0x10000301, 8) = cast((unique, 0x10000219, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000219, 8) | inferred |
| 114 | 0x6f2484 | (unique, 0xcb00, 8) = cast((unique, 0x10000309, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000309, 8) | inferred |
| 115 | 0x6f2488 | *((unique, 0x10000319, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000319, 8), (const, 0x0, 2) | exact |
| 116 | 0x6f2488 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 117 | 0x6f2488 | (unique, 0x10000311, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6f2488 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6f2488 | (unique, 0x10000189, 8) = cast((unique, 0x10000311, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000311, 8) | inferred |
| 120 | 0x6f2488 | (unique, 0x10000319, 8) = cast((unique, 0x10000229, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000229, 8) | inferred |
| 121 | 0x6f248c | *((unique, 0x10000329, 8)) = (const, 0x64, 4) |  | (const, 0x1b1, 4), (unique, 0x10000329, 8), (const, 0x64, 4) | exact |
| 122 | 0x6f248c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 123 | 0x6f248c | (unique, 0x10000321, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6f248c | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6f248c | (unique, 0x10000199, 8) = cast((unique, 0x10000321, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000321, 8) | inferred |
| 126 | 0x6f248c | (unique, 0x10000329, 8) = cast((unique, 0x10000231, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000231, 8) | inferred |
| 127 | 0x6f2490 | *((unique, 0x10000239, 8)) = (unique, 0x10000339, 8) |  | (const, 0x1b1, 4), (unique, 0x10000239, 8), (unique, 0x10000339, 8) | exact |
| 128 | 0x6f2490 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0x934408, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0x934408, 8) | inferred |
| 129 | 0x6f2490 | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6f2490 | (unique, 0x10000239, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6f2490 | (unique, 0x100001a1, 8) = cast((unique, 0x10000331, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000331, 8) | inferred |
| 132 | 0x6f2490 | (unique, 0x10000339, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000051, 8) | inferred |
| 133 | 0x6f2494 | *((unique, 0xc000, 8)) = (const, 0x41000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | exact |
| 134 | 0x6f2494 | (unique, 0x100001a9, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 135 | 0x6f2494 | (unique, 0x10000341, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6f2494 | (unique, 0x10000241, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6f2494 | (unique, 0x10000351, 8) = (unique, 0x10000349, 8) + (const, 0x4, 8) | (unique, 0x10000351, 8) | (unique, 0x10000349, 8), (const, 0x4, 8) | exact |
| 138 | 0x6f2494 | (unique, 0x100001b1, 8) = cast((unique, 0x10000341, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000341, 8) | inferred |
| 139 | 0x6f2494 | (unique, 0x10000349, 8) = cast((unique, 0x10000241, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000241, 8) | inferred |
| 140 | 0x6f2494 | (unique, 0xc000, 8) = cast((unique, 0x10000351, 8)) | (unique, 0xc000, 8) | (unique, 0x10000351, 8) | inferred |
| 141 | 0x6f2498 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 142 | 0x6f2498 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 143 | 0x6f24a8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x6f2368\n0x6f23b0"]
    BB1["Block 1\n0x6f2410\n0x6f2410"]
    BB2["Block 2\n0x6f2408\n0x6f240c"]
    BB3["Block 3\n0x6f2414\n0x6f2424"]
    BB4["Block 4\n0x6f23b4\n0x6f23b8"]
    BB5["Block 5\n0x6f23bc\n0x6f23c0"]
    BB6["Block 6\n0x6f23c4\n0x6f23c8"]
    BB7["Block 7\n0x6f2428\n0x6f2458"]
    BB8["Block 8\n0x6f23cc\n0x6f2404"]
    BB9["Block 9\n0x6f245c\n0x6f2494"]
    BB10["Block 10\n0x6f2498\n0x6f24a8"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2368 | 0x6f23b0 | 0 | 5 |
| 1 | 0x6f2410 | 0x6f2410 | 1 | 1 |
| 2 | 0x6f2408 | 0x6f240c | 1 | 1 |
| 3 | 0x6f2414 | 0x6f2424 | 3 | 0 |
| 4 | 0x6f23b4 | 0x6f23b8 | 1 | 2 |
| 5 | 0x6f23bc | 0x6f23c0 | 1 | 2 |
| 6 | 0x6f23c4 | 0x6f23c8 | 2 | 2 |
| 7 | 0x6f2428 | 0x6f2458 | 1 | 1 |
| 8 | 0x6f23cc | 0x6f2404 | 1 | 1 |
| 9 | 0x6f245c | 0x6f2494 | 1 | 1 |
| 10 | 0x6f2498 | 0x6f24a8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2368\n0x6f239b"]
    BB1["Block 1\n0x6f239c\n0x6f23af"]
    BB2["Block 2\n0x6f23b0\n0x6f23b3"]
    BB3["Block 3\n0x6f23b4\n0x6f23bb"]
    BB4["Block 4\n0x6f23bc\n0x6f23c3"]
    BB5["Block 5\n0x6f23c4\n0x6f23cb"]
    BB6["Block 6\n0x6f23cc\n0x6f2407"]
    BB7["Block 7\n0x6f2408\n0x6f240f"]
    BB8["Block 8\n0x6f2410\n0x6f2413"]
    BB9["Block 9\n0x6f2414\n0x6f2427"]
    BB10["Block 10\n0x6f2428\n0x6f245b"]
    BB11["Block 11\n0x6f245c\n0x6f2497"]
    BB12["Block 12\n0x6f2498\n0x6f24ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f2368 | 0x6f239b | 13 |
| 1 | 0x6f239c | 0x6f23af | 5 |
| 2 | 0x6f23b0 | 0x6f23b3 | 1 |
| 3 | 0x6f23b4 | 0x6f23bb | 2 |
| 4 | 0x6f23bc | 0x6f23c3 | 2 |
| 5 | 0x6f23c4 | 0x6f23cb | 2 |
| 6 | 0x6f23cc | 0x6f2407 | 15 |
| 7 | 0x6f2408 | 0x6f240f | 2 |
| 8 | 0x6f2410 | 0x6f2413 | 1 |
| 9 | 0x6f2414 | 0x6f2427 | 5 |
| 10 | 0x6f2428 | 0x6f245b | 13 |
| 11 | 0x6f245c | 0x6f2497 | 15 |
| 12 | 0x6f2498 | 0x6f24ab | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 0 | 10 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 4, 10, 2, 3, 1 | out_edges=5 |
| jump_table_candidate | 0 | 0x6f23b0 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSitDownThenIdleThenStandUp * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100002a1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002c1, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001f1, 8) |
| call_arg | callee: (ram, 0x6f24ac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000261, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000211, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000319, 8) |
| global_write | addr: (unique, 0x10000329, 8) |
| global_write | addr: (unique, 0x10000239, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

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
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f2388` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f23d0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f23e0` | No | Yes | CTaskSimple |
| `CreateSubTask` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f24ac` | `0x6f2424` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f242c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f2438` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x6f2460` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f2468` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f7c8` | — | — | INDIRECTION | No | Yes |
| `0x8edae8` | — | — | DATA | No | Yes |
| `0x934a90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSitDownThenIdleThenStandUp::CreateNextSubTask | CTaskComplexSitDownThenIdleThenStandUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSitDownThenIdleThenStandUp`

```mermaid
classDiagram
    class CTaskComplexSitDownThenIdleThenStandUp {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        virtual ~CTaskComplexSitDownThenIdleThenStandUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934a30`
