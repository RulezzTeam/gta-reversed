# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexSequence::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4f7c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexSequence * this, CPed * pPed, int * iProgress, int * iRepeatProgress)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSequence` |
| **Class** | `CTaskComplexSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x6f4f7c` .. `0x6f500f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3650
DWARF DIE: ede3f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSequence * this, CPed * pPed, int * iProgress, int * iRepeatProgress)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f4f7c
 * Qualified namespace: CTaskComplexSequence
 * Class / struct (namespace): CTaskComplexSequence
 * Signature: CTask * CreateNextSubTask(CTaskComplexSequence * this, CPed * pPed, int * iProgress, int * iRepeatProgress)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3650
   DWARF DIE: ede3f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSequence * this, CPed * pPed, int
   * iProgress, int * iRepeatProgress) */

CTask * __thiscall
CTaskComplexSequence::CreateNextSubTask
          (CTaskComplexSequence *this,CPed *pPed,int *iProgress,int *iRepeatProgress)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  CTask *pCVar4;
  int iVar5;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar2 = *iProgress;
  iVar5 = iVar2 + 1;
  *iProgress = iVar5;
  iVar1 = this->m_iRepeatMode;
  if (iVar1 == 0) {
    if (iVar5 == 8) {
      return (CTask *)0x0;
    }
    pCVar4 = this->m_tasks[(long)iVar2 + 1];
    if (pCVar4 == (CTask *)0x0) {
      return (CTask *)0x0;
    }
  }
  else {
    if ((iVar5 == 8) || (this->m_tasks[iVar5] == (CTask *)0x0)) {
      *iProgress = 0;
      *iRepeatProgress = *iRepeatProgress + 1;
      iVar1 = this->m_iRepeatMode;
    }
    if ((iVar1 != 1) && (*iRepeatProgress == iVar1)) {
      return (CTask *)0x0;
    }
    pCVar4 = this->m_tasks[*iProgress];
  }
                    /* WARNING: Could not recover jumptable at 0x006f5004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*pCVar4->_vptr_CTask[2])();
  return (CTask *)(ulong)uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4f7c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1 | `0x6f4f7c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6f4f80` | **INT_ADD** | `(register, 0x4048, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 3 | `0x6f4f84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4048, 4)` | Store value to memory address |
| 4 | `0x6f4f88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6f4f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f4f8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x6f4f8c` | **CBRANCH** | `` | `(ram, 0x6f4fe8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f4f90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 9 | `0x6f4f94` | **CBRANCH** | `` | `(ram, 0x6f4fb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f4f98` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x6f4f9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6f4f9c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f4f9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000036, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6f4fa0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x6f4fa0` | **CBRANCH** | `` | `(ram, 0x6f4fb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6f4fb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x6f4fb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 18 | `0x6f4fb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x6f4fbc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 20 | `0x6f4fc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6f4fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f4fc4` | **INT_NOTEQUAL** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000096, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 23 | `0x6f4fc8` | **CBRANCH** | `` | `(ram, 0x6f4fd8, 1), (unique, 0x1000009a, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6f4fc8` | **MULTIEQUAL** | `(unique, 0x10000096, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6f4fcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 26 | `0x6f4fd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x10000096, 4)` | Integer equality comparison (==) |
| 27 | `0x6f4fd4` | **CBRANCH** | `` | `(ram, 0x6f5008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6f4fd8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 29 | `0x6f4fd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x6f4fe0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6f4fe0` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f4fe0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6f4fe4` | **BRANCH** | `` | `(ram, 0x6f4ffc, 1)` | Unconditional jump to target address |
| 34 | `0x6f4fe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 35 | `0x6f4fec` | **CBRANCH** | `` | `(ram, 0x6f5008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6f4ff4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6f4ff4` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f4ff4` | **INT_ADD** | `(unique, 0x100000b3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 39 | `0x6f4ff4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000086, 8), (unique, 0x100000b3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6f4ff8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x6f4ff8` | **CBRANCH** | `` | `(ram, 0x6f5008, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6f4ffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 43 | `0x6f4ffc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6f4ffc` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6f5000` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6f5000` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6f5004` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x6f5004` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 49 | `0x6f5004` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 50 | `0x6f5004` | **INT_ZEXT** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x6f5004` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 52 | `0x6f5008` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x6f5008` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x6f5008` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x6f500c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 56 | `0x6f500c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 57 | `0x6f500c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 107 | 340 | 233 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 13 | 340 | 327 |
| iVar1 | (unique, 0x10000096, 4) | ? | — | 82 | 340 | 258 |
| iRepeatProgress | (register, 0x4018, 8) | ? | — | 76 | 105 | 29 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 1 | 6 | 5 |
| iProgress | (register, 0x4010, 8) | ? | — | 1 | 93 | 92 |
| uVar3 | (register, 0x4000, 4) | ? | — | 74 | 270 | 196 |
| this | (register, 0x4000, 8) | ? | — | 325 | 338 | 13 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 273 | 348 | 75 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 67 | 273 | 206 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 140 | 273 | 133 |
| iVar5 | (register, 0x4048, 4) | ? | — | 6 | 125 | 119 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iRepeatProgress | int * | 1 |
| iProgress | int * | 1 |
| this | CTaskComplexSequence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexSequence * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x10000096, 4) | 0x6f4fc8 | INT_NOTEQUAL@0x6f4fc4, INT_EQUAL@0x6f4fd0 |
| pCVar4 | (register, 0x4000, 8) | 0x6f4ffc | PTRSUB@0x6f4ffc |

### SSA Def-Use Graph

Nodes: 13 | Edges: 37

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f4f7c | — |
| block_1 | BlockNode | B1 | 0x6f4fe8 | — |
| block_2 | BlockNode | B2 | 0x6f5008 | — |
| block_3 | BlockNode | B3 | 0x6f4ff0 | — |
| block_4 | BlockNode | B4 | 0x6f5008 | — |
| block_5 | BlockNode | B5 | 0x6f4f90 | — |
| block_6 | BlockNode | B6 | 0x6f4f98 | — |
| block_7 | BlockNode | B7 | 0x6f4fb0 | — |
| block_8 | BlockNode | B8 | 0x6f4fc8 | — |
| block_9 | BlockNode | B9 | 0x6f4fcc | — |
| block_10 | BlockNode | B10 | 0x6f5008 | — |
| block_11 | BlockNode | B11 | 0x6f4fd8 | — |
| block_12 | BlockNode | B12 | 0x6f4ffc | — |
| stmt_0 | StmtNode | load | 0x6f4f7c | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f4f7c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f4f80 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | store | 0x6f4f84 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4048, 4) | — | — |
| stmt_8 | StmtNode | load | 0x6f4f88 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f4f88 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f4f8c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6f4f8c | 7 |
| expr_15 | ExprNode | None (ram, 0x6f4fe8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f4f90 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6f4f94 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f4fb0, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f4f98 | 10 |
| expr_21 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | load | 0x6f4f9c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f4f9c | 12 |
| expr_25 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f4f9c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000036, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_28 | StmtNode | assignment | 0x6f4fa0 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6f4fa0 | 15 |
| expr_31 | ExprNode | None (ram, 0x6f4fb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | store | 0x6f4fb0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x6f4fb4 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f4fb8 | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | store | 0x6f4fbc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | load | 0x6f4fc0 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f4fc0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f4fc4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x10000096, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6f4fc8 | 23 |
| expr_47 | ExprNode | None (ram, 0x6f4fd8, 1), (unique, 0x1000009a, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f4fc8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000096, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | load | 0x6f4fcc | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f4fd0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x10000096, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6f4fd4 | 27 |
| expr_55 | ExprNode | None (ram, 0x6f5008, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6f4fd8 | 28 |
| expr_57 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f4fd8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_60 | StmtNode | load | 0x6f4fe0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f4fe0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f4fe0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | branch | 0x6f4fe4 | 33 |
| expr_67 | ExprNode | None (ram, 0x6f4ffc, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f4fe8 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6f4fec | 35 |
| expr_71 | ExprNode | None (ram, 0x6f5008, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6f4ff4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f4ff4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f4ff4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f4ff4 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000086, 8), (unique, 0x100000b3, 8), (const,... | — | — |
| stmt_80 | StmtNode | assignment | 0x6f4ff8 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6f4ff8 | 41 |
| expr_83 | ExprNode | None (ram, 0x6f5008, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6f4ffc | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f4ffc | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f4ffc | 44 |
| expr_89 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6f5000 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f5000 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6f5004 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | return | 0x6f5004 | 48 |
| expr_97 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f5004 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f5004 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f5004 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f5008 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f5008 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f5008 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | return | 0x6f500c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | return | 0x6f500c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | return | 0x6f500c | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f4f7c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 1 | 0x6f4f7c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6f4f80 | (register, 0x4048, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (register, 0x4048, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 3 | 0x6f4f84 | *((register, 0x4010, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4048, 4) | exact |
| 4 | 0x6f4f88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6f4f88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 6 | 0x6f4f8c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x6f4f8c | if ((unique, 0x31500, 1)) goto (ram, 0x6f4fe8, 1) |  | (ram, 0x6f4fe8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x6f4f90 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 9 | 0x6f4f94 | if ((register, 0x108, 1)) goto (ram, 0x6f4fb0, 1) |  | (ram, 0x6f4fb0, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6f4f98 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 11 | 0x6f4f9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6f4f9c | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x6f4f9c | (unique, 0xc200, 8) = ptradd((unique, 0x10000036, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000036, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6f4fa0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f4fa0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f4fb0, 1) |  | (ram, 0x6f4fb0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6f4fb0 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 17 | 0x6f4fb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 18 | 0x6f4fb8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 19 | 0x6f4fbc | *((register, 0x4018, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x22f00, 4) | exact |
| 20 | 0x6f4fc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6f4fc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 22 | 0x6f4fc4 | (unique, 0x1000009a, 1) = int_notequal((unique, 0x10000096, 4), (const, 0x1, 4)) | (unique, 0x1000009a, 1) | (unique, 0x10000096, 4), (const, 0x1, 4) | inferred |
| 23 | 0x6f4fc8 | if ((unique, 0x1000009a, 1)) goto (ram, 0x6f4fd8, 1) |  | (ram, 0x6f4fd8, 1), (unique, 0x1000009a, 1) | inferred |
| 24 | 0x6f4fc8 | (unique, 0x10000096, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000096, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x6f4fcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 26 | 0x6f4fd0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x10000096, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x10000096, 4) | inferred |
| 27 | 0x6f4fd4 | if ((register, 0x108, 1)) goto (ram, 0x6f5008, 1) |  | (ram, 0x6f5008, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6f4fd8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 29 | 0x6f4fd8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 30 | 0x6f4fe0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6f4fe0 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 32 | 0x6f4fe0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000005e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6f4fe4 | branch((ram, 0x6f4ffc, 1)) |  | (ram, 0x6f4ffc, 1) | inferred |
| 34 | 0x6f4fe8 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 35 | 0x6f4fec | if ((register, 0x108, 1)) goto (ram, 0x6f5008, 1) |  | (ram, 0x6f5008, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6f4ff4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6f4ff4 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 38 | 0x6f4ff4 | (unique, 0x100000b3, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x100000b3, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 39 | 0x6f4ff4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000086, 8), (unique, 0x100000b3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000086, 8), (unique, 0x100000b3, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6f4ff8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6f4ff8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f5008, 1) |  | (ram, 0x6f5008, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x6f4ffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 43 | 0x6f4ffc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x6f4ffc | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6f5000 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6f5000 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6f5004 | (register, 0x4000, 4) = (register, 0x4008, 8)() | (register, 0x4000, 4) | (register, 0x4008, 8) | inferred |
| 48 | 0x6f5004 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 49 | 0x6f5004 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x6f5004 | (unique, 0x100000d3, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000d3, 8) | (register, 0x4000, 4) | inferred |
| 51 | 0x6f5004 | (register, 0x4000, 8) = cast((unique, 0x100000d3, 8)) | (register, 0x4000, 8) | (unique, 0x100000d3, 8) | inferred |
| 52 | 0x6f5008 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x6f5008 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x6f5008 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x6f500c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x6f500c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x6f500c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4f7c\n0x6f4f8c"]
    BB1["Block 1\n0x6f4fe8\n0x6f4fec"]
    BB2["Block 2\n0x6f5008\n0x6f500c"]
    BB3["Block 3\n0x6f4ff0\n0x6f4ff8"]
    BB4["Block 4\n0x6f5008\n0x6f500c"]
    BB5["Block 5\n0x6f4f90\n0x6f4f94"]
    BB6["Block 6\n0x6f4f98\n0x6f4fa0"]
    BB7["Block 7\n0x6f4fb0\n0x6f4fc8"]
    BB8["Block 8\n0x6f4fc8\n0x6f4fc8"]
    BB9["Block 9\n0x6f4fcc\n0x6f4fd4"]
    BB10["Block 10\n0x6f5008\n0x6f500c"]
    BB11["Block 11\n0x6f4fd8\n0x6f4fe4"]
    BB12["Block 12\n0x6f4ffc\n0x6f5004"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4f7c | 0x6f4f8c | 0 | 2 |
| 1 | 0x6f4fe8 | 0x6f4fec | 1 | 2 |
| 2 | 0x6f5008 | 0x6f500c | 1 | 0 |
| 3 | 0x6f4ff0 | 0x6f4ff8 | 1 | 2 |
| 4 | 0x6f5008 | 0x6f500c | 1 | 0 |
| 5 | 0x6f4f90 | 0x6f4f94 | 1 | 2 |
| 6 | 0x6f4f98 | 0x6f4fa0 | 1 | 2 |
| 7 | 0x6f4fb0 | 0x6f4fc8 | 2 | 1 |
| 8 | 0x6f4fc8 | 0x6f4fc8 | 2 | 2 |
| 9 | 0x6f4fcc | 0x6f4fd4 | 1 | 2 |
| 10 | 0x6f5008 | 0x6f500c | 1 | 0 |
| 11 | 0x6f4fd8 | 0x6f4fe4 | 2 | 1 |
| 12 | 0x6f4ffc | 0x6f5004 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4f7c\n0x6f4f8f"]
    BB1["Block 1\n0x6f4f90\n0x6f4f97"]
    BB2["Block 2\n0x6f4f98\n0x6f4fa3"]
    BB3["Block 3\n0x6f4fa4\n0x6f4fab"]
    BB4["Block 4\n0x6f4fac\n0x6f4faf"]
    BB5["Block 5\n0x6f4fb0\n0x6f4fcb"]
    BB6["Block 6\n0x6f4fcc\n0x6f4fd7"]
    BB7["Block 7\n0x6f4fd8\n0x6f4fe7"]
    BB8["Block 8\n0x6f4fe8\n0x6f4fef"]
    BB9["Block 9\n0x6f4ff0\n0x6f4ffb"]
    BB10["Block 10\n0x6f4ffc\n0x6f5007"]
    BB11["Block 11\n0x6f5008\n0x6f500f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f4f7c | 0x6f4f8f | 5 |
| 1 | 0x6f4f90 | 0x6f4f97 | 2 |
| 2 | 0x6f4f98 | 0x6f4fa3 | 3 |
| 3 | 0x6f4fa4 | 0x6f4fab | 2 |
| 4 | 0x6f4fac | 0x6f4faf | 1 |
| 5 | 0x6f4fb0 | 0x6f4fcb | 7 |
| 6 | 0x6f4fcc | 0x6f4fd7 | 3 |
| 7 | 0x6f4fd8 | 0x6f4fe7 | 4 |
| 8 | 0x6f4fe8 | 0x6f4fef | 2 |
| 9 | 0x6f4ff0 | 0x6f4ffb | 3 |
| 10 | 0x6f4ffc | 0x6f5007 | 3 |
| 11 | 0x6f5008 | 0x6f500f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 0 | 10 |
| 8 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | iRepeatProgress | int * |
| parameter | iProgress | int * |
| parameter | this | CTaskComplexSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6f5004` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fad8` | — | — | INDIRECTION | No | Yes |
| `0x8ee650` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSequence`

```mermaid
classDiagram
    class CTaskComplexSequence {
        CTaskComplex super_CTaskComplex
        int m_iProgress
        CTask *[8] m_tasks
        int m_iRepeatMode
        int m_iRepeatProgress
        AddTask()
        ~CTaskComplexSequence()
        CTaskComplexSequence()
        Contains()
        Flush()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935108`
