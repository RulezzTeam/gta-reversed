# Function: `VisualizeAll`

> **Qualified Name:** `CTouchInterface::VisualizeAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46fc04` |
| **Signature** | `void VisualizeAll(bool bShowDisabled)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x46fc04` .. `0x46fc5f` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1383
DWARF DIE: 2ff593
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46fc04
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void VisualizeAll(bool bShowDisabled)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: bool | bool
 * TYPE: CWidget * | CWidget
 * TYPE: long | long
 */

/* TouchInterface.cpp:1383
   DWARF DIE: 2ff593
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::VisualizeAll(bool bShowDisabled)

{
  bool bVar1;
  CWidget *pCVar2;
  long lVar3;
  
  lVar3 = 0xbd;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
    pCVar2 = m_pWidgets[lVar3];
    if ((pCVar2 != (CWidget *)0x0) && ((pCVar2->m_bEnabled != false || (bShowDisabled)))) {
      (*pCVar2->_vptr_CWidget[0x22])();
    }
    bVar1 = 0 < lVar3;
    lVar3 = lVar3 + -1;
  } while (bVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46fc20` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xbd, 8)` | Direct copy/assignment of a value |
| 1 | `0x46fc20` | **COPY** | `(unique, 0x1000004c, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 2 | `0x46fc24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x46fc24` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000004c, 8), (unique, 0x10000054, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x46fc24` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x46fc24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000024, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x46fc28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x46fc28` | **CBRANCH** | `` | `(ram, 0x46fc44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x46fc2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x46fc2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x46fc30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x46fc30` | **CBRANCH** | `` | `(ram, 0x46fc38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x46fc34` | **CBRANCH** | `` | `(ram, 0x46fc44, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x46fc38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 14 | `0x46fc38` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x46fc3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x46fc3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x46fc40` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x46fc48` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 19 | `0x46fc4c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 8), (register, 0x40a0, 8)` | Signed integer less-than (<) |
| 20 | `0x46fc4c` | **CBRANCH** | `` | `(ram, 0x46fc24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x46fc4c` | **COPY** | `(unique, 0x10000054, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 22 | `0x46fc5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x2800, 1) | ? | — | 64 | 65 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 31 | 185 | 154 |
| lVar3 | (unique, 0x1000004c, 8) | ? | — | 158 | 187 | 29 |
| lVar3 | (unique, 0x10000054, 8) | ? | — | 158 | 188 | 30 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 61 | 183 | 122 |
| bShowDisabled | (register, 0x4000, 1) | ? | — | 43 | 43 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bShowDisabled | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a0, 8) | 0x46fc24 | PTRADD@0x46fc24, INT_ADD@0x46fc48, INT_SLESS@0x46fc4c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46fc04 | — |
| block_1 | BlockNode | B1 | 0x46fc24 | — |
| block_2 | BlockNode | B2 | 0x46fc2c | — |
| block_3 | BlockNode | B3 | 0x46fc34 | — |
| block_4 | BlockNode | B4 | 0x46fc38 | — |
| block_5 | BlockNode | B5 | 0x46fc44 | — |
| block_6 | BlockNode | B6 | 0x46fc50 | — |
| stmt_0 | StmtNode | assignment | 0x46fc20 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0xbd, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46fc20 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004c, 8) (register, 0x40a0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x46fc24 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46fc24 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x46fc24 | 4 |
| expr_9 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x46fc24 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000024, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x46fc28 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x46fc28 | 7 |
| expr_15 | ExprNode | None (ram, 0x46fc44, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x46fc2c | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x46fc2c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x46fc30 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x46fc30 | 11 |
| expr_23 | ExprNode | None (ram, 0x46fc38, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x46fc34 | 12 |
| expr_25 | ExprNode | None (ram, 0x46fc44, 1), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | load | 0x46fc38 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x46fc38 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x46fc3c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x46fc3c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x46fc40 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x46fc48 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x46fc4c | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 8), (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x46fc4c | 20 |
| expr_41 | ExprNode | None (ram, 0x46fc24, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x46fc4c | 21 |
| expr_43 | ExprNode | (unique, 0x10000054, 8) (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x46fc5c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46fc20 | (register, 0x40a0, 8) = copy((const, 0xbd, 8)) | (register, 0x40a0, 8) | (const, 0xbd, 8) | inferred |
| 1 | 0x46fc20 | (unique, 0x1000004c, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000004c, 8) | (register, 0x40a0, 8) | inferred |
| 2 | 0x46fc24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x46fc24 | (register, 0x40a0, 8) = phi((unique, 0x1000004c, 8), (unique, 0x10000054, 8)) | (register, 0x40a0, 8) | (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | inferred |
| 4 | 0x46fc24 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 5 | 0x46fc24 | (unique, 0xe300, 8) = ptradd((unique, 0x10000024, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000024, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 6 | 0x46fc28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x46fc28 | if ((unique, 0x31600, 1)) goto (ram, 0x46fc44, 1) |  | (ram, 0x46fc44, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x46fc2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x46fc2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 10 | 0x46fc30 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x46fc30 | if ((unique, 0x31300, 1)) goto (ram, 0x46fc38, 1) |  | (ram, 0x46fc38, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x46fc34 | if ((register, 0x4000, 1)) goto (ram, 0x46fc44, 1) |  | (ram, 0x46fc44, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x46fc38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 14 | 0x46fc38 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x46fc3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x46fc3c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | inferred |
| 17 | 0x46fc40 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 18 | 0x46fc48 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 19 | 0x46fc4c | (unique, 0x2800, 1) = int_sless((const, 0x0, 8), (register, 0x40a0, 8)) | (unique, 0x2800, 1) | (const, 0x0, 8), (register, 0x40a0, 8) | inferred |
| 20 | 0x46fc4c | if ((unique, 0x2800, 1)) goto (ram, 0x46fc24, 1) |  | (ram, 0x46fc24, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x46fc4c | (unique, 0x10000054, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000054, 8) | (register, 0x40a0, 8) | inferred |
| 22 | 0x46fc5c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x46fc04\n0x46fc20"]
    BB1["Block 1\n0x46fc24\n0x46fc28"]
    BB2["Block 2\n0x46fc2c\n0x46fc30"]
    BB3["Block 3\n0x46fc34\n0x46fc34"]
    BB4["Block 4\n0x46fc38\n0x46fc40"]
    BB5["Block 5\n0x46fc44\n0x46fc4c"]
    BB6["Block 6\n0x46fc50\n0x46fc5c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46fc04 | 0x46fc20 | 0 | 1 |
| 1 | 0x46fc24 | 0x46fc28 | 2 | 2 |
| 2 | 0x46fc2c | 0x46fc30 | 1 | 2 |
| 3 | 0x46fc34 | 0x46fc34 | 1 | 2 |
| 4 | 0x46fc38 | 0x46fc40 | 2 | 1 |
| 5 | 0x46fc44 | 0x46fc4c | 3 | 2 |
| 6 | 0x46fc50 | 0x46fc5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x46fc04\n0x46fc23"]
    BB1["Block 1\n0x46fc24\n0x46fc2b"]
    BB2["Block 2\n0x46fc2c\n0x46fc33"]
    BB3["Block 3\n0x46fc34\n0x46fc37"]
    BB4["Block 4\n0x46fc38\n0x46fc43"]
    BB5["Block 5\n0x46fc44\n0x46fc4f"]
    BB6["Block 6\n0x46fc50\n0x46fc5f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46fc04 | 0x46fc23 | 8 |
| 1 | 0x46fc24 | 0x46fc2b | 2 |
| 2 | 0x46fc2c | 0x46fc33 | 2 |
| 3 | 0x46fc34 | 0x46fc37 | 1 |
| 4 | 0x46fc38 | 0x46fc43 | 3 |
| 5 | 0x46fc44 | 0x46fc4f | 3 |
| 6 | 0x46fc50 | 0x46fc5f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bShowDisabled | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VisualizeAll["VisualizeAll"]
    VisualizeAll_caller["VisualizeAll"]
    VisualizeAll_caller --> VisualizeAll
    None_callee[""]
    VisualizeAll --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VisualizeAll` | `CTouchInterface` | `0x328d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46fc40` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945738` | — | — | DATA | No | Yes |
| `0x328d1c` | CTouchInterface::VisualizeAll | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f1e0` | — | — | INDIRECTION | No | Yes |
| `0x8a9ca0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTouchInterface::VisualizeAll | CTouchInterface | WRITE | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

