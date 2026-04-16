# Function: `ResolveReferences`

> **Qualified Name:** `CEntity::ResolveReferences`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3e58` |
| **Signature** | `void ResolveReferences(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x5f3e58` .. `0x5f3ebf` |

## Function Metadata

**Comment:**

references.cpp:369
DWARF DIE: a72495
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ResolveReferences(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3e58
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void ResolveReferences(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CReference * | CReference
 * TYPE: CEntity * | CEntity
 */

/* references.cpp:369
   DWARF DIE: a72495
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ResolveReferences(CEntity * this) */

void __thiscall CEntity::ResolveReferences(CEntity *this)

{
  CReference *pCVar1;
  CReference *pCVar2;
  
                    /* Unresolved local var: CReference * pRef@[???]
                       Unresolved local var: CReference * pLastRef@[???] */
  pCVar1 = this->pReferences;
  if (pCVar1 != (CReference *)0x0) {
    do {
      while (*pCVar1->ppReferenceAddress == this) {
        *pCVar1->ppReferenceAddress = (void *)0x0;
        pCVar1 = pCVar1->pNext;
        if (pCVar1 == (CReference *)0x0) goto LAB_005f3e88;
      }
      pCVar1 = pCVar1->pNext;
    } while (pCVar1 != (CReference *)0x0);
LAB_005f3e88:
    pCVar1 = this->pReferences;
    if (this->pReferences != (CReference *)0x0) {
      do {
        pCVar2 = pCVar1;
        pCVar2->ppReferenceAddress = (void **)0x0;
        pCVar1 = pCVar2->pNext;
      } while (pCVar2->pNext != (CReference *)0x0);
      pCVar2->pNext = CReferences::pEmptyList;
      CReferences::pEmptyList = this->pReferences;
      this->pReferences = (CReference *)0x0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5f3e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f3e5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5f3e5c` | **CBRANCH** | `` | `(ram, 0x5f3ebc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f3e60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5f3e60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5f3e60` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5f3e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f3e64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 9 | `0x5f3e68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 10 | `0x5f3e6c` | **CBRANCH** | `` | `(ram, 0x5f3e7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5f3e70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 12 | `0x5f3e70` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f3e74` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x5f3e74` | **CBRANCH** | `` | `(ram, 0x5f3e60, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5f3e7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x5f3e7c` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5f3e80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 18 | `0x5f3e80` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5f3e84` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x5f3e84` | **CBRANCH** | `` | `(ram, 0x5f3e60, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5f3e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x5f3e88` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5f3e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f3e8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x5f3e8c` | **CBRANCH** | `` | `(ram, 0x5f3ebc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5f3e8c` | **COPY** | `(unique, 0x1000005f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 27 | `0x5f3e90` | **MULTIEQUAL** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000005f, 8), (unique, 0x10000067, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5f3e90` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5f3e90` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x1000006f, 8)` | Direct copy/assignment of a value |
| 30 | `0x5f3e94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 31 | `0x5f3e94` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5f3e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x5f3e98` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5f3e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f3e9c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x5f3e9c` | **CBRANCH** | `` | `(ram, 0x5f3e90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5f3e9c` | **COPY** | `(unique, 0x10000067, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 38 | `0x5f3eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (ram, 0xcc3d18, 8)` | Store value to memory address |
| 39 | `0x5f3eac` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5f3eb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x5f3eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5f3eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x5f3eb8` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(register, 0x4048, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5f3eb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5f3ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x5f3ebc` | **COPY** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8)` | Direct copy/assignment of a value |
| 47 | `0x5f3ebc` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 120 | 130 | 10 |
| pCVar1 | (unique, 0x1000005f, 8) | ? | — | 93 | 128 | 35 |
| pCVar1 | (unique, 0x10000067, 8) | ? | — | 93 | 129 | 36 |
| pCVar1 | (unique, 0x1000006f, 8) | ? | — | 93 | 130 | 37 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 94 | 118 | 24 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 94 | 93 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 19 | 94 | 75 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 55 | 94 | 39 |
| this | (register, 0x4000, 8) | ? | — | 12 | 124 | 112 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x1000006f, 8) | 0x5f3e90 | COPY@0x5f3e90 |
| pCVar1 | (register, 0x4040, 8) | 0x5f3e60 | PTRSUB@0x5f3e60, PTRSUB@0x5f3e70, PTRSUB@0x5f3e80 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 28

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3e58 | — |
| block_1 | BlockNode | B1 | 0x5f3e60 | — |
| block_2 | BlockNode | B2 | 0x5f3e70 | — |
| block_3 | BlockNode | B3 | 0x5f3e7c | — |
| block_4 | BlockNode | B4 | 0x5f3e88 | — |
| block_5 | BlockNode | B5 | 0x5f3e90 | — |
| block_6 | BlockNode | B6 | 0x5f3ea0 | — |
| block_7 | BlockNode | B7 | 0x5f3ebc | — |
| stmt_0 | StmtNode | load | 0x5f3e58 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f3e58 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f3e5c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5f3e5c | 3 |
| expr_7 | ExprNode | None (ram, 0x5f3ebc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5f3e60 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f3e60 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_12 | StmtNode | assignment | 0x5f3e60 | 6 |
| expr_13 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f3e60 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5f3e64 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f3e68 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5f3e6c | 10 |
| expr_21 | ExprNode | None (ram, 0x5f3e7c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5f3e70 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f3e70 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f3e74 | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5f3e74 | 14 |
| expr_29 | ExprNode | None (ram, 0x5f3e60, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | store | 0x5f3e7c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f3e7c | 16 |
| expr_33 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | load | 0x5f3e80 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f3e80 | 18 |
| expr_37 | ExprNode | (unique, 0x10000024, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f3e84 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x5f3e84 | 20 |
| expr_41 | ExprNode | None (ram, 0x5f3e60, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5f3e88 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f3e88 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f3e88 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f3e8c | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5f3e8c | 25 |
| expr_51 | ExprNode | None (ram, 0x5f3ebc, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f3e8c | 26 |
| expr_53 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f3e90 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000005f, 8), (unique, 0x10000067, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f3e90 | 28 |
| expr_57 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f3e90 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5f3e94 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f3e94 | 31 |
| expr_63 | ExprNode | (unique, 0x10000034, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x5f3e98 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f3e98 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0x20, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f3e98 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f3e9c | 35 |
| expr_71 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5f3e9c | 36 |
| expr_73 | ExprNode | None (ram, 0x5f3e90, 1), (unique, 0x31400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f3e9c | 37 |
| expr_75 | ExprNode | (unique, 0x10000067, 8) (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5f3eac | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f3eac | 39 |
| expr_79 | ExprNode | (unique, 0x10000044, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5f3eb0 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f3eb0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | store | 0x5f3eb8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f3eb8 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3d18, 8) (register, 0x4048, 8), (const, 0x30, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f3eb8 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | return | 0x5f3ebc | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f3ebc | 46 |
| expr_93 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f3ebc | 47 |
| expr_95 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3e58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5f3e58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x5f3e5c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f3e5c | if ((unique, 0x31600, 1)) goto (ram, 0x5f3ebc, 1) |  | (ram, 0x5f3ebc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5f3e60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5f3e60 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x5f3e60 | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 7 | 0x5f3e60 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5f3e64 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 9 | 0x5f3e68 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x5f3e6c | if ((register, 0x108, 1)) goto (ram, 0x5f3e7c, 1) |  | (ram, 0x5f3e7c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5f3e70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 12 | 0x5f3e70 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f3e74 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5f3e74 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3e60, 1) |  | (ram, 0x5f3e60, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x5f3e7c | *((register, 0x4048, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8) | exact |
| 16 | 0x5f3e7c | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x35, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x35, 4) | inferred |
| 17 | 0x5f3e80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 18 | 0x5f3e80 | (unique, 0x10000024, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5f3e84 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5f3e84 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3e60, 1) |  | (ram, 0x5f3e60, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x5f3e88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x5f3e88 | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 23 | 0x5f3e88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 24 | 0x5f3e8c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5f3e8c | if ((unique, 0x31600, 1)) goto (ram, 0x5f3ebc, 1) |  | (ram, 0x5f3ebc, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x5f3e8c | (unique, 0x1000005f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000005f, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x5f3e90 | (unique, 0x1000006f, 8) = phi((unique, 0x1000005f, 8), (unique, 0x10000067, 8)) | (unique, 0x1000006f, 8) | (unique, 0x1000005f, 8), (unique, 0x10000067, 8) | inferred |
| 28 | 0x5f3e90 | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 29 | 0x5f3e90 | (register, 0x4040, 8) = copy((unique, 0x1000006f, 8)) | (register, 0x4040, 8) | (unique, 0x1000006f, 8) | inferred |
| 30 | 0x5f3e94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 31 | 0x5f3e94 | (unique, 0x10000034, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5f3e98 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 33 | 0x5f3e98 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x20, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x20, 4) | inferred |
| 34 | 0x5f3e98 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 35 | 0x5f3e9c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5f3e9c | if ((unique, 0x31400, 1)) goto (ram, 0x5f3e90, 1) |  | (ram, 0x5f3e90, 1), (unique, 0x31400, 1) | inferred |
| 37 | 0x5f3e9c | (unique, 0x10000067, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000067, 8) | (register, 0x4040, 8) | inferred |
| 38 | 0x5f3eac | *((unique, 0x10000044, 8)) = (ram, 0xcc3d18, 8) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (ram, 0xcc3d18, 8) | exact |
| 39 | 0x5f3eac | (unique, 0x10000044, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5f3eb0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x5f3eb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 42 | 0x5f3eb8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 43 | 0x5f3eb8 | (ram, 0xcc3d18, 8) = indirect((register, 0x4048, 8), (const, 0x30, 4)) | (ram, 0xcc3d18, 8) | (register, 0x4048, 8), (const, 0x30, 4) | inferred |
| 44 | 0x5f3eb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 45 | 0x5f3ebc | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x5f3ebc | (ram, 0xcc3d18, 8) = copy((ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8) | inferred |
| 47 | 0x5f3ebc | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3e58\n0x5f3e5c"]
    BB1["Block 1\n0x5f3e60\n0x5f3e6c"]
    BB2["Block 2\n0x5f3e70\n0x5f3e74"]
    BB3["Block 3\n0x5f3e7c\n0x5f3e84"]
    BB4["Block 4\n0x5f3e88\n0x5f3e8c"]
    BB5["Block 5\n0x5f3e90\n0x5f3e9c"]
    BB6["Block 6\n0x5f3ea0\n0x5f3eb8"]
    BB7["Block 7\n0x5f3ebc\n0x5f3ebc"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3e58 | 0x5f3e5c | 0 | 2 |
| 1 | 0x5f3e60 | 0x5f3e6c | 3 | 2 |
| 2 | 0x5f3e70 | 0x5f3e74 | 1 | 2 |
| 3 | 0x5f3e7c | 0x5f3e84 | 1 | 2 |
| 4 | 0x5f3e88 | 0x5f3e8c | 2 | 2 |
| 5 | 0x5f3e90 | 0x5f3e9c | 2 | 2 |
| 6 | 0x5f3ea0 | 0x5f3eb8 | 1 | 1 |
| 7 | 0x5f3ebc | 0x5f3ebc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3e58\n0x5f3e5f"]
    BB1["Block 1\n0x5f3e60\n0x5f3e6f"]
    BB2["Block 2\n0x5f3e70\n0x5f3e77"]
    BB3["Block 3\n0x5f3e78\n0x5f3e7b"]
    BB4["Block 4\n0x5f3e7c\n0x5f3e87"]
    BB5["Block 5\n0x5f3e88\n0x5f3e8f"]
    BB6["Block 6\n0x5f3e90\n0x5f3e9f"]
    BB7["Block 7\n0x5f3ea0\n0x5f3ebb"]
    BB8["Block 8\n0x5f3ebc\n0x5f3ebf"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3e58 | 0x5f3e5f | 2 |
| 1 | 0x5f3e60 | 0x5f3e6f | 4 |
| 2 | 0x5f3e70 | 0x5f3e77 | 2 |
| 3 | 0x5f3e78 | 0x5f3e7b | 1 |
| 4 | 0x5f3e7c | 0x5f3e87 | 3 |
| 5 | 0x5f3e88 | 0x5f3e8f | 2 |
| 6 | 0x5f3e90 | 0x5f3e9f | 4 |
| 7 | 0x5f3ea0 | 0x5f3ebb | 7 |
| 8 | 0x5f3ebc | 0x5f3ebf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000044, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResolveReferences["ResolveReferences"]
    ResolveReferences_caller["ResolveReferences"]
    ResolveReferences_caller --> ResolveReferences
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResolveReferences` | `CEntity` | `0x31f300` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a30` | — | — | DATA | No | Yes |
| `0x31f30c` | CEntity::ResolveReferences | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x879390` | — | — | INDIRECTION | No | Yes |
| `0x8d3098` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
