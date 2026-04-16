# Function: `GetNumPixels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3462e0` |
| **Signature** | `RwUInt32 GetNumPixels(RwUInt32 width, RwUInt32 height)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x3462e0` .. `0x346323` |

## Function Metadata

**Comment:**

texcreate.cpp:65
DWARF DIE: 31230
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3462e0
 * Signature: RwUInt32 GetNumPixels(RwUInt32 width, RwUInt32 height)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* texcreate.cpp:65
   DWARF DIE: 31230
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt32 GetNumPixels(RwUInt32 width,RwUInt32 height)

{
  RwUInt32 RVar1;
  
  RVar1 = height * width;
  while ((width != 1 || (height != 1))) {
    width = width >> 1;
    height = height >> 1;
    if (width == 0) {
      width = 1;
    }
    if (height == 0) {
      height = 1;
    }
    RVar1 = RVar1 + height * width;
  }
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3462e4` | **INT_NOTEQUAL** | `(unique, 0x10000018, 1)` | `(unique, 0x1000001d, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1 | `0x3462e8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Integer multiplication |
| 2 | `0x3462ec` | **CBRANCH** | `` | `(ram, 0x3462f8, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3462ec` | **MULTIEQUAL** | `(unique, 0x10000019, 4)` | `(unique, 0x55e00, 4), (unique, 0x51400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x3462ec` | **MULTIEQUAL** | `(unique, 0x1000001d, 4)` | `(register, 0x4000, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x3462ec` | **MULTIEQUAL** | `(unique, 0x10000021, 4)` | `(register, 0x4008, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x3462f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000021, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 7 | `0x3462f4` | **CBRANCH** | `` | `(ram, 0x346320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3462f8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000001d, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x3462fc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000021, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x346300` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x346304` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x346304` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 13 | `0x346304` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x346308` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x34630c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x34630c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 17 | `0x34630c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x346314` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 19 | `0x346314` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x10000019, 4), (unique, 0x51200, 4)` | Integer addition |
| 20 | `0x346320` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x346320` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000019, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| width | (unique, 0x3c500, 4) | ? | — | 72 | 181 | 109 |
| width | (unique, 0x3c500, 4) | ? | — | 44 | 94 | 50 |
| width | (unique, 0x50c00, 4) | ? | — | 26 | 94 | 68 |
| width | (unique, 0x1000001d, 4) | ? | — | 6 | 181 | 175 |
| width | (register, 0x4000, 4) | ? | — | 11 | 181 | 170 |
| height | (unique, 0x3c500, 4) | ? | — | 72 | 182 | 110 |
| height | (unique, 0x3c500, 4) | ? | — | 60 | 91 | 31 |
| height | (unique, 0x50c00, 4) | ? | — | 28 | 91 | 63 |
| height | (unique, 0x10000021, 4) | ? | — | 20 | 182 | 162 |
| height | (register, 0x4008, 4) | ? | — | 11 | 182 | 171 |
| RVar1 | (unique, 0x51400, 4) | ? | — | 75 | 180 | 105 |
| RVar1 | (unique, 0x55e00, 4) | ? | — | 11 | 180 | 169 |
| RVar1 | (unique, 0x10000019, 4) | ? | — | 75 | 180 | 105 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | typedef RwUInt32 dword | 5 |
| height | typedef RwUInt32 dword | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| width | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| width | (unique, 0x3c500, 4) | 0x346304 | MULTIEQUAL@0x3462ec, INT_MULT@0x346314 |
| width | (unique, 0x1000001d, 4) | 0x3462ec | INT_NOTEQUAL@0x3462e4, INT_RIGHT@0x3462f8 |
| height | (unique, 0x3c500, 4) | 0x34630c | MULTIEQUAL@0x3462ec, INT_MULT@0x346314 |
| height | (unique, 0x10000021, 4) | 0x3462ec | INT_NOTEQUAL@0x3462f0, INT_RIGHT@0x3462fc |
| RVar1 | (unique, 0x10000019, 4) | 0x3462ec | INT_ADD@0x346314, COPY@0x346320 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 33

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3462e0 | — |
| block_1 | BlockNode | B1 | 0x3462ec | — |
| block_2 | BlockNode | B2 | 0x3462f0 | — |
| block_3 | BlockNode | B3 | 0x3462f8 | — |
| block_4 | BlockNode | B4 | 0x346304 | — |
| block_5 | BlockNode | B5 | 0x346304 | — |
| block_6 | BlockNode | B6 | 0x34630c | — |
| block_7 | BlockNode | B7 | 0x34630c | — |
| block_8 | BlockNode | B8 | 0x346320 | — |
| stmt_0 | StmtNode | assignment | 0x3462e4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000018, 1) (unique, 0x1000001d, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3462e8 | 1 |
| expr_3 | ExprNode | (unique, 0x55e00, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3462ec | 2 |
| expr_5 | ExprNode | None (ram, 0x3462f8, 1), (unique, 0x10000018, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3462ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 4) (unique, 0x55e00, 4), (unique, 0x51400, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3462ec | 4 |
| expr_9 | ExprNode | (unique, 0x1000001d, 4) (register, 0x4000, 4), (unique, 0x3c500, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3462ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 4) (register, 0x4008, 4), (unique, 0x3c500, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3462f0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x10000021, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3462f4 | 7 |
| expr_15 | ExprNode | None (ram, 0x346320, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3462f8 | 8 |
| expr_17 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000001d, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3462fc | 9 |
| expr_19 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000021, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x346300 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x346304 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x346304 | 12 |
| expr_25 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x346304 | 13 |
| expr_27 | ExprNode | (unique, 0x3c500, 4) (unique, 0x50c00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x346308 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x34630c | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x34630c | 16 |
| expr_33 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34630c | 17 |
| expr_35 | ExprNode | (unique, 0x3c500, 4) (unique, 0x50c00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x346314 | 18 |
| expr_37 | ExprNode | (unique, 0x51200, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x346314 | 19 |
| expr_39 | ExprNode | (unique, 0x51400, 4) (unique, 0x10000019, 4), (unique, 0x51200, 4) | — | — |
| stmt_40 | StmtNode | return | 0x346320 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x346320 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (unique, 0x10000019, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3462e4 | (unique, 0x10000018, 1) = int_notequal((unique, 0x1000001d, 4), (const, 0x1, 4)) | (unique, 0x10000018, 1) | (unique, 0x1000001d, 4), (const, 0x1, 4) | inferred |
| 1 | 0x3462e8 | (unique, 0x55e00, 4) = int_mult((register, 0x4008, 4), (register, 0x4000, 4)) | (unique, 0x55e00, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | inferred |
| 2 | 0x3462ec | if ((unique, 0x10000018, 1)) goto (ram, 0x3462f8, 1) |  | (ram, 0x3462f8, 1), (unique, 0x10000018, 1) | inferred |
| 3 | 0x3462ec | (unique, 0x10000019, 4) = phi((unique, 0x55e00, 4), (unique, 0x51400, 4)) | (unique, 0x10000019, 4) | (unique, 0x55e00, 4), (unique, 0x51400, 4) | inferred |
| 4 | 0x3462ec | (unique, 0x1000001d, 4) = phi((register, 0x4000, 4), (unique, 0x3c500, 4)) | (unique, 0x1000001d, 4) | (register, 0x4000, 4), (unique, 0x3c500, 4) | inferred |
| 5 | 0x3462ec | (unique, 0x10000021, 4) = phi((register, 0x4008, 4), (unique, 0x3c500, 4)) | (unique, 0x10000021, 4) | (register, 0x4008, 4), (unique, 0x3c500, 4) | inferred |
| 6 | 0x3462f0 | (register, 0x108, 1) = int_notequal((unique, 0x10000021, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x10000021, 4), (const, 0x1, 4) | inferred |
| 7 | 0x3462f4 | if ((register, 0x108, 1)) goto (ram, 0x346320, 1) |  | (ram, 0x346320, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3462f8 | (unique, 0x50c00, 4) = int_right((unique, 0x1000001d, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000001d, 4), (const, 0x1, 4) | inferred |
| 9 | 0x3462fc | (unique, 0x50c00, 4) = int_right((unique, 0x10000021, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000021, 4), (const, 0x1, 4) | inferred |
| 10 | 0x346300 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x346304 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x346304 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 13 | 0x346304 | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 14 | 0x346308 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x34630c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x34630c | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 17 | 0x34630c | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 18 | 0x346314 | (unique, 0x51200, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x51200, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 19 | 0x346314 | (unique, 0x51400, 4) = (unique, 0x10000019, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x10000019, 4), (unique, 0x51200, 4) | exact |
| 20 | 0x346320 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x346320 | (register, 0x4000, 4) = copy((unique, 0x10000019, 4)) | (register, 0x4000, 4) | (unique, 0x10000019, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3462e0\n0x3462ec"]
    BB1["Block 1\n0x3462ec\n0x3462ec"]
    BB2["Block 2\n0x3462f0\n0x3462f4"]
    BB3["Block 3\n0x3462f8\n0x346304"]
    BB4["Block 4\n0x346304\n0x346304"]
    BB5["Block 5\n0x346304\n0x34630c"]
    BB6["Block 6\n0x34630c\n0x34630c"]
    BB7["Block 7\n0x34630c\n0x346318"]
    BB8["Block 8\n0x346320\n0x346320"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3462e0 | 0x3462ec | 0 | 1 |
| 1 | 0x3462ec | 0x3462ec | 2 | 2 |
| 2 | 0x3462f0 | 0x3462f4 | 1 | 2 |
| 3 | 0x3462f8 | 0x346304 | 2 | 2 |
| 4 | 0x346304 | 0x346304 | 1 | 1 |
| 5 | 0x346304 | 0x34630c | 2 | 2 |
| 6 | 0x34630c | 0x34630c | 1 | 1 |
| 7 | 0x34630c | 0x346318 | 2 | 1 |
| 8 | 0x346320 | 0x346320 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3462e0\n0x3462ef"]
    BB1["Block 1\n0x3462f0\n0x3462f7"]
    BB2["Block 2\n0x3462f8\n0x34631b"]
    BB3["Block 3\n0x34631c\n0x34631f"]
    BB4["Block 4\n0x346320\n0x346323"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3462e0 | 0x3462ef | 4 |
| 1 | 0x3462f0 | 0x3462f7 | 2 |
| 2 | 0x3462f8 | 0x34631b | 9 |
| 3 | 0x34631c | 0x34631f | 1 |
| 4 | 0x346320 | 0x346323 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 1 | 3 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | typedef RwUInt32 dword |
| parameter | height | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867178` | — | — | INDIRECTION | No | Yes |
| `0x888f38` | — | — | DATA | No | Yes |
