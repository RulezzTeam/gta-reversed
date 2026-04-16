# Function: `AffectPadFromKeyBoard`

> **Qualified Name:** `CControllerConfigManager::AffectPadFromKeyBoard`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32efa0` |
| **Signature** | `void AffectPadFromKeyBoard(CControllerConfigManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32efa0` .. `0x32efaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32efa0
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void AffectPadFromKeyBoard(CControllerConfigManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AffectPadFromKeyBoard @ 0x5c74f8 | CControllerConfigManager
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

void __thiscall CControllerConfigManager::AffectPadFromKeyBoard(CControllerConfigManager *this)

{
  AffectPadFromKeyBoard(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32efac` | **CALL** | `` | `(ram, 0x5c74f8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32efac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32efa0 | — |
| stmt_0 | StmtNode | call | 0x32efac | 0 |
| expr_1 | ExprNode | None (ram, 0x5c74f8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32efac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32efac | (ram, 0x5c74f8, 8)((register, 0x4000, 8)) |  | (ram, 0x5c74f8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32efac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32efa0\n0x32efac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32efa0 | 0x32efac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32efa0\n0x32efaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32efa0 | 0x32efaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c74f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AffectPadFromKeyBoard["AffectPadFromKeyBoard"]
    UpdatePads_caller["UpdatePads"]
    UpdatePads_caller --> AffectPadFromKeyBoard
    AffectPadFromKeyBoard_callee["AffectPadFromKeyBoard"]
    AffectPadFromKeyBoard -->|"call"| AffectPadFromKeyBoard_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdatePads` | `CPad` | `0x5db464` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AffectPadFromKeyBoard` | `CControllerConfigManager` | `0x5c74f8` | `0x32efac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5db54c` | CPad::UpdatePads | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | DATA | Yes | Yes |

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

