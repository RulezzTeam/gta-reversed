# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexSequence::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4ef0` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexSequence * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSequence` |
| **Class** | `CTaskComplexSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x6f4ef0` .. `0x6f4f7b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3645
DWARF DIE: ede39a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSequence * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f4ef0
 * Qualified namespace: CTaskComplexSequence
 * Class / struct (namespace): CTaskComplexSequence
 * Signature: CTask * CreateNextSubTask(CTaskComplexSequence * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3645
   DWARF DIE: ede39a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSequence * this, CPed * pPed) */

CTask * __thiscall CTaskComplexSequence::CreateNextSubTask(CTaskComplexSequence *this,CPed *pPed)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  CTask *pCVar4;
  int iVar5;
  
                    /* Begin: inline CTask * CreateNextSubTask(CTaskComplexSequence * this, CPed *
                       pPed, int * iProgress, int * iRepeatProgress)
                       Unresolved local var: CTask * pNextSubTask@[???] */
  iVar2 = this->m_iProgress;
  iVar1 = this->m_iRepeatMode;
  iVar5 = iVar2 + 1;
  this->m_iProgress = iVar5;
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
      iVar5 = 0;
      this->m_iProgress = 0;
      this->m_iRepeatProgress = this->m_iRepeatProgress + 1;
    }
    if ((iVar1 != 1) && (this->m_iRepeatProgress == iVar1)) {
      return (CTask *)0x0;
    }
    pCVar4 = this->m_tasks[iVar5];
  }
                    /* WARNING: Could not recover jumptable at 0x006f4f70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*pCVar4->_vptr_CTask[2])();
  return (CTask *)(ulong)uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4ef0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6f4ef0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6f4ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f4ef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x6f4ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f4ef8` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 6 | `0x6f4efc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 7 | `0x6f4f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 8 | `0x6f4f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f4f04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x6f4f04` | **CBRANCH** | `` | `(ram, 0x6f4f58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6f4f08` | **CBRANCH** | `` | `(ram, 0x6f4f24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f4f0c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x6f4f10` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6f4f10` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f4f10` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6f4f14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x6f4f14` | **CBRANCH** | `` | `(ram, 0x6f4f24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6f4f24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6f4f24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f4f28` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x6f4f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x6f4f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f4f30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x6f4f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 25 | `0x6f4f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f4f38` | **INT_NOTEQUAL** | `(unique, 0x100000c2, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 27 | `0x6f4f3c` | **CBRANCH** | `` | `(ram, 0x6f4f4c, 1), (unique, 0x100000c2, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6f4f3c` | **MULTIEQUAL** | `(unique, 0x100000ba, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6f4f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x6f4f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f4f44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 32 | `0x6f4f48` | **CBRANCH** | `` | `(ram, 0x6f4f74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6f4f4c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000ba, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x6f4f50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6f4f50` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f4f50` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000082, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6f4f54` | **BRANCH** | `` | `(ram, 0x6f4f68, 1)` | Unconditional jump to target address |
| 38 | `0x6f4f58` | **CBRANCH** | `` | `(ram, 0x6f4f74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6f4f60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6f4f60` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f4f60` | **INT_ADD** | `(unique, 0x100000db, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 42 | `0x6f4f60` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000aa, 8), (unique, 0x100000db, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6f4f64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x6f4f64` | **CBRANCH** | `` | `(ram, 0x6f4f74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6f4f68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 46 | `0x6f4f68` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6f4f68` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f4f6c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x6f4f6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6f4f70` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x6f4f70` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 52 | `0x6f4f70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 53 | `0x6f4f70` | **INT_ZEXT** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x6f4f70` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 55 | `0x6f4f74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x6f4f74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x6f4f74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x6f4f78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 59 | `0x6f4f78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 60 | `0x6f4f78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar5 | (unique, 0x100000ba, 4) | ? | — | 55 | 332 | 277 |
| iVar5 | (register, 0x4040, 4) | ? | — | 331 | 332 | 1 |
| iVar5 | (register, 0x4040, 4) | ? | — | 9 | 332 | 323 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 260 | 339 | 79 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 66 | 260 | 194 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 128 | 260 | 132 |
| uVar3 | (register, 0x4000, 4) | ? | — | 73 | 257 | 184 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 1 | 9 | 8 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 4 | 112 | 108 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 306 | 324 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSequence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexSequence * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (unique, 0x100000ba, 4) | 0x6f4f3c | INT_SEXT@0x6f4f4c |
| pCVar4 | (register, 0x4000, 8) | 0x6f4f68 | PTRSUB@0x6f4f68 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 35

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f4ef0 | — |
| block_1 | BlockNode | B1 | 0x6f4f58 | — |
| block_2 | BlockNode | B2 | 0x6f4f74 | — |
| block_3 | BlockNode | B3 | 0x6f4f5c | — |
| block_4 | BlockNode | B4 | 0x6f4f74 | — |
| block_5 | BlockNode | B5 | 0x6f4f08 | — |
| block_6 | BlockNode | B6 | 0x6f4f0c | — |
| block_7 | BlockNode | B7 | 0x6f4f24 | — |
| block_8 | BlockNode | B8 | 0x6f4f3c | — |
| block_9 | BlockNode | B9 | 0x6f4f40 | — |
| block_10 | BlockNode | B10 | 0x6f4f74 | — |
| block_11 | BlockNode | B11 | 0x6f4f4c | — |
| block_12 | BlockNode | B12 | 0x6f4f68 | — |
| stmt_0 | StmtNode | load | 0x6f4ef0 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f4ef0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f4ef0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f4ef4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f4ef4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f4ef8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f4efc | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | store | 0x6f4f00 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f4f00 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f4f04 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6f4f04 | 10 |
| expr_21 | ExprNode | None (ram, 0x6f4f58, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6f4f08 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f4f24, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f4f0c | 12 |
| expr_25 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | load | 0x6f4f10 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f4f10 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f4f10 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_32 | StmtNode | assignment | 0x6f4f14 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6f4f14 | 17 |
| expr_35 | ExprNode | None (ram, 0x6f4f24, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6f4f24 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f4f24 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f4f28 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | store | 0x6f4f2c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f4f2c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f4f30 | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | store | 0x6f4f34 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f4f34 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f4f38 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c2, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6f4f3c | 27 |
| expr_55 | ExprNode | None (ram, 0x6f4f4c, 1), (unique, 0x100000c2, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f4f3c | 28 |
| expr_57 | ExprNode | (unique, 0x100000ba, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | load | 0x6f4f40 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f4f40 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f4f44 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6f4f48 | 32 |
| expr_65 | ExprNode | None (ram, 0x6f4f74, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f4f4c | 33 |
| expr_67 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000ba, 4) | — | — |
| stmt_68 | StmtNode | load | 0x6f4f50 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f4f50 | 35 |
| expr_71 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f4f50 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000082, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_74 | StmtNode | branch | 0x6f4f54 | 37 |
| expr_75 | ExprNode | None (ram, 0x6f4f68, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x6f4f58 | 38 |
| expr_77 | ExprNode | None (ram, 0x6f4f74, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6f4f60 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f4f60 | 40 |
| expr_81 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f4f60 | 41 |
| expr_83 | ExprNode | (unique, 0x100000db, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f4f60 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000aa, 8), (unique, 0x100000db, 8), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x6f4f64 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6f4f64 | 44 |
| expr_89 | ExprNode | None (ram, 0x6f4f74, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x6f4f68 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f4f68 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f4f68 | 47 |
| expr_95 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6f4f6c | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f4f6c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x6f4f70 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | return | 0x6f4f70 | 51 |
| expr_103 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f4f70 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f4f70 | 53 |
| expr_107 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f4f70 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f4f74 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f4f74 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f4f74 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | return | 0x6f4f78 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | return | 0x6f4f78 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | return | 0x6f4f78 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f4ef0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6f4ef0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6f4ef0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6f4ef4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x6f4ef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 5 | 0x6f4ef8 | (register, 0x4040, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (register, 0x4040, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 6 | 0x6f4efc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 7 | 0x6f4f00 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 8 | 0x6f4f00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x6f4f04 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x6f4f04 | if ((unique, 0x31500, 1)) goto (ram, 0x6f4f58, 1) |  | (ram, 0x6f4f58, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x6f4f08 | if ((register, 0x108, 1)) goto (ram, 0x6f4f24, 1) |  | (ram, 0x6f4f24, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6f4f0c | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 13 | 0x6f4f10 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6f4f10 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6f4f10 | (unique, 0xc200, 8) = ptradd((unique, 0x10000042, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6f4f14 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f4f14 | if ((unique, 0x31600, 1)) goto (ram, 0x6f4f24, 1) |  | (ram, 0x6f4f24, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6f4f24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6f4f24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 20 | 0x6f4f28 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x6f4f2c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 22 | 0x6f4f2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x6f4f30 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 24 | 0x6f4f34 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 25 | 0x6f4f34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 26 | 0x6f4f38 | (unique, 0x100000c2, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x100000c2, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 27 | 0x6f4f3c | if ((unique, 0x100000c2, 1)) goto (ram, 0x6f4f4c, 1) |  | (ram, 0x6f4f4c, 1), (unique, 0x100000c2, 1) | inferred |
| 28 | 0x6f4f3c | (unique, 0x100000ba, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (unique, 0x100000ba, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 29 | 0x6f4f40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x6f4f40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 31 | 0x6f4f44 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 32 | 0x6f4f48 | if ((register, 0x108, 1)) goto (ram, 0x6f4f74, 1) |  | (ram, 0x6f4f74, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6f4f4c | (unique, 0xb700, 8) = int_sext((unique, 0x100000ba, 4)) | (unique, 0xb700, 8) | (unique, 0x100000ba, 4) | inferred |
| 34 | 0x6f4f50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6f4f50 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x6f4f50 | (unique, 0xc200, 8) = ptradd((unique, 0x10000082, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000082, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6f4f54 | branch((ram, 0x6f4f68, 1)) |  | (ram, 0x6f4f68, 1) | inferred |
| 38 | 0x6f4f58 | if ((register, 0x108, 1)) goto (ram, 0x6f4f74, 1) |  | (ram, 0x6f4f74, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6f4f60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6f4f60 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x6f4f60 | (unique, 0x100000db, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x100000db, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 42 | 0x6f4f60 | (unique, 0xc200, 8) = ptradd((unique, 0x100000aa, 8), (unique, 0x100000db, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000aa, 8), (unique, 0x100000db, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6f4f64 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6f4f64 | if ((unique, 0x31600, 1)) goto (ram, 0x6f4f74, 1) |  | (ram, 0x6f4f74, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x6f4f68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 46 | 0x6f4f68 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x6f4f68 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6f4f6c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x6f4f6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6f4f70 | (register, 0x4000, 4) = (register, 0x4008, 8)() | (register, 0x4000, 4) | (register, 0x4008, 8) | inferred |
| 51 | 0x6f4f70 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 52 | 0x6f4f70 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x6f4f70 | (unique, 0x100000fb, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000fb, 8) | (register, 0x4000, 4) | inferred |
| 54 | 0x6f4f70 | (register, 0x4000, 8) = cast((unique, 0x100000fb, 8)) | (register, 0x4000, 8) | (unique, 0x100000fb, 8) | inferred |
| 55 | 0x6f4f74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x6f4f74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x6f4f74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x6f4f78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x6f4f78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x6f4f78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4ef0\n0x6f4f04"]
    BB1["Block 1\n0x6f4f58\n0x6f4f58"]
    BB2["Block 2\n0x6f4f74\n0x6f4f78"]
    BB3["Block 3\n0x6f4f5c\n0x6f4f64"]
    BB4["Block 4\n0x6f4f74\n0x6f4f78"]
    BB5["Block 5\n0x6f4f08\n0x6f4f08"]
    BB6["Block 6\n0x6f4f0c\n0x6f4f14"]
    BB7["Block 7\n0x6f4f24\n0x6f4f3c"]
    BB8["Block 8\n0x6f4f3c\n0x6f4f3c"]
    BB9["Block 9\n0x6f4f40\n0x6f4f48"]
    BB10["Block 10\n0x6f4f74\n0x6f4f78"]
    BB11["Block 11\n0x6f4f4c\n0x6f4f54"]
    BB12["Block 12\n0x6f4f68\n0x6f4f70"]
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
| 0 | 0x6f4ef0 | 0x6f4f04 | 0 | 2 |
| 1 | 0x6f4f58 | 0x6f4f58 | 1 | 2 |
| 2 | 0x6f4f74 | 0x6f4f78 | 1 | 0 |
| 3 | 0x6f4f5c | 0x6f4f64 | 1 | 2 |
| 4 | 0x6f4f74 | 0x6f4f78 | 1 | 0 |
| 5 | 0x6f4f08 | 0x6f4f08 | 1 | 2 |
| 6 | 0x6f4f0c | 0x6f4f14 | 1 | 2 |
| 7 | 0x6f4f24 | 0x6f4f3c | 2 | 1 |
| 8 | 0x6f4f3c | 0x6f4f3c | 2 | 2 |
| 9 | 0x6f4f40 | 0x6f4f48 | 1 | 2 |
| 10 | 0x6f4f74 | 0x6f4f78 | 1 | 0 |
| 11 | 0x6f4f4c | 0x6f4f54 | 2 | 1 |
| 12 | 0x6f4f68 | 0x6f4f70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4ef0\n0x6f4f07"]
    BB1["Block 1\n0x6f4f08\n0x6f4f0b"]
    BB2["Block 2\n0x6f4f0c\n0x6f4f17"]
    BB3["Block 3\n0x6f4f18\n0x6f4f1f"]
    BB4["Block 4\n0x6f4f20\n0x6f4f23"]
    BB5["Block 5\n0x6f4f24\n0x6f4f3f"]
    BB6["Block 6\n0x6f4f40\n0x6f4f4b"]
    BB7["Block 7\n0x6f4f4c\n0x6f4f57"]
    BB8["Block 8\n0x6f4f58\n0x6f4f5b"]
    BB9["Block 9\n0x6f4f5c\n0x6f4f67"]
    BB10["Block 10\n0x6f4f68\n0x6f4f73"]
    BB11["Block 11\n0x6f4f74\n0x6f4f7b"]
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
| 0 | 0x6f4ef0 | 0x6f4f07 | 6 |
| 1 | 0x6f4f08 | 0x6f4f0b | 1 |
| 2 | 0x6f4f0c | 0x6f4f17 | 3 |
| 3 | 0x6f4f18 | 0x6f4f1f | 2 |
| 4 | 0x6f4f20 | 0x6f4f23 | 1 |
| 5 | 0x6f4f24 | 0x6f4f3f | 7 |
| 6 | 0x6f4f40 | 0x6f4f4b | 3 |
| 7 | 0x6f4f4c | 0x6f4f57 | 3 |
| 8 | 0x6f4f58 | 0x6f4f5b | 1 |
| 9 | 0x6f4f5c | 0x6f4f67 | 3 |
| 10 | 0x6f4f68 | 0x6f4f73 | 3 |
| 11 | 0x6f4f74 | 0x6f4f7b | 2 |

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
| parameter | this | CTaskComplexSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6f4f70` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fad0` | — | — | INDIRECTION | No | Yes |
| `0x8ee638` | — | — | DATA | No | Yes |
| `0x935168` | — | — | DATA | No | Yes |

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
