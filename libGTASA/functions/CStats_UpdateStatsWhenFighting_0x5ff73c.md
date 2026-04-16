# Function: `UpdateStatsWhenFighting`

> **Qualified Name:** `CStats::UpdateStatsWhenFighting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff73c` |
| **Signature** | `void UpdateStatsWhenFighting(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x5ff73c` .. `0x5ff74f` |

## Function Metadata

**Comment:**

Stats.cpp:2832
DWARF DIE: a9e32d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ff73c
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateStatsWhenFighting(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateFatAndMuscleStats @ 0x5fe7dc | CStats
 */

/* Stats.cpp:2832
   DWARF DIE: a9e32d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStats::UpdateStatsWhenFighting(void)

{
  UpdateFatAndMuscleStats((int)StatReactionValue[0x20]);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ff748` | **TRUNC** | `(register, 0x4000, 4)` | `(ram, 0xcd5da0, 4)` | P-code operation |
| 1 | `0x5ff74c` | **CALL** | `` | `(ram, 0x5fe7dc, 8), (register, 0x4000, 4)` | Direct function call |
| 2 | `0x5ff74c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x5ff74c` | **INDIRECT** | `(ram, 0xcd5da0, 4)` | `(ram, 0xcd5da0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5ff74c` | **COPY** | `(ram, 0xcd5da0, 4)` | `(ram, 0xcd5da0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| TRUNC | P-code operation |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ff73c | — |
| stmt_0 | StmtNode | assignment | 0x5ff748 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xcd5da0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x5ff74c | 1 |
| expr_3 | ExprNode | None (ram, 0x5fe7dc, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | return | 0x5ff74c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ff74c | 3 |
| expr_7 | ExprNode | (ram, 0xcd5da0, 4) (ram, 0xcd5da0, 4), (const, 0xb, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ff74c | 4 |
| expr_9 | ExprNode | (ram, 0xcd5da0, 4) (ram, 0xcd5da0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ff748 | (register, 0x4000, 4) = trunc((ram, 0xcd5da0, 4)) | (register, 0x4000, 4) | (ram, 0xcd5da0, 4) | inferred |
| 1 | 0x5ff74c | (ram, 0x5fe7dc, 8)((register, 0x4000, 4)) |  | (ram, 0x5fe7dc, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x5ff74c | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x5ff74c | (ram, 0xcd5da0, 4) = indirect((ram, 0xcd5da0, 4), (const, 0xb, 4)) | (ram, 0xcd5da0, 4) | (ram, 0xcd5da0, 4), (const, 0xb, 4) | inferred |
| 4 | 0x5ff74c | (ram, 0xcd5da0, 4) = copy((ram, 0xcd5da0, 4)) | (ram, 0xcd5da0, 4) | (ram, 0xcd5da0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff73c\n0x5ff74c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff73c | 0x5ff74c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff73c\n0x5ff74f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ff73c | 0x5ff74f | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fe7dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatsWhenFighting["UpdateStatsWhenFighting"]
    UpdateFatAndMuscleStats_callee["UpdateFatAndMuscleStats"]
    UpdateStatsWhenFighting -->|"call"| UpdateFatAndMuscleStats_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateFatAndMuscleStats` | `CStats` | `0x5fe7dc` | `0x5ff74c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879750` | — | — | INDIRECTION | No | Yes |
| `0x8d3fd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CStats::UpdateStatsWhenFighting | CStats | DATA | Yes | Yes |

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

