# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexUseScriptedBrain::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f99d0` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexUseScriptedBrain * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseScriptedBrain` |
| **Class** | `CTaskComplexUseScriptedBrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x6f99d0` .. `0x6f9a77` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6697
DWARF DIE: ee65b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexUseScriptedBrain * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f99d0
 * Qualified namespace: CTaskComplexUseScriptedBrain
 * Class / struct (namespace): CTaskComplexUseScriptedBrain
 * Signature: CTask * ControlSubTask(CTaskComplexUseScriptedBrain * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexUseScriptedBrain * | CTaskComplexUseScriptedBrain
 * TYPE: long | long
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6697
   DWARF DIE: ee65b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexUseScriptedBrain * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexUseScriptedBrain::ControlSubTask(CTaskComplexUseScriptedBrain *this,CPed *pPed)

{
  uint uVar1;
  CTask *pCVar2;
  CTask **ppCVar3;
  long lVar4;
  CTask *pCVar5;
  
                    /* Unresolved local var: CTask * pTask@[???] */
  lVar4 = -1;
  ppCVar3 = &CScriptedBrainTaskStore::ms_entries[0].m_pTask;
  do {
                    /* Begin: inline CTask * GetTask(CPed * pPed)
                       Unresolved local var: int i@[???]
                       Unresolved local var: CTask * p@[???] */
    if (((CScriptedBrainTaskStoreEntry *)(ppCVar3 + -2))->m_pPed == pPed) {
      pCVar5 = *ppCVar3;
      goto LAB_006f9a18;
    }
    lVar4 = lVar4 + 1;
    ppCVar3 = ppCVar3 + 3;
  } while (lVar4 < 0x2f);
  pCVar5 = (CTask *)0x0;
LAB_006f9a18:
  pCVar2 = (this->super_CTaskComplex).m_pSubTask;
  if (pCVar5 != this->m_pTaskBeingPerformed) {
    uVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,1,0);
    if ((uVar1 & 1) == 0) {
      pCVar2 = (this->super_CTaskComplex).m_pSubTask;
    }
    else {
      this->m_pTaskBeingPerformed = pCVar5;
      if (pCVar5 != (CTask *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006f9a5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*pCVar5->_vptr_CTask[2])(pCVar5);
        return (CTask *)(ulong)uVar1;
      }
      pCVar2 = (CTask *)0x0;
    }
  }
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f99e8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1 | `0x6f99ec` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xd9e790, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f99ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f99f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 4 | `0x6f99f0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6f99f0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6f99f0` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f99f0` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f99f0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 9 | `0x6f99f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 10 | `0x6f99f8` | **CBRANCH** | `` | `(ram, 0x6f9a14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6f99fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x6f9a04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6f9a08` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x2f, 8)` | Signed integer less-than (<) |
| 14 | `0x6f9a08` | **CBRANCH** | `` | `(ram, 0x6f99f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6f9a0c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x6f9a10` | **BRANCH** | `` | `(ram, 0x6f9a18, 1)` | Unconditional jump to target address |
| 17 | `0x6f9a14` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 18 | `0x6f9a18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6f9a18` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6f9a18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f9a1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6f9a1c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f9a1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f9a20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6f9a24` | **CBRANCH** | `` | `(ram, 0x6f9a6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6f9a28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 27 | `0x6f9a28` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f9a34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6f9a34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6f9a38` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 31 | `0x6f9a3c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 32 | `0x6f9a3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x6f9a3c` | **CBRANCH** | `` | `(ram, 0x6f9a60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6f9a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 35 | `0x6f9a40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f9a44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x6f9a44` | **CBRANCH** | `` | `(ram, 0x6f9a68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6f9a48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 39 | `0x6f9a48` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f9a54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6f9a54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6f9a5c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x6f9a5c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 44 | `0x6f9a5c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 45 | `0x6f9a5c` | **INT_ZEXT** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x6f9a5c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 47 | `0x6f9a60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6f9a60` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f9a60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f9a64` | **BRANCH** | `` | `(ram, 0x6f9a6c, 1)` | Unconditional jump to target address |
| 51 | `0x6f9a68` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x6f9a6c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6f9a74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 94 | 96 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 123 | 223 | 100 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 139 | 226 | 87 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 75 | 278 | 203 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 124 | 226 | 102 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 141 | 226 | 85 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 80 | 280 | 200 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 70 | 250 | 180 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 144 | 250 | 106 |
| ppCVar3 | (unique, 0x23700, 8) | ? | — | 239 | 272 | 33 |
| ppCVar3 | (unique, 0x23700, 8) | ? | — | 239 | 274 | 35 |
| ppCVar3 | (register, 0x4040, 8) | ? | — | 144 | 274 | 130 |
| this | (register, 0x4000, 8) | ? | — | 275 | 281 | 6 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 46 | 244 | 198 |
| lVar4 | (register, 0x4048, 8) | ? | — | 46 | 244 | 198 |
| lVar4 | (register, 0x4048, 8) | ? | — | 23 | 244 | 221 |
| pPed | (register, 0x4008, 8) | ? | — | 37 | 94 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseScriptedBrain * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexUseScriptedBrain * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x6f9a6c | RETURN@0x6f9a74 |
| pCVar5 | (register, 0x40a0, 8) | 0x6f9a18 | INT_NOTEQUAL@0x6f9a20, STORE@0x6f9a40, INT_NOTEQUAL@0x6f9a44, PTRSUB@0x6f9a48, CALLIND@... |
| ppCVar3 | (register, 0x4040, 8) | 0x6f99f0 | PTRADD@0x6f99f0, LOAD@0x6f9a14, PTRADD@0x6f9a04 |
| lVar4 | (register, 0x4048, 8) | 0x6f99f0 | INT_ADD@0x6f99fc |

### SSA Def-Use Graph

Nodes: 17 | Edges: 45

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f99d0 | — |
| block_1 | BlockNode | B1 | 0x6f99f0 | — |
| block_2 | BlockNode | B2 | 0x6f9a14 | — |
| block_3 | BlockNode | B3 | 0x6f99fc | — |
| block_4 | BlockNode | B4 | 0x6f9a0c | — |
| block_5 | BlockNode | B5 | 0x6f9a18 | — |
| block_6 | BlockNode | B6 | 0x6f9a28 | — |
| block_7 | BlockNode | B7 | 0x6f9a60 | — |
| block_8 | BlockNode | B8 | 0x6f9a40 | — |
| block_9 | BlockNode | B9 | 0x6f9a68 | — |
| block_10 | BlockNode | B10 | 0x6f9a6c | — |
| block_11 | BlockNode | B11 | 0x6f9a48 | — |
| stmt_0 | StmtNode | assignment | 0x6f99e8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f99ec | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xd9e790, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f99ec | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002c, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f99f0 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f99f0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f99f0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f99f0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_14 | StmtNode | assignment | 0x6f99f0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f99f0 | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f99f4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6f99f8 | 10 |
| expr_21 | ExprNode | None (ram, 0x6f9a14, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f99fc | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f9a04 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f9a08 | 13 |
| expr_27 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x2f, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6f9a08 | 14 |
| expr_29 | ExprNode | None (ram, 0x6f99f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f9a0c | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6f9a10 | 16 |
| expr_33 | ExprNode | None (ram, 0x6f9a18, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6f9a14 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6f9a18 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f9a18 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f9a18 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6f9a1c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f9a1c | 22 |
| expr_45 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f9a1c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f9a20 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6f9a24 | 25 |
| expr_51 | ExprNode | None (ram, 0x6f9a6c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6f9a28 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f9a28 | 27 |
| expr_55 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6f9a34 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f9a34 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6f9a38 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x6f9a3c | 31 |
| expr_63 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f9a3c | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x6f9a3c | 33 |
| expr_67 | ExprNode | None (ram, 0x6f9a60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | store | 0x6f9a40 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f9a40 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f9a44 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6f9a44 | 37 |
| expr_75 | ExprNode | None (ram, 0x6f9a68, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6f9a48 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f9a48 | 39 |
| expr_79 | ExprNode | (unique, 0x10000074, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6f9a54 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f9a54 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6f9a5c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8), (register, 0x40a0, 8) | — | — |
| stmt_86 | StmtNode | return | 0x6f9a5c | 43 |
| expr_87 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f9a5c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f9a5c | 45 |
| expr_91 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f9a5c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6f9a60 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f9a60 | 48 |
| expr_97 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f9a60 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007c, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6f9a64 | 50 |
| expr_101 | ExprNode | None (ram, 0x6f9a6c, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f9a68 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f9a6c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_106 | StmtNode | return | 0x6f9a74 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f99e8 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 1 | 0x6f99ec | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9e790, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xd9e790, 8) | inferred |
| 2 | 0x6f99ec | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002c, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f99f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 4 | 0x6f99f0 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6f99f0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x6f99f0 | (unique, 0x100000b4, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x100000b4, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f99f0 | (unique, 0x1000008c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f99f0 | (unique, 0xcb00, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000b4, 8) | inferred |
| 9 | 0x6f99f4 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6f99f8 | if ((register, 0x108, 1)) goto (ram, 0x6f9a14, 1) |  | (ram, 0x6f9a14, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6f99fc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 12 | 0x6f9a04 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6f9a08 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x2f, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x2f, 8) | inferred |
| 14 | 0x6f9a08 | if ((unique, 0x2b00, 1)) goto (ram, 0x6f99f0, 1) |  | (ram, 0x6f99f0, 1), (unique, 0x2b00, 1) | inferred |
| 15 | 0x6f9a0c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x6f9a10 | branch((ram, 0x6f9a18, 1)) |  | (ram, 0x6f9a18, 1) | inferred |
| 17 | 0x6f9a14 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 18 | 0x6f9a18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6f9a18 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 20 | 0x6f9a18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x6f9a1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6f9a1c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f9a1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8), (const, 0x10, 8) | inferred |
| 24 | 0x6f9a20 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4040, 8) | inferred |
| 25 | 0x6f9a24 | if ((register, 0x108, 1)) goto (ram, 0x6f9a6c, 1) |  | (ram, 0x6f9a6c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6f9a28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 27 | 0x6f9a28 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6f9a34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6f9a34 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6f9a38 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 31 | 0x6f9a3c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 32 | 0x6f9a3c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x6f9a3c | if ((unique, 0x30c00, 1)) goto (ram, 0x6f9a60, 1) |  | (ram, 0x6f9a60, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x6f9a40 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 35 | 0x6f9a40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 36 | 0x6f9a44 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6f9a44 | if ((unique, 0x31600, 1)) goto (ram, 0x6f9a68, 1) |  | (ram, 0x6f9a68, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x6f9a48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 39 | 0x6f9a48 | (unique, 0x10000074, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6f9a54 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6f9a54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6f9a5c | (register, 0x4000, 4) = (register, 0x4008, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4008, 8), (register, 0x40a0, 8) | inferred |
| 43 | 0x6f9a5c | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 44 | 0x6f9a5c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x6f9a5c | (unique, 0x100000bc, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000bc, 8) | (register, 0x4000, 4) | inferred |
| 46 | 0x6f9a5c | (register, 0x4000, 8) = cast((unique, 0x100000bc, 8)) | (register, 0x4000, 8) | (unique, 0x100000bc, 8) | inferred |
| 47 | 0x6f9a60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6f9a60 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6f9a60 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007c, 8), (const, 0x10, 8) | inferred |
| 50 | 0x6f9a64 | branch((ram, 0x6f9a6c, 1)) |  | (ram, 0x6f9a6c, 1) | inferred |
| 51 | 0x6f9a68 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x6f9a6c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x6f9a74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6f99d0\n0x6f99ec"]
    BB1["Block 1\n0x6f99f0\n0x6f99f8"]
    BB2["Block 2\n0x6f9a14\n0x6f9a14"]
    BB3["Block 3\n0x6f99fc\n0x6f9a08"]
    BB4["Block 4\n0x6f9a0c\n0x6f9a10"]
    BB5["Block 5\n0x6f9a18\n0x6f9a24"]
    BB6["Block 6\n0x6f9a28\n0x6f9a3c"]
    BB7["Block 7\n0x6f9a60\n0x6f9a64"]
    BB8["Block 8\n0x6f9a40\n0x6f9a44"]
    BB9["Block 9\n0x6f9a68\n0x6f9a68"]
    BB10["Block 10\n0x6f9a6c\n0x6f9a74"]
    BB11["Block 11\n0x6f9a48\n0x6f9a5c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f99d0 | 0x6f99ec | 0 | 1 |
| 1 | 0x6f99f0 | 0x6f99f8 | 2 | 2 |
| 2 | 0x6f9a14 | 0x6f9a14 | 1 | 1 |
| 3 | 0x6f99fc | 0x6f9a08 | 1 | 2 |
| 4 | 0x6f9a0c | 0x6f9a10 | 1 | 1 |
| 5 | 0x6f9a18 | 0x6f9a24 | 2 | 2 |
| 6 | 0x6f9a28 | 0x6f9a3c | 1 | 2 |
| 7 | 0x6f9a60 | 0x6f9a64 | 1 | 1 |
| 8 | 0x6f9a40 | 0x6f9a44 | 1 | 2 |
| 9 | 0x6f9a68 | 0x6f9a68 | 1 | 1 |
| 10 | 0x6f9a6c | 0x6f9a74 | 3 | 0 |
| 11 | 0x6f9a48 | 0x6f9a5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6f99d0\n0x6f99ef"]
    BB1["Block 1\n0x6f99f0\n0x6f99fb"]
    BB2["Block 2\n0x6f99fc\n0x6f9a0b"]
    BB3["Block 3\n0x6f9a0c\n0x6f9a13"]
    BB4["Block 4\n0x6f9a14\n0x6f9a17"]
    BB5["Block 5\n0x6f9a18\n0x6f9a27"]
    BB6["Block 6\n0x6f9a28\n0x6f9a3f"]
    BB7["Block 7\n0x6f9a40\n0x6f9a47"]
    BB8["Block 8\n0x6f9a48\n0x6f9a5f"]
    BB9["Block 9\n0x6f9a60\n0x6f9a67"]
    BB10["Block 10\n0x6f9a68\n0x6f9a6b"]
    BB11["Block 11\n0x6f9a6c\n0x6f9a77"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f99d0 | 0x6f99ef | 8 |
| 1 | 0x6f99f0 | 0x6f99fb | 3 |
| 2 | 0x6f99fc | 0x6f9a0b | 4 |
| 3 | 0x6f9a0c | 0x6f9a13 | 2 |
| 4 | 0x6f9a14 | 0x6f9a17 | 1 |
| 5 | 0x6f9a18 | 0x6f9a27 | 4 |
| 6 | 0x6f9a28 | 0x6f9a3f | 6 |
| 7 | 0x6f9a40 | 0x6f9a47 | 2 |
| 8 | 0x6f9a48 | 0x6f9a5f | 6 |
| 9 | 0x6f9a60 | 0x6f9a67 | 2 |
| 10 | 0x6f9a68 | 0x6f9a6b | 1 |
| 11 | 0x6f9a6c | 0x6f9a77 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 5 | 10 |
| 8 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseScriptedBrain * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f9a38` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6f9a5c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ffc0` | — | — | INDIRECTION | No | Yes |
| `0x8efa00` | — | — | DATA | No | Yes |
| `0x935a70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseScriptedBrain::ControlSubTask | CTaskComplexUseScriptedBrain | WRITE | Yes | Yes |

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
