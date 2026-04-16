# Function: `RxClusterDestroyData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x377a9c` |
| **Signature** | `RxCluster * RxClusterDestroyData(RxCluster * cluster)` |
| **Return Type** | `RxCluster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x377a9c` .. `0x377ae3` |

## Function Metadata

**Comment:**

p2core.cpp:1232
DWARF DIE: 104257
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x377a9c
 * Signature: RxCluster * RxClusterDestroyData(RxCluster * cluster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapFree @ 0x3299d0 | (global)
 * TYPE: RxCluster * | RxCluster
 */

/* p2core.cpp:1232
   DWARF DIE: 104257
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxCluster * RxClusterDestroyData(RxCluster *cluster)

{
  if (((byte)cluster->flags >> 1 & 1) == 0) {
    RxHeapFree(_rxHeapGlobal,cluster->data);
  }
  cluster->data = (void *)0x0;
  cluster->numAlloced = 0;
  cluster->numUsed = 0;
  cluster->flags = 0;
  return (RxCluster *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x377aac` | **LOAD** | `(unique, 0x10000034, 2)` | `(const, 0x1b1, 4), (unique, 0x1000000c, 8)` | Load value from memory address |
| 1 | `0x377aac` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x377aac` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000034, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x377ab0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x377ab0` | **CBRANCH** | `` | `(ram, 0x377ac8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x377ab0` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x377ab0` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x377abc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x377abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x377ac4` | **CALL** | `` | `(ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x377ac4` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x377ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x377ac8` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x377ac8` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x377ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x377acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000036, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x377acc` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x377acc` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x377acc` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x377acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x377ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 2)` | Store value to memory address |
| 21 | `0x377ad0` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x377ad0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x377ad8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x377ae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 25 | `0x377ae0` | **COPY** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cluster | (register, 0x4000, 8) | ? | — | 94 | 101 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cluster | RxCluster * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cluster | RxCluster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x377a9c | — |
| block_1 | BlockNode | B1 | 0x377ab4 | — |
| block_2 | BlockNode | B2 | 0x377ac8 | — |
| stmt_0 | StmtNode | load | 0x377aac | 0 |
| expr_1 | ExprNode | (unique, 0x10000034, 2) (const, 0x1b1, 4), (unique, 0x1000000c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x377aac | 1 |
| expr_3 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x377aac | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000034, 2), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x377ab0 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x377ab0 | 4 |
| expr_9 | ExprNode | None (ram, 0x377ac8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x377ab0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x377ab0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | load | 0x377abc | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x377abc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x377ac4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x377ac4 | 10 |
| expr_21 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x21, 4) | — | — |
| stmt_22 | StmtNode | store | 0x377ac8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x377ac8 | 12 |
| expr_25 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x377ac8 | 13 |
| expr_27 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x377ac8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x377acc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000036, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x377acc | 16 |
| expr_33 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x377acc | 17 |
| expr_35 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x377acc | 18 |
| expr_37 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_38 | StmtNode | store | 0x377acc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | store | 0x377ad0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x377ad0 | 21 |
| expr_43 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x2b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x377ad0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x377ad8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x377ae0 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x377ae0 | 25 |
| expr_51 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x377aac | (unique, 0x10000034, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000034, 2) | (const, 0x1b1, 4), (unique, 0x1000000c, 8) | exact |
| 1 | 0x377aac | (unique, 0x1000000c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x377aac | (unique, 0x4a100, 1) = subpiece((unique, 0x10000034, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000034, 2), (const, 0x0, 4) | inferred |
| 3 | 0x377ab0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 1), (const, 0x0, 1) | inferred |
| 4 | 0x377ab0 | if ((unique, 0x30c00, 1)) goto (ram, 0x377ac8, 1) |  | (ram, 0x377ac8, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x377ab0 | (unique, 0x10000009, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 6 | 0x377ab0 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 7 | 0x377abc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x377abc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x377ac4 | (ram, 0x3299d0, 8)((ram, 0x99a7d8, 8), (register, 0x4008, 8)) |  | (ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x377ac4 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x21, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x21, 4) | inferred |
| 11 | 0x377ac8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 12 | 0x377ac8 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x24, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x24, 4) | inferred |
| 13 | 0x377ac8 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 14 | 0x377ac8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x377acc | *((unique, 0x10000036, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000036, 8), (const, 0x0, 4) | exact |
| 16 | 0x377acc | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x27, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x27, 4) | inferred |
| 17 | 0x377acc | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x377acc | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 19 | 0x377acc | *((unique, 0x1000003e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 4) | exact |
| 20 | 0x377ad0 | *((unique, 0x1000002c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 2) | exact |
| 21 | 0x377ad0 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x2b, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x2b, 4) | inferred |
| 22 | 0x377ad0 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x377ad8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x377ae0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x377ae0 | (ram, 0x99a7d8, 8) = copy((ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x377a9c\n0x377ab0"]
    BB1["Block 1\n0x377ab4\n0x377ac4"]
    BB2["Block 2\n0x377ac8\n0x377ae0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x377a9c | 0x377ab0 | 0 | 2 |
| 1 | 0x377ab4 | 0x377ac4 | 1 | 1 |
| 2 | 0x377ac8 | 0x377ae0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x377a9c\n0x377ab3"]
    BB1["Block 1\n0x377ab4\n0x377ac7"]
    BB2["Block 2\n0x377ac8\n0x377ae3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x377a9c | 0x377ab3 | 6 |
| 1 | 0x377ab4 | 0x377ac7 | 5 |
| 2 | 0x377ac8 | 0x377ae3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cluster | RxCluster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3299d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000036, 8) |
| global_write | addr: (unique, 0x1000003e, 8) |
| global_write | addr: (unique, 0x1000002c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxClusterDestroyData["RxClusterDestroyData"]
    RxHeapFree_callee["RxHeapFree"]
    RxClusterDestroyData -->|"call"| RxHeapFree_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapFree` | `—` | `0x3299d0` | `0x377ac4` | No | Yes | RxHeapFree |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869010` | — | — | INDIRECTION | No | Yes |
| `0x890a50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RxClusterDestroyData | — | WRITE | Yes | Yes |
