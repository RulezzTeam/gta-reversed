# Function: `ProcessReactionStatsOnDecrement`

> **Qualified Name:** `CStats::ProcessReactionStatsOnDecrement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb4a8` |
| **Signature** | `void ProcessReactionStatsOnDecrement(UInt8 index)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5fb4a8` .. `0x5fb4ef` |

## Function Metadata

**Comment:**

Stats.cpp:1802
DWARF DIE: a981c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fb4a8
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void ProcessReactionStatsOnDecrement(UInt8 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* Stats.cpp:1802
   DWARF DIE: a981c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStats::ProcessReactionStatsOnDecrement(UInt8 index)

{
                    /* Begin: inline float GetStatValue(UInt16 index) */
  if ((index == 0xa5) && (StatTypesInt[0x2d] < 0)) {
                    /* Begin: inline void DecrementStat(UInt16 index, float amount) */
    StatTypesFloat[0x15] = StatTypesFloat[0x15] + -23.0;
                    /* Begin: inline float Max(float v1, float v2) */
    if (StatTypesFloat[0x15] <= 0.0) {
      StatTypesFloat[0x15] = 0.0;
    }
    CheckForStatsMessage(false);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fb4ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0xa5, 1)` | Integer equality comparison (==) |
| 1 | `0x5fb4b0` | **CBRANCH** | `` | `(ram, 0x5fb4ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5fb4c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xcd5a58, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3 | `0x5fb4c0` | **CBRANCH** | `` | `(ram, 0x5fb4ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5fb4d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd58b0, 4), (const, 0xc1b80000, 4)` | Floating-point addition |
| 5 | `0x5fb4e0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 6 | `0x5fb4e0` | **CBRANCH** | `` | `(ram, 0x5fb4e4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5fb4e0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x5fb4e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5fb4e8` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 10 | `0x5fb4e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x5fb4e8` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(register, 0x5000, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5fb4e8` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 13 | `0x5fb4e8` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5fb4e8` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 15 | `0x5fb4ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x5fb4ec` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 17 | `0x5fb4ec` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 1) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fb4a8 | — |
| block_1 | BlockNode | B1 | 0x5fb4b4 | — |
| block_2 | BlockNode | B2 | 0x5fb4ec | — |
| block_3 | BlockNode | B3 | 0x5fb4c4 | — |
| block_4 | BlockNode | B4 | 0x5fb4e0 | — |
| block_5 | BlockNode | B5 | 0x5fb4e4 | — |
| stmt_0 | StmtNode | assignment | 0x5fb4ac | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0xa5, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x5fb4b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x5fb4ec, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fb4c0 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (ram, 0xcd5a58, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5fb4c0 | 3 |
| expr_7 | ExprNode | None (ram, 0x5fb4ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fb4d8 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0xcd58b0, 4), (const, 0xc1b80000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fb4e0 | 5 |
| expr_11 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5fb4e0 | 6 |
| expr_13 | ExprNode | None (ram, 0x5fb4e4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fb4e0 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fb4e4 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x5fb4e8 | 9 |
| expr_19 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | return | 0x5fb4e8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fb4e8 | 11 |
| expr_23 | ExprNode | (ram, 0xcd58b0, 4) (register, 0x5000, 4), (const, 0x42, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fb4e8 | 12 |
| expr_25 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fb4e8 | 13 |
| expr_27 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fb4e8 | 14 |
| expr_29 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4) | — | — |
| stmt_30 | StmtNode | return | 0x5fb4ec | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fb4ec | 16 |
| expr_33 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fb4ec | 17 |
| expr_35 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fb4ac | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0xa5, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0xa5, 1) | inferred |
| 1 | 0x5fb4b0 | if ((register, 0x108, 1)) goto (ram, 0x5fb4ec, 1) |  | (ram, 0x5fb4ec, 1), (register, 0x108, 1) | inferred |
| 2 | 0x5fb4c0 | (unique, 0x30c00, 1) = int_sless((ram, 0xcd5a58, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xcd5a58, 4), (const, 0x0, 4) | inferred |
| 3 | 0x5fb4c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5fb4ec, 1) |  | (ram, 0x5fb4ec, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x5fb4d8 | (register, 0x5000, 4) = float_add((ram, 0xcd58b0, 4), (const, 0xc1b80000, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b0, 4), (const, 0xc1b80000, 4) | inferred |
| 5 | 0x5fb4e0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x5fb4e0 | if ((unique, 0x177b00, 1)) goto (ram, 0x5fb4e4, 1) |  | (ram, 0x5fb4e4, 1), (unique, 0x177b00, 1) | inferred |
| 7 | 0x5fb4e0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x5fb4e4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x5fb4e8 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 10 | 0x5fb4e8 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x5fb4e8 | (ram, 0xcd58b0, 4) = indirect((register, 0x5000, 4), (const, 0x42, 4)) | (ram, 0xcd58b0, 4) | (register, 0x5000, 4), (const, 0x42, 4) | inferred |
| 12 | 0x5fb4e8 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 13 | 0x5fb4e8 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x42, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x42, 4) | inferred |
| 14 | 0x5fb4e8 | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 15 | 0x5fb4ec | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x5fb4ec | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 17 | 0x5fb4ec | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb4a8\n0x5fb4b0"]
    BB1["Block 1\n0x5fb4b4\n0x5fb4c0"]
    BB2["Block 2\n0x5fb4ec\n0x5fb4ec"]
    BB3["Block 3\n0x5fb4c4\n0x5fb4e0"]
    BB4["Block 4\n0x5fb4e0\n0x5fb4e0"]
    BB5["Block 5\n0x5fb4e4\n0x5fb4e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb4a8 | 0x5fb4b0 | 0 | 2 |
| 1 | 0x5fb4b4 | 0x5fb4c0 | 1 | 2 |
| 2 | 0x5fb4ec | 0x5fb4ec | 2 | 0 |
| 3 | 0x5fb4c4 | 0x5fb4e0 | 1 | 2 |
| 4 | 0x5fb4e0 | 0x5fb4e0 | 1 | 1 |
| 5 | 0x5fb4e4 | 0x5fb4e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb4a8\n0x5fb4b3"]
    BB1["Block 1\n0x5fb4b4\n0x5fb4c3"]
    BB2["Block 2\n0x5fb4c4\n0x5fb4eb"]
    BB3["Block 3\n0x5fb4ec\n0x5fb4ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fb4a8 | 0x5fb4b3 | 3 |
| 1 | 0x5fb4b4 | 0x5fb4c3 | 4 |
| 2 | 0x5fb4c4 | 0x5fb4eb | 10 |
| 3 | 0x5fb4ec | 0x5fb4ef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessReactionStatsOnDecrement["ProcessReactionStatsOnDecrement"]
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    ProcessReactionStatsOnDecrement -->|"call"| CheckForStatsMessage_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fb4e8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879648` | — | — | INDIRECTION | No | Yes |
| `0x8d3bf8` | — | — | DATA | No | Yes |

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

