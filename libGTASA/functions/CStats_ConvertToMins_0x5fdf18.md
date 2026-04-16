# Function: `ConvertToMins`

> **Qualified Name:** `CStats::ConvertToMins`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fdf18` |
| **Signature** | `Int32 ConvertToMins(Int32 TimeInSecs)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5fdf18` .. `0x5fdf57` |

## Function Metadata

**Comment:**

Stats.cpp:1582
DWARF DIE: a9b101
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fdf18
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: Int32 ConvertToMins(Int32 TimeInSecs)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 */

/* Stats.cpp:1582
   DWARF DIE: a9b101
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CStats::ConvertToMins(Int32 TimeInSecs)

{
  uint uVar1;
  
                    /* Unresolved local var: Int32 theCurrentTime@[???] */
  if (0x3b < TimeInSecs) {
    uVar1 = 0xffffff88;
    if (-0x78 < ~TimeInSecs) {
      uVar1 = ~TimeInSecs;
    }
    return (uVar1 + TimeInSecs + 0x3c) / 0x3c + 1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fdf1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3b, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1 | `0x5fdf1c` | **CBRANCH** | `` | `(ram, 0x5fdf50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5fdf20` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4000, 4)` | Bitwise NOT (one's complement) |
| 3 | `0x5fdf2c` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffffff88, 4), (unique, 0x56300, 4)` | Signed integer less-than (<) |
| 4 | `0x5fdf2c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5fdf2c` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x4000, 4)` | Bitwise NOT (one's complement) |
| 6 | `0x5fdf2c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4048, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5fdf2c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffff88, 4)` | Direct copy/assignment of a value |
| 8 | `0x5fdf30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (register, 0x4000, 4)` | Integer addition |
| 9 | `0x5fdf38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x3c, 4)` | Integer addition |
| 10 | `0x5fdf48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x5fdf48` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (const, 0x3c, 4)` | Unsigned integer division |
| 12 | `0x5fdf4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x5fdf4c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 14 | `0x5fdf54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x5fdf54` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NEGATE | Bitwise NOT (one's complement) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TimeInSecs | (register, 0x4000, 4) | ? | — | 10 | 34 | 24 |
| uVar1 | (unique, 0x3cc00, 4) | ? | — | 34 | 67 | 33 |
| uVar1 | (unique, 0x3cc00, 4) | ? | — | 29 | 67 | 38 |
| uVar1 | (register, 0x4048, 4) | ? | — | 67 | 90 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TimeInSecs | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| TimeInSecs | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3cc00, 4) | 0x5fdf2c | INT_ADD@0x5fdf30 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fdf18 | — |
| block_1 | BlockNode | B1 | 0x5fdf50 | — |
| block_2 | BlockNode | B2 | 0x5fdf20 | — |
| block_3 | BlockNode | B3 | 0x5fdf2c | — |
| block_4 | BlockNode | B4 | 0x5fdf2c | — |
| stmt_0 | StmtNode | assignment | 0x5fdf1c | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x3b, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5fdf1c | 1 |
| expr_3 | ExprNode | None (ram, 0x5fdf50, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fdf20 | 2 |
| expr_5 | ExprNode | (unique, 0x56300, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fdf2c | 3 |
| expr_7 | ExprNode | (unique, 0x4400, 1) (const, 0xffffff88, 4), (unique, 0x56300, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5fdf2c | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fdf2c | 5 |
| expr_11 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fdf2c | 6 |
| expr_13 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4048, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fdf2c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (const, 0xffffff88, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fdf30 | 8 |
| expr_17 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3cc00, 4), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fdf38 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fdf48 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fdf48 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | return | 0x5fdf4c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fdf4c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | return | 0x5fdf54 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fdf54 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fdf1c | (unique, 0x2400, 1) = int_sless((const, 0x3b, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x3b, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x5fdf1c | if ((unique, 0x2400, 1)) goto (ram, 0x5fdf50, 1) |  | (ram, 0x5fdf50, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x5fdf20 | (unique, 0x56300, 4) = int_negate((register, 0x4000, 4)) | (unique, 0x56300, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x5fdf2c | (unique, 0x4400, 1) = int_sless((const, 0xffffff88, 4), (unique, 0x56300, 4)) | (unique, 0x4400, 1) | (const, 0xffffff88, 4), (unique, 0x56300, 4) | inferred |
| 4 | 0x5fdf2c | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 5 | 0x5fdf2c | (unique, 0x3cc00, 4) = int_negate((register, 0x4000, 4)) | (unique, 0x3cc00, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x5fdf2c | (unique, 0x3cc00, 4) = phi((register, 0x4048, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4048, 4), (unique, 0x3cc00, 4) | inferred |
| 7 | 0x5fdf2c | (register, 0x4048, 4) = copy((const, 0xffffff88, 4)) | (register, 0x4048, 4) | (const, 0xffffff88, 4) | inferred |
| 8 | 0x5fdf30 | (unique, 0x23d00, 4) = (unique, 0x3cc00, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x3cc00, 4), (register, 0x4000, 4) | exact |
| 9 | 0x5fdf38 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x3c, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x3c, 4) | exact |
| 10 | 0x5fdf48 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 11 | 0x5fdf48 | (register, 0x4040, 4) = int_div((unique, 0x22f00, 4), (const, 0x3c, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (const, 0x3c, 4) | inferred |
| 12 | 0x5fdf4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x5fdf4c | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 14 | 0x5fdf54 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x5fdf54 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5fdf18\n0x5fdf1c"]
    BB1["Block 1\n0x5fdf50\n0x5fdf54"]
    BB2["Block 2\n0x5fdf20\n0x5fdf2c"]
    BB3["Block 3\n0x5fdf2c\n0x5fdf2c"]
    BB4["Block 4\n0x5fdf2c\n0x5fdf4c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fdf18 | 0x5fdf1c | 0 | 2 |
| 1 | 0x5fdf50 | 0x5fdf54 | 1 | 0 |
| 2 | 0x5fdf20 | 0x5fdf2c | 1 | 2 |
| 3 | 0x5fdf2c | 0x5fdf2c | 1 | 1 |
| 4 | 0x5fdf2c | 0x5fdf4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5fdf18\n0x5fdf1f"]
    BB1["Block 1\n0x5fdf20\n0x5fdf4f"]
    BB2["Block 2\n0x5fdf50\n0x5fdf57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fdf18 | 0x5fdf1f | 2 |
| 1 | 0x5fdf20 | 0x5fdf4f | 12 |
| 2 | 0x5fdf50 | 0x5fdf57 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TimeInSecs | typedef Int32 sdword |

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
| `0x8796d0` | — | — | INDIRECTION | No | Yes |
| `0x8d3dc8` | — | — | DATA | No | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

