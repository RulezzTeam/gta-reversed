# Function: `Init`

> **Qualified Name:** `CStuckCarCheck::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0950` |
| **Signature** | `void Init(CStuckCarCheck * this)` |
| **Return Type** | `void` |
| **Namespace** | `CStuckCarCheck` |
| **Class** | `CStuckCarCheck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x4f0950` .. `0x4f0993` |

## Function Metadata

**Comment:**

script.cpp:1751
DWARF DIE: 60200b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(CStuckCarCheck * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f0950
 * Qualified namespace: CStuckCarCheck
 * Class / struct (namespace): CStuckCarCheck
 * Signature: void Init(CStuckCarCheck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CStuckCarCheck * | CStuckCarCheck
 * TYPE: undefined4 * | undefined4
 * TYPE: long | long
 */

/* script.cpp:1751
   DWARF DIE: 60200b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(CStuckCarCheck * this) */

void __thiscall CStuckCarCheck::Init(CStuckCarCheck *this)

{
  undefined4 *puVar1;
  long lVar2;
  
                    /* Unresolved local var: UInt16 loop@[???] */
  lVar2 = 0;
  do {
                    /* Begin: inline void ResetArrayElement(CStuckCarCheck * this, UInt16 Index) */
    puVar1 = (undefined4 *)((long)&this->Cars[0].CarID + lVar2);
    lVar2 = lVar2 + 0x24;
    *puVar1 = 0xffffffff;
    *(undefined8 *)(puVar1 + 1) = 0xc59c4000c59c4000;
    puVar1[3] = 0xc59c4000;
    puVar1[4] = 0xffffffff;
    *(undefined8 *)((long)puVar1 + 0x1a) = 0;
    *(undefined8 *)(puVar1 + 5) = 0;
  } while (lVar2 != 0x240);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f095c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4f096c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4f096c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f096c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4f096c` | **INT_ADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (register, 0x4040, 8)` | Integer addition |
| 5 | `0x4f096c` | **CAST** | `(unique, 0x10000058, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 6 | `0x4f096c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 7 | `0x4f0970` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Integer addition |
| 8 | `0x4f0974` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x240, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4f0978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 10 | `0x4f097c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0xc59c4000c59c400...` | Store value to memory address |
| 11 | `0x4f097c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4f097c` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13 | `0x4f0980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc59c4000, 4)` | Store value to memory address |
| 14 | `0x4f0980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 15 | `0x4f0980` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4f0980` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4f0984` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x1a, 8)` | Integer addition |
| 18 | `0x4f0984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x4f0984` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 20 | `0x4f0984` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 21 | `0x4f0988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x4f0988` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4f0988` | **CAST** | `(unique, 0x10000080, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 24 | `0x4f098c` | **CBRANCH** | `` | `(ram, 0x4f096c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4f0990` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 92 | 92 | 0 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 37 | 103 | 66 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 22 | 82 | 60 |
| lVar2 | (register, 0x4040, 8) | ? | — | 22 | 99 | 77 |
| lVar2 | (register, 0x4040, 8) | ? | — | 5 | 82 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStuckCarCheck * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x4f096c | INT_ADD@0x4f096c, INT_ADD@0x4f0970 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f0950 | — |
| block_1 | BlockNode | B1 | 0x4f096c | — |
| block_2 | BlockNode | B2 | 0x4f0990 | — |
| stmt_0 | StmtNode | assignment | 0x4f095c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f096c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f096c | 2 |
| expr_5 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f096c | 3 |
| expr_7 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f096c | 4 |
| expr_9 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f096c | 5 |
| expr_11 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f096c | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000060, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f0970 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f0974 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x240, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4f0978 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | store | 0x4f097c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0xc59c4000c59c4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f097c | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f097c | 12 |
| expr_25 | ExprNode | (unique, 0x10000068, 8) (unique, 0xcb00, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4f0980 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc59c4000, 4) | — | — |
| stmt_28 | StmtNode | store | 0x4f0980 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f0980 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f0980 | 16 |
| expr_33 | ExprNode | (unique, 0x73e00, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f0984 | 17 |
| expr_35 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x1a, 8) | — | — |
| stmt_36 | StmtNode | store | 0x4f0984 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f0984 | 19 |
| expr_39 | ExprNode | (unique, 0x10000070, 8) (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f0984 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000078, 8) | — | — |
| stmt_42 | StmtNode | store | 0x4f0988 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f0988 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f0988 | 23 |
| expr_47 | ExprNode | (unique, 0x10000080, 8) (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4f098c | 24 |
| expr_49 | ExprNode | None (ram, 0x4f096c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | return | 0x4f0990 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f095c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4f096c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x4f096c | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4f096c | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4f096c | (unique, 0x10000060, 8) = (unique, 0x10000058, 8) + (register, 0x4040, 8) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (register, 0x4040, 8) | exact |
| 5 | 0x4f096c | (unique, 0x10000058, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000048, 8) | inferred |
| 6 | 0x4f096c | (unique, 0x24100, 8) = cast((unique, 0x10000060, 8)) | (unique, 0x24100, 8) | (unique, 0x10000060, 8) | inferred |
| 7 | 0x4f0970 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x24, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x24, 8) | exact |
| 8 | 0x4f0974 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x240, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x240, 8) | inferred |
| 9 | 0x4f0978 | *((unique, 0x24100, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4) | exact |
| 10 | 0x4f097c | *((unique, 0x10000068, 8)) = (const, 0xc59c4000c59c4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0xc59c4000c59c4... | exact |
| 11 | 0x4f097c | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 12 | 0x4f097c | (unique, 0x10000068, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000068, 8) | (unique, 0xcb00, 8) | inferred |
| 13 | 0x4f0980 | *((unique, 0xef00, 8)) = (const, 0xc59c4000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc59c4000, 4) | exact |
| 14 | 0x4f0980 | *((unique, 0x73e00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | exact |
| 15 | 0x4f0980 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 16 | 0x4f0980 | (unique, 0x73e00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4f0984 | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (const, 0x1a, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x1a, 8) | exact |
| 18 | 0x4f0984 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 19 | 0x4f0984 | (unique, 0x10000070, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000070, 8) | (unique, 0x24100, 8) | inferred |
| 20 | 0x4f0984 | (unique, 0xcb00, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000078, 8) | inferred |
| 21 | 0x4f0988 | *((unique, 0x10000080, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 8) | exact |
| 22 | 0x4f0988 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 23 | 0x4f0988 | (unique, 0x10000080, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000080, 8) | (unique, 0xcb00, 8) | inferred |
| 24 | 0x4f098c | if ((register, 0x108, 1)) goto (ram, 0x4f096c, 1) |  | (ram, 0x4f096c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4f0990 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0950\n0x4f0968"]
    BB1["Block 1\n0x4f096c\n0x4f098c"]
    BB2["Block 2\n0x4f0990\n0x4f0990"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f0950 | 0x4f0968 | 0 | 1 |
| 1 | 0x4f096c | 0x4f098c | 2 | 2 |
| 2 | 0x4f0990 | 0x4f0990 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0950\n0x4f096b"]
    BB1["Block 1\n0x4f096c\n0x4f098f"]
    BB2["Block 2\n0x4f0990\n0x4f0993"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f0950 | 0x4f096b | 7 |
| 1 | 0x4f096c | 0x4f098f | 9 |
| 2 | 0x4f0990 | 0x4f0993 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStuckCarCheck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8728b0` | — | — | INDIRECTION | No | Yes |
| `0x8b8528` | — | — | DATA | No | Yes |

## Class Context: `CStuckCarCheck`

```mermaid
classDiagram
    class CStuckCarCheck {
        stuck_car_data[16] Cars
        RemoveCarFromCheck()
        IsCarInStuckCarArray()
        AddCarToCheck()
        HasCarBeenStuckForAWhile()
        ClearStuckFlagForCar()
    }
    note "No inheritance relations found"
```

