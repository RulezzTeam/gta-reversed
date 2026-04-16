# Function: `Free`

> **Qualified Name:** `CStaticShadow::Free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dd96c` |
| **Signature** | `void Free(CStaticShadow * this)` |
| **Return Type** | `void` |
| **Namespace** | `CStaticShadow` |
| **Class** | `CStaticShadow` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x7dd96c` .. `0x7dd99b` |

## Function Metadata

**Comment:**

Shadows.cpp:3902
DWARF DIE: 12790cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Free(CStaticShadow * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dd96c
 * Qualified namespace: CStaticShadow
 * Class / struct (namespace): CStaticShadow
 * Signature: void Free(CStaticShadow * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPolyBunch * | CPolyBunch
 * TYPE: CStaticShadow * | CStaticShadow
 */

/* Shadows.cpp:3902
   DWARF DIE: 12790cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Free(CStaticShadow * this) */

void __thiscall CStaticShadow::Free(CStaticShadow *this)

{
  CPolyBunch *pCVar1;
  CPolyBunch *pCVar2;
  CPolyBunch *pCVar3;
  
                    /* Unresolved local var: CPolyBunch * pCurrentBunch@[???]
                       Unresolved local var: CPolyBunch * pOldEmptyBunchList@[???] */
  pCVar1 = this->pFirstBunch;
  pCVar3 = pCVar1;
  if (pCVar1 != (CPolyBunch *)0x0) {
    do {
      pCVar2 = pCVar3;
      pCVar3 = pCVar2->pNext;
    } while (pCVar3 != (CPolyBunch *)0x0);
    pCVar2->pNext = CShadows::pEmptyBunchList;
    CShadows::pEmptyBunchList = pCVar1;
  }
  this->ID = 0;
  this->pFirstBunch = (CPolyBunch *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dd96c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7dd96c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7dd970` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7dd970` | **CBRANCH** | `` | `(ram, 0x7dd994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7dd970` | **COPY** | `(unique, 0x10000031, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 5 | `0x7dd984` | **MULTIEQUAL** | `(unique, 0x10000039, 8)` | `(unique, 0x10000029, 8), (unique, 0x10000031, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7dd984` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000039, 8)` | Direct copy/assignment of a value |
| 7 | `0x7dd988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7dd988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7dd98c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x7dd98c` | **CBRANCH** | `` | `(ram, 0x7dd984, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7dd98c` | **COPY** | `(unique, 0x10000029, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 12 | `0x7dd990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xdf6aa8, 8)` | Store value to memory address |
| 13 | `0x7dd990` | **INDIRECT** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7dd990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7dd990` | **COPY** | `(unique, 0x10000041, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 16 | `0x7dd990` | **COPY** | `(ram, 0xdf6aa8, 8)` | `(unique, 0x10000049, 8)` | Direct copy/assignment of a value |
| 17 | `0x7dd994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x7dd994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x7dd994` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7dd994` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7dd994` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7dd994` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7dd994` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7dd998` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x7dd998` | **COPY** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000041, 8) | ? | — | 40 | 52 | 12 |
| pCVar1 | (unique, 0x10000049, 8) | ? | — | 40 | 53 | 13 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 52 | 51 |
| this | (register, 0x4000, 8) | ? | — | 44 | 48 | 4 |
| pCVar3 | (unique, 0x10000029, 8) | ? | — | 33 | 49 | 16 |
| pCVar3 | (unique, 0x10000031, 8) | ? | — | 33 | 50 | 17 |
| pCVar3 | (unique, 0x10000039, 8) | ? | — | 33 | 51 | 18 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 13 | 49 | 36 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 45 | 51 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStaticShadow * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x10000039, 8) | 0x7dd984 | COPY@0x7dd984 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dd96c | — |
| block_1 | BlockNode | B1 | 0x7dd984 | — |
| block_2 | BlockNode | B2 | 0x7dd990 | — |
| block_3 | BlockNode | B3 | 0x7dd994 | — |
| stmt_0 | StmtNode | load | 0x7dd96c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dd96c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dd970 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7dd970 | 3 |
| expr_7 | ExprNode | None (ram, 0x7dd994, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dd970 | 4 |
| expr_9 | ExprNode | (unique, 0x10000031, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dd984 | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000029, 8), (unique, 0x10000031, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dd984 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x10000039, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7dd988 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dd988 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dd98c | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7dd98c | 10 |
| expr_21 | ExprNode | None (ram, 0x7dd984, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dd98c | 11 |
| expr_23 | ExprNode | (unique, 0x10000029, 8) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7dd990 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xdf6aa8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dd990 | 13 |
| expr_27 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x11, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dd990 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dd990 | 15 |
| expr_31 | ExprNode | (unique, 0x10000041, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dd990 | 16 |
| expr_33 | ExprNode | (ram, 0xdf6aa8, 8) (unique, 0x10000049, 8) | — | — |
| stmt_34 | StmtNode | store | 0x7dd994 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7dd994 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dd994 | 19 |
| expr_39 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (const, 0x17, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dd994 | 20 |
| expr_41 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (const, 0x19, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dd994 | 21 |
| expr_43 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dd994 | 22 |
| expr_45 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dd994 | 23 |
| expr_47 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | return | 0x7dd998 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dd998 | 25 |
| expr_51 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dd96c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7dd96c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x7dd970 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7dd970 | if ((unique, 0x31600, 1)) goto (ram, 0x7dd994, 1) |  | (ram, 0x7dd994, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7dd970 | (unique, 0x10000031, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000031, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x7dd984 | (unique, 0x10000039, 8) = phi((unique, 0x10000029, 8), (unique, 0x10000031, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000029, 8), (unique, 0x10000031, 8) | inferred |
| 6 | 0x7dd984 | (register, 0x4040, 8) = copy((unique, 0x10000039, 8)) | (register, 0x4040, 8) | (unique, 0x10000039, 8) | inferred |
| 7 | 0x7dd988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7dd988 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 9 | 0x7dd98c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7dd98c | if ((unique, 0x31400, 1)) goto (ram, 0x7dd984, 1) |  | (ram, 0x7dd984, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x7dd98c | (unique, 0x10000029, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000029, 8) | (register, 0x4040, 8) | inferred |
| 12 | 0x7dd990 | *((unique, 0xc200, 8)) = (ram, 0xdf6aa8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xdf6aa8, 8) | exact |
| 13 | 0x7dd990 | (unique, 0x10000049, 8) = indirect((unique, 0x10000041, 8), (const, 0x11, 4)) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x11, 4) | inferred |
| 14 | 0x7dd990 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 15 | 0x7dd990 | (unique, 0x10000041, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000041, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x7dd990 | (ram, 0xdf6aa8, 8) = copy((unique, 0x10000049, 8)) | (ram, 0xdf6aa8, 8) | (unique, 0x10000049, 8) | inferred |
| 17 | 0x7dd994 | *((unique, 0x10000019, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | exact |
| 18 | 0x7dd994 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 19 | 0x7dd994 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x17, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x17, 4) | inferred |
| 20 | 0x7dd994 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x19, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x19, 4) | inferred |
| 21 | 0x7dd994 | (ram, 0xdf6aa8, 8) = phi((ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8) | inferred |
| 22 | 0x7dd994 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7dd994 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x7dd998 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x7dd998 | (ram, 0xdf6aa8, 8) = copy((ram, 0xdf6aa8, 8)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd96c\n0x7dd970"]
    BB1["Block 1\n0x7dd984\n0x7dd98c"]
    BB2["Block 2\n0x7dd990\n0x7dd990"]
    BB3["Block 3\n0x7dd994\n0x7dd998"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dd96c | 0x7dd970 | 0 | 2 |
| 1 | 0x7dd984 | 0x7dd98c | 2 | 2 |
| 2 | 0x7dd990 | 0x7dd990 | 1 | 1 |
| 3 | 0x7dd994 | 0x7dd998 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd96c\n0x7dd973"]
    BB1["Block 1\n0x7dd974\n0x7dd983"]
    BB2["Block 2\n0x7dd984\n0x7dd98f"]
    BB3["Block 3\n0x7dd990\n0x7dd993"]
    BB4["Block 4\n0x7dd994\n0x7dd99b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dd96c | 0x7dd973 | 2 |
| 1 | 0x7dd974 | 0x7dd983 | 4 |
| 2 | 0x7dd984 | 0x7dd98f | 3 |
| 3 | 0x7dd990 | 0x7dd993 | 1 |
| 4 | 0x7dd994 | 0x7dd99b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStaticShadow * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000019, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8869d8` | — | — | INDIRECTION | No | Yes |
| `0x90b8e0` | — | — | DATA | No | Yes |

## Class Context: `CStaticShadow`

```mermaid
classDiagram
    class CStaticShadow {
        u_native ID
        CPolyBunch * pFirstBunch
        UInt32 TimeAdded
        CVector Coors
        float ForwardX
        Free()
    }
    note "No inheritance relations found"
```

