# Function: `SetMissionDoesntRequireSpecialChar`

> **Qualified Name:** `CStreaming::SetMissionDoesntRequireSpecialChar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fd00` |
| **Signature** | `void SetMissionDoesntRequireSpecialChar(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fd00` .. `0x31fd0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fd00
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void SetMissionDoesntRequireSpecialChar(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMissionDoesntRequireSpecialChar @ 0x49b390 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CStreaming::SetMissionDoesntRequireSpecialChar(int32 index)

{
  SetMissionDoesntRequireSpecialChar(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fd0c` | **CALL** | `` | `(ram, 0x49b390, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31fd0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fd00 | — |
| stmt_0 | StmtNode | call | 0x31fd0c | 0 |
| expr_1 | ExprNode | None (ram, 0x49b390, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31fd0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fd0c | (ram, 0x49b390, 8)((register, 0x4000, 4)) |  | (ram, 0x49b390, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31fd0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fd00\n0x31fd0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fd00 | 0x31fd0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fd00\n0x31fd0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fd00 | 0x31fd0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49b390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMissionDoesntRequireSpecialChar["SetMissionDoesntRequireSpecialChar"]
    Process_caller["Process"]
    Process_caller --> SetMissionDoesntRequireSpecialChar
    ProcessCommands600To699_caller["ProcessCommands600To699"]
    ProcessCommands600To699_caller --> SetMissionDoesntRequireSpecialChar
    SetMissionDoesntRequireSpecialChar_callee["SetMissionDoesntRequireSpecialChar"]
    SetMissionDoesntRequireSpecialChar -->|"call"| SetMissionDoesntRequireSpecialChar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMissionCleanup` | `0x4efc7c` |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMissionDoesntRequireSpecialChar` | `CStreaming` | `0x49b390` | `0x31fd0c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eff2c` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eff34` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eff3c` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eff44` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eff4c` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eff54` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eff5c` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eff64` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eff6c` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eff74` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5104c8` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CStreaming::SetMissionDoesntRequireSpecialChar | CStreaming | DATA | Yes | Yes |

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

