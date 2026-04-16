# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexFacial::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75e1e8` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexFacial * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFacial` |
| **Class** | `CTaskComplexFacial` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x75e1e8` .. `0x75e307` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:485
DWARF DIE: 105ee42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFacial * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75e1e8
 * Qualified namespace: CTaskComplexFacial
 * Class / struct (namespace): CTaskComplexFacial
 * Signature: CTask * CreateNextSubTask(CTaskComplexFacial * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:485
   DWARF DIE: 105ee42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFacial * this, CPed * pPed) */

CTask * __thiscall CTaskComplexFacial::CreateNextSubTask(CTaskComplexFacial *this,CPed *pPed)

{
  int32 iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  CTask *pCVar5;
  undefined1 *puVar6;
  
  bVar2 = CPed::IsAlive(pPed);
  if ((bVar2) ||
     (pCVar5 = (this->super_CTaskComplex).m_pSubTask,
     uVar3 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,2,0), (uVar3 & 1) == 0)) {
    iVar4 = this->m_request2;
    if (iVar4 == -1) {
      iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
      if ((iVar4 != 0x12f) && (this->m_chews != '\0')) {
        pCVar5 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleFacial(CTaskSimpleFacial * this, int32 type,
                       int32 time) */
        CTaskSimple::CTaskSimple((CTaskSimple *)pCVar5);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&pCVar5[1].m_pParent = 0;
        ((CTask *)&pCVar5[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
        *(undefined4 *)&((CTask *)&pCVar5[2]._vptr_CTask)->_vptr_CTask = 5000;
        ((CTask *)&pCVar5->_vptr_CTask)->_vptr_CTask =
             (_func_int **)&PTR__CTaskSimpleFacial_0093b030;
        iVar4 = 8;
        goto LAB_0075e2f0;
      }
      goto LAB_0075e2c4;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 requestId@[???] */
    this->m_request2 = -1;
    pCVar5 = CTask::operator_new(0x28);
    iVar1 = this->m_request2Time;
                    /* Begin: inline void CTaskSimpleFacial(CTaskSimpleFacial * this, int32 type,
                       int32 time) */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar5);
    puVar6 = &CTaskSimpleFacial::vtable;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&pCVar5[1].m_pParent = 0;
    ((CTask *)&pCVar5[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
    *(int32 *)&((CTask *)&pCVar5[2]._vptr_CTask)->_vptr_CTask = iVar1;
  }
  else {
LAB_0075e2c4:
    pCVar5 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar5);
    puVar6 = &CTaskSimplePause::vtable;
    iVar4 = 5000;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&pCVar5[1].m_pParent = 0;
    ((CTask *)&pCVar5[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  }
  ((CTask *)&pCVar5->_vptr_CTask)->_vptr_CTask = (_func_int **)(puVar6 + 0x10);
LAB_0075e2f0:
  *(int *)((long)&pCVar5[1].m_pParent + 4) = iVar4;
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75e204` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x75e208` | **CBRANCH** | `` | `(ram, 0x75e22c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x75e20c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x75e20c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75e20c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75e21c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 6 | `0x75e21c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75e220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x75e220` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x75e224` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 10 | `0x75e228` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x75e228` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x75e228` | **CBRANCH** | `` | `(ram, 0x75e2c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x75e22c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x75e22c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75e230` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 16 | `0x75e234` | **CBRANCH** | `` | `(ram, 0x75e26c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x75e240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 18 | `0x75e240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x75e244` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 20 | `0x75e248` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x75e248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75e250` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000200, 8)` | Direct function call |
| 23 | `0x75e250` | **CAST** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x75e258` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x93b020, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75e25c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 2)` | Store value to memory address |
| 26 | `0x75e25c` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x75e25c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75e25c` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 29 | `0x75e260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x75e260` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x75e260` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x75e260` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x75e260` | **CAST** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000210, 8)` | Type cast without changing bit representation |
| 34 | `0x75e264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 35 | `0x75e264` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x75e264` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x75e264` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x75e264` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 39 | `0x75e264` | **CAST** | `(unique, 0x10000220, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 40 | `0x75e268` | **BRANCH** | `` | `(ram, 0x75e2e8, 1)` | Unconditional jump to target address |
| 41 | `0x75e26c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x75e26c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x75e26c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x75e270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 45 | `0x75e270` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x75e274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x75e274` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x75e278` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x75e27c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x12f, 4)` | Integer inequality comparison (!=) |
| 50 | `0x75e280` | **CBRANCH** | `` | `(ram, 0x75e2c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x75e284` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x75e284` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x75e288` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x75e288` | **CBRANCH** | `` | `(ram, 0x75e2c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x75e290` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 56 | `0x75e298` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001c8, 8)` | Direct function call |
| 57 | `0x75e298` | **CAST** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 58 | `0x75e2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x0, 2)` | Store value to memory address |
| 59 | `0x75e2a8` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x75e2a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x75e2a8` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 62 | `0x75e2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x75e2ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x75e2ac` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x75e2ac` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x75e2ac` | **CAST** | `(unique, 0x100000f8, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 67 | `0x75e2b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x1388, 4)` | Store value to memory address |
| 68 | `0x75e2b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x75e2b4` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x75e2b4` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x75e2b4` | **CAST** | `(unique, 0x10000108, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 72 | `0x75e2b4` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 73 | `0x75e2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (unique, 0x100001f8, 8)` | Store value to memory address |
| 74 | `0x75e2b8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0x93b030, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x75e2b8` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x75e2b8` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x75e2b8` | **CAST** | `(unique, 0x10000110, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 78 | `0x75e2b8` | **CAST** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 79 | `0x75e2bc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 80 | `0x75e2c0` | **BRANCH** | `` | `(ram, 0x75e2f0, 1)` | Unconditional jump to target address |
| 81 | `0x75e2c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 82 | `0x75e2d0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001b0, 8)` | Direct function call |
| 83 | `0x75e2d0` | **CAST** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x75e2d8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92bf50, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x75e2dc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1388, 4)` | Direct copy/assignment of a value |
| 86 | `0x75e2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 2)` | Store value to memory address |
| 87 | `0x75e2e0` | **PTRADD** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x75e2e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000118, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x75e2e0` | **CAST** | `(unique, 0x100001b8, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 90 | `0x75e2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 91 | `0x75e2e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x75e2e4` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x75e2e4` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x75e2e4` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 95 | `0x75e2e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x75e2e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x75e2e8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x75e2e8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x75e2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (unique, 0x10000230, 8)` | Store value to memory address |
| 100 | `0x75e2ec` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x75e2ec` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x75e2ec` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 103 | `0x75e2ec` | **CAST** | `(unique, 0x10000230, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 104 | `0x75e2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 105 | `0x75e2f0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x75e2f0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x75e2f0` | **PTRADD** | `(unique, 0x10000140, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x75e2f0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x75e2f0` | **INT_ADD** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x4, 8)` | Integer addition |
| 110 | `0x75e2f0` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 111 | `0x75e2f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000240, 8)` | Type cast without changing bit representation |
| 112 | `0x75e2f4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 113 | `0x75e304` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 579 | 594 | 15 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 70 | 86 | 16 |
| pPed | (register, 0x4008, 8) | ? | — | 26 | 43 | 17 |
| bVar2 | (register, 0x4000, 1) | ? | — | 26 | 31 | 5 |
| uVar3 | (register, 0x4000, 4) | ? | — | 43 | 45 | 2 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 50 | 502 | 452 |
| iVar4 | (register, 0x4000, 4) | ? | — | 125 | 131 | 6 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 98 | 503 | 405 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 502 | 503 | 1 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 502 | 505 | 3 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 503 | 504 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 33 | 581 | 548 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 144 | 624 | 480 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 68 | 631 | 563 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 174 | 621 | 447 |
| pCVar5 | (register, 0x4098, 8) | ? | — | 99 | 607 | 508 |
| pCVar5 | (register, 0x4098, 8) | ? | — | 483 | 606 | 123 |
| puVar6 | (register, 0x4040, 8) | ? | — | 91 | 467 | 376 |
| puVar6 | (register, 0x4040, 8) | ? | — | 77 | 467 | 390 |
| puVar6 | (register, 0x4040, 8) | ? | — | 180 | 467 | 287 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFacial * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFacial * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x40a0, 4) | 0x75e2f0 | STORE@0x75e2f0 |
| iVar4 | (register, 0x40a0, 4) | 0x75e2e8 | MULTIEQUAL@0x75e2f0 |
| pCVar5 | (register, 0x4098, 8) | 0x75e2f0 | PTRADD@0x75e2f0, COPY@0x75e2f4 |
| pCVar5 | (register, 0x4098, 8) | 0x75e2e8 | PTRSUB@0x75e2ec, MULTIEQUAL@0x75e2f0 |
| puVar6 | (register, 0x4040, 8) | 0x75e2e8 | PTRADD@0x75e2e8 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 60

## Decompiler AST

Nodes: 239 | Edges: 238

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75e1e8 | — |
| block_1 | BlockNode | B1 | 0x75e20c | — |
| block_2 | BlockNode | B2 | 0x75e22c | — |
| block_3 | BlockNode | B3 | 0x75e26c | — |
| block_4 | BlockNode | B4 | 0x75e284 | — |
| block_5 | BlockNode | B5 | 0x75e2c4 | — |
| block_6 | BlockNode | B6 | 0x75e28c | — |
| block_7 | BlockNode | B7 | 0x75e238 | — |
| block_8 | BlockNode | B8 | 0x75e2e8 | — |
| block_9 | BlockNode | B9 | 0x75e2f0 | — |
| stmt_0 | StmtNode | call | 0x75e204 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x75e208 | 1 |
| expr_3 | ExprNode | None (ram, 0x75e22c, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | load | 0x75e20c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75e20c | 3 |
| expr_7 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75e20c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x75e21c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75e21c | 6 |
| expr_13 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x75e220 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75e220 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x75e224 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_20 | StmtNode | assignment | 0x75e228 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x75e228 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x75e228 | 12 |
| expr_25 | ExprNode | None (ram, 0x75e2c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x75e22c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75e22c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75e230 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x75e234 | 16 |
| expr_33 | ExprNode | None (ram, 0x75e26c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | store | 0x75e240 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x75e240 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_38 | StmtNode | call | 0x75e244 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | load | 0x75e248 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75e248 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | call | 0x75e250 | 22 |
| expr_45 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75e250 | 23 |
| expr_47 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75e258 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x93b020, 8) | — | — |
| stmt_50 | StmtNode | store | 0x75e25c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x75e25c | 26 |
| expr_53 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75e25c | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75e25c | 28 |
| expr_57 | ExprNode | (unique, 0x10000208, 8) (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | store | 0x75e260 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75e260 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x75e260 | 31 |
| expr_63 | ExprNode | (unique, 0x10000210, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75e260 | 32 |
| expr_65 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75e260 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000210, 8) | — | — |
| stmt_68 | StmtNode | store | 0x75e264 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x75e264 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75e264 | 36 |
| expr_73 | ExprNode | (unique, 0x10000218, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75e264 | 37 |
| expr_75 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x75e264 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000218, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x75e264 | 39 |
| expr_79 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000170, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x75e268 | 40 |
| expr_81 | ExprNode | None (ram, 0x75e2e8, 1) | — | — |
| stmt_82 | StmtNode | load | 0x75e26c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75e26c | 42 |
| expr_85 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75e26c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | load | 0x75e270 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75e270 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x75e274 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75e274 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x75e278 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75e27c | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x12f, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x75e280 | 50 |
| expr_101 | ExprNode | None (ram, 0x75e2c4, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x75e284 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75e284 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75e288 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x75e288 | 54 |
| expr_109 | ExprNode | None (ram, 0x75e2c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | call | 0x75e290 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | call | 0x75e298 | 56 |
| expr_113 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001c8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75e298 | 57 |
| expr_115 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | store | 0x75e2a8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x75e2a8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x75e2a8 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e0, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x75e2a8 | 61 |
| expr_123 | ExprNode | (unique, 0x100001d0, 8) (unique, 0xbe00, 8) | — | — |
| stmt_124 | StmtNode | store | 0x75e2ac | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x75e2ac | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75e2ac | 64 |
| expr_129 | ExprNode | (unique, 0x100001d8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75e2ac | 65 |
| expr_131 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75e2ac | 66 |
| expr_133 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x75e2b4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x1388, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x75e2b4 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x75e2b4 | 69 |
| expr_139 | ExprNode | (unique, 0x100001e0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x75e2b4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x75e2b4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x75e2b4 | 72 |
| expr_145 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000190, 8) | — | — |
| stmt_146 | StmtNode | store | 0x75e2b8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (unique, 0x100001f8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x75e2b8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0x93b030, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x75e2b8 | 75 |
| expr_151 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75e2b8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x75e2b8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100001f0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75e2b8 | 78 |
| expr_157 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000058, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75e2bc | 79 |
| expr_159 | ExprNode | (register, 0x40a0, 4) (const, 0x8, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x75e2c0 | 80 |
| expr_161 | ExprNode | None (ram, 0x75e2f0, 1) | — | — |
| stmt_162 | StmtNode | call | 0x75e2c8 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | call | 0x75e2d0 | 82 |
| expr_165 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001b0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x75e2d0 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x75e2d8 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92bf50, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x75e2dc | 85 |
| expr_171 | ExprNode | (register, 0x40a0, 4) (const, 0x1388, 4) | — | — |
| stmt_172 | StmtNode | store | 0x75e2e0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x75e2e0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x75e2e0 | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000118, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x75e2e0 | 89 |
| expr_179 | ExprNode | (unique, 0x100001b8, 8) (unique, 0xbe00, 8) | — | — |
| stmt_180 | StmtNode | store | 0x75e2e4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x75e2e4 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x75e2e4 | 92 |
| expr_185 | ExprNode | (unique, 0x100001c0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x75e2e4 | 93 |
| expr_187 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x75e2e4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x75e2e8 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x75e2e8 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x75e2e8 | 97 |
| expr_195 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x75e2e8 | 98 |
| expr_197 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (register, 0x40a0, 4) | — | — |
| stmt_198 | StmtNode | store | 0x75e2ec | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (unique, 0x10000230, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x75e2ec | 100 |
| expr_201 | ExprNode | (unique, 0x10000228, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x75e2ec | 101 |
| expr_203 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x75e2ec | 102 |
| expr_205 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000228, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x75e2ec | 103 |
| expr_207 | ExprNode | (unique, 0x10000230, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | store | 0x75e2f0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x75e2f0 | 105 |
| expr_211 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x75e2f0 | 106 |
| expr_213 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x75e2f0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000140, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x75e2f0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x75e2f0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x75e2f0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000148, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x75e2f0 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000240, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x75e2f4 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_226 | StmtNode | return | 0x75e304 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75e204 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x75e208 | if ((register, 0x4000, 1)) goto (ram, 0x75e22c, 1) |  | (ram, 0x75e22c, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x75e20c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x75e20c | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x75e20c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8), (const, 0x10, 8) | inferred |
| 5 | 0x75e21c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 6 | 0x75e21c | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75e220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x75e220 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 9 | 0x75e224 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 10 | 0x75e228 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 11 | 0x75e228 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x75e228 | if ((unique, 0x30c00, 1)) goto (ram, 0x75e2c4, 1) |  | (ram, 0x75e2c4, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x75e22c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x75e22c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 15 | 0x75e230 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 16 | 0x75e234 | if ((register, 0x108, 1)) goto (ram, 0x75e26c, 1) |  | (ram, 0x75e26c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x75e240 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 18 | 0x75e240 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 19 | 0x75e244 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 20 | 0x75e248 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x75e248 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x75e250 | (ram, 0x32b7f0, 8)((unique, 0x10000200, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000200, 8) | inferred |
| 23 | 0x75e250 | (unique, 0x10000200, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x75e258 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x93b020, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x93b020, 8) | inferred |
| 25 | 0x75e25c | *((unique, 0x10000208, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 2) | exact |
| 26 | 0x75e25c | (unique, 0x10000090, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 27 | 0x75e25c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 28 | 0x75e25c | (unique, 0x10000208, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000208, 8) | (unique, 0xbe00, 8) | inferred |
| 29 | 0x75e260 | *((unique, 0x10000168, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 8) | exact |
| 30 | 0x75e260 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 31 | 0x75e260 | (unique, 0x10000210, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 32 | 0x75e260 | (unique, 0x10000168, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x75e260 | (unique, 0x100000a8, 8) = cast((unique, 0x10000210, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000210, 8) | inferred |
| 34 | 0x75e264 | *((unique, 0x10000220, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x48f00, 4) | exact |
| 35 | 0x75e264 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 36 | 0x75e264 | (unique, 0x10000218, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x75e264 | (unique, 0x10000170, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x75e264 | (unique, 0x100000b8, 8) = cast((unique, 0x10000218, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000218, 8) | inferred |
| 39 | 0x75e264 | (unique, 0x10000220, 8) = cast((unique, 0x10000170, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000170, 8) | inferred |
| 40 | 0x75e268 | branch((ram, 0x75e2e8, 1)) |  | (ram, 0x75e2e8, 1) | inferred |
| 41 | 0x75e26c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x75e26c | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x75e26c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8), (const, 0x10, 8) | inferred |
| 44 | 0x75e270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 45 | 0x75e270 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x75e274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x75e274 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 48 | 0x75e278 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 49 | 0x75e27c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x12f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x12f, 4) | inferred |
| 50 | 0x75e280 | if ((register, 0x108, 1)) goto (ram, 0x75e2c4, 1) |  | (ram, 0x75e2c4, 1), (register, 0x108, 1) | inferred |
| 51 | 0x75e284 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x75e284 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 53 | 0x75e288 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 54 | 0x75e288 | if ((unique, 0x31500, 1)) goto (ram, 0x75e2c4, 1) |  | (ram, 0x75e2c4, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x75e290 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 56 | 0x75e298 | (ram, 0x32b7f0, 8)((unique, 0x100001c8, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001c8, 8) | inferred |
| 57 | 0x75e298 | (unique, 0x100001c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x75e2a8 | *((unique, 0x100001d0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x0, 2) | exact |
| 59 | 0x75e2a8 | (unique, 0x100000e0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 60 | 0x75e2a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e0, 8), (const, 0x8, 8) | inferred |
| 61 | 0x75e2a8 | (unique, 0x100001d0, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001d0, 8) | (unique, 0xbe00, 8) | inferred |
| 62 | 0x75e2ac | *((unique, 0x10000188, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8) | exact |
| 63 | 0x75e2ac | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 64 | 0x75e2ac | (unique, 0x100001d8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 65 | 0x75e2ac | (unique, 0x10000188, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 66 | 0x75e2ac | (unique, 0x100000f8, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100001d8, 8) | inferred |
| 67 | 0x75e2b4 | *((unique, 0x100001e8, 8)) = (const, 0x1388, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x1388, 4) | exact |
| 68 | 0x75e2b4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 69 | 0x75e2b4 | (unique, 0x100001e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x75e2b4 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 71 | 0x75e2b4 | (unique, 0x10000108, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100001e0, 8) | inferred |
| 72 | 0x75e2b4 | (unique, 0x100001e8, 8) = cast((unique, 0x10000190, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000190, 8) | inferred |
| 73 | 0x75e2b8 | *((unique, 0x10000198, 8)) = (unique, 0x100001f8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (unique, 0x100001f8, 8) | exact |
| 74 | 0x75e2b8 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0x93b030, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0x93b030, 8) | inferred |
| 75 | 0x75e2b8 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x75e2b8 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 77 | 0x75e2b8 | (unique, 0x10000110, 8) = cast((unique, 0x100001f0, 8)) | (unique, 0x10000110, 8) | (unique, 0x100001f0, 8) | inferred |
| 78 | 0x75e2b8 | (unique, 0x100001f8, 8) = cast((unique, 0x10000058, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000058, 8) | inferred |
| 79 | 0x75e2bc | (register, 0x40a0, 4) = copy((const, 0x8, 4)) | (register, 0x40a0, 4) | (const, 0x8, 4) | inferred |
| 80 | 0x75e2c0 | branch((ram, 0x75e2f0, 1)) |  | (ram, 0x75e2f0, 1) | inferred |
| 81 | 0x75e2c8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 82 | 0x75e2d0 | (ram, 0x32b7f0, 8)((unique, 0x100001b0, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001b0, 8) | inferred |
| 83 | 0x75e2d0 | (unique, 0x100001b0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x75e2d8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf50, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92bf50, 8) | inferred |
| 85 | 0x75e2dc | (register, 0x40a0, 4) = copy((const, 0x1388, 4)) | (register, 0x40a0, 4) | (const, 0x1388, 4) | inferred |
| 86 | 0x75e2e0 | *((unique, 0x100001b8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 2) | exact |
| 87 | 0x75e2e0 | (unique, 0x10000118, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 88 | 0x75e2e0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000118, 8), (const, 0x8, 8) | inferred |
| 89 | 0x75e2e0 | (unique, 0x100001b8, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001b8, 8) | (unique, 0xbe00, 8) | inferred |
| 90 | 0x75e2e4 | *((unique, 0x100001a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0x0, 8) | exact |
| 91 | 0x75e2e4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 92 | 0x75e2e4 | (unique, 0x100001c0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 93 | 0x75e2e4 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 94 | 0x75e2e4 | (unique, 0x10000130, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0x10000130, 8) | (unique, 0x100001c0, 8) | inferred |
| 95 | 0x75e2e8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 96 | 0x75e2e8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 97 | 0x75e2e8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x75e2e8 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (register, 0x40a0, 4) | inferred |
| 99 | 0x75e2ec | *((unique, 0x100001a8, 8)) = (unique, 0x10000230, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (unique, 0x10000230, 8) | exact |
| 100 | 0x75e2ec | (unique, 0x10000228, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 101 | 0x75e2ec | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 102 | 0x75e2ec | (unique, 0x10000138, 8) = cast((unique, 0x10000228, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000228, 8) | inferred |
| 103 | 0x75e2ec | (unique, 0x10000230, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000230, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x75e2f0 | *((unique, 0xc000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | exact |
| 105 | 0x75e2f0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x75e2f0 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 107 | 0x75e2f0 | (unique, 0x10000140, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000140, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 108 | 0x75e2f0 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x8, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x8, 8) | inferred |
| 109 | 0x75e2f0 | (unique, 0x10000240, 8) = (unique, 0x10000238, 8) + (const, 0x4, 8) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x4, 8) | exact |
| 110 | 0x75e2f0 | (unique, 0x10000238, 8) = cast((unique, 0x10000148, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000148, 8) | inferred |
| 111 | 0x75e2f0 | (unique, 0xc000, 8) = cast((unique, 0x10000240, 8)) | (unique, 0xc000, 8) | (unique, 0x10000240, 8) | inferred |
| 112 | 0x75e2f4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 113 | 0x75e304 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x75e1e8\n0x75e208"]
    BB1["Block 1\n0x75e20c\n0x75e228"]
    BB2["Block 2\n0x75e22c\n0x75e234"]
    BB3["Block 3\n0x75e26c\n0x75e280"]
    BB4["Block 4\n0x75e284\n0x75e288"]
    BB5["Block 5\n0x75e2c4\n0x75e2e4"]
    BB6["Block 6\n0x75e28c\n0x75e2c0"]
    BB7["Block 7\n0x75e238\n0x75e268"]
    BB8["Block 8\n0x75e2e8\n0x75e2ec"]
    BB9["Block 9\n0x75e2f0\n0x75e304"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75e1e8 | 0x75e208 | 0 | 2 |
| 1 | 0x75e20c | 0x75e228 | 1 | 2 |
| 2 | 0x75e22c | 0x75e234 | 2 | 2 |
| 3 | 0x75e26c | 0x75e280 | 1 | 2 |
| 4 | 0x75e284 | 0x75e288 | 1 | 2 |
| 5 | 0x75e2c4 | 0x75e2e4 | 3 | 1 |
| 6 | 0x75e28c | 0x75e2c0 | 1 | 1 |
| 7 | 0x75e238 | 0x75e268 | 1 | 1 |
| 8 | 0x75e2e8 | 0x75e2ec | 2 | 1 |
| 9 | 0x75e2f0 | 0x75e304 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x75e1e8\n0x75e20b"]
    BB1["Block 1\n0x75e20c\n0x75e22b"]
    BB2["Block 2\n0x75e22c\n0x75e237"]
    BB3["Block 3\n0x75e238\n0x75e26b"]
    BB4["Block 4\n0x75e26c\n0x75e283"]
    BB5["Block 5\n0x75e284\n0x75e28b"]
    BB6["Block 6\n0x75e28c\n0x75e2c3"]
    BB7["Block 7\n0x75e2c4\n0x75e2e7"]
    BB8["Block 8\n0x75e2e8\n0x75e2ef"]
    BB9["Block 9\n0x75e2f0\n0x75e307"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75e1e8 | 0x75e20b | 9 |
| 1 | 0x75e20c | 0x75e22b | 8 |
| 2 | 0x75e22c | 0x75e237 | 3 |
| 3 | 0x75e238 | 0x75e26b | 13 |
| 4 | 0x75e26c | 0x75e283 | 6 |
| 5 | 0x75e284 | 0x75e28b | 2 |
| 6 | 0x75e28c | 0x75e2c3 | 14 |
| 7 | 0x75e2c4 | 0x75e2e7 | 9 |
| 8 | 0x75e2e8 | 0x75e2ef | 2 |
| 9 | 0x75e2f0 | 0x75e307 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |
| 2 | 7 |
| 0 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFacial * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000208, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0x10000220, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001d0, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |
| global_write | addr: (unique, 0x10000198, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| global_write | addr: (unique, 0x100001a0, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    IsAlive_callee["IsAlive"]
    CreateNextSubTask -->|"call"| IsAlive_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x75e204` | No | Yes | IsAlive |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75e224` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x75e244` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x75e250` | No | Yes | CTaskSimple |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75e278` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x75e290` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x75e298` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x75e2c8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x75e2d0` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883f00` | — | — | INDIRECTION | No | Yes |
| `0x8ffdd8` | — | — | DATA | No | Yes |
| `0x93b0e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFacial::CreateNextSubTask | CTaskComplexFacial | WRITE | Yes | Yes |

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
