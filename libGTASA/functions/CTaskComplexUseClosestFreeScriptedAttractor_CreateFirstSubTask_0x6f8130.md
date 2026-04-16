# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexUseClosestFreeScriptedAttractor::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f8130` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexUseClosestFreeScriptedAttractor * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseClosestFreeScriptedAttractor` |
| **Class** | `CTaskComplexUseClosestFreeScriptedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x6f8130` .. `0x6f8233` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5837
DWARF DIE: ee3764
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseClosestFreeScriptedAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f8130
 * Qualified namespace: CTaskComplexUseClosestFreeScriptedAttractor
 * Class / struct (namespace): CTaskComplexUseClosestFreeScriptedAttractor
 * Signature: CTask * CreateFirstSubTask(CTaskComplexUseClosestFreeScriptedAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeClosestFreeScriptedEffect @ 0x6f8234 | CTaskComplexUseClosestFreeScriptedAttractor
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexUseClosestFreeScriptedAttractor * | CTaskComplexUseClosestFreeScriptedAttractor
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5837
   DWARF DIE: ee3764
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseClosestFreeScriptedAttractor
   * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexUseClosestFreeScriptedAttractor::CreateFirstSubTask
          (CTaskComplexUseClosestFreeScriptedAttractor *this,CPed *pPed)

{
  C2dEffect *pCVar1;
  CTaskComplex *pCVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  
                    /* Unresolved local var: C2dEffect * pClosestFreeScriptedEffect@[???] */
  pCVar1 = ComputeClosestFreeScriptedEffect(this,pPed);
  if (pCVar1 == (C2dEffect *)0x0) {
    pCVar2 = (CTaskComplex *)0x0;
  }
  else {
    CInterestingEvents::Add(&g_InterestingEvents,EPedUsingAttractor,(CEntity *)pPed);
    if (this->m_iMoveState == 7) {
      pCVar2 = CTask::operator_new(0x40);
                    /* Begin: inline void
                       CTaskComplexUseEffectSprinting(CTaskComplexUseEffectSprinting * this,
                       C2dEffect * pEffect, CEntity * pEntity)
                       Begin: inline void CTaskComplexUseEffect(CTaskComplexUseEffect * this,
                       C2dEffect * pEffect, CEntity * pEntity) */
      CTaskComplex::CTaskComplex(pCVar2);
      pCVar2[1].m_pSubTask = (CTask *)0x0;
      pCVar2[2].super_CTask._vptr_CTask = (_func_int **)0x0;
      pCVar2[1].super_CTask._vptr_CTask = (_func_int **)pCVar1;
      pCVar2[1].super_CTask.m_pParent = (CTask *)0x0;
      *(undefined1 *)((long)&pCVar2[2].super_CTask.m_pParent + 4) = 0;
      puVar3 = &CTaskComplexUseEffectSprinting::vtable;
      uVar4 = 7;
    }
    else {
      if (this->m_iMoveState != 6) {
        pCVar2 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskComplexUseEffect(CTaskComplexUseEffect * this,
                       C2dEffect * pEffect, CEntity * pEntity) */
        CTaskComplex::CTaskComplex(pCVar2);
        pCVar2[1].m_pSubTask = (CTask *)0x0;
        pCVar2[2].super_CTask._vptr_CTask = (_func_int **)0x0;
        pCVar2[1].super_CTask._vptr_CTask = (_func_int **)pCVar1;
        pCVar2[1].super_CTask.m_pParent = (CTask *)0x0;
        *(undefined4 *)&pCVar2[2].super_CTask.m_pParent = 4;
        (pCVar2->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexUseEffect_00934df0;
        *(undefined1 *)((long)&pCVar2[2].super_CTask.m_pParent + 4) = 0;
        return &pCVar2->super_CTask;
      }
      pCVar2 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskComplexUseEffectRunning(CTaskComplexUseEffectRunning
                       * this, C2dEffect * pEffect, CEntity * pEntity)
                       Begin: inline void CTaskComplexUseEffect(CTaskComplexUseEffect * this,
                       C2dEffect * pEffect, CEntity * pEntity) */
      CTaskComplex::CTaskComplex(pCVar2);
      pCVar2[1].m_pSubTask = (CTask *)0x0;
      pCVar2[2].super_CTask._vptr_CTask = (_func_int **)0x0;
      pCVar2[1].super_CTask._vptr_CTask = (_func_int **)pCVar1;
      pCVar2[1].super_CTask.m_pParent = (CTask *)0x0;
      *(undefined1 *)((long)&pCVar2[2].super_CTask.m_pParent + 4) = 0;
      puVar3 = &CTaskComplexUseEffectRunning::vtable;
      uVar4 = 6;
    }
    (pCVar2->super_CTask)._vptr_CTask = (_func_int **)(puVar3 + 0x10);
    *(undefined4 *)&pCVar2[2].super_CTask.m_pParent = uVar4;
  }
  return &pCVar2->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f8148` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6f8234, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x6f8150` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x6f8150` | **CBRANCH** | `` | `(ram, 0x6f81b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6f8164` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x10000059, 8), (const, 0x3, 4), (unique...` | Direct function call |
| 4 | `0x6f8164` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f8164` | **CAST** | `(unique, 0x10000261, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x6f8168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6f8168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f816c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 9 | `0x6f8170` | **CBRANCH** | `` | `(ram, 0x6f81c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f8174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 11 | `0x6f8178` | **CBRANCH** | `` | `(ram, 0x6f81ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f8184` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 13 | `0x6f818c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x6f819c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x6f819c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x6f819c` | **PTRADD** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6f819c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000069, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f819c` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6f819c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f819c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f81a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8), (unique, 0x10000281, 8)` | Store value to memory address |
| 22 | `0x6f81a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x6f81a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6f81a0` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f81a0` | **PTRADD** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6f81a0` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f81a0` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f81a0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f81a0` | **CAST** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x6f81a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000289, 8), (const, 0x4, 4)` | Store value to memory address |
| 31 | `0x6f81a8` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6f81a8` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f81a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f81a8` | **CAST** | `(unique, 0x10000289, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 35 | `0x6f81ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x10000291, 8)` | Store value to memory address |
| 36 | `0x6f81ac` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0x934df0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f81ac` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f81ac` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f81ac` | **CAST** | `(unique, 0x10000291, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 40 | `0x6f81b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x6f81b0` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6f81b0` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f81b0` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100000d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f81b0` | **INT_ADD** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000299, 8), (const, 0x4, 8)` | Integer addition |
| 45 | `0x6f81b0` | **CAST** | `(unique, 0x10000299, 8)` | `(unique, 0x100001f1, 8)` | Type cast without changing bit representation |
| 46 | `0x6f81b0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a1, 8)` | Type cast without changing bit representation |
| 47 | `0x6f81b8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x6f81bc` | **BRANCH** | `` | `(ram, 0x6f8220, 1)` | Unconditional jump to target address |
| 49 | `0x6f81c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 50 | `0x6f81cc` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x6f81d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x6f81d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x6f81d0` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6f81d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000e9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f81d0` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6f81d0` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f81d0` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f81d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x10000269, 8)` | Store value to memory address |
| 59 | `0x6f81d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x6f81d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6f81d4` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6f81d4` | **PTRADD** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6f81d4` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6f81d4` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6f81d4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000121, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6f81d4` | **CAST** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 67 | `0x6f81d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x6f81d8` | **PTRADD** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6f81d8` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6f81d8` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000139, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6f81d8` | **INT_ADD** | `(unique, 0x10000279, 8)` | `(unique, 0x10000271, 8), (const, 0x4, 8)` | Integer addition |
| 72 | `0x6f81d8` | **CAST** | `(unique, 0x10000271, 8)` | `(unique, 0x10000219, 8)` | Type cast without changing bit representation |
| 73 | `0x6f81d8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000279, 8)` | Type cast without changing bit representation |
| 74 | `0x6f81e0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x935d70, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6f81e4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 76 | `0x6f81e8` | **BRANCH** | `` | `(ram, 0x6f8214, 1)` | Unconditional jump to target address |
| 77 | `0x6f81f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 78 | `0x6f81f8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x6f81fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 80 | `0x6f81fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x0, 8)` | Store value to memory address |
| 81 | `0x6f81fc` | **PTRADD** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6f81fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000149, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6f81fc` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6f81fc` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6f81fc` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6f8200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000231, 8), (unique, 0x100002b1, 8)` | Store value to memory address |
| 87 | `0x6f8200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 88 | `0x6f8200` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6f8200` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6f8200` | **PTRADD** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6f8200` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6f8200` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6f8200` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000181, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6f8200` | **CAST** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 95 | `0x6f8204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x6f8204` | **PTRADD** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6f8204` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6f8204` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000199, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6f8204` | **INT_ADD** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x4, 8)` | Integer addition |
| 100 | `0x6f8204` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0x10000241, 8)` | Type cast without changing bit representation |
| 101 | `0x6f8204` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c1, 8)` | Type cast without changing bit representation |
| 102 | `0x6f820c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x935cf8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6f8210` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 104 | `0x6f8214` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6f8214` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6f8214` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6f8214` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6f8218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x100002c9, 8)` | Store value to memory address |
| 109 | `0x6f8218` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6f8218` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6f8218` | **CAST** | `(unique, 0x100002c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 112 | `0x6f821c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8), (register, 0x4048, 4)` | Store value to memory address |
| 113 | `0x6f821c` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6f821c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6f821c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6f821c` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 117 | `0x6f8220` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 118 | `0x6f8220` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6f8220` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 120 | `0x6f8230` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002d9, 8)` | Return from current function |
| 121 | `0x6f8230` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002a9, 8)` | Return from current function |
| 122 | `0x6f8230` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x6f8230` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 25 | 475 | 450 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 25 | 549 | 524 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 134 | 513 | 379 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 176 | 501 | 325 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 75 | 489 | 414 |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 114 | 409 | 295 |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 408 | 517 | 109 |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 206 | 409 | 203 |
| puVar3 | (register, 0x4040, 8) | ? | — | 166 | 394 | 228 |
| puVar3 | (register, 0x4040, 8) | ? | — | 159 | 394 | 235 |
| puVar3 | (register, 0x4040, 8) | ? | — | 201 | 394 | 193 |
| uVar4 | (register, 0x4048, 4) | ? | — | 173 | 417 | 244 |
| uVar4 | (register, 0x4048, 4) | ? | — | 417 | 418 | 1 |
| uVar4 | (register, 0x4048, 4) | ? | — | 416 | 417 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 25 | 539 | 514 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseClosestFreeScriptedAttractor * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x40a0, 8) | 0x6f8220 | COPY@0x6f8220 |
| pCVar2 | (register, 0x40a0, 8) | 0x6f8214 | PTRSUB@0x6f8218, PTRADD@0x6f821c, MULTIEQUAL@0x6f8220 |
| puVar3 | (register, 0x4040, 8) | 0x6f8214 | PTRADD@0x6f8214 |
| uVar4 | (register, 0x4048, 4) | 0x6f8214 | STORE@0x6f821c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 55

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f8130 | — |
| block_1 | BlockNode | B1 | 0x6f81b8 | — |
| block_2 | BlockNode | B2 | 0x6f8154 | — |
| block_3 | BlockNode | B3 | 0x6f81c0 | — |
| block_4 | BlockNode | B4 | 0x6f8174 | — |
| block_5 | BlockNode | B5 | 0x6f817c | — |
| block_6 | BlockNode | B6 | 0x6f81ec | — |
| block_7 | BlockNode | B7 | 0x6f8214 | — |
| block_8 | BlockNode | B8 | 0x6f8220 | — |
| stmt_0 | StmtNode | call | 0x6f8148 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6f8234, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x6f8150 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6f8150 | 2 |
| expr_5 | ExprNode | None (ram, 0x6f81b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x6f8164 | 3 |
| expr_7 | ExprNode | None (ram, 0x329860, 8), (unique, 0x10000059, 8), (const, 0x3, 4), (unique, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x6f8164 | 4 |
| expr_9 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f8164 | 5 |
| expr_11 | ExprNode | (unique, 0x10000261, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6f8168 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f8168 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f816c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6f8170 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f81c0, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f8174 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6f8178 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f81ec, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6f8184 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6f818c | 13 |
| expr_27 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6f819c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6f819c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f819c | 16 |
| expr_33 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f819c | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000069, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f819c | 18 |
| expr_37 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f819c | 19 |
| expr_39 | ExprNode | (unique, 0x10000081, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f819c | 20 |
| expr_41 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6f81a0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d1, 8), (unique, 0x10000281, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6f81a0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f81a0 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f81a0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000091, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f81a0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f81a0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f81a0 | 27 |
| expr_55 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f81a0 | 28 |
| expr_57 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000a1, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f81a0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6f81a8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000289, 8), (const, 0x4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f81a8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f81a8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f81a8 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f81a8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000289, 8) (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6f81ac | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x10000291, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f81ac | 36 |
| expr_73 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0x934df0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f81ac | 37 |
| expr_75 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f81ac | 38 |
| expr_77 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f81ac | 39 |
| expr_79 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000051, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6f81b0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f81b0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f81b0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f81b0 | 43 |
| expr_87 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100000d9, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f81b0 | 44 |
| expr_89 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000299, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f81b0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000299, 8) (unique, 0x100001f1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f81b0 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f81b8 | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6f81bc | 48 |
| expr_97 | ExprNode | None (ram, 0x6f8220, 1) | — | — |
| stmt_98 | StmtNode | call | 0x6f81c4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_100 | StmtNode | call | 0x6f81cc | 50 |
| expr_101 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6f81d0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6f81d0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f81d0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f81d0 | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e9, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f81d0 | 55 |
| expr_111 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f81d0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000101, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f81d0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | store | 0x6f81d4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x10000269, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6f81d4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f81d4 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f81d4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000111, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f81d4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f81d4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f81d4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f81d4 | 65 |
| expr_131 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000121, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f81d4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6f81d8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f81d8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f81d8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f81d8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000139, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f81d8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000271, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f81d8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000219, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f81d8 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000279, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f81e0 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x935d70, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f81e4 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 4) (const, 0x7, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x6f81e8 | 76 |
| expr_153 | ExprNode | None (ram, 0x6f8214, 1) | — | — |
| stmt_154 | StmtNode | call | 0x6f81f0 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6f81f8 | 78 |
| expr_157 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | store | 0x6f81fc | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | store | 0x6f81fc | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f81fc | 81 |
| expr_163 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f81fc | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000149, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f81fc | 83 |
| expr_167 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f81fc | 84 |
| expr_169 | ExprNode | (unique, 0x10000161, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f81fc | 85 |
| expr_171 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6f8200 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000231, 8), (unique, 0x100002b1, 8) | — | — |
| stmt_174 | StmtNode | store | 0x6f8200 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f8200 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f8200 | 89 |
| expr_179 | ExprNode | (unique, 0x10000171, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f8200 | 90 |
| expr_181 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f8200 | 91 |
| expr_183 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f8200 | 92 |
| expr_185 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f8200 | 93 |
| expr_187 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000181, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f8200 | 94 |
| expr_189 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | store | 0x6f8204 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f8204 | 96 |
| expr_193 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f8204 | 97 |
| expr_195 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f8204 | 98 |
| expr_197 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000199, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f8204 | 99 |
| expr_199 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f8204 | 100 |
| expr_201 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x10000241, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f8204 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f820c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x935cf8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f8210 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f8214 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f8214 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f8214 | 106 |
| expr_213 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f8214 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_216 | StmtNode | store | 0x6f8218 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x100002c9, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f8218 | 109 |
| expr_219 | ExprNode | (unique, 0x100001a9, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f8218 | 110 |
| expr_221 | ExprNode | (unique, 0x10000251, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f8218 | 111 |
| expr_223 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | store | 0x6f821c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d1, 8), (register, 0x4048, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f821c | 113 |
| expr_227 | ExprNode | (unique, 0x100001b1, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f821c | 114 |
| expr_229 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6f821c | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b9, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f821c | 116 |
| expr_233 | ExprNode | (unique, 0x100002d1, 8) (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f8220 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f8220 | 118 |
| expr_237 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6f8220 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | return | 0x6f8230 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (unique, 0x100002d9, 8) | — | — |
| stmt_242 | StmtNode | return | 0x6f8230 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (unique, 0x100002a9, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6f8230 | 122 |
| expr_245 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6f8230 | 123 |
| expr_247 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f8148 | (register, 0x4000, 8) = (ram, 0x6f8234, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6f8234, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x6f8150 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f8150 | if ((unique, 0x31600, 1)) goto (ram, 0x6f81b8, 1) |  | (ram, 0x6f81b8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x6f8164 | (ram, 0x329860, 8)((unique, 0x10000059, 8), (const, 0x3, 4), (unique, 0x10000261, 8)) |  | (ram, 0x329860, 8), (unique, 0x10000059, 8), (const, 0x3, 4), (uniq... | inferred |
| 4 | 0x6f8164 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 5 | 0x6f8164 | (unique, 0x10000261, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000261, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x6f8168 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6f8168 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6f816c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 9 | 0x6f8170 | if ((register, 0x108, 1)) goto (ram, 0x6f81c0, 1) |  | (ram, 0x6f81c0, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6f8174 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 11 | 0x6f8178 | if ((register, 0x108, 1)) goto (ram, 0x6f81ec, 1) |  | (ram, 0x6f81ec, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6f8184 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 13 | 0x6f818c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x6f819c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 15 | 0x6f819c | *((unique, 0x100001c9, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 8) | exact |
| 16 | 0x6f819c | (unique, 0x10000069, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 17 | 0x6f819c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000069, 8), (const, 0x10, 8) | inferred |
| 18 | 0x6f819c | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 19 | 0x6f819c | (unique, 0x10000081, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f819c | (unique, 0x100001c9, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f81a0 | *((unique, 0x100001d1, 8)) = (unique, 0x10000281, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d1, 8), (unique, 0x10000281, 8) | exact |
| 22 | 0x6f81a0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 23 | 0x6f81a0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x6f81a0 | (unique, 0x10000091, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f81a0 | (unique, 0x10000099, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 26 | 0x6f81a0 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6f81a0 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6f81a0 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6f81a0 | (unique, 0x10000281, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x6f81a8 | *((unique, 0x10000289, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000289, 8), (const, 0x4, 4) | exact |
| 31 | 0x6f81a8 | (unique, 0x100000b1, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6f81a8 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f81a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6f81a8 | (unique, 0x10000289, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000289, 8) | (unique, 0xc000, 8) | inferred |
| 35 | 0x6f81ac | *((unique, 0x100001e9, 8)) = (unique, 0x10000291, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x10000291, 8) | exact |
| 36 | 0x6f81ac | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0x934df0, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0x934df0, 8) | inferred |
| 37 | 0x6f81ac | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6f81ac | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6f81ac | (unique, 0x10000291, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000051, 8) | inferred |
| 40 | 0x6f81b0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 41 | 0x6f81b0 | (unique, 0x100000d1, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 42 | 0x6f81b0 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6f81b0 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x8, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100000d9, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6f81b0 | (unique, 0x100002a1, 8) = (unique, 0x10000299, 8) + (const, 0x4, 8) | (unique, 0x100002a1, 8) | (unique, 0x10000299, 8), (const, 0x4, 8) | exact |
| 45 | 0x6f81b0 | (unique, 0x10000299, 8) = cast((unique, 0x100001f1, 8)) | (unique, 0x10000299, 8) | (unique, 0x100001f1, 8) | inferred |
| 46 | 0x6f81b0 | (unique, 0xbc00, 8) = cast((unique, 0x100002a1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a1, 8) | inferred |
| 47 | 0x6f81b8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x6f81bc | branch((ram, 0x6f8220, 1)) |  | (ram, 0x6f8220, 1) | inferred |
| 49 | 0x6f81c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 50 | 0x6f81cc | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x6f81d0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 52 | 0x6f81d0 | *((unique, 0x10000201, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 8) | exact |
| 53 | 0x6f81d0 | (unique, 0x100000e9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 54 | 0x6f81d0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e9, 8), (const, 0x10, 8) | inferred |
| 55 | 0x6f81d0 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 56 | 0x6f81d0 | (unique, 0x10000101, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6f81d0 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6f81d4 | *((unique, 0x10000209, 8)) = (unique, 0x10000269, 8) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x10000269, 8) | exact |
| 59 | 0x6f81d4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 60 | 0x6f81d4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 61 | 0x6f81d4 | (unique, 0x10000111, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6f81d4 | (unique, 0x10000119, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 63 | 0x6f81d4 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6f81d4 | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6f81d4 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000121, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6f81d4 | (unique, 0x10000269, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x6f81d8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 68 | 0x6f81d8 | (unique, 0x10000131, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 69 | 0x6f81d8 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6f81d8 | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x8, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000139, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6f81d8 | (unique, 0x10000279, 8) = (unique, 0x10000271, 8) + (const, 0x4, 8) | (unique, 0x10000279, 8) | (unique, 0x10000271, 8), (const, 0x4, 8) | exact |
| 72 | 0x6f81d8 | (unique, 0x10000271, 8) = cast((unique, 0x10000219, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000219, 8) | inferred |
| 73 | 0x6f81d8 | (unique, 0xbc00, 8) = cast((unique, 0x10000279, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000279, 8) | inferred |
| 74 | 0x6f81e0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x935d70, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x935d70, 8) | inferred |
| 75 | 0x6f81e4 | (register, 0x4048, 4) = copy((const, 0x7, 4)) | (register, 0x4048, 4) | (const, 0x7, 4) | inferred |
| 76 | 0x6f81e8 | branch((ram, 0x6f8214, 1)) |  | (ram, 0x6f8214, 1) | inferred |
| 77 | 0x6f81f0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 78 | 0x6f81f8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x6f81fc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 80 | 0x6f81fc | *((unique, 0x10000229, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x0, 8) | exact |
| 81 | 0x6f81fc | (unique, 0x10000149, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 82 | 0x6f81fc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000149, 8), (const, 0x10, 8) | inferred |
| 83 | 0x6f81fc | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 84 | 0x6f81fc | (unique, 0x10000161, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6f81fc | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6f8200 | *((unique, 0x10000231, 8)) = (unique, 0x100002b1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000231, 8), (unique, 0x100002b1, 8) | exact |
| 87 | 0x6f8200 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 88 | 0x6f8200 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 89 | 0x6f8200 | (unique, 0x10000171, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6f8200 | (unique, 0x10000179, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 91 | 0x6f8200 | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6f8200 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6f8200 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000181, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6f8200 | (unique, 0x100002b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x6f8204 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 96 | 0x6f8204 | (unique, 0x10000191, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 97 | 0x6f8204 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6f8204 | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x8, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000199, 8), (const, 0x8, 8) | inferred |
| 99 | 0x6f8204 | (unique, 0x100002c1, 8) = (unique, 0x100002b9, 8) + (const, 0x4, 8) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x4, 8) | exact |
| 100 | 0x6f8204 | (unique, 0x100002b9, 8) = cast((unique, 0x10000241, 8)) | (unique, 0x100002b9, 8) | (unique, 0x10000241, 8) | inferred |
| 101 | 0x6f8204 | (unique, 0xbc00, 8) = cast((unique, 0x100002c1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c1, 8) | inferred |
| 102 | 0x6f820c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x935cf8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x935cf8, 8) | inferred |
| 103 | 0x6f8210 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 104 | 0x6f8214 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 105 | 0x6f8214 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 106 | 0x6f8214 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x6f8214 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 108 | 0x6f8218 | *((unique, 0x10000251, 8)) = (unique, 0x100002c9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x100002c9, 8) | exact |
| 109 | 0x6f8218 | (unique, 0x100001a9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6f8218 | (unique, 0x10000251, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6f8218 | (unique, 0x100002c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c9, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x6f821c | *((unique, 0x100002d1, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d1, 8), (register, 0x4048, 4) | exact |
| 113 | 0x6f821c | (unique, 0x100001b1, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001b1, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 114 | 0x6f821c | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6f821c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b9, 8), (const, 0x8, 8) | inferred |
| 116 | 0x6f821c | (unique, 0x100002d1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002d1, 8) | (unique, 0xc000, 8) | inferred |
| 117 | 0x6f8220 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 118 | 0x6f8220 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 119 | 0x6f8220 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 120 | 0x6f8230 | return (unique, 0x100002d9, 8) |  | (const, 0x0, 8), (unique, 0x100002d9, 8) | inferred |
| 121 | 0x6f8230 | return (unique, 0x100002a9, 8) |  | (const, 0x0, 8), (unique, 0x100002a9, 8) | inferred |
| 122 | 0x6f8230 | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 123 | 0x6f8230 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8130\n0x6f8150"]
    BB1["Block 1\n0x6f81b8\n0x6f81bc"]
    BB2["Block 2\n0x6f8154\n0x6f8170"]
    BB3["Block 3\n0x6f81c0\n0x6f81e8"]
    BB4["Block 4\n0x6f8174\n0x6f8178"]
    BB5["Block 5\n0x6f817c\n0x6f8230"]
    BB6["Block 6\n0x6f81ec\n0x6f8210"]
    BB7["Block 7\n0x6f8214\n0x6f821c"]
    BB8["Block 8\n0x6f8220\n0x6f8230"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f8130 | 0x6f8150 | 0 | 2 |
| 1 | 0x6f81b8 | 0x6f81bc | 1 | 1 |
| 2 | 0x6f8154 | 0x6f8170 | 1 | 2 |
| 3 | 0x6f81c0 | 0x6f81e8 | 1 | 1 |
| 4 | 0x6f8174 | 0x6f8178 | 1 | 2 |
| 5 | 0x6f817c | 0x6f8230 | 1 | 0 |
| 6 | 0x6f81ec | 0x6f8210 | 1 | 1 |
| 7 | 0x6f8214 | 0x6f821c | 2 | 1 |
| 8 | 0x6f8220 | 0x6f8230 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8130\n0x6f8153"]
    BB1["Block 1\n0x6f8154\n0x6f8173"]
    BB2["Block 2\n0x6f8174\n0x6f817b"]
    BB3["Block 3\n0x6f817c\n0x6f81b7"]
    BB4["Block 4\n0x6f81b8\n0x6f81bf"]
    BB5["Block 5\n0x6f81c0\n0x6f81eb"]
    BB6["Block 6\n0x6f81ec\n0x6f8213"]
    BB7["Block 7\n0x6f8214\n0x6f821f"]
    BB8["Block 8\n0x6f8220\n0x6f8233"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f8130 | 0x6f8153 | 9 |
| 1 | 0x6f8154 | 0x6f8173 | 8 |
| 2 | 0x6f8174 | 0x6f817b | 2 |
| 3 | 0x6f817c | 0x6f81b7 | 15 |
| 4 | 0x6f81b8 | 0x6f81bf | 2 |
| 5 | 0x6f81c0 | 0x6f81eb | 11 |
| 6 | 0x6f81ec | 0x6f8213 | 10 |
| 7 | 0x6f8214 | 0x6f821f | 3 |
| 8 | 0x6f8220 | 0x6f8233 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseClosestFreeScriptedAtt... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f8234, 8) |
| call_arg | callee: (ram, 0x329860, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001c9, 8) |
| global_write | addr: (unique, 0x100001d1, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000289, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000201, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000229, 8) |
| global_write | addr: (unique, 0x10000231, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000251, 8) |
| global_write | addr: (unique, 0x100002d1, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002d9 |
| return | ['(const, 0x0, 8)', '(unique, 0x100002a9 |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    ComputeClosestFreeScriptedEffect_callee["ComputeClosestFreeScriptedEffect"]
    CreateFirstSubTask -->|"call"| ComputeClosestFreeScriptedEffect_callee
    Add_callee["Add"]
    CreateFirstSubTask -->|"call"| Add_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeClosestFreeScriptedEffect` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6f8234` | `0x6f8148` | No | No |  |
| `Add` | `CInterestingEvents` | `0x329860` | `0x6f8164` | No | Yes | Add |
| `operator_new` | `CTask` | `0x32c460` | `0x6f8184` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f818c` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x6f81c4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f81cc` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x6f81f0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f81f8` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fe48` | — | — | INDIRECTION | No | Yes |
| `0x8ef428` | — | — | DATA | No | Yes |
| `0x92ecc8` | — | — | DATA | No | Yes |
| `0x92ec50` | — | — | DATA | No | Yes |
| `0x9357a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUseClosestFreeScriptedAttractor::CreateFirstSubTask | CTaskComplexUseClosestFreeScriptedAttractor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseClosestFreeScriptedAttractor`

```mermaid
classDiagram
    class CTaskComplexUseClosestFreeScriptedAttractor {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CTaskComplexUseClosestFreeScriptedAttractor()
        ~CTaskComplexUseClosestFreeScriptedAttractor()
        CTaskComplexUseClosestFreeScriptedAttractor()
        CTaskComplexUseClosestFreeScriptedAttractor()
        virtual ~CTaskComplexUseClosestFreeScriptedAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935740`
