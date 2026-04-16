# Function: `ClearSimButtonPressCheckers`

> **Qualified Name:** `CControllerConfigManager::ClearSimButtonPressCheckers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dbc0` |
| **Signature** | `void ClearSimButtonPressCheckers(CControllerConfigManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dbc0` .. `0x32dbcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dbc0
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void ClearSimButtonPressCheckers(CControllerConfigManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearSimButtonPressCheckers @ 0x5c7a14 | CControllerConfigManager
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

void __thiscall
CControllerConfigManager::ClearSimButtonPressCheckers(CControllerConfigManager *this)

{
  ClearSimButtonPressCheckers(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dbcc` | **CALL** | `` | `(ram, 0x5c7a14, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32dbcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CControllerConfigManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dbc0 | — |
| stmt_0 | StmtNode | call | 0x32dbcc | 0 |
| expr_1 | ExprNode | None (ram, 0x5c7a14, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32dbcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dbcc | (ram, 0x5c7a14, 8)((register, 0x4000, 8)) |  | (ram, 0x5c7a14, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32dbcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dbc0\n0x32dbcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dbc0 | 0x32dbcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dbc0\n0x32dbcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dbc0 | 0x32dbcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c7a14, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearSimButtonPressCheckers["ClearSimButtonPressCheckers"]
    UpdatePads_caller["UpdatePads"]
    UpdatePads_caller --> ClearSimButtonPressCheckers
    ClearSimButtonPressCheckers_callee["ClearSimButtonPressCheckers"]
    ClearSimButtonPressCheckers -->|"call"| ClearSimButtonPressCheckers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdatePads` | `CPad` | `0x5db464` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearSimButtonPressCheckers` | `CControllerConfigManager` | `0x5c7a14` | `0x32dbcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5db544` | CPad::UpdatePads | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CControllerConfigManager::ClearSimButtonPressCheckers | CControllerConfigManager | DATA | Yes | Yes |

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

