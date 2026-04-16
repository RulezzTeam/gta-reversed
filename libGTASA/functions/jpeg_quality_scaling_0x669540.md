# Function: `jpeg_quality_scaling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669540` |
| **Signature** | `int jpeg_quality_scaling(int quality)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x669540` .. `0x669573` |

## Function Metadata

**Comment:**

JCPARAM.C:106
DWARF DIE: c62a67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x669540
 * Signature: int jpeg_quality_scaling(int quality)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* JCPARAM.C:106
   DWARF DIE: c62a67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int jpeg_quality_scaling(int quality)

{
  uint uVar1;
  
  if (quality < 2) {
    quality = 1;
  }
  if (99 < quality) {
    quality = 100;
  }
  if (quality < 0x32) {
    uVar1 = 0;
    if (quality != 0) {
      uVar1 = 5000 / (uint)quality;
    }
    return uVar1;
  }
  return quality * -2 + 200;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x669544` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1 | `0x669544` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x669544` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3 | `0x669544` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4000, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x669550` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x63, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 5 | `0x669550` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x669550` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 7 | `0x669550` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3c500, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x669558` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x3b200, 4), (const, 0x32, 4)` | Signed integer less-than (<) |
| 9 | `0x669558` | **CBRANCH** | `` | `(ram, 0x669568, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x669560` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x669560` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x669560` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x669560` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(const, 0x1388, 4), (unique, 0x10000014, 4)` | Unsigned integer division |
| 14 | `0x669560` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x669560` | **CAST** | `(unique, 0x10000014, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16 | `0x669564` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x669564` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x82b00, 4)` | Direct copy/assignment of a value |
| 18 | `0x66956c` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x1000000c, 4), (const, 0xc8, 4)` | Integer addition |
| 19 | `0x66956c` | **INT_MULT** | `(unique, 0x1000000c, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffe, 4)` | Integer multiplication |
| 20 | `0x669570` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x669570` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 65 | 71 | 6 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 49 | 65 | 16 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 52 | 65 | 13 |
| quality | (unique, 0x3b200, 4) | ? | — | 46 | 99 | 53 |
| quality | (unique, 0x3b200, 4) | ? | — | 32 | 63 | 31 |
| quality | (unique, 0x3c500, 4) | ? | — | 29 | 64 | 35 |
| quality | (unique, 0x3c500, 4) | ? | — | 16 | 64 | 48 |
| quality | (register, 0x4000, 4) | ? | — | 12 | 64 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| quality | int | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| quality | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x82b00, 4) | 0x669560 | COPY@0x669564 |
| quality | (unique, 0x3b200, 4) | 0x669550 | INT_SLESS@0x669558, INT_MULT@0x66956c, INT_NOTEQUAL@0x669560, CAST@0x669560 |
| quality | (unique, 0x3c500, 4) | 0x669544 | INT_SLESS@0x669550, MULTIEQUAL@0x669550 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x669540 | — |
| block_1 | BlockNode | B1 | 0x669544 | — |
| block_2 | BlockNode | B2 | 0x669544 | — |
| block_3 | BlockNode | B3 | 0x669550 | — |
| block_4 | BlockNode | B4 | 0x669550 | — |
| block_5 | BlockNode | B5 | 0x669568 | — |
| block_6 | BlockNode | B6 | 0x66955c | — |
| block_7 | BlockNode | B7 | 0x669560 | — |
| block_8 | BlockNode | B8 | 0x669560 | — |
| stmt_0 | StmtNode | assignment | 0x669544 | 0 |
| expr_1 | ExprNode | (unique, 0x4100, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x669544 | 1 |
| expr_3 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x669544 | 2 |
| expr_5 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x669544 | 3 |
| expr_7 | ExprNode | (unique, 0x3c500, 4) (register, 0x4000, 4), (unique, 0x3c500, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x669550 | 4 |
| expr_9 | ExprNode | (unique, 0x3d00, 1) (const, 0x63, 4), (unique, 0x3c500, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x669550 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x669550 | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 4) (const, 0x64, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x669550 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3c500, 4), (unique, 0x3b200, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x669558 | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (unique, 0x3b200, 4), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x669558 | 9 |
| expr_19 | ExprNode | None (ram, 0x669568, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x669560 | 10 |
| expr_21 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x669560 | 11 |
| expr_23 | ExprNode | (unique, 0x82c00, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x669560 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x669560 | 13 |
| expr_27 | ExprNode | (unique, 0x82b00, 4) (const, 0x1388, 4), (unique, 0x10000014, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x669560 | 14 |
| expr_29 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x669560 | 15 |
| expr_31 | ExprNode | (unique, 0x10000014, 4) (unique, 0x3b200, 4) | — | — |
| stmt_32 | StmtNode | return | 0x669564 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x669564 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (unique, 0x82b00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x66956c | 18 |
| expr_37 | ExprNode | (unique, 0x79a00, 4) (unique, 0x1000000c, 4), (const, 0xc8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x66956c | 19 |
| expr_39 | ExprNode | (unique, 0x1000000c, 4) (unique, 0x3b200, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_40 | StmtNode | return | 0x669570 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x669570 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (unique, 0x79a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x669544 | (unique, 0x4100, 1) = int_sless((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 1 | 0x669544 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 2 | 0x669544 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 3 | 0x669544 | (unique, 0x3c500, 4) = phi((register, 0x4000, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4000, 4), (unique, 0x3c500, 4) | inferred |
| 4 | 0x669550 | (unique, 0x3d00, 1) = int_sless((const, 0x63, 4), (unique, 0x3c500, 4)) | (unique, 0x3d00, 1) | (const, 0x63, 4), (unique, 0x3c500, 4) | inferred |
| 5 | 0x669550 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 6 | 0x669550 | (unique, 0x3b200, 4) = copy((const, 0x64, 4)) | (unique, 0x3b200, 4) | (const, 0x64, 4) | inferred |
| 7 | 0x669550 | (unique, 0x3b200, 4) = phi((unique, 0x3c500, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3c500, 4), (unique, 0x3b200, 4) | inferred |
| 8 | 0x669558 | (unique, 0x2800, 1) = int_sless((unique, 0x3b200, 4), (const, 0x32, 4)) | (unique, 0x2800, 1) | (unique, 0x3b200, 4), (const, 0x32, 4) | inferred |
| 9 | 0x669558 | if ((unique, 0x2800, 1)) goto (ram, 0x669568, 1) |  | (ram, 0x669568, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x669560 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x669560 | (unique, 0x82c00, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 12 | 0x669560 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 13 | 0x669560 | (unique, 0x82b00, 4) = int_div((const, 0x1388, 4), (unique, 0x10000014, 4)) | (unique, 0x82b00, 4) | (const, 0x1388, 4), (unique, 0x10000014, 4) | inferred |
| 14 | 0x669560 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 15 | 0x669560 | (unique, 0x10000014, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000014, 4) | (unique, 0x3b200, 4) | inferred |
| 16 | 0x669564 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x669564 | (register, 0x4000, 4) = copy((unique, 0x82b00, 4)) | (register, 0x4000, 4) | (unique, 0x82b00, 4) | inferred |
| 18 | 0x66956c | (unique, 0x79a00, 4) = (unique, 0x1000000c, 4) + (const, 0xc8, 4) | (unique, 0x79a00, 4) | (unique, 0x1000000c, 4), (const, 0xc8, 4) | exact |
| 19 | 0x66956c | (unique, 0x1000000c, 4) = int_mult((unique, 0x3b200, 4), (const, 0xfffffffe, 4)) | (unique, 0x1000000c, 4) | (unique, 0x3b200, 4), (const, 0xfffffffe, 4) | inferred |
| 20 | 0x669570 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x669570 | (register, 0x4000, 4) = copy((unique, 0x79a00, 4)) | (register, 0x4000, 4) | (unique, 0x79a00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x669540\n0x669544"]
    BB1["Block 1\n0x669544\n0x669544"]
    BB2["Block 2\n0x669544\n0x669550"]
    BB3["Block 3\n0x669550\n0x669550"]
    BB4["Block 4\n0x669550\n0x669558"]
    BB5["Block 5\n0x669568\n0x669570"]
    BB6["Block 6\n0x66955c\n0x669560"]
    BB7["Block 7\n0x669560\n0x669560"]
    BB8["Block 8\n0x669560\n0x669564"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669540 | 0x669544 | 0 | 2 |
| 1 | 0x669544 | 0x669544 | 1 | 1 |
| 2 | 0x669544 | 0x669550 | 2 | 2 |
| 3 | 0x669550 | 0x669550 | 1 | 1 |
| 4 | 0x669550 | 0x669558 | 2 | 2 |
| 5 | 0x669568 | 0x669570 | 1 | 0 |
| 6 | 0x66955c | 0x669560 | 1 | 2 |
| 7 | 0x669560 | 0x669560 | 1 | 1 |
| 8 | 0x669560 | 0x669564 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x669540\n0x66955b"]
    BB1["Block 1\n0x66955c\n0x669567"]
    BB2["Block 2\n0x669568\n0x669573"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x669540 | 0x66955b | 7 |
| 1 | 0x66955c | 0x669567 | 3 |
| 2 | 0x669568 | 0x669573 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | quality | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b968` | — | — | INDIRECTION | No | Yes |
| `0x8dd680` | — | — | DATA | No | Yes |
