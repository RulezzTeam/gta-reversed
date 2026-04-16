# Function: `GetTimesMissionAttempted`

> **Qualified Name:** `CStats::GetTimesMissionAttempted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ec60` |
| **Signature** | `uint8 GetTimesMissionAttempted(UInt8 MissionNumber)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ec60` .. `0x32ec6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ec60
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: uint8 GetTimesMissionAttempted(UInt8 MissionNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTimesMissionAttempted @ 0x5fb548 | CStats
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

uint8 CStats::GetTimesMissionAttempted(UInt8 MissionNumber)

{
  uint8 uVar1;
  
  uVar1 = GetTimesMissionAttempted(MissionNumber);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ec6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5fb548, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32ec6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32ec6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MissionNumber | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MissionNumber | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| MissionNumber | typedef UInt8 uchar | (register, 0x4000, 1) |
| uVar1 | typedef uint8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ec60 | — |
| stmt_0 | StmtNode | call | 0x32ec6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5fb548, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32ec6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ec6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ec6c | (register, 0x4000, 1) = (ram, 0x5fb548, 8)((register, 0x4000, 1)) | (register, 0x4000, 1) | (ram, 0x5fb548, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32ec6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32ec6c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec60\n0x32ec6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ec60 | 0x32ec6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec60\n0x32ec6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ec60 | 0x32ec6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MissionNumber | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fb548, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTimesMissionAttempted["GetTimesMissionAttempted"]
    DoProfileStats_caller["DoProfileStats"]
    DoProfileStats_caller --> GetTimesMissionAttempted
    GetTimesMissionAttempted_callee["GetTimesMissionAttempted"]
    GetTimesMissionAttempted -->|"call"| GetTimesMissionAttempted_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoProfileStats` | `—` | `0x46b330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTimesMissionAttempted` | `CStats` | `0x5fb548` | `0x32ec6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46b524` | DoProfileStats | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CStats::GetTimesMissionAttempted | CStats | DATA | Yes | Yes |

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

