# Function: `SetControllerKeyAssociatedWithAction`

> **Qualified Name:** `CControllerConfigManager::SetControllerKeyAssociatedWithAction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a590` |
| **Signature** | `void SetControllerKeyAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action, Int32 RwKeyCode, eControllerType ControllerArraytoEnter)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a590` .. `0x32a59f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a590
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void SetControllerKeyAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action, Int32 RwKeyCode, eControllerType ControllerArraytoEnter)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetControllerKeyAssociatedWithAction @ 0x5c5c94 | CControllerConfigManager
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: eControllerType | eControllerType
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void __thiscall
CControllerConfigManager::SetControllerKeyAssociatedWithAction
          (CControllerConfigManager *this,e_ControllerAction Action,Int32 RwKeyCode,
          eControllerType ControllerArraytoEnter)

{
  SetControllerKeyAssociatedWithAction(this,Action,RwKeyCode,ControllerArraytoEnter);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a59c` | **CALL** | `` | `(ram, 0x5c5c94, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32a59c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Action | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| ControllerArraytoEnter | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| RwKeyCode | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| Action | e_ControllerAction | 1 |
| ControllerArraytoEnter | eControllerType | 1 |
| RwKeyCode | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a590 | — |
| stmt_0 | StmtNode | call | 0x32a59c | 0 |
| expr_1 | ExprNode | None (ram, 0x5c5c94, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a59c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a59c | (ram, 0x5c5c94, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c5c94, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32a59c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a590\n0x32a59c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a590 | 0x32a59c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a590\n0x32a59f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a590 | 0x32a59f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | Action | e_ControllerAction |
| parameter | ControllerArraytoEnter | eControllerType |
| parameter | RwKeyCode | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c5c94, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetControllerKeyAssociatedWithAction["SetControllerKeyAssociatedWithAction"]
    CheckCodesForControls_caller["CheckCodesForControls"]
    CheckCodesForControls_caller --> SetControllerKeyAssociatedWithAction
    SetControllerKeyAssociatedWithAction_callee["SetControllerKeyAssociatedWithAction"]
    SetControllerKeyAssociatedWithAction -->|"call"| SetControllerKeyAssociatedWithAction_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckCodesForControls` | `CMenuManager` | `0x61aa3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetControllerKeyAssociatedWithAction` | `CControllerConfigManager` | `0x5c5c94` | `0x32a59c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61ac18` | CMenuManager::CheckCodesForControls | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CControllerConfigManager::SetControllerKeyAssociatedWithAction | CControllerConfigManager | DATA | Yes | Yes |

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

