# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexUseSequence::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9208` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexUseSequence * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseSequence` |
| **Class** | `CTaskComplexUseSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x6f9208` .. `0x6f929f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6360
DWARF DIE: ee4ede
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseSequence * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9208
 * Qualified namespace: CTaskComplexUseSequence
 * Class / struct (namespace): CTaskComplexUseSequence
 * Signature: CTask * CreateFirstSubTask(CTaskComplexUseSequence * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskComplexUseSequence * | CTaskComplexUseSequence
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6360
   DWARF DIE: ee4ede
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseSequence * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexUseSequence::CreateFirstSubTask(CTaskComplexUseSequence *this,CPed *pPed)

{
  uint uVar1;
  int iVar2;
  CTask *pCVar3;
  
                    /* Unresolved local var: CTask * p@[???] */
                    /* Begin: inline CTask * CreateFirstSubTask(CTaskComplexSequence * this, CPed *
                       pPed, int * iProgress, int * iRepeatProgress) */
  if ((this->m_id == -1) ||
     (CTaskSequences::ms_taskSequence[this->m_id].m_tasks[this->m_iProgress1] == (CTask *)0x0)) {
    pCVar3 = (CTask *)0x0;
  }
  else {
    uVar1 = (*CTaskSequences::ms_taskSequence[this->m_id].m_tasks[this->m_iProgress1]->_vptr_CTask
              [2])();
    pCVar3 = (CTask *)(ulong)uVar1;
    if (((pCVar3 != (CTask *)0x0) && (this->m_iProgress2 != -1)) &&
       (iVar2 = (*pCVar3->_vptr_CTask[5])(pCVar3), iVar2 == 0x113)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTaskComplexUseSequence * pTaskUseSequence@[???] */
                    /* Begin: inline void SetProgress(CTaskComplexUseSequence * this, int
                       iProgress1, int iProgress2) */
      *(int *)((long)&pCVar3[1].m_pParent + 4) = this->m_iProgress2;
      *(undefined4 *)&pCVar3[2]._vptr_CTask = 0xffffffff;
    }
  }
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9218` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6f9218` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6f9218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f921c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 4 | `0x6f9220` | **CBRANCH** | `` | `(ram, 0x6f928c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6f9228` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6f9228` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x6f9228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f923c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6f923c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f923c` | **PTRADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6f923c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f923c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6f9240` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x6f9240` | **CBRANCH** | `` | `(ram, 0x6f928c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6f9244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 16 | `0x6f9244` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f9248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6f9248` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6f924c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x6f924c` | **INT_ZEXT** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x6f924c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 22 | `0x6f9254` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6f9254` | **CBRANCH** | `` | `(ram, 0x6f9290, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6f9258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x6f9258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f925c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 27 | `0x6f9260` | **CBRANCH** | `` | `(ram, 0x6f9290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6f9264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 29 | `0x6f9264` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f926c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6f926c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6f9270` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x6f9274` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x113, 4)` | Integer equality comparison (==) |
| 34 | `0x6f9278` | **CBRANCH** | `` | `(ram, 0x6f9290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6f927c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x6f927c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f9284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x6f9284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 39 | `0x6f9284` | **PTRADD** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6f9284` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f9284` | **INT_ADD** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x4, 8)` | Integer addition |
| 42 | `0x6f9284` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6f9284` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f9284` | **CAST** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 45 | `0x6f9284` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 46 | `0x6f9284` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 47 | `0x6f9288` | **BRANCH** | `` | `(ram, 0x6f9290, 1)` | Unconditional jump to target address |
| 48 | `0x6f928c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x6f9290` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6f9294` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 51 | `0x6f929c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 261 | 266 | 5 |
| uVar1 | (register, 0x4000, 4) | ? | — | 63 | 203 | 140 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pCVar3 | (register, 0x4000, 8) | ? | — | 65 | 279 | 214 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 118 | 237 | 119 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 128 | 237 | 109 |
| iVar2 | (register, 0x4000, 4) | ? | — | 88 | 94 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseSequence * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexUseSequence * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x40a0, 8) | 0x6f9290 | COPY@0x6f9294 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 22

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9208 | — |
| block_1 | BlockNode | B1 | 0x6f9224 | — |
| block_2 | BlockNode | B2 | 0x6f928c | — |
| block_3 | BlockNode | B3 | 0x6f9244 | — |
| block_4 | BlockNode | B4 | 0x6f9258 | — |
| block_5 | BlockNode | B5 | 0x6f9264 | — |
| block_6 | BlockNode | B6 | 0x6f927c | — |
| block_7 | BlockNode | B7 | 0x6f9290 | — |
| stmt_0 | StmtNode | load | 0x6f9218 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f9218 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f9218 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f921c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6f9220 | 4 |
| expr_9 | ExprNode | None (ram, 0x6f928c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6f9228 | 5 |
| expr_11 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f9228 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f9228 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6f923c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f923c | 9 |
| expr_19 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f923c | 10 |
| expr_21 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000019, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x6f923c | 11 |
| expr_23 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f923c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x6f9240 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6f9240 | 14 |
| expr_29 | ExprNode | None (ram, 0x6f928c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6f9244 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f9244 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6f9248 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f9248 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6f924c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f924c | 20 |
| expr_41 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f924c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f9254 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6f9254 | 23 |
| expr_47 | ExprNode | None (ram, 0x6f9290, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6f9258 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f9258 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f925c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6f9260 | 27 |
| expr_55 | ExprNode | None (ram, 0x6f9290, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6f9264 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f9264 | 29 |
| expr_59 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6f926c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f926c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6f9270 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f9274 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x113, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6f9278 | 34 |
| expr_69 | ExprNode | None (ram, 0x6f9290, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6f927c | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f927c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6f9284 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | store | 0x6f9284 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f9284 | 39 |
| expr_79 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f9284 | 40 |
| expr_81 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f9284 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f9284 | 42 |
| expr_85 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f9284 | 43 |
| expr_87 | ExprNode | (unique, 0x10000079, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f9284 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000061, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f9284 | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f9284 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000079, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6f9288 | 47 |
| expr_95 | ExprNode | None (ram, 0x6f9290, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f928c | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f9290 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_100 | StmtNode | assignment | 0x6f9294 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_102 | StmtNode | return | 0x6f929c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9218 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6f9218 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6f9218 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6f921c | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 4 | 0x6f9220 | if ((register, 0x108, 1)) goto (ram, 0x6f928c, 1) |  | (ram, 0x6f928c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6f9228 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6f9228 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x6f9228 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x6f923c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6f923c | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 10 | 0x6f923c | (unique, 0x10000081, 8) = ptradd((unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 11 | 0x6f923c | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x20, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x20, 8) | inferred |
| 12 | 0x6f923c | (unique, 0xc200, 8) = ptradd((unique, 0x10000089, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6f9240 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6f9240 | if ((unique, 0x31600, 1)) goto (ram, 0x6f928c, 1) |  | (ram, 0x6f928c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x6f9244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 16 | 0x6f9244 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f9248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6f9248 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6f924c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 20 | 0x6f924c | (unique, 0x100000b9, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000b9, 8) | (register, 0x4000, 4) | inferred |
| 21 | 0x6f924c | (register, 0x4000, 8) = cast((unique, 0x100000b9, 8)) | (register, 0x4000, 8) | (unique, 0x100000b9, 8) | inferred |
| 22 | 0x6f9254 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f9254 | if ((unique, 0x31600, 1)) goto (ram, 0x6f9290, 1) |  | (ram, 0x6f9290, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6f9258 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x6f9258 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6f925c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 27 | 0x6f9260 | if ((register, 0x108, 1)) goto (ram, 0x6f9290, 1) |  | (ram, 0x6f9290, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6f9264 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 29 | 0x6f9264 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6f926c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6f926c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6f9270 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x6f9274 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x113, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x113, 4) | inferred |
| 34 | 0x6f9278 | if ((register, 0x108, 1)) goto (ram, 0x6f9290, 1) |  | (ram, 0x6f9290, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6f927c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x6f927c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x6f9284 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x6f9284 | *((unique, 0x100000d1, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0xffffffff, 4) | exact |
| 39 | 0x6f9284 | (unique, 0x10000059, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 40 | 0x6f9284 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6f9284 | (unique, 0x100000c9, 8) = (unique, 0x100000c1, 8) + (const, 0x4, 8) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x4, 8) | exact |
| 42 | 0x6f9284 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 43 | 0x6f9284 | (unique, 0x10000079, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6f9284 | (unique, 0x100000c1, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000061, 8) | inferred |
| 45 | 0x6f9284 | (unique, 0xef00, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c9, 8) | inferred |
| 46 | 0x6f9284 | (unique, 0x100000d1, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000079, 8) | inferred |
| 47 | 0x6f9288 | branch((ram, 0x6f9290, 1)) |  | (ram, 0x6f9290, 1) | inferred |
| 48 | 0x6f928c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x6f9290 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 50 | 0x6f9294 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 51 | 0x6f929c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9208\n0x6f9220"]
    BB1["Block 1\n0x6f9224\n0x6f9240"]
    BB2["Block 2\n0x6f928c\n0x6f928c"]
    BB3["Block 3\n0x6f9244\n0x6f9254"]
    BB4["Block 4\n0x6f9258\n0x6f9260"]
    BB5["Block 5\n0x6f9264\n0x6f9278"]
    BB6["Block 6\n0x6f927c\n0x6f9288"]
    BB7["Block 7\n0x6f9290\n0x6f929c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9208 | 0x6f9220 | 0 | 2 |
| 1 | 0x6f9224 | 0x6f9240 | 1 | 2 |
| 2 | 0x6f928c | 0x6f928c | 2 | 1 |
| 3 | 0x6f9244 | 0x6f9254 | 1 | 2 |
| 4 | 0x6f9258 | 0x6f9260 | 1 | 2 |
| 5 | 0x6f9264 | 0x6f9278 | 1 | 2 |
| 6 | 0x6f927c | 0x6f9288 | 1 | 1 |
| 7 | 0x6f9290 | 0x6f929c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9208\n0x6f9223"]
    BB1["Block 1\n0x6f9224\n0x6f9243"]
    BB2["Block 2\n0x6f9244\n0x6f9257"]
    BB3["Block 3\n0x6f9258\n0x6f9263"]
    BB4["Block 4\n0x6f9264\n0x6f927b"]
    BB5["Block 5\n0x6f927c\n0x6f928b"]
    BB6["Block 6\n0x6f928c\n0x6f928f"]
    BB7["Block 7\n0x6f9290\n0x6f929f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f9208 | 0x6f9223 | 7 |
| 1 | 0x6f9224 | 0x6f9243 | 8 |
| 2 | 0x6f9244 | 0x6f9257 | 5 |
| 3 | 0x6f9258 | 0x6f9263 | 3 |
| 4 | 0x6f9264 | 0x6f927b | 6 |
| 5 | 0x6f927c | 0x6f928b | 4 |
| 6 | 0x6f928c | 0x6f928f | 1 |
| 7 | 0x6f9290 | 0x6f929f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseSequence * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f924c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f9270` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ff40` | — | — | INDIRECTION | No | Yes |
| `0x8ef800` | — | — | DATA | No | Yes |
| `0x935988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseSequence::CreateFirstSubTask | CTaskComplexUseSequence | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseSequence`

```mermaid
classDiagram
    class CTaskComplexUseSequence {
        CTaskComplex super_CTaskComplex
        int m_id
        int m_iProgress1
        int m_iProgress2
        int m_iRepeatProgress
        CTaskComplexUseSequence()
        CreateTask()
        CreateTask()
        CTaskComplexUseSequence()
        virtual ~CTaskComplexUseSequence()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935920`
