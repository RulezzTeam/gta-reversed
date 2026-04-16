# Function: `DeleteMatchingActionInitiators`

> **Qualified Name:** `CControllerConfigManager::DeleteMatchingActionInitiators`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329fe0` |
| **Signature** | `void DeleteMatchingActionInitiators(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329fe0` .. `0x329fef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329fe0
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void DeleteMatchingActionInitiators(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteMatchingActionInitiators @ 0x5c8d74 | CControllerConfigManager
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: eControllerType | eControllerType
 */

void __thiscall
CControllerConfigManager::DeleteMatchingActionInitiators
          (CControllerConfigManager *this,e_ControllerAction Action,RwInt32 KeyToBeChecked,
          eControllerType ControllerTypeToBeChecked)

{
  DeleteMatchingActionInitiators(this,Action,KeyToBeChecked,ControllerTypeToBeChecked);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329fec` | **CALL** | `` | `(ram, 0x5c8d74, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x329fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| KeyToBeChecked | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| Action | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| ControllerTypeToBeChecked | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| KeyToBeChecked | typedef RwInt32 sdword | 1 |
| Action | e_ControllerAction | 1 |
| ControllerTypeToBeChecked | eControllerType | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329fe0 | — |
| stmt_0 | StmtNode | call | 0x329fec | 0 |
| expr_1 | ExprNode | None (ram, 0x5c8d74, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x329fec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329fec | (ram, 0x5c8d74, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c8d74, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x329fec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329fe0\n0x329fec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329fe0 | 0x329fec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329fe0\n0x329fef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329fe0 | 0x329fef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | KeyToBeChecked | typedef RwInt32 sdword |
| parameter | Action | e_ControllerAction |
| parameter | ControllerTypeToBeChecked | eControllerType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c8d74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteMatchingActionInitiators["DeleteMatchingActionInitiators"]
    CheckCodesForControls_caller["CheckCodesForControls"]
    CheckCodesForControls_caller --> DeleteMatchingActionInitiators
    DeleteMatchingActionInitiators_callee["DeleteMatchingActionInitiators"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatchingActionInitiators_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckCodesForControls` | `CMenuManager` | `0x61aa3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteMatchingActionInitiators` | `CControllerConfigManager` | `0x5c8d74` | `0x329fec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61ab9c` | CMenuManager::CheckCodesForControls | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61abc4` | CMenuManager::CheckCodesForControls | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61abdc` | CMenuManager::CheckCodesForControls | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ac04` | CMenuManager::CheckCodesForControls | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | DATA | Yes | Yes |

## Class Context: `CControllerConfigManager`

```mermaid
classDiagram
    class CControllerConfigManager {
        bool m_bJoyJustInitialised
        int m_OldJoyState
        int m_NewJoyState
        GxtChar[182][40] m_arrControllerActionName
        bool[2][17] m_arrJoyButtonState
        ClearSettingsAssociatedWithAction()
        GetJoyButtonJustDown()
        AffectPadFromMouse()
        InitDefaultControlConfigJoyPad()
        UpdateJoyInConfigMenus_ButtonDown()
    }
    note "No inheritance relations found"
```

