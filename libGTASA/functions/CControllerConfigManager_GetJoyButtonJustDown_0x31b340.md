# Function: `GetJoyButtonJustDown`

> **Qualified Name:** `CControllerConfigManager::GetJoyButtonJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b340` |
| **Signature** | `eJOY_BUTTONS GetJoyButtonJustDown(CControllerConfigManager * this)` |
| **Return Type** | `eJOY_BUTTONS` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b340` .. `0x31b34f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b340
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: eJOY_BUTTONS GetJoyButtonJustDown(CControllerConfigManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetJoyButtonJustDown @ 0x5c2670 | CControllerConfigManager
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: eJOY_BUTTONS | eJOY_BUTTONS
 */

eJOY_BUTTONS __thiscall
CControllerConfigManager::GetJoyButtonJustDown(CControllerConfigManager *this)

{
  eJOY_BUTTONS eVar1;
  
  eVar1 = GetJoyButtonJustDown(this);
  return eVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b34c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5c2670, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b34c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31b34c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| eVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| eVar1 | eJOY_BUTTONS | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b340 | — |
| stmt_0 | StmtNode | call | 0x31b34c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5c2670, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b34c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b34c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b34c | (register, 0x4000, 4) = (ram, 0x5c2670, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x5c2670, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b34c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31b34c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b340\n0x31b34c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b340 | 0x31b34c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b340\n0x31b34f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b340 | 0x31b34f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c2670, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetJoyButtonJustDown["GetJoyButtonJustDown"]
    CheckRedefineControlInput_caller["CheckRedefineControlInput"]
    CheckRedefineControlInput_caller --> GetJoyButtonJustDown
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> GetJoyButtonJustDown
    GetJoyButtonJustDown_callee["GetJoyButtonJustDown"]
    GetJoyButtonJustDown -->|"call"| GetJoyButtonJustDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckRedefineControlInput` | `CMenuManager` | `0x61b8d4` |
| `DoGameState` | `—` | `0x80a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetJoyButtonJustDown` | `CControllerConfigManager` | `0x5c2670` | `0x31b34c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61ba3c` | CMenuManager::CheckRedefineControlInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a258` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CControllerConfigManager::GetJoyButtonJustDown | CControllerConfigManager | DATA | Yes | Yes |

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

