# Function: `GetTimesMissionAttempted`

> **Qualified Name:** `CStats::GetTimesMissionAttempted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb548` |
| **Signature** | `uint8 GetTimesMissionAttempted(UInt8 MissionNumber)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x5fb548` .. `0x5fb55b` |

## Function Metadata

**Comment:**

Stats.cpp:439
DWARF DIE: a982c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fb548
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: uint8 GetTimesMissionAttempted(UInt8 MissionNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* Stats.cpp:439
   DWARF DIE: a982c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint8 CStats::GetTimesMissionAttempted(UInt8 MissionNumber)

{
  return (uint8)TimesMissionAttempted[MissionNumber];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fb548` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5fb554` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x5fb554` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xcd5ec8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5fb554` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5fb558` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x5fb558` | **SUBPIECE** | `(register, 0x4000, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MissionNumber | (register, 0x4000, 1) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MissionNumber | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| MissionNumber | typedef UInt8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fb548 | — |
| stmt_0 | StmtNode | assignment | 0x5fb548 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | load | 0x5fb554 | 1 |
| expr_3 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fb554 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xcd5ec8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fb554 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | return | 0x5fb558 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fb558 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fb548 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x5fb554 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x5fb554 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5ec8, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xcd5ec8, 8) | inferred |
| 3 | 0x5fb554 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x5fb558 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x5fb558 | (register, 0x4000, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb548\n0x5fb558"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb548 | 0x5fb558 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb548\n0x5fb55b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fb548 | 0x5fb55b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MissionNumber | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTimesMissionAttempted["GetTimesMissionAttempted"]
    GetTimesMissionAttempted_caller["GetTimesMissionAttempted"]
    GetTimesMissionAttempted_caller --> GetTimesMissionAttempted
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTimesMissionAttempted` | `CStats` | `0x32ec60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9486e0` | — | — | DATA | No | Yes |
| `0x32ec6c` | CStats::GetTimesMissionAttempted | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879658` | — | — | INDIRECTION | No | Yes |
| `0x8d3c28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CStats::GetTimesMissionAttempted | CStats | DATA | Yes | Yes |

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

