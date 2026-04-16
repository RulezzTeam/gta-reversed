# Function: `GetPositionRelativeToOutsideWorld`

> **Qualified Name:** `CEntryExitManager::GetPositionRelativeToOutsideWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3223a0` |
| **Signature** | `void GetPositionRelativeToOutsideWorld(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3223a0` .. `0x3223af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3223a0
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void GetPositionRelativeToOutsideWorld(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionRelativeToOutsideWorld @ 0x4cc0e4 | CEntryExitManager
 * TYPE: CVector * | CVector
 */

void CEntryExitManager::GetPositionRelativeToOutsideWorld(CVector *posn)

{
  GetPositionRelativeToOutsideWorld(posn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3223ac` | **CALL** | `` | `(ram, 0x4cc0e4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3223ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3223a0 | — |
| stmt_0 | StmtNode | call | 0x3223ac | 0 |
| expr_1 | ExprNode | None (ram, 0x4cc0e4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3223ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3223ac | (ram, 0x4cc0e4, 8)((register, 0x4000, 8)) |  | (ram, 0x4cc0e4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3223ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3223a0\n0x3223ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3223a0 | 0x3223ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3223a0\n0x3223af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3223a0 | 0x3223af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cc0e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetPositionRelativeToOutsideWorld["GetPositionRelativeToOutsideWorld"]
    FindPlayerCentreOfWorldForMap_caller["FindPlayerCentreOfWorldForMap"]
    FindPlayerCentreOfWorldForMap_caller --> GetPositionRelativeToOutsideWorld
    GetForMap_caller["GetForMap"]
    GetForMap_caller --> GetPositionRelativeToOutsideWorld
    Process_caller["Process"]
    Process_caller --> GetPositionRelativeToOutsideWorld
    GetPositionRelativeToOutsideWorld_callee["GetPositionRelativeToOutsideWorld"]
    GetPositionRelativeToOutsideWorld -->|"call"| GetPositionRelativeToOutsideWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPlayerCentreOfWorldForMap` | `—` | `0x5f05a8` |
| `GetForMap` | `CPlaceName` | `0x604970` |
| `Process` | `CPlaceName` | `0x604a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionRelativeToOutsideWorld` | `CEntryExitManager` | `0x4cc0e4` | `0x3223ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f06a8` | FindPlayerCentreOfWorldForMap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6049e4` | CPlaceName::GetForMap | CPlaceName | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604aa4` | CPlaceName::Process | CPlaceName | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CEntryExitManager::GetPositionRelativeToOutsideWorld | CEntryExitManager | DATA | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

