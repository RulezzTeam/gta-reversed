# Function: `UpdateJoyButtonState`

> **Qualified Name:** `CControllerConfigManager::UpdateJoyButtonState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e0a0` |
| **Signature** | `void UpdateJoyButtonState(CControllerConfigManager * this, int PadID)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e0a0` .. `0x32e0af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e0a0
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void UpdateJoyButtonState(CControllerConfigManager * this, int PadID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateJoyButtonState @ 0x5c9c98 | CControllerConfigManager
 * TYPE: int | int
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

void __thiscall
CControllerConfigManager::UpdateJoyButtonState(CControllerConfigManager *this,int PadID)

{
  UpdateJoyButtonState(this,PadID);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e0ac` | **CALL** | `` | `(ram, 0x5c9c98, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32e0ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PadID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PadID | int | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e0a0 | — |
| stmt_0 | StmtNode | call | 0x32e0ac | 0 |
| expr_1 | ExprNode | None (ram, 0x5c9c98, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32e0ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e0ac | (ram, 0x5c9c98, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x5c9c98, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32e0ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e0a0\n0x32e0ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e0a0 | 0x32e0ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e0a0\n0x32e0af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e0a0 | 0x32e0af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PadID | int |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c9c98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateJoyButtonState["UpdateJoyButtonState"]
    PadHandler_caller["PadHandler"]
    PadHandler_caller --> UpdateJoyButtonState
    UpdateJoyButtonState_callee["UpdateJoyButtonState"]
    UpdateJoyButtonState -->|"call"| UpdateJoyButtonState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PadHandler` | `—` | `0x809d5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateJoyButtonState` | `CControllerConfigManager` | `0x5c9c98` | `0x32e0ac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x809dac` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809fe4` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CControllerConfigManager::UpdateJoyButtonState | CControllerConfigManager | DATA | Yes | Yes |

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

