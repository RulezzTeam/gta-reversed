# Function: `GetTaskHold`

> **Qualified Name:** `CPedIntelligence::GetTaskHold`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bcc40` |
| **Signature** | `CTaskSimpleHoldEntity * GetTaskHold(CPedIntelligence * this, bool bOnlyReturnSecondaryTask)` |
| **Return Type** | `CTaskSimpleHoldEntity *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x6bcc40` .. `0x6bccf3` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4304
DWARF DIE: de62e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTaskSimpleHoldEntity * GetTaskHold(CPedIntelligence * this, bool bOnlyReturnSecondaryTask)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bcc40
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CTaskSimpleHoldEntity * GetTaskHold(CPedIntelligence * this, bool bOnlyReturnSecondaryTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * TYPE: bool | bool
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4304
   DWARF DIE: de62e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTaskSimpleHoldEntity * GetTaskHold(CPedIntelligence * this, bool
   bOnlyReturnSecondaryTask) */

CTaskSimpleHoldEntity * __thiscall
CPedIntelligence::GetTaskHold(CPedIntelligence *this,bool bOnlyReturnSecondaryTask)

{
  CTaskManager *this_00;
  int iVar1;
  CTask *pCVar2;
  CTaskSimpleHoldEntity *pCVar3;
  
  this_00 = &this->m_taskManager;
  pCVar2 = CTaskManager::GetTaskSecondary(this_00,4);
  if (pCVar2 != (CTask *)0x0) {
    pCVar2 = CTaskManager::GetTaskSecondary(this_00,4);
    iVar1 = (*pCVar2->_vptr_CTask[5])();
    if (iVar1 == 0x133) {
      pCVar3 = (CTaskSimpleHoldEntity *)CTaskManager::GetTaskSecondary(this_00,4);
      return pCVar3;
    }
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: CTask * pTask@[???] */
  if ((bOnlyReturnSecondaryTask) ||
     (((pCVar3 = (CTaskSimpleHoldEntity *)CTaskManager::GetSimplestActiveTask(this_00),
       pCVar3 != (CTaskSimpleHoldEntity *)0x0 &&
       (iVar1 = (*(pCVar3->super_CTaskSimple).super_CTask._vptr_CTask[5])(pCVar3), iVar1 != 0x134))
      && (iVar1 = (*(pCVar3->super_CTaskSimple).super_CTask._vptr_CTask[5])(pCVar3), iVar1 != 0x135)
      ))) {
    pCVar3 = (CTaskSimpleHoldEntity *)0x0;
  }
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bcc4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6bcc5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 2 | `0x6bcc60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6bcc60` | **CBRANCH** | `` | `(ram, 0x6bcc98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6bcc6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 5 | `0x6bcc70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 6 | `0x6bcc70` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bcc74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6bcc74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6bcc78` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x6bcc7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x133, 4)` | Integer equality comparison (==) |
| 11 | `0x6bcc80` | **CBRANCH** | `` | `(ram, 0x6bcc98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6bcc8c` | **CALL** | `(unique, 0x100000b1, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 13 | `0x6bcc8c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 14 | `0x6bcc98` | **CBRANCH** | `` | `(ram, 0x6bcca4, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6bcc9c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x6bcca0` | **BRANCH** | `` | `(ram, 0x6bcce4, 1)` | Unconditional jump to target address |
| 17 | `0x6bcca8` | **CALL** | `(unique, 0x100000b9, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x6bcca8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 19 | `0x6bccb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6bccb0` | **CBRANCH** | `` | `(ram, 0x6bcce4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6bccb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 22 | `0x6bccb4` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6bccb4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6bccb4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6bccbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6bccbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6bccc0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6bccc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x134, 4)` | Integer inequality comparison (!=) |
| 29 | `0x6bccc8` | **CBRANCH** | `` | `(ram, 0x6bcce4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6bcccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 31 | `0x6bcccc` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6bcccc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6bcccc` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6bccd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6bccd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6bccd8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x6bccdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x135, 4)` | Integer inequality comparison (!=) |
| 38 | `0x6bcce0` | **CBRANCH** | `` | `(ram, 0x6bcc9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6bcce4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6bcce8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 41 | `0x6bcce8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 42 | `0x6bccf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 43 | `0x6bccf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bOnlyReturnSecondaryTask | (register, 0x4008, 1) | ? | — | 82 | 82 | 0 |
| this_00 | (unique, 0x23700, 8) | ? | — | 30 | 373 | 343 |
| iVar1 | (register, 0x4000, 4) | ? | — | 43 | 49 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 98 | 104 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 117 | 123 | 6 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 30 | 31 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 36 | 374 | 338 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 371 | 384 | 13 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 89 | 385 | 296 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 68 | 308 | 240 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 83 | 308 | 225 |
| this | (register, 0x4000, 8) | ? | — | 373 | 373 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bOnlyReturnSecondaryTask | bool | 1 |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CTaskSimpleHoldEntity * | (register, 0x4000, 8) |
| pCVar3 | CTaskSimpleHoldEntity * | (register, 0x4000, 8) |
| this | CPedIntelligence * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4098, 8) | 0x6bcce4 | COPY@0x6bcce8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 32

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bcc40 | — |
| block_1 | BlockNode | B1 | 0x6bcc64 | — |
| block_2 | BlockNode | B2 | 0x6bcc84 | — |
| block_3 | BlockNode | B3 | 0x6bcc98 | — |
| block_4 | BlockNode | B4 | 0x6bcca4 | — |
| block_5 | BlockNode | B5 | 0x6bccb4 | — |
| block_6 | BlockNode | B6 | 0x6bcccc | — |
| block_7 | BlockNode | B7 | 0x6bcc9c | — |
| block_8 | BlockNode | B8 | 0x6bcce4 | — |
| stmt_0 | StmtNode | assignment | 0x6bcc4c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6bcc5c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bcc60 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6bcc60 | 3 |
| expr_7 | ExprNode | None (ram, 0x6bcc98, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6bcc6c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6bcc70 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bcc70 | 6 |
| expr_13 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6bcc74 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bcc74 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6bcc78 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bcc7c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x133, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6bcc80 | 11 |
| expr_23 | ExprNode | None (ram, 0x6bcc98, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6bcc8c | 12 |
| expr_25 | ExprNode | (unique, 0x100000b1, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4... | — | — |
| stmt_26 | StmtNode | assignment | 0x6bcc8c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6bcc98 | 14 |
| expr_29 | ExprNode | None (ram, 0x6bcca4, 1), (register, 0x4008, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bcc9c | 15 |
| expr_31 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6bcca0 | 16 |
| expr_33 | ExprNode | None (ram, 0x6bcce4, 1) | — | — |
| stmt_34 | StmtNode | call | 0x6bcca8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b9, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bcca8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bccb0 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6bccb0 | 20 |
| expr_41 | ExprNode | None (ram, 0x6bcce4, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6bccb4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bccb4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bccb4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bccb4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6bccbc | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bccbc | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6bccc0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bccc4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x134, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6bccc8 | 29 |
| expr_59 | ExprNode | None (ram, 0x6bcce4, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6bcccc | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bcccc | 31 |
| expr_63 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bcccc | 32 |
| expr_65 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bcccc | 33 |
| expr_67 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6bccd4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6bccd4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6bccd8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bccdc | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x135, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6bcce0 | 38 |
| expr_77 | ExprNode | None (ram, 0x6bcc9c, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bcce4 | 39 |
| expr_79 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x6bcce8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bcce8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | return | 0x6bccf0 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | return | 0x6bccf0 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bcc4c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6bcc5c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 2 | 0x6bcc60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6bcc60 | if ((unique, 0x31600, 1)) goto (ram, 0x6bcc98, 1) |  | (ram, 0x6bcc98, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6bcc6c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 5 | 0x6bcc70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 6 | 0x6bcc70 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6bcc74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6bcc74 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6bcc78 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 10 | 0x6bcc7c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x133, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x133, 4) | inferred |
| 11 | 0x6bcc80 | if ((register, 0x108, 1)) goto (ram, 0x6bcc98, 1) |  | (ram, 0x6bcc98, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6bcc8c | (unique, 0x100000b1, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (unique, 0x100000b1, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 13 | 0x6bcc8c | (register, 0x4000, 8) = cast((unique, 0x100000b1, 8)) | (register, 0x4000, 8) | (unique, 0x100000b1, 8) | inferred |
| 14 | 0x6bcc98 | if ((register, 0x4008, 1)) goto (ram, 0x6bcca4, 1) |  | (ram, 0x6bcca4, 1), (register, 0x4008, 1) | inferred |
| 15 | 0x6bcc9c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x6bcca0 | branch((ram, 0x6bcce4, 1)) |  | (ram, 0x6bcce4, 1) | inferred |
| 17 | 0x6bcca8 | (unique, 0x100000b9, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (unique, 0x100000b9, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x6bcca8 | (register, 0x4000, 8) = cast((unique, 0x100000b9, 8)) | (register, 0x4000, 8) | (unique, 0x100000b9, 8) | inferred |
| 19 | 0x6bccb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6bccb0 | if ((unique, 0x31600, 1)) goto (ram, 0x6bcce4, 1) |  | (ram, 0x6bcce4, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x6bccb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 22 | 0x6bccb4 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6bccb4 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6bccb4 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6bccbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6bccbc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6bccc0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x6bccc4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x134, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x134, 4) | inferred |
| 29 | 0x6bccc8 | if ((register, 0x108, 1)) goto (ram, 0x6bcce4, 1) |  | (ram, 0x6bcce4, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6bcccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 31 | 0x6bcccc | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6bcccc | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6bcccc | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6bccd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6bccd4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6bccd8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x6bccdc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x135, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x135, 4) | inferred |
| 38 | 0x6bcce0 | if ((register, 0x108, 1)) goto (ram, 0x6bcc9c, 1) |  | (ram, 0x6bcc9c, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6bcce4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 40 | 0x6bcce8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 41 | 0x6bcce8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x6bccf0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x6bccf0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6bcc40\n0x6bcc60"]
    BB1["Block 1\n0x6bcc64\n0x6bcc80"]
    BB2["Block 2\n0x6bcc84\n0x6bccf0"]
    BB3["Block 3\n0x6bcc98\n0x6bcc98"]
    BB4["Block 4\n0x6bcca4\n0x6bccb0"]
    BB5["Block 5\n0x6bccb4\n0x6bccc8"]
    BB6["Block 6\n0x6bcccc\n0x6bcce0"]
    BB7["Block 7\n0x6bcc9c\n0x6bcca0"]
    BB8["Block 8\n0x6bcce4\n0x6bccf0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bcc40 | 0x6bcc60 | 0 | 2 |
| 1 | 0x6bcc64 | 0x6bcc80 | 1 | 2 |
| 2 | 0x6bcc84 | 0x6bccf0 | 1 | 0 |
| 3 | 0x6bcc98 | 0x6bcc98 | 2 | 2 |
| 4 | 0x6bcca4 | 0x6bccb0 | 1 | 2 |
| 5 | 0x6bccb4 | 0x6bccc8 | 1 | 2 |
| 6 | 0x6bcccc | 0x6bcce0 | 1 | 2 |
| 7 | 0x6bcc9c | 0x6bcca0 | 2 | 1 |
| 8 | 0x6bcce4 | 0x6bccf0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6bcc40\n0x6bcc63"]
    BB1["Block 1\n0x6bcc64\n0x6bcc83"]
    BB2["Block 2\n0x6bcc84\n0x6bcc97"]
    BB3["Block 3\n0x6bcc98\n0x6bcc9b"]
    BB4["Block 4\n0x6bcc9c\n0x6bcca3"]
    BB5["Block 5\n0x6bcca4\n0x6bccb3"]
    BB6["Block 6\n0x6bccb4\n0x6bcccb"]
    BB7["Block 7\n0x6bcccc\n0x6bcce3"]
    BB8["Block 8\n0x6bcce4\n0x6bccf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bcc40 | 0x6bcc63 | 9 |
| 1 | 0x6bcc64 | 0x6bcc83 | 8 |
| 2 | 0x6bcc84 | 0x6bcc97 | 5 |
| 3 | 0x6bcc98 | 0x6bcc9b | 1 |
| 4 | 0x6bcc9c | 0x6bcca3 | 2 |
| 5 | 0x6bcca4 | 0x6bccb3 | 4 |
| 6 | 0x6bccb4 | 0x6bcccb | 6 |
| 7 | 0x6bcccc | 0x6bcce3 | 6 |
| 8 | 0x6bcce4 | 0x6bccf3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 3 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bOnlyReturnSecondaryTask | bool |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskHold["GetTaskHold"]
    GetTaskHold_caller["GetTaskHold"]
    GetTaskHold_caller --> GetTaskHold
    GetTaskSecondary_callee["GetTaskSecondary"]
    GetTaskHold -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    GetTaskHold -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    GetTaskHold --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    GetTaskHold -->|"call"| GetTaskSecondary_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    GetTaskHold -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    GetTaskHold --->|"indirect"| None_callee
    None_callee[""]
    GetTaskHold --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcc5c` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcc6c` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bcc78` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcc8c` | No | Yes | GetTaskSecondary |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6bcca8` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bccc0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bccd8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940b98` | — | — | DATA | No | Yes |
| `0x31f5dc` | CPedIntelligence::GetTaskHold | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87db80` | — | — | INDIRECTION | No | Yes |
| `0x8e6610` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIntelligence::GetTaskHold | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

