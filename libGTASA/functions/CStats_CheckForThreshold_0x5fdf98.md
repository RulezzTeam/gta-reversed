# Function: `CheckForThreshold`

> **Qualified Name:** `CStats::CheckForThreshold`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fdf98` |
| **Signature** | `bool8 CheckForThreshold(float * stored_value, float new_value)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5fdf98` .. `0x5fdfd7` |

## Function Metadata

**Comment:**

Stats.cpp:1719
DWARF DIE: a9b141
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fdf98
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: bool8 CheckForThreshold(float * stored_value, float new_value)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* Stats.cpp:1719
   DWARF DIE: a9b141
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool8 CStats::CheckForThreshold(float *stored_value,float new_value)

{
                    /* Unresolved local var: bool8 valid_new_value@[???] */
  if ((new_value <= *stored_value + 40.0) && (*stored_value + -40.0 <= new_value)) {
    return '\0';
  }
  *stored_value = new_value;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fdf9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x5fdfa4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x42200000, 4)` | Floating-point addition |
| 2 | `0x5fdfa8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 3 | `0x5fdfac` | **CBRANCH** | `` | `(ram, 0x5fdfcc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5fdfb8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc2200000, 4)` | Floating-point addition |
| 5 | `0x5fdfc0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 6 | `0x5fdfc0` | **CBRANCH** | `` | `(ram, 0x5fdfcc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5fdfc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x5fdfc8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x5fdfcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x5fdfd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x5fdfd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| new_value | (register, 0x5000, 4) | ? | — | 58 | 102 | 44 |
| stored_value | (register, 0x4000, 8) | ? | — | 2 | 65 | 63 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| new_value | float | 1 |
| stored_value | float * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fdf98 | — |
| block_1 | BlockNode | B1 | 0x5fdfb0 | — |
| block_2 | BlockNode | B2 | 0x5fdfc4 | — |
| block_3 | BlockNode | B3 | 0x5fdfcc | — |
| stmt_0 | StmtNode | load | 0x5fdf9c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fdfa4 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x42200000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fdfa8 | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5fdfac | 3 |
| expr_7 | ExprNode | None (ram, 0x5fdfcc, 1), (register, 0x100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fdfb8 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc2200000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fdfc0 | 5 |
| expr_11 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5fdfc0 | 6 |
| expr_13 | ExprNode | None (ram, 0x5fdfcc, 1), (unique, 0x2800, 1) | — | — |
| stmt_14 | StmtNode | return | 0x5fdfc8 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fdfc8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | store | 0x5fdfcc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | return | 0x5fdfd4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fdfd4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fdf9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x5fdfa4 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0x42200000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x42200000, 4) | inferred |
| 2 | 0x5fdfa8 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 3 | 0x5fdfac | if ((register, 0x100, 1)) goto (ram, 0x5fdfcc, 1) |  | (ram, 0x5fdfcc, 1), (register, 0x100, 1) | inferred |
| 4 | 0x5fdfb8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc2200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc2200000, 4) | inferred |
| 5 | 0x5fdfc0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x5fdfc0 | if ((unique, 0x2800, 1)) goto (ram, 0x5fdfcc, 1) |  | (ram, 0x5fdfcc, 1), (unique, 0x2800, 1) | inferred |
| 7 | 0x5fdfc8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x5fdfc8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x5fdfcc | *((register, 0x4000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | exact |
| 10 | 0x5fdfd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x5fdfd4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5fdf98\n0x5fdfac"]
    BB1["Block 1\n0x5fdfb0\n0x5fdfc0"]
    BB2["Block 2\n0x5fdfc4\n0x5fdfc8"]
    BB3["Block 3\n0x5fdfcc\n0x5fdfd4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fdf98 | 0x5fdfac | 0 | 2 |
| 1 | 0x5fdfb0 | 0x5fdfc0 | 1 | 2 |
| 2 | 0x5fdfc4 | 0x5fdfc8 | 1 | 0 |
| 3 | 0x5fdfcc | 0x5fdfd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5fdf98\n0x5fdfaf"]
    BB1["Block 1\n0x5fdfb0\n0x5fdfc3"]
    BB2["Block 2\n0x5fdfc4\n0x5fdfcb"]
    BB3["Block 3\n0x5fdfcc\n0x5fdfd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fdf98 | 0x5fdfaf | 6 |
| 1 | 0x5fdfb0 | 0x5fdfc3 | 5 |
| 2 | 0x5fdfc4 | 0x5fdfcb | 2 |
| 3 | 0x5fdfcc | 0x5fdfd7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | new_value | float |
| parameter | stored_value | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8796e0` | — | — | INDIRECTION | No | Yes |
| `0x8d3df8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x839000` | — | CStats::CheckForThreshold | CStats | DATA | Yes | Yes |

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

