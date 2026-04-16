# Function: `GetTaskDuck`

> **Qualified Name:** `CPedIntelligence::GetTaskDuck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bccf4` |
| **Signature** | `CTaskSimpleDuck * GetTaskDuck(CPedIntelligence * this, bool bSecondaryVersionOnly)` |
| **Return Type** | `CTaskSimpleDuck *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x6bccf4` .. `0x6bcd8b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4333
DWARF DIE: de6323
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTaskSimpleDuck * GetTaskDuck(CPedIntelligence * this, bool bSecondaryVersionOnly)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bccf4
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CTaskSimpleDuck * GetTaskDuck(CPedIntelligence * this, bool bSecondaryVersionOnly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * TYPE: bool | bool
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskManager * | CTaskManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4333
   DWARF DIE: de6323
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTaskSimpleDuck * GetTaskDuck(CPedIntelligence * this, bool
   bSecondaryVersionOnly) */

CTaskSimpleDuck * __thiscall
CPedIntelligence::GetTaskDuck(CPedIntelligence *this,bool bSecondaryVersionOnly)

{
  CTaskManager *this_00;
  int iVar1;
  CTask *pCVar2;
  CTaskSimpleDuck *pCVar3;
  
  this_00 = &this->m_taskManager;
  pCVar2 = CTaskManager::GetTaskSecondary(this_00,1);
  if (pCVar2 != (CTask *)0x0) {
    pCVar2 = CTaskManager::GetTaskSecondary(this_00,1);
    iVar1 = (*pCVar2->_vptr_CTask[5])();
    if (iVar1 == 0x19f) {
      pCVar3 = (CTaskSimpleDuck *)CTaskManager::GetTaskSecondary(this_00,1);
      return pCVar3;
    }
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: CTask * pTask@[???] */
  if (((bSecondaryVersionOnly) ||
      (pCVar3 = (CTaskSimpleDuck *)CTaskManager::GetSimplestActiveTask(this_00),
      pCVar3 == (CTaskSimpleDuck *)0x0)) ||
     (iVar1 = (*(pCVar3->super_CTaskSimple).super_CTask._vptr_CTask[5])(pCVar3), iVar1 != 0x19f)) {
    pCVar3 = (CTaskSimpleDuck *)0x0;
  }
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bcd00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6bcd10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 2 | `0x6bcd14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6bcd14` | **CBRANCH** | `` | `(ram, 0x6bcd4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6bcd20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 5 | `0x6bcd24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 6 | `0x6bcd24` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bcd28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6bcd28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6bcd2c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x6bcd30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x19f, 4)` | Integer equality comparison (==) |
| 11 | `0x6bcd34` | **CBRANCH** | `` | `(ram, 0x6bcd4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6bcd40` | **CALL** | `(unique, 0x10000082, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 13 | `0x6bcd40` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 14 | `0x6bcd4c` | **CBRANCH** | `` | `(ram, 0x6bcd78, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6bcd54` | **CALL** | `(unique, 0x1000008a, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x6bcd54` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 17 | `0x6bcd5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x6bcd5c` | **CBRANCH** | `` | `(ram, 0x6bcd78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6bcd60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 20 | `0x6bcd60` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6bcd60` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6bcd60` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6bcd68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6bcd68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6bcd6c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x6bcd70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x19f, 4)` | Integer inequality comparison (!=) |
| 27 | `0x6bcd74` | **CBRANCH** | `` | `(ram, 0x6bcd7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6bcd78` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x6bcd7c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6bcd80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 31 | `0x6bcd80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x6bcd88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 33 | `0x6bcd88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bSecondaryVersionOnly | (register, 0x4008, 1) | ? | — | 82 | 82 | 0 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 319 | 328 | 9 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 87 | 329 | 242 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 68 | 265 | 197 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 108 | 265 | 157 |
| this | (register, 0x4000, 8) | ? | — | 321 | 321 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 30 | 31 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 36 | 322 | 286 |
| iVar1 | (register, 0x4000, 4) | ? | — | 43 | 49 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 96 | 102 | 6 |
| this_00 | (unique, 0x23700, 8) | ? | — | 30 | 321 | 291 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSecondaryVersionOnly | bool | 1 |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| pCVar3 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| this | CPedIntelligence * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4098, 8) | 0x6bcd7c | COPY@0x6bcd80 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bccf4 | — |
| block_1 | BlockNode | B1 | 0x6bcd18 | — |
| block_2 | BlockNode | B2 | 0x6bcd38 | — |
| block_3 | BlockNode | B3 | 0x6bcd4c | — |
| block_4 | BlockNode | B4 | 0x6bcd50 | — |
| block_5 | BlockNode | B5 | 0x6bcd60 | — |
| block_6 | BlockNode | B6 | 0x6bcd78 | — |
| block_7 | BlockNode | B7 | 0x6bcd7c | — |
| stmt_0 | StmtNode | assignment | 0x6bcd00 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6bcd10 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bcd14 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6bcd14 | 3 |
| expr_7 | ExprNode | None (ram, 0x6bcd4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6bcd20 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6bcd24 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bcd24 | 6 |
| expr_13 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6bcd28 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bcd28 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6bcd2c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bcd30 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x19f, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6bcd34 | 11 |
| expr_23 | ExprNode | None (ram, 0x6bcd4c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6bcd40 | 12 |
| expr_25 | ExprNode | (unique, 0x10000082, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_26 | StmtNode | assignment | 0x6bcd40 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x10000082, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6bcd4c | 14 |
| expr_29 | ExprNode | None (ram, 0x6bcd78, 1), (register, 0x4008, 1) | — | — |
| stmt_30 | StmtNode | call | 0x6bcd54 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008a, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bcd54 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bcd5c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6bcd5c | 18 |
| expr_37 | ExprNode | None (ram, 0x6bcd78, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6bcd60 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bcd60 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bcd60 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bcd60 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6bcd68 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bcd68 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6bcd6c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bcd70 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x19f, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6bcd74 | 27 |
| expr_55 | ExprNode | None (ram, 0x6bcd7c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bcd78 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bcd7c | 29 |
| expr_59 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bcd80 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bcd80 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | return | 0x6bcd88 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | return | 0x6bcd88 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bcd00 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6bcd10 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 2 | 0x6bcd14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6bcd14 | if ((unique, 0x31600, 1)) goto (ram, 0x6bcd4c, 1) |  | (ram, 0x6bcd4c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6bcd20 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 5 | 0x6bcd24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 6 | 0x6bcd24 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6bcd28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6bcd28 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6bcd2c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 10 | 0x6bcd30 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x19f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x19f, 4) | inferred |
| 11 | 0x6bcd34 | if ((register, 0x108, 1)) goto (ram, 0x6bcd4c, 1) |  | (ram, 0x6bcd4c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6bcd40 | (unique, 0x10000082, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (unique, 0x10000082, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 13 | 0x6bcd40 | (register, 0x4000, 8) = cast((unique, 0x10000082, 8)) | (register, 0x4000, 8) | (unique, 0x10000082, 8) | inferred |
| 14 | 0x6bcd4c | if ((register, 0x4008, 1)) goto (ram, 0x6bcd78, 1) |  | (ram, 0x6bcd78, 1), (register, 0x4008, 1) | inferred |
| 15 | 0x6bcd54 | (unique, 0x1000008a, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (unique, 0x1000008a, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x6bcd54 | (register, 0x4000, 8) = cast((unique, 0x1000008a, 8)) | (register, 0x4000, 8) | (unique, 0x1000008a, 8) | inferred |
| 17 | 0x6bcd5c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6bcd5c | if ((unique, 0x31600, 1)) goto (ram, 0x6bcd78, 1) |  | (ram, 0x6bcd78, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x6bcd60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 20 | 0x6bcd60 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6bcd60 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6bcd60 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6bcd68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6bcd68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6bcd6c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x6bcd70 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x19f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x19f, 4) | inferred |
| 27 | 0x6bcd74 | if ((register, 0x108, 1)) goto (ram, 0x6bcd7c, 1) |  | (ram, 0x6bcd7c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6bcd78 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x6bcd7c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 30 | 0x6bcd80 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 31 | 0x6bcd80 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x6bcd88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x6bcd88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6bccf4\n0x6bcd14"]
    BB1["Block 1\n0x6bcd18\n0x6bcd34"]
    BB2["Block 2\n0x6bcd38\n0x6bcd88"]
    BB3["Block 3\n0x6bcd4c\n0x6bcd4c"]
    BB4["Block 4\n0x6bcd50\n0x6bcd5c"]
    BB5["Block 5\n0x6bcd60\n0x6bcd74"]
    BB6["Block 6\n0x6bcd78\n0x6bcd78"]
    BB7["Block 7\n0x6bcd7c\n0x6bcd88"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bccf4 | 0x6bcd14 | 0 | 2 |
| 1 | 0x6bcd18 | 0x6bcd34 | 1 | 2 |
| 2 | 0x6bcd38 | 0x6bcd88 | 1 | 0 |
| 3 | 0x6bcd4c | 0x6bcd4c | 2 | 2 |
| 4 | 0x6bcd50 | 0x6bcd5c | 1 | 2 |
| 5 | 0x6bcd60 | 0x6bcd74 | 1 | 2 |
| 6 | 0x6bcd78 | 0x6bcd78 | 3 | 1 |
| 7 | 0x6bcd7c | 0x6bcd88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6bccf4\n0x6bcd17"]
    BB1["Block 1\n0x6bcd18\n0x6bcd37"]
    BB2["Block 2\n0x6bcd38\n0x6bcd4b"]
    BB3["Block 3\n0x6bcd4c\n0x6bcd4f"]
    BB4["Block 4\n0x6bcd50\n0x6bcd5f"]
    BB5["Block 5\n0x6bcd60\n0x6bcd77"]
    BB6["Block 6\n0x6bcd78\n0x6bcd7b"]
    BB7["Block 7\n0x6bcd7c\n0x6bcd8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bccf4 | 0x6bcd17 | 9 |
| 1 | 0x6bcd18 | 0x6bcd37 | 8 |
| 2 | 0x6bcd38 | 0x6bcd4b | 5 |
| 3 | 0x6bcd4c | 0x6bcd4f | 1 |
| 4 | 0x6bcd50 | 0x6bcd5f | 4 |
| 5 | 0x6bcd60 | 0x6bcd77 | 6 |
| 6 | 0x6bcd78 | 0x6bcd7b | 1 |
| 7 | 0x6bcd7c | 0x6bcd8b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSecondaryVersionOnly | bool |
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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskDuck["GetTaskDuck"]
    GetTaskDuck_caller["GetTaskDuck"]
    GetTaskDuck_caller --> GetTaskDuck
    GetTaskSecondary_callee["GetTaskSecondary"]
    GetTaskDuck -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    GetTaskDuck -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    GetTaskDuck --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    GetTaskDuck -->|"call"| GetTaskSecondary_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    GetTaskDuck -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    GetTaskDuck --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcd10` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcd20` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bcd2c` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcd40` | No | Yes | GetTaskSecondary |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6bcd54` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bcd6c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f100` | — | — | DATA | No | Yes |
| `0x31c0ac` | CPedIntelligence::GetTaskDuck | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87db88` | — | — | INDIRECTION | No | Yes |
| `0x8e6630` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIntelligence::GetTaskDuck | CPedIntelligence | WRITE | Yes | Yes |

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

