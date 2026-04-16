# Function: `TaskIsFighting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x768dac` |
| **Signature** | `bool TaskIsFighting(Int32 TaskType)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x768dac` .. `0x768deb` |

## Function Metadata

**Comment:**

taskallocator.cpp:153
DWARF DIE: 10a43a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x768dac
 * Signature: bool TaskIsFighting(Int32 TaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* taskallocator.cpp:153
   DWARF DIE: 10a43a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool TaskIsFighting(Int32 TaskType)

{
  if ((((9 < TaskType - 0x3fcU) || ((1 << (ulong)(TaskType - 0x3fcU & 0x1f) & 0x35dU) == 0)) &&
      (TaskType != 0x44d)) && (TaskType != 0x5de)) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x768db0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x3fc, 4)` | Integer subtraction |
| 1 | `0x768dbc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2 | `0x768dbc` | **CBRANCH** | `` | `(ram, 0x768dd4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x768dc0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4 | `0x768dc0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x768dc0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 6 | `0x768dc8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x35d, 4)` | Bitwise AND |
| 7 | `0x768dcc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x768dcc` | **CBRANCH** | `` | `(ram, 0x768dd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x768dd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x768dd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x768dd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44d, 4)` | Integer inequality comparison (!=) |
| 12 | `0x768dd8` | **CBRANCH** | `` | `(ram, 0x768dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x768ddc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5de, 4)` | Integer inequality comparison (!=) |
| 14 | `0x768de0` | **CBRANCH** | `` | `(ram, 0x768dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x768de8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x768de8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TaskType | (register, 0x4000, 4) | ? | — | 1 | 44 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TaskType | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x768dac | — |
| block_1 | BlockNode | B1 | 0x768dc0 | — |
| block_2 | BlockNode | B2 | 0x768dd4 | — |
| block_3 | BlockNode | B3 | 0x768ddc | — |
| block_4 | BlockNode | B4 | 0x768de4 | — |
| block_5 | BlockNode | B5 | 0x768dd0 | — |
| stmt_0 | StmtNode | assignment | 0x768db0 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x3fc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x768dbc | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x768dbc | 2 |
| expr_5 | ExprNode | None (ram, 0x768dd4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x768dc0 | 3 |
| expr_7 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x768dc0 | 4 |
| expr_9 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x768dc0 | 5 |
| expr_11 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x768dc8 | 6 |
| expr_13 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x35d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x768dcc | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x768dcc | 8 |
| expr_17 | ExprNode | None (ram, 0x768dd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | return | 0x768dd0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x768dd0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x768dd4 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44d, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x768dd8 | 12 |
| expr_25 | ExprNode | None (ram, 0x768dd0, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x768ddc | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5de, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x768de0 | 14 |
| expr_29 | ExprNode | None (ram, 0x768dd0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | return | 0x768de8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x768de8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x768db0 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x3fc, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x3fc, 4) | exact |
| 1 | 0x768dbc | (unique, 0x1d00, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 2 | 0x768dbc | if ((unique, 0x1d00, 1)) goto (ram, 0x768dd4, 1) |  | (ram, 0x768dd4, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x768dc0 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x768dc0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 5 | 0x768dc0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 6 | 0x768dc8 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x35d, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x35d, 4) | inferred |
| 7 | 0x768dcc | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 8 | 0x768dcc | if ((unique, 0x31500, 1)) goto (ram, 0x768dd4, 1) |  | (ram, 0x768dd4, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x768dd0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x768dd0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x768dd4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x44d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44d, 4) | inferred |
| 12 | 0x768dd8 | if ((register, 0x108, 1)) goto (ram, 0x768dd0, 1) |  | (ram, 0x768dd0, 1), (register, 0x108, 1) | inferred |
| 13 | 0x768ddc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x5de, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5de, 4) | inferred |
| 14 | 0x768de0 | if ((register, 0x108, 1)) goto (ram, 0x768dd0, 1) |  | (ram, 0x768dd0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x768de8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x768de8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x768dac\n0x768dbc"]
    BB1["Block 1\n0x768dc0\n0x768dcc"]
    BB2["Block 2\n0x768dd4\n0x768dd8"]
    BB3["Block 3\n0x768ddc\n0x768de0"]
    BB4["Block 4\n0x768de4\n0x768de8"]
    BB5["Block 5\n0x768dd0\n0x768dd0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x768dac | 0x768dbc | 0 | 2 |
| 1 | 0x768dc0 | 0x768dcc | 1 | 2 |
| 2 | 0x768dd4 | 0x768dd8 | 2 | 2 |
| 3 | 0x768ddc | 0x768de0 | 1 | 2 |
| 4 | 0x768de4 | 0x768de8 | 1 | 0 |
| 5 | 0x768dd0 | 0x768dd0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x768dac\n0x768dbf"]
    BB1["Block 1\n0x768dc0\n0x768dcf"]
    BB2["Block 2\n0x768dd0\n0x768dd3"]
    BB3["Block 3\n0x768dd4\n0x768ddb"]
    BB4["Block 4\n0x768ddc\n0x768de3"]
    BB5["Block 5\n0x768de4\n0x768deb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x768dac | 0x768dbf | 5 |
| 1 | 0x768dc0 | 0x768dcf | 4 |
| 2 | 0x768dd0 | 0x768dd3 | 1 |
| 3 | 0x768dd4 | 0x768ddb | 2 |
| 4 | 0x768ddc | 0x768de3 | 2 |
| 5 | 0x768de4 | 0x768deb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TaskType | typedef Int32 sdword |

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
| `0x884588` | — | — | INDIRECTION | No | Yes |
| `0x901980` | — | — | DATA | No | Yes |
