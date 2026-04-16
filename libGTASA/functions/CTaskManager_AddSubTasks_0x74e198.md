# Function: `AddSubTasks`

> **Qualified Name:** `CTaskManager::AddSubTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e198` |
| **Signature** | `void AddSubTasks(CTaskManager * this, CTask * pTask)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x74e198` .. `0x74e237` |

## Function Metadata

**Comment:**

TaskManager.cpp:296
DWARF DIE: 100a342
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddSubTasks(CTaskManager * this, CTask * pTask)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74e198
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: void AddSubTasks(CTaskManager * this, CTask * pTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetNextSubTask @ 0x74e788 | CTaskManager
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskManager.cpp:296
   DWARF DIE: 100a342
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddSubTasks(CTaskManager * this, CTask * pTask) */

void __thiscall CTaskManager::AddSubTasks(CTaskManager *this,CTask *pTask)

{
  uint uVar1;
  CTask *pCVar2;
  
  if (pTask != (CTask *)0x0) {
    uVar1 = (*pTask->_vptr_CTask[4])(pTask);
    while ((uVar1 & 1) == 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CTaskComplex * pComplexTask@[???]
                       Unresolved local var: CTask * pSubTask@[???] */
      uVar1 = (*pTask->_vptr_CTask[0xb])(pTask,this->m_pPed);
      pCVar2 = (CTask *)(ulong)uVar1;
      if (pCVar2 == (CTask *)0x0) {
        SetNextSubTask(this,pTask->m_pParent);
        return;
      }
      (*pTask->_vptr_CTask[9])(pTask,pCVar2);
      uVar1 = (*pCVar2->_vptr_CTask[4])(pCVar2);
      pTask = pCVar2;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e1b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x74e1b0` | **CBRANCH** | `` | `(ram, 0x74e210, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x74e1b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 3 | `0x74e1b4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74e1bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x74e1bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x74e1c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x74e1c4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x74e1c4` | **INT_EQUAL** | `(unique, 0x1000002f, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x74e1c4` | **CBRANCH** | `` | `(ram, 0x74e210, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| 10 | `0x74e1c4` | **MULTIEQUAL** | `(unique, 0x10000030, 8)` | `(unique, 0x10000088, 8), (unique, 0x10000090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x74e1c4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x74e1c4` | **COPY** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 13 | `0x74e1c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 14 | `0x74e1c8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74e1cc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x74e1cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74e1d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x74e1d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x74e1d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x10000030, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x74e1d8` | **INT_ZEXT** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x74e1d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 22 | `0x74e1e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x74e1e0` | **CBRANCH** | `` | `(ram, 0x74e220, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x74e1e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 25 | `0x74e1e4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74e1f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x74e1f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x74e1f4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000030, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x74e1f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 30 | `0x74e1f8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x74e200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x74e200` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x74e204` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x74e20c` | **COPY** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 35 | `0x74e21c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x74e220` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x74e220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x74e234` | **CALL** | `` | `(ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 39 | `0x74e234` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 110 | 263 | 153 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 50 | 273 | 223 |
| pTask | (unique, 0x10000030, 8) | ? | — | 48 | 266 | 218 |
| pTask | (unique, 0x10000088, 8) | ? | — | 258 | 271 | 13 |
| pTask | (unique, 0x10000090, 8) | ? | — | 258 | 272 | 14 |
| pTask | (register, 0x4008, 8) | ? | — | 24 | 271 | 247 |
| uVar1 | (register, 0x4000, 4) | ? | — | 35 | 260 | 225 |
| uVar1 | (register, 0x4000, 4) | ? | — | 33 | 260 | 227 |
| uVar1 | (register, 0x4000, 4) | ? | — | 68 | 260 | 192 |
| uVar1 | (register, 0x4000, 4) | ? | — | 48 | 184 | 136 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskManager * | 1 |
| pTask | CTask * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pTask | (unique, 0x10000030, 8) | 0x74e1c4 | PTRSUB@0x74e1c8, CALLIND@0x74e1d8, PTRSUB@0x74e220, PTRSUB@0x74e1e4, CALLIND@0x74e1f4 |
| uVar1 | (register, 0x4000, 4) | 0x74e1c4 | INT_AND@0x74e1c4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 30

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74e198 | — |
| block_1 | BlockNode | B1 | 0x74e1b4 | — |
| block_2 | BlockNode | B2 | 0x74e1c4 | — |
| block_3 | BlockNode | B3 | 0x74e1c8 | — |
| block_4 | BlockNode | B4 | 0x74e220 | — |
| block_5 | BlockNode | B5 | 0x74e1e4 | — |
| block_6 | BlockNode | B6 | 0x74e210 | — |
| stmt_0 | StmtNode | assignment | 0x74e1b0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x74e1b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x74e210, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x74e1b4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74e1b4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x74e1bc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74e1bc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x74e1c0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74e1c4 | 7 |
| expr_15 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x74e1c4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x74e1c4 | 9 |
| expr_19 | ExprNode | None (ram, 0x74e210, 1), (unique, 0x1000002f, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x74e1c4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000088, 8), (unique, 0x10000090, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74e1c4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x74e1c4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x74e1c8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74e1c8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x74e1cc | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74e1cc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_34 | StmtNode | load | 0x74e1d4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74e1d4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x74e1d8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x10000030, 8), (regist... | — | — |
| stmt_40 | StmtNode | assignment | 0x74e1d8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x74e1d8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x10000098, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74e1e0 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x74e1e0 | 23 |
| expr_47 | ExprNode | None (ram, 0x74e220, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x74e1e4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74e1e4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x74e1f0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74e1f0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x74e1f4 | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000030, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | load | 0x74e1f8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74e1f8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x74e200 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74e200 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x74e204 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74e20c | 34 |
| expr_69 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x74e21c | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x74e220 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74e220 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x74e234 | 38 |
| expr_77 | ExprNode | None (ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | return | 0x74e234 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74e1b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x74e1b0 | if ((unique, 0x31600, 1)) goto (ram, 0x74e210, 1) |  | (ram, 0x74e210, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x74e1b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 3 | 0x74e1b4 | (unique, 0x10000038, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x74e1bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x74e1bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 6 | 0x74e1c0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x74e1c4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 8 | 0x74e1c4 | (unique, 0x1000002f, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000002f, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x74e1c4 | if ((unique, 0x1000002f, 1)) goto (ram, 0x74e210, 1) |  | (ram, 0x74e210, 1), (unique, 0x1000002f, 1) | inferred |
| 10 | 0x74e1c4 | (unique, 0x10000030, 8) = phi((unique, 0x10000088, 8), (unique, 0x10000090, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000088, 8), (unique, 0x10000090, 8) | inferred |
| 11 | 0x74e1c4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 12 | 0x74e1c4 | (unique, 0x10000088, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x74e1c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 14 | 0x74e1c8 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 15 | 0x74e1cc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x74e1cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 17 | 0x74e1d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x74e1d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 19 | 0x74e1d8 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x10000030, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x10000030, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x74e1d8 | (unique, 0x10000098, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000098, 8) | (register, 0x4000, 4) | inferred |
| 21 | 0x74e1d8 | (register, 0x4000, 8) = cast((unique, 0x10000098, 8)) | (register, 0x4000, 8) | (unique, 0x10000098, 8) | inferred |
| 22 | 0x74e1e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74e1e0 | if ((unique, 0x31600, 1)) goto (ram, 0x74e220, 1) |  | (ram, 0x74e220, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x74e1e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 25 | 0x74e1e4 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 26 | 0x74e1f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x74e1f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 28 | 0x74e1f4 | (register, 0x4040, 8)((unique, 0x10000030, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (unique, 0x10000030, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x74e1f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 30 | 0x74e1f8 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x74e200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x74e200 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 33 | 0x74e204 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x74e20c | (unique, 0x10000090, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x74e21c | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x74e220 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x74e220 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 38 | 0x74e234 | (ram, 0x74e788, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 39 | 0x74e234 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x74e198\n0x74e1b0"]
    BB1["Block 1\n0x74e1b4\n0x74e1c4"]
    BB2["Block 2\n0x74e1c4\n0x74e1c4"]
    BB3["Block 3\n0x74e1c8\n0x74e1e0"]
    BB4["Block 4\n0x74e220\n0x74e234"]
    BB5["Block 5\n0x74e1e4\n0x74e20c"]
    BB6["Block 6\n0x74e210\n0x74e21c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e198 | 0x74e1b0 | 0 | 2 |
| 1 | 0x74e1b4 | 0x74e1c4 | 1 | 1 |
| 2 | 0x74e1c4 | 0x74e1c4 | 2 | 2 |
| 3 | 0x74e1c8 | 0x74e1e0 | 1 | 2 |
| 4 | 0x74e220 | 0x74e234 | 1 | 0 |
| 5 | 0x74e1e4 | 0x74e20c | 1 | 1 |
| 6 | 0x74e210 | 0x74e21c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x74e198\n0x74e1b3"]
    BB1["Block 1\n0x74e1b4\n0x74e1c7"]
    BB2["Block 2\n0x74e1c8\n0x74e1e3"]
    BB3["Block 3\n0x74e1e4\n0x74e20f"]
    BB4["Block 4\n0x74e210\n0x74e21f"]
    BB5["Block 5\n0x74e220\n0x74e237"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74e198 | 0x74e1b3 | 7 |
| 1 | 0x74e1b4 | 0x74e1c7 | 5 |
| 2 | 0x74e1c8 | 0x74e1e3 | 7 |
| 3 | 0x74e1e4 | 0x74e20f | 11 |
| 4 | 0x74e210 | 0x74e21f | 4 |
| 5 | 0x74e220 | 0x74e237 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskManager * |
| parameter | pTask | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x74e788, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddSubTasks["AddSubTasks"]
    None_callee[""]
    AddSubTasks --->|"indirect"| None_callee
    None_callee[""]
    AddSubTasks --->|"indirect"| None_callee
    None_callee[""]
    AddSubTasks --->|"indirect"| None_callee
    None_callee[""]
    AddSubTasks --->|"indirect"| None_callee
    SetNextSubTask_callee["SetNextSubTask"]
    AddSubTasks -->|"call"| SetNextSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e1c0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e1d8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e1f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e204` | Yes | No |  |
| `SetNextSubTask` | `CTaskManager` | `0x74e788` | `0x74e234` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8838c8` | — | — | INDIRECTION | No | Yes |
| `0x8fe348` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskManager::AddSubTasks | CTaskManager | WRITE | Yes | Yes |

## Class Context: `CTaskManager`

```mermaid
classDiagram
    class CTaskManager {
        CTask *[5] m_tasks
        CTask *[6] m_tasksSecondary
        CPed * m_pPed
        GetSimplestActiveTask()
        FindActiveTaskByType()
        FindTaskByType()
        GetTaskSecondary()
        SetTaskSecondary()
    }
    note "No inheritance relations found"
```

