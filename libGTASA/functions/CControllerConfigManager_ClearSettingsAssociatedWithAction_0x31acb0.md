# Function: `ClearSettingsAssociatedWithAction`

> **Qualified Name:** `CControllerConfigManager::ClearSettingsAssociatedWithAction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31acb0` |
| **Signature** | `void ClearSettingsAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action, eControllerType ArrayToEnter)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31acb0` .. `0x31acbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31acb0
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void ClearSettingsAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action, eControllerType ArrayToEnter)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearSettingsAssociatedWithAction @ 0x5c24f8 | CControllerConfigManager
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: eControllerType | eControllerType
 * TYPE: e_ControllerAction | e_ControllerAction
 */

void __thiscall
CControllerConfigManager::ClearSettingsAssociatedWithAction
          (CControllerConfigManager *this,e_ControllerAction Action,eControllerType ArrayToEnter)

{
  ClearSettingsAssociatedWithAction(this,Action,ArrayToEnter);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31acbc` | **CALL** | `` | `(ram, 0x5c24f8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31acbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ArrayToEnter | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| Action | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| ArrayToEnter | eControllerType | 1 |
| Action | e_ControllerAction | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31acb0 | — |
| stmt_0 | StmtNode | call | 0x31acbc | 0 |
| expr_1 | ExprNode | None (ram, 0x5c24f8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31acbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31acbc | (ram, 0x5c24f8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x5c24f8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31acbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31acb0\n0x31acbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31acb0 | 0x31acbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31acb0\n0x31acbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31acb0 | 0x31acbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | ArrayToEnter | eControllerType |
| parameter | Action | e_ControllerAction |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c24f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearSettingsAssociatedWithAction["ClearSettingsAssociatedWithAction"]
    CheckCodesForControls_caller["CheckCodesForControls"]
    CheckCodesForControls_caller --> ClearSettingsAssociatedWithAction
    ClearSettingsAssociatedWithAction_callee["ClearSettingsAssociatedWithAction"]
    ClearSettingsAssociatedWithAction -->|"call"| ClearSettingsAssociatedWithAction_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckCodesForControls` | `CMenuManager` | `0x61aa3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearSettingsAssociatedWithAction` | `CControllerConfigManager` | `0x5c24f8` | `0x31acbc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61ab24` | CMenuManager::CheckCodesForControls | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ab34` | CMenuManager::CheckCodesForControls | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ab44` | CMenuManager::CheckCodesForControls | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ab54` | CMenuManager::CheckCodesForControls | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ab6c` | CMenuManager::CheckCodesForControls | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CControllerConfigManager::ClearSettingsAssociatedWithAction | CControllerConfigManager | DATA | Yes | Yes |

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

