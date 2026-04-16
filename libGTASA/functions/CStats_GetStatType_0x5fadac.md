# Function: `GetStatType`

> **Qualified Name:** `CStats::GetStatType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fadac` |
| **Signature** | `bool8 GetStatType(UInt16 index)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5fadac` .. `0x5fadbb` |

## Function Metadata

**Comment:**

Stats.cpp:236
DWARF DIE: a9779c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fadac
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: bool8 GetStatType(UInt16 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* Stats.cpp:236
   DWARF DIE: a9779c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool8 CStats::GetStatType(UInt16 index)

{
  return index < 0x52;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fadb0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| 1 | `0x5fadb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x5fadb8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x105, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 2) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fadac | — |
| stmt_0 | StmtNode | assignment | 0x5fadb0 | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (register, 0x4000, 2), (const, 0x52, 2) | — | — |
| stmt_2 | StmtNode | return | 0x5fadb8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fadb8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x105, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fadb0 | (register, 0x105, 1) = int_less((register, 0x4000, 2), (const, 0x52, 2)) | (register, 0x105, 1) | (register, 0x4000, 2), (const, 0x52, 2) | inferred |
| 1 | 0x5fadb8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x5fadb8 | (register, 0x4000, 1) = copy((register, 0x105, 1)) | (register, 0x4000, 1) | (register, 0x105, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5fadac\n0x5fadb8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fadac | 0x5fadb8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5fadac\n0x5fadbb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fadac | 0x5fadbb | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef UInt16 word |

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
| `0x879608` | — | — | INDIRECTION | No | Yes |
| `0x8d3b10` | — | — | DATA | No | Yes |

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

