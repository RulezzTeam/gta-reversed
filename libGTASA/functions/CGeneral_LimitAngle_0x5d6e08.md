# Function: `LimitAngle`

> **Qualified Name:** `CGeneral::LimitAngle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d6e08` |
| **Signature** | `float LimitAngle(float fLimitAngle)` |
| **Return Type** | `float` |
| **Namespace** | `CGeneral` |
| **Class** | `CGeneral` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x5d6e08` .. `0x5d6e53` |

## Function Metadata

**Comment:**

General.cpp:84
DWARF DIE: 9e10d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d6e08
 * Qualified namespace: CGeneral
 * Class / struct (namespace): CGeneral
 * Signature: float LimitAngle(float fLimitAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* General.cpp:84
   DWARF DIE: 9e10d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CGeneral::LimitAngle(float fLimitAngle)

{
  for (; 180.0 <= fLimitAngle; fLimitAngle = fLimitAngle + -360.0) {
  }
  for (; fLimitAngle < -180.0; fLimitAngle = fLimitAngle + 360.0) {
  }
  return fLimitAngle;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d6e10` | **FLOAT_LESSEQUAL** | `(unique, 0x1000001e, 1)` | `(const, 0x43340000, 4), (unique, 0x1000001a, 4)` | Floating-point less-than-or-equal |
| 1 | `0x5d6e14` | **CBRANCH** | `` | `(ram, 0x5d6e2c, 1), (unique, 0x1000001e, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5d6e14` | **MULTIEQUAL** | `(unique, 0x1000001a, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5d6e20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000001a, 4), (const, 0xc3b40000, 4)` | Floating-point addition |
| 4 | `0x5d6e34` | **FLOAT_LESS** | `(unique, 0x10000023, 1)` | `(unique, 0x1000001f, 4), (const, 0xc3340000, 4)` | Floating-point less-than |
| 5 | `0x5d6e38` | **CBRANCH** | `` | `(ram, 0x5d6e50, 1), (unique, 0x10000023, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5d6e38` | **MULTIEQUAL** | `(unique, 0x1000001f, 4)` | `(register, 0x5000, 4), (unique, 0x1000001a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5d6e44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000001f, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| 8 | `0x5d6e50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 9 | `0x5d6e50` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x1000001f, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fLimitAngle | (unique, 0x1000001a, 4) | ? | — | 28 | 210 | 182 |
| fLimitAngle | (unique, 0x1000001f, 4) | ? | — | 75 | 210 | 135 |
| fLimitAngle | (register, 0x5000, 4) | ? | — | 75 | 210 | 135 |
| fLimitAngle | (register, 0x5000, 4) | ? | — | 208 | 208 | 0 |
| fLimitAngle | (register, 0x5000, 4) | ? | — | 28 | 208 | 180 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fLimitAngle | float | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fLimitAngle | float | (register, 0x5000, 4) |
| fLimitAngle | float | (register, 0x5000, 4) |
| fLimitAngle | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fLimitAngle | (unique, 0x1000001a, 4) | 0x5d6e14 | FLOAT_LESSEQUAL@0x5d6e10, FLOAT_ADD@0x5d6e20, MULTIEQUAL@0x5d6e38 |
| fLimitAngle | (unique, 0x1000001f, 4) | 0x5d6e38 | FLOAT_LESS@0x5d6e34, FLOAT_ADD@0x5d6e44, COPY@0x5d6e50 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 27 | Edges: 26

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d6e08 | — |
| block_1 | BlockNode | B1 | 0x5d6e14 | — |
| block_2 | BlockNode | B2 | 0x5d6e20 | — |
| block_3 | BlockNode | B3 | 0x5d6e38 | — |
| block_4 | BlockNode | B4 | 0x5d6e44 | — |
| block_5 | BlockNode | B5 | 0x5d6e50 | — |
| stmt_0 | StmtNode | assignment | 0x5d6e10 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001e, 1) (const, 0x43340000, 4), (unique, 0x1000001a, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5d6e14 | 1 |
| expr_3 | ExprNode | None (ram, 0x5d6e2c, 1), (unique, 0x1000001e, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d6e14 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d6e20 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001a, 4), (const, 0xc3b40000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d6e34 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 1) (unique, 0x1000001f, 4), (const, 0xc3340000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5d6e38 | 5 |
| expr_11 | ExprNode | None (ram, 0x5d6e50, 1), (unique, 0x10000023, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d6e38 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001f, 4) (register, 0x5000, 4), (unique, 0x1000001a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d6e44 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001f, 4), (const, 0x43b40000, 4) | — | — |
| stmt_16 | StmtNode | return | 0x5d6e50 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d6e50 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d6e10 | (unique, 0x1000001e, 1) = float_lessequal((const, 0x43340000, 4), (unique, 0x1000001a, 4)) | (unique, 0x1000001e, 1) | (const, 0x43340000, 4), (unique, 0x1000001a, 4) | inferred |
| 1 | 0x5d6e14 | if ((unique, 0x1000001e, 1)) goto (ram, 0x5d6e2c, 1) |  | (ram, 0x5d6e2c, 1), (unique, 0x1000001e, 1) | inferred |
| 2 | 0x5d6e14 | (unique, 0x1000001a, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x1000001a, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x5d6e20 | (register, 0x5000, 4) = float_add((unique, 0x1000001a, 4), (const, 0xc3b40000, 4)) | (register, 0x5000, 4) | (unique, 0x1000001a, 4), (const, 0xc3b40000, 4) | inferred |
| 4 | 0x5d6e34 | (unique, 0x10000023, 1) = float_less((unique, 0x1000001f, 4), (const, 0xc3340000, 4)) | (unique, 0x10000023, 1) | (unique, 0x1000001f, 4), (const, 0xc3340000, 4) | inferred |
| 5 | 0x5d6e38 | if ((unique, 0x10000023, 1)) goto (ram, 0x5d6e50, 1) |  | (ram, 0x5d6e50, 1), (unique, 0x10000023, 1) | inferred |
| 6 | 0x5d6e38 | (unique, 0x1000001f, 4) = phi((register, 0x5000, 4), (unique, 0x1000001a, 4)) | (unique, 0x1000001f, 4) | (register, 0x5000, 4), (unique, 0x1000001a, 4) | inferred |
| 7 | 0x5d6e44 | (register, 0x5000, 4) = float_add((unique, 0x1000001f, 4), (const, 0x43b40000, 4)) | (register, 0x5000, 4) | (unique, 0x1000001f, 4), (const, 0x43b40000, 4) | inferred |
| 8 | 0x5d6e50 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 9 | 0x5d6e50 | (register, 0x5000, 4) = copy((unique, 0x1000001f, 4)) | (register, 0x5000, 4) | (unique, 0x1000001f, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6e08\n0x5d6e14"]
    BB1["Block 1\n0x5d6e14\n0x5d6e14"]
    BB2["Block 2\n0x5d6e20\n0x5d6e28"]
    BB3["Block 3\n0x5d6e38\n0x5d6e38"]
    BB4["Block 4\n0x5d6e44\n0x5d6e4c"]
    BB5["Block 5\n0x5d6e50\n0x5d6e50"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d6e08 | 0x5d6e14 | 0 | 1 |
| 1 | 0x5d6e14 | 0x5d6e14 | 2 | 2 |
| 2 | 0x5d6e20 | 0x5d6e28 | 1 | 1 |
| 3 | 0x5d6e38 | 0x5d6e38 | 2 | 2 |
| 4 | 0x5d6e44 | 0x5d6e4c | 1 | 1 |
| 5 | 0x5d6e50 | 0x5d6e50 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6e08\n0x5d6e17"]
    BB1["Block 1\n0x5d6e18\n0x5d6e1f"]
    BB2["Block 2\n0x5d6e20\n0x5d6e2b"]
    BB3["Block 3\n0x5d6e2c\n0x5d6e3b"]
    BB4["Block 4\n0x5d6e3c\n0x5d6e43"]
    BB5["Block 5\n0x5d6e44\n0x5d6e4f"]
    BB6["Block 6\n0x5d6e50\n0x5d6e53"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d6e08 | 0x5d6e17 | 4 |
| 1 | 0x5d6e18 | 0x5d6e1f | 2 |
| 2 | 0x5d6e20 | 0x5d6e2b | 3 |
| 3 | 0x5d6e2c | 0x5d6e3b | 4 |
| 4 | 0x5d6e3c | 0x5d6e43 | 2 |
| 5 | 0x5d6e44 | 0x5d6e4f | 3 |
| 6 | 0x5d6e50 | 0x5d6e53 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fLimitAngle | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    LimitAngle["LimitAngle"]
    LimitAngle_caller["LimitAngle"]
    LimitAngle_caller --> LimitAngle
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LimitAngle` | `CGeneral` | `0x330360` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949260` | — | — | DATA | No | Yes |
| `0x33036c` | CGeneral::LimitAngle | CGeneral | COMPUTED_CALL | Yes | Yes |
| `0x878758` | — | — | INDIRECTION | No | Yes |
| `0x8cfed0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x80c000` | — | CGeneral::LimitAngle | CGeneral | DATA | Yes | Yes |

## Class Context: `CGeneral`

```mermaid
classDiagram
    class CGeneral {
        undefined ?
        SolveQuadratic()
        LimitRadianAngle()
        GetRadianAngleBetweenPoints()
        GetAngleBetweenPoints()
        GetNodeHeadingFromVector()
    }
    note "No inheritance relations found"
```

