# Function: `MakeControllerActionsBlank`

> **Qualified Name:** `CControllerConfigManager::MakeControllerActionsBlank`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326fc0` |
| **Signature** | `void MakeControllerActionsBlank(CControllerConfigManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326fc0` .. `0x326fcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326fc0
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void MakeControllerActionsBlank(CControllerConfigManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeControllerActionsBlank @ 0x5c241c | CControllerConfigManager
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

void __thiscall CControllerConfigManager::MakeControllerActionsBlank(CControllerConfigManager *this)

{
  MakeControllerActionsBlank(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326fcc` | **CALL** | `` | `(ram, 0x5c241c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326fcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x326fc0 | — |
| stmt_0 | StmtNode | call | 0x326fcc | 0 |
| expr_1 | ExprNode | None (ram, 0x5c241c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326fcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326fcc | (ram, 0x5c241c, 8)((register, 0x4000, 8)) |  | (ram, 0x5c241c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326fcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326fc0\n0x326fcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326fc0 | 0x326fcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326fc0\n0x326fcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326fc0 | 0x326fcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c241c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeControllerActionsBlank["MakeControllerActionsBlank"]
    _GLOBAL__sub_I_ControllerConfig_cpp_caller["_GLOBAL__sub_I_ControllerConfig.cpp"]
    _GLOBAL__sub_I_ControllerConfig_cpp_caller --> MakeControllerActionsBlank
    OS_ApplicationStartup_caller["OS_ApplicationStartup"]
    OS_ApplicationStartup_caller --> MakeControllerActionsBlank
    MakeControllerActionsBlank_callee["MakeControllerActionsBlank"]
    MakeControllerActionsBlank -->|"call"| MakeControllerActionsBlank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_ControllerConfig.cpp` | `—` | `0x334c80` |
| `OS_ApplicationStartup` | `—` | `0x80addc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeControllerActionsBlank` | `CControllerConfigManager` | `0x5c241c` | `0x326fcc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x334cb8` | _GLOBAL__sub_I_ControllerConfig.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80ae0c` | OS_ApplicationStartup | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CControllerConfigManager::MakeControllerActionsBlank | CControllerConfigManager | DATA | Yes | Yes |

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

