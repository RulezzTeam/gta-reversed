# Function: `GetFullFavoriteRadioStationList`

> **Qualified Name:** `CStats::GetFullFavoriteRadioStationList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb748` |
| **Signature** | `Int32 * GetFullFavoriteRadioStationList(void)` |
| **Return Type** | `Int32 *` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x5fb748` .. `0x5fb753` |

## Function Metadata

**Comment:**

Stats.cpp:562
DWARF DIE: a98499
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fb748
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: Int32 * GetFullFavoriteRadioStationList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Stats.cpp:562
   DWARF DIE: a98499
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 * CStats::GetFullFavoriteRadioStationList(void)

{
  return FavoriteRadioStationList;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fb74c` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xcd5e90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5fb750` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fb748 | — |
| stmt_0 | StmtNode | assignment | 0x5fb74c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xcd5e90, 8) | — | — |
| stmt_2 | StmtNode | return | 0x5fb750 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fb74c | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5e90, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xcd5e90, 8) | inferred |
| 1 | 0x5fb750 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb748\n0x5fb750"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb748 | 0x5fb750 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb748\n0x5fb753"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fb748 | 0x5fb753 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFullFavoriteRadioStationList["GetFullFavoriteRadioStationList"]
    GetFullFavoriteRadioStationList_caller["GetFullFavoriteRadioStationList"]
    GetFullFavoriteRadioStationList_caller --> GetFullFavoriteRadioStationList
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetFullFavoriteRadioStationList` | `CStats` | `0x32e950` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948558` | — | — | DATA | No | Yes |
| `0x32e95c` | CStats::GetFullFavoriteRadioStationList | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879688` | — | — | INDIRECTION | No | Yes |
| `0x8d3cb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CStats::GetFullFavoriteRadioStationList | CStats | DATA | Yes | Yes |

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

