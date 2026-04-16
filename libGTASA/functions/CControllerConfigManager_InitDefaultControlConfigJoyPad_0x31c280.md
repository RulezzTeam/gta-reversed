# Function: `InitDefaultControlConfigJoyPad`

> **Qualified Name:** `CControllerConfigManager::InitDefaultControlConfigJoyPad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c280` |
| **Signature** | `void InitDefaultControlConfigJoyPad(CControllerConfigManager * this, UInt32 NumButtons)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c280` .. `0x31c28f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c280
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void InitDefaultControlConfigJoyPad(CControllerConfigManager * this, UInt32 NumButtons)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitDefaultControlConfigJoyPad @ 0x5c2bcc | CControllerConfigManager
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

void __thiscall
CControllerConfigManager::InitDefaultControlConfigJoyPad
          (CControllerConfigManager *this,UInt32 NumButtons)

{
  InitDefaultControlConfigJoyPad(this,NumButtons);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c28c` | **CALL** | `` | `(ram, 0x5c2bcc, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31c28c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| NumButtons | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| NumButtons | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c280 | — |
| stmt_0 | StmtNode | call | 0x31c28c | 0 |
| expr_1 | ExprNode | None (ram, 0x5c2bcc, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31c28c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c28c | (ram, 0x5c2bcc, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x5c2bcc, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31c28c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c280\n0x31c28c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c280 | 0x31c28c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c280\n0x31c28f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c280 | 0x31c28f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | NumButtons | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c2bcc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitDefaultControlConfigJoyPad["InitDefaultControlConfigJoyPad"]
    OS_ApplicationStartup_caller["OS_ApplicationStartup"]
    OS_ApplicationStartup_caller --> InitDefaultControlConfigJoyPad
    InitDefaultControlConfigJoyPad_callee["InitDefaultControlConfigJoyPad"]
    InitDefaultControlConfigJoyPad -->|"call"| InitDefaultControlConfigJoyPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ApplicationStartup` | `—` | `0x80addc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitDefaultControlConfigJoyPad` | `CControllerConfigManager` | `0x5c2bcc` | `0x31c28c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80ae50` | OS_ApplicationStartup | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | DATA | Yes | Yes |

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

