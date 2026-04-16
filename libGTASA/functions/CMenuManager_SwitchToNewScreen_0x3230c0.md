# Function: `SwitchToNewScreen`

> **Qualified Name:** `CMenuManager::SwitchToNewScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3230c0` |
| **Signature** | `void SwitchToNewScreen(CMenuManager * this, int8 newCurrentScreen)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3230c0` .. `0x3230cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3230c0
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void SwitchToNewScreen(CMenuManager * this, int8 newCurrentScreen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SwitchToNewScreen @ 0x6169a4 | CMenuManager
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CMenuManager * | CMenuManager
 */

void __thiscall CMenuManager::SwitchToNewScreen(CMenuManager *this,int8 newCurrentScreen)

{
  SwitchToNewScreen(this,newCurrentScreen);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3230cc` | **CALL** | `` | `(ram, 0x6169a4, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x3230cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| newCurrentScreen | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| newCurrentScreen | typedef int8 char | 1 |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3230c0 | — |
| stmt_0 | StmtNode | call | 0x3230cc | 0 |
| expr_1 | ExprNode | None (ram, 0x6169a4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3230cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3230cc | (ram, 0x6169a4, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x6169a4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x3230cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3230c0\n0x3230cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3230c0 | 0x3230cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3230c0\n0x3230cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3230c0 | 0x3230cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | newCurrentScreen | typedef int8 char |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6169a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchToNewScreen["SwitchToNewScreen"]
    SaveLoadFileError_SetUpErrorScreen_caller["SaveLoadFileError_SetUpErrorScreen"]
    SaveLoadFileError_SetUpErrorScreen_caller --> SwitchToNewScreen
    ProcessPCMenuOptions_caller["ProcessPCMenuOptions"]
    ProcessPCMenuOptions_caller --> SwitchToNewScreen
    ProcessMissionPackNewGame_caller["ProcessMissionPackNewGame"]
    ProcessMissionPackNewGame_caller --> SwitchToNewScreen
    SwitchToNewScreen_callee["SwitchToNewScreen"]
    SwitchToNewScreen -->|"call"| SwitchToNewScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveLoadFileError_SetUpErrorScreen` | `CMenuManager` | `0x61acec` |
| `ProcessPCMenuOptions` | `CMenuManager` | `0x61b430` |
| `ProcessMissionPackNewGame` | `CMenuManager` | `0x61baf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SwitchToNewScreen` | `CMenuManager` | `0x6169a4` | `0x3230cc` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61bcec` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bcfc` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b858` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b514` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b530` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b770` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ad1c` | CMenuManager::SaveLoadFileError_SetUpErrorScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ad24` | CMenuManager::SaveLoadFileError_SetUpErrorScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ad2c` | CMenuManager::SaveLoadFileError_SetUpErrorScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ad34` | CMenuManager::SaveLoadFileError_SetUpErrorScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CMenuManager::SwitchToNewScreen | CMenuManager | DATA | Yes | Yes |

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

