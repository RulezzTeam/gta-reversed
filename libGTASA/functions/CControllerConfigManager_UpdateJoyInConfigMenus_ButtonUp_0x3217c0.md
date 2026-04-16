# Function: `UpdateJoyInConfigMenus_ButtonUp`

> **Qualified Name:** `CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3217c0` |
| **Signature** | `void UpdateJoyInConfigMenus_ButtonUp(CControllerConfigManager * this, RwInt32 ButtonPress, int PadNumber)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3217c0` .. `0x3217cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3217c0
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void UpdateJoyInConfigMenus_ButtonUp(CControllerConfigManager * this, RwInt32 ButtonPress, int PadNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateJoyInConfigMenus_ButtonUp @ 0x5c7274 | CControllerConfigManager
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

void __thiscall
CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp
          (CControllerConfigManager *this,RwInt32 ButtonPress,int PadNumber)

{
  UpdateJoyInConfigMenus_ButtonUp(this,ButtonPress,PadNumber);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3217cc` | **CALL** | `` | `(ram, 0x5c7274, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3217cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3217c0 | — |
| stmt_0 | StmtNode | call | 0x3217cc | 0 |
| expr_1 | ExprNode | None (ram, 0x5c7274, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3217cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3217cc | (ram, 0x5c7274, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x5c7274, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3217cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3217c0\n0x3217cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3217c0 | 0x3217cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3217c0\n0x3217cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3217c0 | 0x3217cf | 4 |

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
| call_arg | callee: (ram, 0x5c7274, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateJoyInConfigMenus_ButtonUp["UpdateJoyInConfigMenus_ButtonUp"]
    PadHandler_caller["PadHandler"]
    PadHandler_caller --> UpdateJoyInConfigMenus_ButtonUp
    UpdateJoyInConfigMenus_ButtonUp_callee["UpdateJoyInConfigMenus_ButtonUp"]
    UpdateJoyInConfigMenus_ButtonUp -->|"call"| UpdateJoyInConfigMenus_ButtonUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PadHandler` | `—` | `0x809d5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateJoyInConfigMenus_ButtonUp` | `CControllerConfigManager` | `0x5c7274` | `0x3217cc` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80a010` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a030` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a050` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a070` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a090` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a0b0` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a0d0` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a0f0` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a110` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a130` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a150` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a170` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a190` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a1b0` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a1d0` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp | CControllerConfigManager | DATA | Yes | Yes |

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

