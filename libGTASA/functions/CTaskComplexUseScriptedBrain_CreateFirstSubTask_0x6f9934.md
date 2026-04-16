# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexUseScriptedBrain::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9934` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexUseScriptedBrain * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseScriptedBrain` |
| **Class** | `CTaskComplexUseScriptedBrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x6f9934` .. `0x6f99cf` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6681
DWARF DIE: ee650d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseScriptedBrain * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9934
 * Qualified namespace: CTaskComplexUseScriptedBrain
 * Class / struct (namespace): CTaskComplexUseScriptedBrain
 * Signature: CTask * CreateFirstSubTask(CTaskComplexUseScriptedBrain * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTask * * | CTask
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexUseScriptedBrain * | CTaskComplexUseScriptedBrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6681
   DWARF DIE: ee650d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseScriptedBrain * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexUseScriptedBrain::CreateFirstSubTask(CTaskComplexUseScriptedBrain *this,CPed *pPed)

{
  uint uVar1;
  CTask *pCVar2;
  CTask **ppCVar3;
  long lVar4;
  
                    /* Unresolved local var: CTask * pTask@[???] */
  lVar4 = -1;
  ppCVar3 = &CScriptedBrainTaskStore::ms_entries[0].m_pTask;
  do {
                    /* Begin: inline CTask * GetTask(CPed * pPed)
                       Unresolved local var: int i@[???]
                       Unresolved local var: CTask * p@[???] */
    if (((CScriptedBrainTaskStoreEntry *)(ppCVar3 + -2))->m_pPed == pPed) {
      pCVar2 = *ppCVar3;
      this->m_pTaskBeingPerformed = pCVar2;
      if (pCVar2 != (CTask *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006f9980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*pCVar2->_vptr_CTask[2])(pCVar2);
        return (CTask *)(ulong)uVar1;
      }
      goto LAB_006f9984;
    }
    lVar4 = lVar4 + 1;
    ppCVar3 = ppCVar3 + 3;
  } while (lVar4 < 0x2f);
  this->m_pTaskBeingPerformed = (CTask *)0x0;
LAB_006f9984:
  pCVar2 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
  CTaskSimple::CTaskSimple((CTaskSimple *)pCVar2);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&pCVar2[1].m_pParent = 0;
  ((CTask *)&pCVar2[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  ((CTask *)&pCVar2->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
  *(undefined4 *)((long)&pCVar2[1].m_pParent + 4) = 2000;
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f993c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1 | `0x6f9940` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xd9e790, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f9940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000034, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f9944` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 4 | `0x6f9944` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6f9944` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6f9944` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f9944` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f9944` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 9 | `0x6f9948` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 10 | `0x6f994c` | **CBRANCH** | `` | `(ram, 0x6f9968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6f9950` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x6f9958` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6f995c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x2f, 8)` | Signed integer less-than (<) |
| 14 | `0x6f995c` | **CBRANCH** | `` | `(ram, 0x6f9944, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6f9960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x6f9960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f9964` | **BRANCH** | `` | `(ram, 0x6f9984, 1)` | Unconditional jump to target address |
| 18 | `0x6f9968` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 19 | `0x6f996c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 20 | `0x6f996c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f9970` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6f9970` | **CBRANCH** | `` | `(ram, 0x6f9984, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6f9974` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 24 | `0x6f9974` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f997c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6f997c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6f9980` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6f9980` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x6f9980` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 30 | `0x6f9980` | **INT_ZEXT** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x6f9980` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 32 | `0x6f9994` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 33 | `0x6f999c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000dc, 8)` | Direct function call |
| 34 | `0x6f999c` | **CAST** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x6f99ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 2)` | Store value to memory address |
| 36 | `0x6f99ac` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6f99ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f99ac` | **CAST** | `(unique, 0x100000e4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 39 | `0x6f99b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x6f99b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6f99b0` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f99b0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f99b0` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 44 | `0x6f99b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000fc, 8)` | Store value to memory address |
| 45 | `0x6f99b8` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6f99b8` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f99b8` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f99b8` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 49 | `0x6f99b8` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 50 | `0x6f99bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 51 | `0x6f99bc` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6f99bc` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6f99bc` | **INT_ADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Integer addition |
| 54 | `0x6f99bc` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 55 | `0x6f99bc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 56 | `0x6f99c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 57 | `0x6f99cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar3 | (unique, 0x23700, 8) | ? | — | 202 | 227 | 25 |
| ppCVar3 | (unique, 0x23700, 8) | ? | — | 202 | 229 | 27 |
| ppCVar3 | (register, 0x4040, 8) | ? | — | 110 | 229 | 119 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 26 | 207 | 181 |
| lVar4 | (register, 0x4048, 8) | ? | — | 26 | 207 | 181 |
| lVar4 | (register, 0x4048, 8) | ? | — | 3 | 207 | 204 |
| uVar1 | (register, 0x4000, 4) | ? | — | 121 | 192 | 71 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 71 | 247 | 176 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 110 | 232 | 122 |
| pPed | (register, 0x4008, 8) | ? | — | 17 | 17 | 0 |
| this | (register, 0x4000, 8) | ? | — | 230 | 231 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexUseScriptedBrain * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexUseScriptedBrain * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar3 | (register, 0x4040, 8) | 0x6f9944 | PTRADD@0x6f9944, LOAD@0x6f9968, PTRADD@0x6f9958 |
| lVar4 | (register, 0x4048, 8) | 0x6f9944 | INT_ADD@0x6f9950 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 32

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9934 | — |
| block_1 | BlockNode | B1 | 0x6f9944 | — |
| block_2 | BlockNode | B2 | 0x6f9968 | — |
| block_3 | BlockNode | B3 | 0x6f9974 | — |
| block_4 | BlockNode | B4 | 0x6f9950 | — |
| block_5 | BlockNode | B5 | 0x6f9960 | — |
| block_6 | BlockNode | B6 | 0x6f9984 | — |
| stmt_0 | StmtNode | assignment | 0x6f993c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f9940 | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xd9e790, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f9940 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000034, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f9944 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f9944 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f9944 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f9944 | 6 |
| expr_13 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_14 | StmtNode | assignment | 0x6f9944 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f9944 | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f9948 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6f994c | 10 |
| expr_21 | ExprNode | None (ram, 0x6f9968, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f9950 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f9958 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f995c | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x2f, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6f995c | 14 |
| expr_29 | ExprNode | None (ram, 0x6f9944, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | store | 0x6f9960 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f9960 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6f9964 | 17 |
| expr_35 | ExprNode | None (ram, 0x6f9984, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6f9968 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6f996c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f996c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f9970 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6f9970 | 22 |
| expr_45 | ExprNode | None (ram, 0x6f9984, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6f9974 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f9974 | 24 |
| expr_49 | ExprNode | (unique, 0x10000064, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6f997c | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f997c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6f9980 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | return | 0x6f9980 | 28 |
| expr_57 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f9980 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f9980 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f9980 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6f9994 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6f999c | 33 |
| expr_67 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f999c | 34 |
| expr_69 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6f99ac | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f99ac | 36 |
| expr_73 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f99ac | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f99ac | 38 |
| expr_77 | ExprNode | (unique, 0x100000e4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6f99b0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f99b0 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f99b0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ec, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f99b0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f99b0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000084, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6f99b8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f99b8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f99b8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f99b8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f99b8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f99b8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6f99bc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7d0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f99bc | 51 |
| expr_103 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f99bc | 52 |
| expr_105 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f99bc | 53 |
| expr_107 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f99bc | 54 |
| expr_109 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f99bc | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f99c4 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | return | 0x6f99cc | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f993c | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 1 | 0x6f9940 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xd9e790, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xd9e790, 8) | inferred |
| 2 | 0x6f9940 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000034, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f9944 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 4 | 0x6f9944 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6f9944 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x6f9944 | (unique, 0x100000cc, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x100000cc, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f9944 | (unique, 0x100000ac, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f9944 | (unique, 0xcb00, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000cc, 8) | inferred |
| 9 | 0x6f9948 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6f994c | if ((register, 0x108, 1)) goto (ram, 0x6f9968, 1) |  | (ram, 0x6f9968, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6f9950 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 12 | 0x6f9958 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6f995c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x2f, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x2f, 8) | inferred |
| 14 | 0x6f995c | if ((unique, 0x2400, 1)) goto (ram, 0x6f9944, 1) |  | (ram, 0x6f9944, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x6f9960 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 16 | 0x6f9960 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x6f9964 | branch((ram, 0x6f9984, 1)) |  | (ram, 0x6f9984, 1) | inferred |
| 18 | 0x6f9968 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 19 | 0x6f996c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 20 | 0x6f996c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x6f9970 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f9970 | if ((unique, 0x31600, 1)) goto (ram, 0x6f9984, 1) |  | (ram, 0x6f9984, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x6f9974 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 24 | 0x6f9974 | (unique, 0x10000064, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f997c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6f997c | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6f9980 | (register, 0x4000, 4) = (register, 0x4008, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 28 | 0x6f9980 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 29 | 0x6f9980 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x6f9980 | (unique, 0x100000d4, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000d4, 8) | (register, 0x4000, 4) | inferred |
| 31 | 0x6f9980 | (register, 0x4000, 8) = cast((unique, 0x100000d4, 8)) | (register, 0x4000, 8) | (unique, 0x100000d4, 8) | inferred |
| 32 | 0x6f9994 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 33 | 0x6f999c | (ram, 0x32b7f0, 8)((unique, 0x100000dc, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000dc, 8) | inferred |
| 34 | 0x6f999c | (unique, 0x100000dc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x6f99ac | *((unique, 0x100000e4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 2) | exact |
| 36 | 0x6f99ac | (unique, 0x1000006c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 37 | 0x6f99ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6f99ac | (unique, 0x100000e4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000e4, 8) | (unique, 0xbe00, 8) | inferred |
| 39 | 0x6f99b0 | *((unique, 0x100000bc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x0, 8) | exact |
| 40 | 0x6f99b0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 41 | 0x6f99b0 | (unique, 0x100000ec, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6f99b0 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6f99b0 | (unique, 0x10000084, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0x10000084, 8) | (unique, 0x100000ec, 8) | inferred |
| 44 | 0x6f99b8 | *((unique, 0x100000c4, 8)) = (unique, 0x100000fc, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000fc, 8) | exact |
| 45 | 0x6f99b8 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 46 | 0x6f99b8 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6f99b8 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6f99b8 | (unique, 0x1000008c, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x1000008c, 8) | (unique, 0x100000f4, 8) | inferred |
| 49 | 0x6f99b8 | (unique, 0x100000fc, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x100000fc, 8) | (unique, 0x1000002c, 8) | inferred |
| 50 | 0x6f99bc | *((unique, 0xc000, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7d0, 4) | exact |
| 51 | 0x6f99bc | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 52 | 0x6f99bc | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6f99bc | (unique, 0x1000010c, 8) = (unique, 0x10000104, 8) + (const, 0x4, 8) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | exact |
| 54 | 0x6f99bc | (unique, 0x10000104, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000009c, 8) | inferred |
| 55 | 0x6f99bc | (unique, 0xc000, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8) | inferred |
| 56 | 0x6f99c4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x6f99cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9934\n0x6f9940"]
    BB1["Block 1\n0x6f9944\n0x6f994c"]
    BB2["Block 2\n0x6f9968\n0x6f9970"]
    BB3["Block 3\n0x6f9974\n0x6f9980"]
    BB4["Block 4\n0x6f9950\n0x6f995c"]
    BB5["Block 5\n0x6f9960\n0x6f9964"]
    BB6["Block 6\n0x6f9984\n0x6f99cc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9934 | 0x6f9940 | 0 | 1 |
| 1 | 0x6f9944 | 0x6f994c | 2 | 2 |
| 2 | 0x6f9968 | 0x6f9970 | 1 | 2 |
| 3 | 0x6f9974 | 0x6f9980 | 1 | 0 |
| 4 | 0x6f9950 | 0x6f995c | 1 | 2 |
| 5 | 0x6f9960 | 0x6f9964 | 1 | 1 |
| 6 | 0x6f9984 | 0x6f99cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9934\n0x6f9943"]
    BB1["Block 1\n0x6f9944\n0x6f994f"]
    BB2["Block 2\n0x6f9950\n0x6f995f"]
    BB3["Block 3\n0x6f9960\n0x6f9967"]
    BB4["Block 4\n0x6f9968\n0x6f9973"]
    BB5["Block 5\n0x6f9974\n0x6f9983"]
    BB6["Block 6\n0x6f9984\n0x6f99cf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f9934 | 0x6f9943 | 4 |
| 1 | 0x6f9944 | 0x6f994f | 3 |
| 2 | 0x6f9950 | 0x6f995f | 4 |
| 3 | 0x6f9960 | 0x6f9967 | 2 |
| 4 | 0x6f9968 | 0x6f9973 | 3 |
| 5 | 0x6f9974 | 0x6f9983 | 4 |
| 6 | 0x6f9984 | 0x6f99cf | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 1 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexUseScriptedBrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6f9980` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f9994` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f999c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ffb8` | — | — | INDIRECTION | No | Yes |
| `0x8ef9e0` | — | — | DATA | No | Yes |
| `0x935a68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTaskComplexUseScriptedBrain::CreateFirstSubTask | CTaskComplexUseScriptedBrain | DATA | Yes | Yes |

## Class Context: `CTaskComplexUseScriptedBrain`

```mermaid
classDiagram
    class CTaskComplexUseScriptedBrain {
        CTaskComplex super_CTaskComplex
        bool m_bIsAborting
        char[8] m_name
        CTask * m_pTaskBeingPerformed
        CTaskComplexUseScriptedBrain()
        CTaskComplexUseScriptedBrain()
        virtual ~CTaskComplexUseScriptedBrain()
        virtual ~CTaskComplexUseScriptedBrain()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935a00`
