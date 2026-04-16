# Function: `IsPedGoingForCarDoor`

> **Qualified Name:** `CPedIntelligence::IsPedGoingForCarDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6be6c0` |
| **Signature** | `bool IsPedGoingForCarDoor(CPedIntelligence * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x6be6c0` .. `0x6be747` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5312
DWARF DIE: de9f62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsPedGoingForCarDoor(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6be6c0
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: bool IsPedGoingForCarDoor(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:5312
   DWARF DIE: de9f62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsPedGoingForCarDoor(CPedIntelligence * this) */

bool __thiscall CPedIntelligence::IsPedGoingForCarDoor(CPedIntelligence *this)

{
  bool bVar1;
  int iVar2;
  CTask *pCVar3;
  
                    /* Unresolved local var: CTask * pTaskActiveSimplest@[???]
                       Unresolved local var: CTask * pParent@[???] */
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
  pCVar3 = CTaskManager::GetSimplestActiveTask(&this->m_taskManager);
  bVar1 = false;
  if (pCVar3 != (CTask *)0x0) {
    iVar2 = (*pCVar3->_vptr_CTask[5])(pCVar3);
                    /* Begin: lexical_block_2
                       Unresolved local var: CTask * pGrandParent@[???] */
    if ((iVar2 == 800) ||
       ((pCVar3 = pCVar3->m_pParent, pCVar3 != (CTask *)0x0 &&
        ((iVar2 = (*pCVar3->_vptr_CTask[5])(pCVar3), iVar2 == 800 ||
         ((pCVar3->m_pParent != (CTask *)0x0 &&
          (iVar2 = (*pCVar3->m_pParent->_vptr_CTask[5])(), iVar2 == 800)))))))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6be6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6be6d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6be6d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6be6d8` | **CBRANCH** | `` | `(ram, 0x6be73c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6be6d8` | **COPY** | `(unique, 0x10000034, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x6be6dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 6 | `0x6be6dc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6be6e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6be6e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6be6e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x6be6ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x320, 4)` | Integer equality comparison (==) |
| 11 | `0x6be6f0` | **CBRANCH** | `` | `(ram, 0x6be730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6be6f4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6be6f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6be6f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6be6f8` | **CBRANCH** | `` | `(ram, 0x6be738, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6be6fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 17 | `0x6be6fc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6be704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6be704` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6be708` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x6be70c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x320, 4)` | Integer equality comparison (==) |
| 22 | `0x6be710` | **CBRANCH** | `` | `(ram, 0x6be730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6be714` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6be714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6be718` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x6be718` | **CBRANCH** | `` | `(ram, 0x6be738, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6be71c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 28 | `0x6be71c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6be720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6be720` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6be724` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x6be728` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x320, 4)` | Integer equality comparison (==) |
| 33 | `0x6be72c` | **CBRANCH** | `` | `(ram, 0x6be738, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6be730` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x6be734` | **BRANCH** | `` | `(ram, 0x6be73c, 1)` | Unconditional jump to target address |
| 36 | `0x6be738` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x6be73c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000034, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6be744` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x6be744` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 24 | 279 | 255 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 48 | 281 | 233 |
| bVar1 | (unique, 0x10000034, 1) | ? | — | 273 | 276 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 201 | 276 | 75 |
| bVar1 | (register, 0x4000, 1) | ? | — | 274 | 276 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 275 | 276 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 35 | 41 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 58 | 64 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 80 | 86 | 6 |
| this | (register, 0x4000, 8) | ? | — | 277 | 277 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6be73c | COPY@0x6be744 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6be6c0 | — |
| block_1 | BlockNode | B1 | 0x6be6dc | — |
| block_2 | BlockNode | B2 | 0x6be6f4 | — |
| block_3 | BlockNode | B3 | 0x6be6fc | — |
| block_4 | BlockNode | B4 | 0x6be714 | — |
| block_5 | BlockNode | B5 | 0x6be71c | — |
| block_6 | BlockNode | B6 | 0x6be738 | — |
| block_7 | BlockNode | B7 | 0x6be730 | — |
| block_8 | BlockNode | B8 | 0x6be73c | — |
| stmt_0 | StmtNode | assignment | 0x6be6cc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6be6d0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6be6d8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6be6d8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6be73c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6be6d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000034, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6be6dc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6be6dc | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6be6e4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6be6e4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6be6e8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6be6ec | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x320, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6be6f0 | 11 |
| expr_23 | ExprNode | None (ram, 0x6be730, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6be6f4 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6be6f4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6be6f8 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6be6f8 | 15 |
| expr_31 | ExprNode | None (ram, 0x6be738, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6be6fc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6be6fc | 17 |
| expr_35 | ExprNode | (unique, 0x10000054, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6be704 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6be704 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6be708 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6be70c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x320, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6be710 | 22 |
| expr_45 | ExprNode | None (ram, 0x6be730, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6be714 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6be714 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6be718 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6be718 | 26 |
| expr_53 | ExprNode | None (ram, 0x6be738, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6be71c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6be71c | 28 |
| expr_57 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6be720 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6be720 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6be724 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6be728 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x320, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x6be72c | 33 |
| expr_67 | ExprNode | None (ram, 0x6be738, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6be730 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x6be734 | 35 |
| expr_71 | ExprNode | None (ram, 0x6be73c, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6be738 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6be73c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (unique, 0x10000034, 1), (register, 0x4000, 1), (regist... | — | — |
| stmt_76 | StmtNode | return | 0x6be744 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6be744 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6be6cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6be6d0 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6be6d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6be6d8 | if ((unique, 0x31600, 1)) goto (ram, 0x6be73c, 1) |  | (ram, 0x6be73c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6be6d8 | (unique, 0x10000034, 1) = copy((const, 0x0, 1)) | (unique, 0x10000034, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x6be6dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 6 | 0x6be6dc | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6be6e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6be6e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6be6e8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x6be6ec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x320, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x320, 4) | inferred |
| 11 | 0x6be6f0 | if ((register, 0x108, 1)) goto (ram, 0x6be730, 1) |  | (ram, 0x6be730, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6be6f4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6be6f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6be6f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6be6f8 | if ((unique, 0x31600, 1)) goto (ram, 0x6be738, 1) |  | (ram, 0x6be738, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6be6fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 17 | 0x6be6fc | (unique, 0x10000054, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6be704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6be704 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6be708 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 21 | 0x6be70c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x320, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x320, 4) | inferred |
| 22 | 0x6be710 | if ((register, 0x108, 1)) goto (ram, 0x6be730, 1) |  | (ram, 0x6be730, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6be714 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6be714 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6be718 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6be718 | if ((unique, 0x31600, 1)) goto (ram, 0x6be738, 1) |  | (ram, 0x6be738, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x6be71c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 28 | 0x6be71c | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6be720 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6be720 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6be724 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 32 | 0x6be728 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x320, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x320, 4) | inferred |
| 33 | 0x6be72c | if ((register, 0x108, 1)) goto (ram, 0x6be738, 1) |  | (ram, 0x6be738, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6be730 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x6be734 | branch((ram, 0x6be73c, 1)) |  | (ram, 0x6be73c, 1) | inferred |
| 36 | 0x6be738 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x6be73c | (register, 0x4000, 1) = phi((unique, 0x10000034, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000034, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 38 | 0x6be744 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x6be744 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6be6c0\n0x6be6d8"]
    BB1["Block 1\n0x6be6dc\n0x6be6f0"]
    BB2["Block 2\n0x6be6f4\n0x6be6f8"]
    BB3["Block 3\n0x6be6fc\n0x6be710"]
    BB4["Block 4\n0x6be714\n0x6be718"]
    BB5["Block 5\n0x6be71c\n0x6be72c"]
    BB6["Block 6\n0x6be738\n0x6be738"]
    BB7["Block 7\n0x6be730\n0x6be734"]
    BB8["Block 8\n0x6be73c\n0x6be744"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6be6c0 | 0x6be6d8 | 0 | 2 |
| 1 | 0x6be6dc | 0x6be6f0 | 1 | 2 |
| 2 | 0x6be6f4 | 0x6be6f8 | 1 | 2 |
| 3 | 0x6be6fc | 0x6be710 | 1 | 2 |
| 4 | 0x6be714 | 0x6be718 | 1 | 2 |
| 5 | 0x6be71c | 0x6be72c | 1 | 2 |
| 6 | 0x6be738 | 0x6be738 | 3 | 1 |
| 7 | 0x6be730 | 0x6be734 | 3 | 1 |
| 8 | 0x6be73c | 0x6be744 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6be6c0\n0x6be6db"]
    BB1["Block 1\n0x6be6dc\n0x6be6f3"]
    BB2["Block 2\n0x6be6f4\n0x6be6fb"]
    BB3["Block 3\n0x6be6fc\n0x6be713"]
    BB4["Block 4\n0x6be714\n0x6be71b"]
    BB5["Block 5\n0x6be71c\n0x6be72f"]
    BB6["Block 6\n0x6be730\n0x6be737"]
    BB7["Block 7\n0x6be738\n0x6be73b"]
    BB8["Block 8\n0x6be73c\n0x6be747"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6be6c0 | 0x6be6db | 7 |
| 1 | 0x6be6dc | 0x6be6f3 | 6 |
| 2 | 0x6be6f4 | 0x6be6fb | 2 |
| 3 | 0x6be6fc | 0x6be713 | 6 |
| 4 | 0x6be714 | 0x6be71b | 2 |
| 5 | 0x6be71c | 0x6be72f | 5 |
| 6 | 0x6be730 | 0x6be737 | 2 |
| 7 | 0x6be738 | 0x6be73b | 1 |
| 8 | 0x6be73c | 0x6be747 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 1 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPedGoingForCarDoor["IsPedGoingForCarDoor"]
    IsPedGoingForCarDoor_caller["IsPedGoingForCarDoor"]
    IsPedGoingForCarDoor_caller --> IsPedGoingForCarDoor
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    IsPedGoingForCarDoor -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    IsPedGoingForCarDoor --->|"indirect"| None_callee
    None_callee[""]
    IsPedGoingForCarDoor --->|"indirect"| None_callee
    None_callee[""]
    IsPedGoingForCarDoor --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPedGoingForCarDoor` | `CPedIntelligence` | `0x322da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6be6d0` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6be6e8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6be708` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6be724` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942780` | — | — | DATA | No | Yes |
| `0x322dac` | CPedIntelligence::IsPedGoingForCarDoor | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dc70` | — | — | INDIRECTION | No | Yes |
| `0x8e69f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIntelligence::IsPedGoingForCarDoor | CPedIntelligence | WRITE | Yes | Yes |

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

