# Function: `GetEventPriority`

> **Qualified Name:** `CEventScriptCommand::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x549bd0` |
| **Signature** | `int GetEventPriority(CEventScriptCommand * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventScriptCommand` |
| **Class** | `CEventScriptCommand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x549bd0` .. `0x549c93` |

## Function Metadata

**Comment:**

Events.cpp:5774
DWARF DIE: 7bb44f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int GetEventPriority(CEventScriptCommand * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x549bd0
 * Qualified namespace: CEventScriptCommand
 * Class / struct (namespace): CEventScriptCommand
 * Signature: int GetEventPriority(CEventScriptCommand * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CEventScriptCommand * | CEventScriptCommand
 */

/* Events.cpp:5774
   DWARF DIE: 7bb44f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int GetEventPriority(CEventScriptCommand * this) */

int __thiscall CEventScriptCommand::GetEventPriority(CEventScriptCommand *this)

{
  int iVar1;
  CTask *pCVar2;
  
  if (this->m_bAcceptWhenDead != false) {
    return 0x4b;
  }
  if (this->m_pTask == (CTask *)0x0) {
LAB_00549c84:
    iVar1 = 0x35;
  }
  else {
    iVar1 = (*this->m_pTask->_vptr_CTask[5])();
    if (iVar1 == 0x191) {
      pCVar2 = this->m_pTask;
      if ((*(byte *)&pCVar2[1].m_pParent >> 1 & 1) == 0) goto LAB_00549c20;
    }
    else {
      pCVar2 = this->m_pTask;
LAB_00549c20:
      iVar1 = (*pCVar2->_vptr_CTask[5])();
      if ((((iVar1 != 0xd4) && (iVar1 = (*this->m_pTask->_vptr_CTask[5])(), iVar1 != 0x518)) &&
          (iVar1 = (*this->m_pTask->_vptr_CTask[5])(), iVar1 != 0x640)) &&
         (iVar1 = (*this->m_pTask->_vptr_CTask[5])(), iVar1 != 0xd9)) goto LAB_00549c84;
    }
    iVar1 = 0x47;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x549be0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x549be0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x549be4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x549be4` | **CBRANCH** | `` | `(ram, 0x549bf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x549bf0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x549bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x549bf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x549bf4` | **CBRANCH** | `` | `(ram, 0x549c84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x549bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 9 | `0x549bf8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x549bfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x549bfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x549c00` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x549c04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x191, 4)` | Integer equality comparison (==) |
| 14 | `0x549c08` | **CBRANCH** | `` | `(ram, 0x549c1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x549c0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x549c0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x549c10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000df, 8)` | Load value from memory address |
| 18 | `0x549c10` | **PTRADD** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x549c10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000067, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x549c10` | **CAST** | `(unique, 0x100000df, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 21 | `0x549c14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000042, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x549c14` | **CBRANCH** | `` | `(ram, 0x549c20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x549c14` | **INT_RIGHT** | `(unique, 0x10000041, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x549c14` | **INT_AND** | `(unique, 0x10000042, 1)` | `(unique, 0x10000041, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x549c1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x549c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x549c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 28 | `0x549c20` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x549c20` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x549c24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x549c24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x549c28` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x549c2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd4, 4)` | Integer inequality comparison (!=) |
| 34 | `0x549c30` | **CBRANCH** | `` | `(ram, 0x549c7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x549c34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x549c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x549c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 38 | `0x549c38` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x549c3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x549c3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x549c40` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x549c44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x518, 4)` | Integer inequality comparison (!=) |
| 43 | `0x549c48` | **CBRANCH** | `` | `(ram, 0x549c7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x549c4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x549c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x549c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 47 | `0x549c50` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x549c54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x549c54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x549c58` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x549c5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x640, 4)` | Integer inequality comparison (!=) |
| 52 | `0x549c60` | **CBRANCH** | `` | `(ram, 0x549c7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x549c64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x549c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x549c68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 56 | `0x549c68` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x549c6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x549c6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x549c70` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x549c74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd9, 4)` | Integer inequality comparison (!=) |
| 61 | `0x549c78` | **CBRANCH** | `` | `(ram, 0x549c84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x549c7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x47, 4)` | Direct copy/assignment of a value |
| 63 | `0x549c80` | **BRANCH** | `` | `(ram, 0x549c88, 1)` | Unconditional jump to target address |
| 64 | `0x549c84` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| 65 | `0x549c88` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x549c90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 67 | `0x549c90` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 68 | `0x549c90` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| 69 | `0x549c90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 45 | 51 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 77 | 83 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 97 | 103 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 117 | 123 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 137 | 143 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 296 | 353 | 57 |
| iVar1 | (register, 0x4000, 4) | ? | — | 351 | 353 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 352 | 353 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 320 | 391 | 71 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 59 | 388 | 329 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 152 | 320 | 168 |
| this | (register, 0x4000, 8) | ? | — | 384 | 396 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventScriptCommand * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x549c88 | COPY@0x549c90 |
| pCVar2 | (register, 0x4000, 8) | 0x549c20 | PTRSUB@0x549c20 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 30

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x549bd0 | — |
| block_1 | BlockNode | B1 | 0x549be8 | — |
| block_2 | BlockNode | B2 | 0x549bf0 | — |
| block_3 | BlockNode | B3 | 0x549bf8 | — |
| block_4 | BlockNode | B4 | 0x549c1c | — |
| block_5 | BlockNode | B5 | 0x549c0c | — |
| block_6 | BlockNode | B6 | 0x549c20 | — |
| block_7 | BlockNode | B7 | 0x549c34 | — |
| block_8 | BlockNode | B8 | 0x549c4c | — |
| block_9 | BlockNode | B9 | 0x549c64 | — |
| block_10 | BlockNode | B10 | 0x549c84 | — |
| block_11 | BlockNode | B11 | 0x549c7c | — |
| block_12 | BlockNode | B12 | 0x549c88 | — |
| stmt_0 | StmtNode | load | 0x549be0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x549be0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x549be4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x549be4 | 3 |
| expr_7 | ExprNode | None (ram, 0x549bf0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x549bf0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x549bf0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x549bf4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x549bf4 | 7 |
| expr_15 | ExprNode | None (ram, 0x549c84, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x549bf8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x549bf8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x549bfc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x549bfc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x549c00 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x549c04 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x191, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x549c08 | 14 |
| expr_29 | ExprNode | None (ram, 0x549c1c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x549c0c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x549c0c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | load | 0x549c10 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000df, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x549c10 | 18 |
| expr_37 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x549c10 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000067, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x549c10 | 20 |
| expr_41 | ExprNode | (unique, 0x100000df, 8) (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x549c14 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000042, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x549c14 | 22 |
| expr_45 | ExprNode | None (ram, 0x549c20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x549c14 | 23 |
| expr_47 | ExprNode | (unique, 0x10000041, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x549c14 | 24 |
| expr_49 | ExprNode | (unique, 0x10000042, 1) (unique, 0x10000041, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | load | 0x549c1c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x549c1c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x549c20 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x549c20 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x549c20 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x549c24 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x549c24 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x549c28 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x549c2c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd4, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x549c30 | 34 |
| expr_69 | ExprNode | None (ram, 0x549c7c, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x549c34 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x549c34 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | load | 0x549c38 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x549c38 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x549c3c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x549c3c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x549c40 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x549c44 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x518, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x549c48 | 43 |
| expr_87 | ExprNode | None (ram, 0x549c7c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x549c4c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x549c4c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | load | 0x549c50 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x549c50 | 47 |
| expr_95 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x549c54 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x549c54 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x549c58 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x549c5c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x640, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x549c60 | 52 |
| expr_105 | ExprNode | None (ram, 0x549c7c, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x549c64 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x549c64 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | load | 0x549c68 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x549c68 | 56 |
| expr_113 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x549c6c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x549c6c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x549c70 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x549c74 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd9, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x549c78 | 61 |
| expr_123 | ExprNode | None (ram, 0x549c84, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x549c7c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (const, 0x47, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x549c80 | 63 |
| expr_127 | ExprNode | None (ram, 0x549c88, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x549c84 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (const, 0x35, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x549c88 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | return | 0x549c90 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x549c90 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x549c90 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (const, 0x4b, 4) | — | — |
| stmt_138 | StmtNode | return | 0x549c90 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x549be0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x549be0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x549be4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x549be4 | if ((unique, 0x31500, 1)) goto (ram, 0x549bf0, 1) |  | (ram, 0x549bf0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x549bf0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x549bf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x549bf4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x549bf4 | if ((unique, 0x31600, 1)) goto (ram, 0x549c84, 1) |  | (ram, 0x549c84, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x549bf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 9 | 0x549bf8 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x549bfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x549bfc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 12 | 0x549c00 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 13 | 0x549c04 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x191, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x191, 4) | inferred |
| 14 | 0x549c08 | if ((register, 0x108, 1)) goto (ram, 0x549c1c, 1) |  | (ram, 0x549c1c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x549c0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x549c0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x549c10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000df, 8) | exact |
| 18 | 0x549c10 | (unique, 0x10000067, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x549c10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000067, 8), (const, 0x8, 8) | inferred |
| 20 | 0x549c10 | (unique, 0x100000df, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000df, 8) | (unique, 0xbc00, 8) | inferred |
| 21 | 0x549c14 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000042, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000042, 1), (const, 0x0, 1) | inferred |
| 22 | 0x549c14 | if ((unique, 0x30c00, 1)) goto (ram, 0x549c20, 1) |  | (ram, 0x549c20, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x549c14 | (unique, 0x10000041, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000041, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 24 | 0x549c14 | (unique, 0x10000042, 1) = int_and((unique, 0x10000041, 1), (const, 0x1, 1)) | (unique, 0x10000042, 1) | (unique, 0x10000041, 1), (const, 0x1, 1) | inferred |
| 25 | 0x549c1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x549c1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x549c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 28 | 0x549c20 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x549c20 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x549c24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x549c24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 32 | 0x549c28 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 33 | 0x549c2c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xd4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd4, 4) | inferred |
| 34 | 0x549c30 | if ((register, 0x108, 1)) goto (ram, 0x549c7c, 1) |  | (ram, 0x549c7c, 1), (register, 0x108, 1) | inferred |
| 35 | 0x549c34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x549c34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x549c38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 38 | 0x549c38 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x549c3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x549c3c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 41 | 0x549c40 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 42 | 0x549c44 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x518, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x518, 4) | inferred |
| 43 | 0x549c48 | if ((register, 0x108, 1)) goto (ram, 0x549c7c, 1) |  | (ram, 0x549c7c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x549c4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x549c4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 46 | 0x549c50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 47 | 0x549c50 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x549c54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x549c54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 50 | 0x549c58 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 51 | 0x549c5c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x640, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x640, 4) | inferred |
| 52 | 0x549c60 | if ((register, 0x108, 1)) goto (ram, 0x549c7c, 1) |  | (ram, 0x549c7c, 1), (register, 0x108, 1) | inferred |
| 53 | 0x549c64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x549c64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 55 | 0x549c68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 56 | 0x549c68 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x549c6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x549c6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 59 | 0x549c70 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 60 | 0x549c74 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xd9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd9, 4) | inferred |
| 61 | 0x549c78 | if ((register, 0x108, 1)) goto (ram, 0x549c84, 1) |  | (ram, 0x549c84, 1), (register, 0x108, 1) | inferred |
| 62 | 0x549c7c | (register, 0x4000, 4) = copy((const, 0x47, 4)) | (register, 0x4000, 4) | (const, 0x47, 4) | inferred |
| 63 | 0x549c80 | branch((ram, 0x549c88, 1)) |  | (ram, 0x549c88, 1) | inferred |
| 64 | 0x549c84 | (register, 0x4000, 4) = copy((const, 0x35, 4)) | (register, 0x4000, 4) | (const, 0x35, 4) | inferred |
| 65 | 0x549c88 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 66 | 0x549c90 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 67 | 0x549c90 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 68 | 0x549c90 | (register, 0x4000, 4) = copy((const, 0x4b, 4)) | (register, 0x4000, 4) | (const, 0x4b, 4) | inferred |
| 69 | 0x549c90 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x549bd0\n0x549be4"]
    BB1["Block 1\n0x549be8\n0x549c90"]
    BB2["Block 2\n0x549bf0\n0x549bf4"]
    BB3["Block 3\n0x549bf8\n0x549c08"]
    BB4["Block 4\n0x549c1c\n0x549c1c"]
    BB5["Block 5\n0x549c0c\n0x549c14"]
    BB6["Block 6\n0x549c20\n0x549c30"]
    BB7["Block 7\n0x549c34\n0x549c48"]
    BB8["Block 8\n0x549c4c\n0x549c60"]
    BB9["Block 9\n0x549c64\n0x549c78"]
    BB10["Block 10\n0x549c84\n0x549c84"]
    BB11["Block 11\n0x549c7c\n0x549c80"]
    BB12["Block 12\n0x549c88\n0x549c90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x549bd0 | 0x549be4 | 0 | 2 |
| 1 | 0x549be8 | 0x549c90 | 1 | 0 |
| 2 | 0x549bf0 | 0x549bf4 | 1 | 2 |
| 3 | 0x549bf8 | 0x549c08 | 1 | 2 |
| 4 | 0x549c1c | 0x549c1c | 1 | 1 |
| 5 | 0x549c0c | 0x549c14 | 1 | 2 |
| 6 | 0x549c20 | 0x549c30 | 2 | 2 |
| 7 | 0x549c34 | 0x549c48 | 1 | 2 |
| 8 | 0x549c4c | 0x549c60 | 1 | 2 |
| 9 | 0x549c64 | 0x549c78 | 1 | 2 |
| 10 | 0x549c84 | 0x549c84 | 2 | 1 |
| 11 | 0x549c7c | 0x549c80 | 5 | 1 |
| 12 | 0x549c88 | 0x549c90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x549bd0\n0x549be7"]
    BB1["Block 1\n0x549be8\n0x549bef"]
    BB2["Block 2\n0x549bf0\n0x549bf7"]
    BB3["Block 3\n0x549bf8\n0x549c0b"]
    BB4["Block 4\n0x549c0c\n0x549c17"]
    BB5["Block 5\n0x549c18\n0x549c1b"]
    BB6["Block 6\n0x549c1c\n0x549c1f"]
    BB7["Block 7\n0x549c20\n0x549c33"]
    BB8["Block 8\n0x549c34\n0x549c4b"]
    BB9["Block 9\n0x549c4c\n0x549c63"]
    BB10["Block 10\n0x549c64\n0x549c7b"]
    BB11["Block 11\n0x549c7c\n0x549c83"]
    BB12["Block 12\n0x549c84\n0x549c87"]
    BB13["Block 13\n0x549c88\n0x549c93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB13
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x549bd0 | 0x549be7 | 6 |
| 1 | 0x549be8 | 0x549bef | 2 |
| 2 | 0x549bf0 | 0x549bf7 | 2 |
| 3 | 0x549bf8 | 0x549c0b | 5 |
| 4 | 0x549c0c | 0x549c17 | 3 |
| 5 | 0x549c18 | 0x549c1b | 1 |
| 6 | 0x549c1c | 0x549c1f | 1 |
| 7 | 0x549c20 | 0x549c33 | 5 |
| 8 | 0x549c34 | 0x549c4b | 6 |
| 9 | 0x549c4c | 0x549c63 | 6 |
| 10 | 0x549c64 | 0x549c7b | 6 |
| 11 | 0x549c7c | 0x549c83 | 2 |
| 12 | 0x549c84 | 0x549c87 | 1 |
| 13 | 0x549c88 | 0x549c93 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 2 | 10 |
| 3 | 11 |
| 2 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventScriptCommand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEventPriority["GetEventPriority"]
    None_callee[""]
    GetEventPriority --->|"indirect"| None_callee
    None_callee[""]
    GetEventPriority --->|"indirect"| None_callee
    None_callee[""]
    GetEventPriority --->|"indirect"| None_callee
    None_callee[""]
    GetEventPriority --->|"indirect"| None_callee
    None_callee[""]
    GetEventPriority --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549c00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549c28` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549c40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549c58` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549c70` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8746a8` | — | — | INDIRECTION | No | Yes |
| `0x8c0000` | — | — | DATA | No | Yes |
| `0x92de08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventScriptCommand::GetEventPriority | CEventScriptCommand | WRITE | Yes | Yes |

## Class Context: `CEventScriptCommand`

```mermaid
classDiagram
    class CEventScriptCommand {
        CEvent super_CEvent
        int m_iTaskPriority
        CTask * m_pTask
        bool m_bAcceptWhenDead
        CEventScriptCommand()
        ~CEventScriptCommand()
        CEventScriptCommand()
        virtual ~CEventScriptCommand()
        virtual ~CEventScriptCommand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dde0`
