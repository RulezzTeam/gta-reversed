# Function: `UpdateJoyInConfigMenus_ButtonDown`

> **Qualified Name:** `CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31df00` |
| **Signature** | `void UpdateJoyInConfigMenus_ButtonDown(CControllerConfigManager * this, RwInt32 ButtonPress, int PadNumber)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31df00` .. `0x31df0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31df00
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void UpdateJoyInConfigMenus_ButtonDown(CControllerConfigManager * this, RwInt32 ButtonPress, int PadNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateJoyInConfigMenus_ButtonDown @ 0x5c65a8 | CControllerConfigManager
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

void __thiscall
CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown
          (CControllerConfigManager *this,RwInt32 ButtonPress,int PadNumber)

{
  UpdateJoyInConfigMenus_ButtonDown(this,ButtonPress,PadNumber);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31df0c` | **CALL** | `` | `(ram, 0x5c65a8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31df0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PadNumber | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| ButtonPress | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PadNumber | int | 1 |
| ButtonPress | typedef RwInt32 sdword | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31df00 | — |
| stmt_0 | StmtNode | call | 0x31df0c | 0 |
| expr_1 | ExprNode | None (ram, 0x5c65a8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31df0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31df0c | (ram, 0x5c65a8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x5c65a8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31df0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31df00\n0x31df0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31df00 | 0x31df0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31df00\n0x31df0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31df00 | 0x31df0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PadNumber | int |
| parameter | ButtonPress | typedef RwInt32 sdword |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c65a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateJoyInConfigMenus_ButtonDown["UpdateJoyInConfigMenus_ButtonDown"]
    PadHandler_caller["PadHandler"]
    PadHandler_caller --> UpdateJoyInConfigMenus_ButtonDown
    UpdateJoyInConfigMenus_ButtonDown_callee["UpdateJoyInConfigMenus_ButtonDown"]
    UpdateJoyInConfigMenus_ButtonDown -->|"call"| UpdateJoyInConfigMenus_ButtonDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PadHandler` | `—` | `0x809d5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x5c65a8` | `0x31df0c` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x809dcc` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809dec` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809e0c` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809e2c` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809e4c` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809e6c` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809e8c` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809eac` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809ecc` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809eec` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809f0c` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809f2c` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809f4c` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809f6c` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809f8c` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809fac` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown | CControllerConfigManager | DATA | Yes | Yes |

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

