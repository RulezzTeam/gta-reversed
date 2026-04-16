# Function: `SetDefaultPreferences`

> **Qualified Name:** `CMenuManager::SetDefaultPreferences`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d760` |
| **Signature** | `void SetDefaultPreferences(CMenuManager * this, int8 ScreenToDefault)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d760` .. `0x32d76f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d760
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void SetDefaultPreferences(CMenuManager * this, int8 ScreenToDefault)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDefaultPreferences @ 0x613580 | CMenuManager
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CMenuManager * | CMenuManager
 */

void __thiscall CMenuManager::SetDefaultPreferences(CMenuManager *this,int8 ScreenToDefault)

{
  SetDefaultPreferences(this,ScreenToDefault);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d76c` | **CALL** | `` | `(ram, 0x613580, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32d76c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ScreenToDefault | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScreenToDefault | typedef int8 char | 1 |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d760 | — |
| stmt_0 | StmtNode | call | 0x32d76c | 0 |
| expr_1 | ExprNode | None (ram, 0x613580, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32d76c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d76c | (ram, 0x613580, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x613580, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32d76c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d760\n0x32d76c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d760 | 0x32d76c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d760\n0x32d76f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d760 | 0x32d76f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScreenToDefault | typedef int8 char |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x613580, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDefaultPreferences["SetDefaultPreferences"]
    ProcessPCMenuOptions_caller["ProcessPCMenuOptions"]
    ProcessPCMenuOptions_caller --> SetDefaultPreferences
    SetDefaultPreferences_callee["SetDefaultPreferences"]
    SetDefaultPreferences -->|"call"| SetDefaultPreferences_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPCMenuOptions` | `CMenuManager` | `0x61b430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDefaultPreferences` | `CMenuManager` | `0x613580` | `0x32d76c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61b730` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CMenuManager::SetDefaultPreferences | CMenuManager | DATA | Yes | Yes |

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

