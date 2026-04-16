# Function: `InitialiseChangedLanguageSettings`

> **Qualified Name:** `CMenuManager::InitialiseChangedLanguageSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329d60` |
| **Signature** | `void InitialiseChangedLanguageSettings(CMenuManager * this, bool ReInitControls)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329d60` .. `0x329d6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329d60
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void InitialiseChangedLanguageSettings(CMenuManager * this, bool ReInitControls)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitialiseChangedLanguageSettings @ 0x613f7c | CMenuManager
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: bool | bool
 */

void __thiscall
CMenuManager::InitialiseChangedLanguageSettings(CMenuManager *this,bool ReInitControls)

{
  InitialiseChangedLanguageSettings(this,ReInitControls);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329d6c` | **CALL** | `` | `(ram, 0x613f7c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x329d6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ReInitControls | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |
| ReInitControls | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329d60 | — |
| stmt_0 | StmtNode | call | 0x329d6c | 0 |
| expr_1 | ExprNode | None (ram, 0x613f7c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x329d6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329d6c | (ram, 0x613f7c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x613f7c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x329d6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329d60\n0x329d6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329d60 | 0x329d6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329d60\n0x329d6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329d60 | 0x329d6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |
| parameter | ReInitControls | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x613f7c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitialiseChangedLanguageSettings["InitialiseChangedLanguageSettings"]
    ProcessPCMenuOptions_caller["ProcessPCMenuOptions"]
    ProcessPCMenuOptions_caller --> InitialiseChangedLanguageSettings
    InitialiseChangedLanguageSettings_callee["InitialiseChangedLanguageSettings"]
    InitialiseChangedLanguageSettings -->|"call"| InitialiseChangedLanguageSettings_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPCMenuOptions` | `CMenuManager` | `0x61b430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitialiseChangedLanguageSettings` | `CMenuManager` | `0x613f7c` | `0x329d6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61b620` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | DATA | Yes | Yes |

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

