# Function: `RemoveBuildingsNotInArea`

> **Qualified Name:** `CStreaming::RemoveBuildingsNotInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319590` |
| **Signature** | `void RemoveBuildingsNotInArea(int32 area)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319590` .. `0x31959f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319590
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RemoveBuildingsNotInArea(int32 area)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveBuildingsNotInArea @ 0x4979ac | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CStreaming::RemoveBuildingsNotInArea(int32 area)

{
  RemoveBuildingsNotInArea(area);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31959c` | **CALL** | `` | `(ram, 0x4979ac, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31959c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| area | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| area | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319590 | — |
| stmt_0 | StmtNode | call | 0x31959c | 0 |
| expr_1 | ExprNode | None (ram, 0x4979ac, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31959c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31959c | (ram, 0x4979ac, 8)((register, 0x4000, 4)) |  | (ram, 0x4979ac, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31959c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319590\n0x31959c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319590 | 0x31959c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319590\n0x31959f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319590 | 0x31959f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | area | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4979ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveBuildingsNotInArea["RemoveBuildingsNotInArea"]
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> RemoveBuildingsNotInArea
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> RemoveBuildingsNotInArea
    RemoveBuildingsNotInArea_callee["RemoveBuildingsNotInArea"]
    RemoveBuildingsNotInArea -->|"call"| RemoveBuildingsNotInArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveBuildingsNotInArea` | `CStreaming` | `0x4979ac` | `0x31959c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd4c8` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cffc` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CStreaming::RemoveBuildingsNotInArea | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

