# Function: `ConvertToSecs`

> **Qualified Name:** `CStats::ConvertToSecs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fdf58` |
| **Signature** | `Int32 ConvertToSecs(Int32 TimeInSecs)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5fdf58` .. `0x5fdf97` |

## Function Metadata

**Comment:**

Stats.cpp:1601
DWARF DIE: a9b124
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fdf58
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: Int32 ConvertToSecs(Int32 TimeInSecs)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* Stats.cpp:1601
   DWARF DIE: a9b124
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CStats::ConvertToSecs(Int32 TimeInSecs)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0xffffffc4;
  if (-0x3c < ~TimeInSecs) {
    uVar3 = ~TimeInSecs;
  }
  iVar1 = ((uVar3 + TimeInSecs + 0x3c) / 0x3c) * -0x3c + TimeInSecs;
  iVar2 = -iVar1;
  if (-1 < iVar1) {
    iVar2 = iVar1;
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fdf58` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4000, 4)` | Bitwise NOT (one's complement) |
| 1 | `0x5fdf64` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffffffc4, 4), (unique, 0x56300, 4)` | Signed integer less-than (<) |
| 2 | `0x5fdf64` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5fdf64` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x4000, 4)` | Bitwise NOT (one's complement) |
| 4 | `0x5fdf64` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4048, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5fdf64` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffc4, 4)` | Direct copy/assignment of a value |
| 6 | `0x5fdf6c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (register, 0x4000, 4)` | Integer addition |
| 7 | `0x5fdf74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x3c, 4)` | Integer addition |
| 8 | `0x5fdf84` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (const, 0x3c, 4)` | Unsigned integer division |
| 9 | `0x5fdf84` | **INT_MULT** | `(unique, 0x10000000, 4)` | `(register, 0x4048, 4), (const, 0xffffffc4, 4)` | Integer multiplication |
| 10 | `0x5fdf8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000000, 4), (register, 0x4000, 4)` | Integer addition |
| 11 | `0x5fdf8c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 12 | `0x5fdf90` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x23d00, 4)` | Two's complement negation (unary minus) |
| 13 | `0x5fdf90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5fdf90` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x1000000e, 4), (unique, 0x10000012, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5fdf90` | **COPY** | `(unique, 0x1000000e, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 16 | `0x5fdf90` | **COPY** | `(unique, 0x10000012, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 17 | `0x5fdf94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x5fdf94` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TimeInSecs | (register, 0x4000, 4) | ? | — | 0 | 52 | 52 |
| iVar2 | (unique, 0x39c00, 4) | ? | — | 67 | 74 | 7 |
| iVar2 | (unique, 0x1000000e, 4) | ? | — | 67 | 114 | 47 |
| iVar2 | (unique, 0x10000012, 4) | ? | — | 67 | 115 | 48 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 52 | 115 | 63 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 23 | 68 | 45 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 17 | 68 | 51 |
| uVar3 | (register, 0x4048, 4) | ? | — | 68 | 92 | 24 |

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
| iVar2 | (unique, 0x39c00, 4) | 0x5fdf90 | COPY@0x5fdf94 |
| uVar3 | (unique, 0x3cc00, 4) | 0x5fdf64 | INT_ADD@0x5fdf6c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fdf58 | — |
| block_1 | BlockNode | B1 | 0x5fdf64 | — |
| block_2 | BlockNode | B2 | 0x5fdf64 | — |
| block_3 | BlockNode | B3 | 0x5fdf90 | — |
| block_4 | BlockNode | B4 | 0x5fdf90 | — |
| stmt_0 | StmtNode | assignment | 0x5fdf58 | 0 |
| expr_1 | ExprNode | (unique, 0x56300, 4) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fdf64 | 1 |
| expr_3 | ExprNode | (unique, 0x4400, 1) (const, 0xffffffc4, 4), (unique, 0x56300, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5fdf64 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fdf64 | 3 |
| expr_7 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fdf64 | 4 |
| expr_9 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4048, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fdf64 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (const, 0xffffffc4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fdf6c | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3cc00, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fdf74 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x3c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fdf84 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (unique, 0x22f00, 4), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fdf84 | 9 |
| expr_19 | ExprNode | (unique, 0x10000000, 4) (register, 0x4048, 4), (const, 0xffffffc4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fdf8c | 10 |
| expr_21 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000000, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fdf8c | 11 |
| expr_23 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x23d00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fdf90 | 12 |
| expr_25 | ExprNode | (unique, 0x39c00, 4) (unique, 0x23d00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5fdf90 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fdf90 | 14 |
| expr_29 | ExprNode | (unique, 0x39c00, 4) (unique, 0x1000000e, 4), (unique, 0x10000012, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fdf90 | 15 |
| expr_31 | ExprNode | (unique, 0x1000000e, 4) (unique, 0x39c00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fdf90 | 16 |
| expr_33 | ExprNode | (unique, 0x10000012, 4) (unique, 0x23d00, 4) | — | — |
| stmt_34 | StmtNode | return | 0x5fdf94 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fdf94 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (unique, 0x39c00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fdf58 | (unique, 0x56300, 4) = int_negate((register, 0x4000, 4)) | (unique, 0x56300, 4) | (register, 0x4000, 4) | inferred |
| 1 | 0x5fdf64 | (unique, 0x4400, 1) = int_sless((const, 0xffffffc4, 4), (unique, 0x56300, 4)) | (unique, 0x4400, 1) | (const, 0xffffffc4, 4), (unique, 0x56300, 4) | inferred |
| 2 | 0x5fdf64 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 3 | 0x5fdf64 | (unique, 0x3cc00, 4) = int_negate((register, 0x4000, 4)) | (unique, 0x3cc00, 4) | (register, 0x4000, 4) | inferred |
| 4 | 0x5fdf64 | (unique, 0x3cc00, 4) = phi((register, 0x4048, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4048, 4), (unique, 0x3cc00, 4) | inferred |
| 5 | 0x5fdf64 | (register, 0x4048, 4) = copy((const, 0xffffffc4, 4)) | (register, 0x4048, 4) | (const, 0xffffffc4, 4) | inferred |
| 6 | 0x5fdf6c | (unique, 0x23d00, 4) = (unique, 0x3cc00, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x3cc00, 4), (register, 0x4000, 4) | exact |
| 7 | 0x5fdf74 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x3c, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x3c, 4) | exact |
| 8 | 0x5fdf84 | (register, 0x4048, 4) = int_div((unique, 0x22f00, 4), (const, 0x3c, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (const, 0x3c, 4) | inferred |
| 9 | 0x5fdf84 | (unique, 0x10000000, 4) = int_mult((register, 0x4048, 4), (const, 0xffffffc4, 4)) | (unique, 0x10000000, 4) | (register, 0x4048, 4), (const, 0xffffffc4, 4) | inferred |
| 10 | 0x5fdf8c | (unique, 0x23d00, 4) = (unique, 0x10000000, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x10000000, 4), (register, 0x4000, 4) | exact |
| 11 | 0x5fdf8c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x23d00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x23d00, 4) | inferred |
| 12 | 0x5fdf90 | (unique, 0x39c00, 4) = int_2comp((unique, 0x23d00, 4)) | (unique, 0x39c00, 4) | (unique, 0x23d00, 4) | inferred |
| 13 | 0x5fdf90 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 14 | 0x5fdf90 | (unique, 0x39c00, 4) = phi((unique, 0x1000000e, 4), (unique, 0x10000012, 4)) | (unique, 0x39c00, 4) | (unique, 0x1000000e, 4), (unique, 0x10000012, 4) | inferred |
| 15 | 0x5fdf90 | (unique, 0x1000000e, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x1000000e, 4) | (unique, 0x39c00, 4) | inferred |
| 16 | 0x5fdf90 | (unique, 0x10000012, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000012, 4) | (unique, 0x23d00, 4) | inferred |
| 17 | 0x5fdf94 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x5fdf94 | (register, 0x4000, 4) = copy((unique, 0x39c00, 4)) | (register, 0x4000, 4) | (unique, 0x39c00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5fdf58\n0x5fdf64"]
    BB1["Block 1\n0x5fdf64\n0x5fdf64"]
    BB2["Block 2\n0x5fdf64\n0x5fdf90"]
    BB3["Block 3\n0x5fdf90\n0x5fdf90"]
    BB4["Block 4\n0x5fdf90\n0x5fdf94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fdf58 | 0x5fdf64 | 0 | 2 |
| 1 | 0x5fdf64 | 0x5fdf64 | 1 | 1 |
| 2 | 0x5fdf64 | 0x5fdf90 | 2 | 2 |
| 3 | 0x5fdf90 | 0x5fdf90 | 1 | 1 |
| 4 | 0x5fdf90 | 0x5fdf94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5fdf58\n0x5fdf97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fdf58 | 0x5fdf97 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TimeInSecs | typedef Int32 sdword |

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
| `0x8796d8` | — | — | INDIRECTION | No | Yes |
| `0x8d3de0` | — | — | DATA | No | Yes |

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

