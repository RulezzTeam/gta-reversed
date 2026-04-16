# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexSitDownThenIdleThenStandUp::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f24ac` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexSitDownThenIdleThenStandUp * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Class** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x6f24ac` .. `0x6f257f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1757
DWARF DIE: ed7f11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexSitDownThenIdleThenStandUp * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f24ac
 * Qualified namespace: CTaskComplexSitDownThenIdleThenStandUp
 * Class / struct (namespace): CTaskComplexSitDownThenIdleThenStandUp
 * Signature: CTask * CreateSubTask(CTaskComplexSitDownThenIdleThenStandUp * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskComplexSitDownThenIdleThenStandUp * | CTaskComplexSitDownThenIdleThenStandUp
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTask * | CTask
 * TYPE: undefined * | undefined
 */

/* TaskBasic.cpp:1757
   DWARF DIE: ed7f11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexSitDownThenIdleThenStandUp * this,
   int iSubTaskType) */

CTask * __thiscall
CTaskComplexSitDownThenIdleThenStandUp::CreateSubTask
          (CTaskComplexSitDownThenIdleThenStandUp *this,int iSubTaskType)

{
  int iVar1;
  bool8 bVar2;
  CTask *pCVar3;
  undefined *puVar4;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0xde) {
    pCVar3 = CTask::operator_new(0x20);
    bVar2 = this->m_sitOnStep;
                    /* Begin: inline void CTaskSimpleStandUp(CTaskSimpleStandUp * this, bool8
                       sitOnStep) */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar3);
    puVar4 = &CTaskSimpleStandUp::vtable;
  }
  else {
    if (iSubTaskType == 0xdd) {
      pCVar3 = CTask::operator_new(0x30);
      iVar1 = this->m_iDuration;
      bVar2 = this->m_sitOnStep;
                    /* Begin: inline void CTaskSimpleSitIdle(CTaskSimpleSitIdle * this, int
                       iDuration, bool8 sitOnStep) */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar3);
      *(bool8 *)&((CTask *)&pCVar3[1]._vptr_CTask)->_vptr_CTask = bVar2;
      *(int *)((long)&((CTask *)&pCVar3[1]._vptr_CTask)->_vptr_CTask + 4) = iVar1;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&pCVar3[2].m_pParent = 0;
      ((CTask *)&pCVar3->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleSitIdle_00934970
      ;
      pCVar3[1].m_pParent = (CTask *)0x0;
      ((CTask *)&pCVar3[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
      return pCVar3;
    }
    if (iSubTaskType != 0xdc) {
      return (CTask *)0x0;
    }
    pCVar3 = CTask::operator_new(0x20);
    bVar2 = this->m_sitOnStep;
                    /* Begin: inline void CTaskSimpleSitDown(CTaskSimpleSitDown * this, bool8
                       sitOnStep) */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar3);
    puVar4 = &CTaskSimpleSitDown::vtable;
  }
  *(bool8 *)&((CTask *)&pCVar3[1]._vptr_CTask)->_vptr_CTask = bVar2;
  *(undefined1 *)((long)&((CTask *)&pCVar3[1]._vptr_CTask)->_vptr_CTask + 1) = 0;
  ((CTask *)&pCVar3->_vptr_CTask)->_vptr_CTask = (_func_int **)(puVar4 + 0x10);
  pCVar3[1].m_pParent = (CTask *)0x0;
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f24bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xde, 4)` | Integer equality comparison (==) |
| 1 | `0x6f24c4` | **CBRANCH** | `` | `(ram, 0x6f24f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6f24c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xdd, 4)` | Integer equality comparison (==) |
| 3 | `0x6f24cc` | **CBRANCH** | `` | `(ram, 0x6f252c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f24d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xdc, 4)` | Integer inequality comparison (!=) |
| 5 | `0x6f24d4` | **CBRANCH** | `` | `(ram, 0x6f2568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6f24dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 7 | `0x6f24e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x6f24e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f24e8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001aa, 8)` | Direct function call |
| 10 | `0x6f24e8` | **CAST** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x6f24f0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9348f8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f24f4` | **BRANCH** | `` | `(ram, 0x6f2514, 1)` | Unconditional jump to target address |
| 13 | `0x6f24fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 14 | `0x6f2500` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x6f2500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f2508` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000152, 8)` | Direct function call |
| 17 | `0x6f2508` | **CAST** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x6f2510` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9349c8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f2514` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6f2514` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6f2514` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6f2514` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6f2518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 24 | `0x6f2518` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6f2518` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f2518` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f2518` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 28 | `0x6f2518` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 29 | `0x6f251c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x6f251c` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6f251c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f251c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f251c` | **INT_ADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x1, 8)` | Integer addition |
| 34 | `0x6f251c` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 35 | `0x6f251c` | **CAST** | `(unique, 0x100001ca, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 36 | `0x6f251c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 37 | `0x6f2520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x100001e2, 8)` | Store value to memory address |
| 38 | `0x6f2520` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f2520` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f2520` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 41 | `0x6f2520` | **CAST** | `(unique, 0x100001e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x6f2524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x6f2524` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6f2524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6f2530` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 46 | `0x6f2534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x6f2534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f2538` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x6f2538` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f2540` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000015a, 8)` | Direct function call |
| 51 | `0x6f2540` | **CAST** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x6f254c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 53 | `0x6f254c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6f254c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f254c` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6f254c` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 57 | `0x6f254c` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 58 | `0x6f2550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 59 | `0x6f2550` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6f2550` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6f2550` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6f2550` | **INT_ADD** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x4, 8)` | Integer addition |
| 63 | `0x6f2550` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 64 | `0x6f2550` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 65 | `0x6f2550` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 66 | `0x6f2554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 2)` | Store value to memory address |
| 67 | `0x6f2554` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6f2554` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6f2554` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 70 | `0x6f255c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x1000019a, 8)` | Store value to memory address |
| 71 | `0x6f255c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x934970, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6f255c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6f255c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6f255c` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 75 | `0x6f255c` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 76 | `0x6f2560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x6f2560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 8)` | Store value to memory address |
| 78 | `0x6f2560` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6f2560` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6f2560` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6f2560` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6f2560` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6f2560` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 84 | `0x6f256c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 85 | `0x6f256c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 86 | `0x6f256c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x6f257c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 88 | `0x6f257c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 89 | `0x6f257c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 385 | 396 | 11 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 115 | 130 | 15 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 79 | 333 | 254 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 61 | 333 | 272 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 157 | 333 | 176 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 118 | 128 | 10 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 59 | 429 | 370 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 155 | 418 | 263 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 113 | 419 | 306 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 90 | 393 | 303 |
| puVar4 | (register, 0x4040, 8) | ? | — | 73 | 312 | 239 |
| puVar4 | (register, 0x4040, 8) | ? | — | 68 | 312 | 244 |
| puVar4 | (register, 0x4040, 8) | ? | — | 164 | 312 | 148 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 27 | 50 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSitDownThenIdleThenStandUp * | 1 |
| iSubTaskType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexSitDownThenIdleThenStandUp * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | 0x6f2514 | STORE@0x6f2518 |
| pCVar3 | (register, 0x4098, 8) | 0x6f2514 | PTRADD@0x6f2518, PTRADD@0x6f251c, PTRSUB@0x6f2520, PTRADD@0x6f2524, COPY@0x6f256c |
| puVar4 | (register, 0x4040, 8) | 0x6f2514 | PTRADD@0x6f2514 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 44

## Decompiler AST

Nodes: 189 | Edges: 188

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f24ac | — |
| block_1 | BlockNode | B1 | 0x6f24f8 | — |
| block_2 | BlockNode | B2 | 0x6f24c8 | — |
| block_3 | BlockNode | B3 | 0x6f252c | — |
| block_4 | BlockNode | B4 | 0x6f24d0 | — |
| block_5 | BlockNode | B5 | 0x6f2568 | — |
| block_6 | BlockNode | B6 | 0x6f24d8 | — |
| block_7 | BlockNode | B7 | 0x6f2514 | — |
| stmt_0 | StmtNode | assignment | 0x6f24bc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xde, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6f24c4 | 1 |
| expr_3 | ExprNode | None (ram, 0x6f24f8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f24c8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xdd, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6f24cc | 3 |
| expr_7 | ExprNode | None (ram, 0x6f252c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f24d0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xdc, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6f24d4 | 5 |
| expr_11 | ExprNode | None (ram, 0x6f2568, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6f24dc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6f24e0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f24e0 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6f24e8 | 9 |
| expr_19 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001aa, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f24e8 | 10 |
| expr_21 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f24f0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9348f8, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6f24f4 | 12 |
| expr_25 | ExprNode | None (ram, 0x6f2514, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6f24fc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6f2500 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f2500 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6f2508 | 16 |
| expr_33 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000152, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f2508 | 17 |
| expr_35 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f2510 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9349c8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f2514 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f2514 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f2514 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f2514 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | store | 0x6f2518 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ba, 8), (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f2518 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f2518 | 25 |
| expr_51 | ExprNode | (unique, 0x100001b2, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f2518 | 26 |
| expr_53 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f2518 | 27 |
| expr_55 | ExprNode | (unique, 0x10000062, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f2518 | 28 |
| expr_57 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6f251c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f251c | 30 |
| expr_61 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f251c | 31 |
| expr_63 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f251c | 32 |
| expr_65 | ExprNode | (unique, 0x10000112, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f251c | 33 |
| expr_67 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f251c | 34 |
| expr_69 | ExprNode | (unique, 0x10000072, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f251c | 35 |
| expr_71 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x10000112, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f251c | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6f2520 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x100001e2, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f2520 | 38 |
| expr_77 | ExprNode | (unique, 0x100001da, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f2520 | 39 |
| expr_79 | ExprNode | (unique, 0x10000122, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f2520 | 40 |
| expr_81 | ExprNode | (unique, 0x10000082, 8) (unique, 0x100001da, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f2520 | 41 |
| expr_83 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6f2524 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f2524 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f2524 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x6f2530 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6f2534 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f2534 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6f2538 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f2538 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_100 | StmtNode | call | 0x6f2540 | 50 |
| expr_101 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f2540 | 51 |
| expr_103 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6f254c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x4a100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f254c | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f254c | 54 |
| expr_109 | ExprNode | (unique, 0x10000162, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f254c | 55 |
| expr_111 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f254c | 56 |
| expr_113 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000162, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f254c | 57 |
| expr_115 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_116 | StmtNode | store | 0x6f2550 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f2550 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f2550 | 60 |
| expr_121 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f2550 | 61 |
| expr_123 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f2550 | 62 |
| expr_125 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f2550 | 63 |
| expr_127 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000172, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f2550 | 64 |
| expr_129 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000132, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f2550 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000182, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6f2554 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f2554 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f2554 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d2, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f2554 | 69 |
| expr_139 | ExprNode | (unique, 0x1000018a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_140 | StmtNode | store | 0x6f255c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x1000019a, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f255c | 71 |
| expr_143 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x934970, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f255c | 72 |
| expr_145 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f255c | 73 |
| expr_147 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f255c | 74 |
| expr_149 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000192, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f255c | 75 |
| expr_151 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000042, 8) | — | — |
| stmt_152 | StmtNode | store | 0x6f2560 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | store | 0x6f2560 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f2560 | 78 |
| expr_157 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f2560 | 79 |
| expr_159 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ea, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f2560 | 80 |
| expr_161 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f2560 | 81 |
| expr_163 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f2560 | 82 |
| expr_165 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f2560 | 83 |
| expr_167 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f256c | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f256c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f256c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | return | 0x6f257c | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | return | 0x6f257c | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | return | 0x6f257c | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f24bc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xde, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xde, 4) | inferred |
| 1 | 0x6f24c4 | if ((register, 0x108, 1)) goto (ram, 0x6f24f8, 1) |  | (ram, 0x6f24f8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6f24c8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xdd, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xdd, 4) | inferred |
| 3 | 0x6f24cc | if ((register, 0x108, 1)) goto (ram, 0x6f252c, 1) |  | (ram, 0x6f252c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6f24d0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xdc, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xdc, 4) | inferred |
| 5 | 0x6f24d4 | if ((register, 0x108, 1)) goto (ram, 0x6f2568, 1) |  | (ram, 0x6f2568, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6f24dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6f24e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x6f24e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 9 | 0x6f24e8 | (ram, 0x32b7f0, 8)((unique, 0x100001aa, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001aa, 8) | inferred |
| 10 | 0x6f24e8 | (unique, 0x100001aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x6f24f0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9348f8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9348f8, 8) | inferred |
| 12 | 0x6f24f4 | branch((ram, 0x6f2514, 1)) |  | (ram, 0x6f2514, 1) | inferred |
| 13 | 0x6f24fc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 14 | 0x6f2500 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x6f2500 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 16 | 0x6f2508 | (ram, 0x32b7f0, 8)((unique, 0x10000152, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000152, 8) | inferred |
| 17 | 0x6f2508 | (unique, 0x10000152, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x6f2510 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9349c8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9349c8, 8) | inferred |
| 19 | 0x6f2514 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 20 | 0x6f2514 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 21 | 0x6f2514 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x6f2514 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 23 | 0x6f2518 | *((unique, 0x100001ba, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ba, 8), (unique, 0x4a100, 1) | exact |
| 24 | 0x6f2518 | (unique, 0xbc00, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x6f2518 | (unique, 0x100001b2, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f2518 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6f2518 | (unique, 0x10000062, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0x10000062, 8) | (unique, 0x100001b2, 8) | inferred |
| 28 | 0x6f2518 | (unique, 0x100001ba, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000010a, 8) | inferred |
| 29 | 0x6f251c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 30 | 0x6f251c | (unique, 0x1000006a, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000006a, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 31 | 0x6f251c | (unique, 0x100001c2, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f251c | (unique, 0x10000112, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f251c | (unique, 0x100001d2, 8) = (unique, 0x100001ca, 8) + (const, 0x1, 8) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x1, 8) | exact |
| 34 | 0x6f251c | (unique, 0x10000072, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0x10000072, 8) | (unique, 0x100001c2, 8) | inferred |
| 35 | 0x6f251c | (unique, 0x100001ca, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x100001ca, 8) | (unique, 0x10000112, 8) | inferred |
| 36 | 0x6f251c | (unique, 0xbc00, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d2, 8) | inferred |
| 37 | 0x6f2520 | *((unique, 0x10000122, 8)) = (unique, 0x100001e2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x100001e2, 8) | exact |
| 38 | 0x6f2520 | (unique, 0x100001da, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6f2520 | (unique, 0x10000122, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6f2520 | (unique, 0x10000082, 8) = cast((unique, 0x100001da, 8)) | (unique, 0x10000082, 8) | (unique, 0x100001da, 8) | inferred |
| 41 | 0x6f2520 | (unique, 0x100001e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e2, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x6f2524 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 43 | 0x6f2524 | (unique, 0x1000008a, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000008a, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 44 | 0x6f2524 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6f2530 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 46 | 0x6f2534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x6f2534 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 48 | 0x6f2538 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x6f2538 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 50 | 0x6f2540 | (ram, 0x32b7f0, 8)((unique, 0x1000015a, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000015a, 8) | inferred |
| 51 | 0x6f2540 | (unique, 0x1000015a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x6f254c | *((unique, 0x1000016a, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x4a100, 1) | exact |
| 53 | 0x6f254c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 54 | 0x6f254c | (unique, 0x10000162, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6f254c | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6f254c | (unique, 0x100000b2, 8) = cast((unique, 0x10000162, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000162, 8) | inferred |
| 57 | 0x6f254c | (unique, 0x1000016a, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0x1000016a, 8) | (unique, 0x1000012a, 8) | inferred |
| 58 | 0x6f2550 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 59 | 0x6f2550 | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 60 | 0x6f2550 | (unique, 0x10000172, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6f2550 | (unique, 0x10000132, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6f2550 | (unique, 0x10000182, 8) = (unique, 0x1000017a, 8) + (const, 0x4, 8) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x4, 8) | exact |
| 63 | 0x6f2550 | (unique, 0x100000c2, 8) = cast((unique, 0x10000172, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000172, 8) | inferred |
| 64 | 0x6f2550 | (unique, 0x1000017a, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000132, 8) | inferred |
| 65 | 0x6f2550 | (unique, 0xc000, 8) = cast((unique, 0x10000182, 8)) | (unique, 0xc000, 8) | (unique, 0x10000182, 8) | inferred |
| 66 | 0x6f2554 | *((unique, 0x1000018a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 2) | exact |
| 67 | 0x6f2554 | (unique, 0x100000d2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 68 | 0x6f2554 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d2, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6f2554 | (unique, 0x1000018a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000018a, 8) | (unique, 0xbe00, 8) | inferred |
| 70 | 0x6f255c | *((unique, 0x10000142, 8)) = (unique, 0x1000019a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x1000019a, 8) | exact |
| 71 | 0x6f255c | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x934970, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x934970, 8) | inferred |
| 72 | 0x6f255c | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6f255c | (unique, 0x10000142, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6f255c | (unique, 0x100000e2, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000192, 8) | inferred |
| 75 | 0x6f255c | (unique, 0x1000019a, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000042, 8) | inferred |
| 76 | 0x6f2560 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 77 | 0x6f2560 | *((unique, 0x1000014a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 8) | exact |
| 78 | 0x6f2560 | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 79 | 0x6f2560 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ea, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6f2560 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 81 | 0x6f2560 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6f2560 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6f2560 | (unique, 0x10000102, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x10000102, 8) | (unique, 0x100001a2, 8) | inferred |
| 84 | 0x6f256c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 85 | 0x6f256c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x6f256c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x6f257c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x6f257c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x6f257c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f24ac\n0x6f24c4"]
    BB1["Block 1\n0x6f24f8\n0x6f2510"]
    BB2["Block 2\n0x6f24c8\n0x6f24cc"]
    BB3["Block 3\n0x6f252c\n0x6f257c"]
    BB4["Block 4\n0x6f24d0\n0x6f24d4"]
    BB5["Block 5\n0x6f2568\n0x6f257c"]
    BB6["Block 6\n0x6f24d8\n0x6f24f4"]
    BB7["Block 7\n0x6f2514\n0x6f257c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f24ac | 0x6f24c4 | 0 | 2 |
| 1 | 0x6f24f8 | 0x6f2510 | 1 | 1 |
| 2 | 0x6f24c8 | 0x6f24cc | 1 | 2 |
| 3 | 0x6f252c | 0x6f257c | 1 | 0 |
| 4 | 0x6f24d0 | 0x6f24d4 | 1 | 2 |
| 5 | 0x6f2568 | 0x6f257c | 1 | 0 |
| 6 | 0x6f24d8 | 0x6f24f4 | 1 | 1 |
| 7 | 0x6f2514 | 0x6f257c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6f24ac\n0x6f24c7"]
    BB1["Block 1\n0x6f24c8\n0x6f24cf"]
    BB2["Block 2\n0x6f24d0\n0x6f24d7"]
    BB3["Block 3\n0x6f24d8\n0x6f24f7"]
    BB4["Block 4\n0x6f24f8\n0x6f2513"]
    BB5["Block 5\n0x6f2514\n0x6f252b"]
    BB6["Block 6\n0x6f252c\n0x6f2567"]
    BB7["Block 7\n0x6f2568\n0x6f256b"]
    BB8["Block 8\n0x6f256c\n0x6f257f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f24ac | 0x6f24c7 | 7 |
| 1 | 0x6f24c8 | 0x6f24cf | 2 |
| 2 | 0x6f24d0 | 0x6f24d7 | 2 |
| 3 | 0x6f24d8 | 0x6f24f7 | 8 |
| 4 | 0x6f24f8 | 0x6f2513 | 7 |
| 5 | 0x6f2514 | 0x6f252b | 6 |
| 6 | 0x6f252c | 0x6f2567 | 15 |
| 7 | 0x6f2568 | 0x6f256b | 1 |
| 8 | 0x6f256c | 0x6f257f | 5 |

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
| parameter | this | CTaskComplexSitDownThenIdleThenStandUp * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001ba, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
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

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f2368` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6f24dc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f24e8` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x6f24fc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f2508` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x6f2530` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f2540` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f7d0` | — | — | INDIRECTION | No | Yes |
| `0x8edb08` | — | — | DATA | No | Yes |
| `0x6f2424` | CTaskComplexSitDownThenIdleThenStandUp::CreateNextSubTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSitDownThenIdleThenStandUp::CreateSubTask | CTaskComplexSitDownThenIdleThenStandUp | WRITE | Yes | Yes |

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
