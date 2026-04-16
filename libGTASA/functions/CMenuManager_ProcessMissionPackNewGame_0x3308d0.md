# Function: `ProcessMissionPackNewGame`

> **Qualified Name:** `CMenuManager::ProcessMissionPackNewGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3308d0` |
| **Signature** | `void ProcessMissionPackNewGame(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3308d0` .. `0x3308df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3308d0
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void ProcessMissionPackNewGame(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessMissionPackNewGame @ 0x61baf0 | CMenuManager
 * TYPE: CMenuManager * | CMenuManager
 */

void __thiscall CMenuManager::ProcessMissionPackNewGame(CMenuManager *this)

{
  ProcessMissionPackNewGame(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3308dc` | **CALL** | `` | `(ram, 0x61baf0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3308dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3308d0 | — |
| stmt_0 | StmtNode | call | 0x3308dc | 0 |
| expr_1 | ExprNode | None (ram, 0x61baf0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3308dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3308dc | (ram, 0x61baf0, 8)((register, 0x4000, 8)) |  | (ram, 0x61baf0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3308dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3308d0\n0x3308dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3308d0 | 0x3308dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3308d0\n0x3308df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3308d0 | 0x3308df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61baf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessMissionPackNewGame["ProcessMissionPackNewGame"]
    ProcessMenuOptions_caller["ProcessMenuOptions"]
    ProcessMenuOptions_caller --> ProcessMissionPackNewGame
    ProcessMissionPackNewGame_callee["ProcessMissionPackNewGame"]
    ProcessMissionPackNewGame -->|"call"| ProcessMissionPackNewGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessMenuOptions` | `CMenuManager` | `0x617504` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessMissionPackNewGame` | `CMenuManager` | `0x61baf0` | `0x3308dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61773c` | CMenuManager::ProcessMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CMenuManager::ProcessMissionPackNewGame | CMenuManager | DATA | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

