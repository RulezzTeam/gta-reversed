# Function: `GetControllerSettingTextWithOrderNumber`

> **Qualified Name:** `CControllerConfigManager::GetControllerSettingTextWithOrderNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e0b0` |
| **Signature** | `GxtChar * GetControllerSettingTextWithOrderNumber(CControllerConfigManager * this, e_ControllerAction Action, eContSetOrder OrderSet)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e0b0` .. `0x32e0bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e0b0
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: GxtChar * GetControllerSettingTextWithOrderNumber(CControllerConfigManager * this, e_ControllerAction Action, eContSetOrder OrderSet)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetControllerSettingTextWithOrderNumber @ 0x5c937c | CControllerConfigManager
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: GxtChar * | GxtChar
 * TYPE: eContSetOrder | eContSetOrder
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

GxtChar * __thiscall
CControllerConfigManager::GetControllerSettingTextWithOrderNumber
          (CControllerConfigManager *this,e_ControllerAction Action,eContSetOrder OrderSet)

{
  GxtChar *pGVar1;
  
  pGVar1 = GetControllerSettingTextWithOrderNumber(this,Action,OrderSet);
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e0bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5c937c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32e0bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Action | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| OrderSet | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Action | e_ControllerAction | 1 |
| OrderSet | eContSetOrder | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |
| this | CControllerConfigManager * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e0b0 | — |
| stmt_0 | StmtNode | call | 0x32e0bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5c937c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e0bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e0bc | (register, 0x4000, 8) = (ram, 0x5c937c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x5c937c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32e0bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e0b0\n0x32e0bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e0b0 | 0x32e0bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e0b0\n0x32e0bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e0b0 | 0x32e0bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Action | e_ControllerAction |
| parameter | OrderSet | eContSetOrder |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c937c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetControllerSettingTextWithOrderNumber["GetControllerSettingTextWithOrderNumber"]
    DrawControllerBound_caller["DrawControllerBound"]
    DrawControllerBound_caller --> GetControllerSettingTextWithOrderNumber
    DrawContollerScreenExtraText_caller["DrawContollerScreenExtraText"]
    DrawContollerScreenExtraText_caller --> GetControllerSettingTextWithOrderNumber
    GetControllerSettingTextWithOrderNumber_callee["GetControllerSettingTextWithOrderNumber"]
    GetControllerSettingTextWithOrderNumber -->|"call"| GetControllerSettingTextWithOrderNumber_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawControllerBound` | `CMenuManager` | `0x6191c4` |
| `DrawContollerScreenExtraText` | `CMenuManager` | `0x61a46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetControllerSettingTextWithOrderNumber` | `CControllerConfigManager` | `0x5c937c` | `0x32e0bc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619790` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6197ec` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619848` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6198a4` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a520` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a56c` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a5b8` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a604` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CControllerConfigManager::GetControllerSettingTextWithOrderNumber | CControllerConfigManager | DATA | Yes | Yes |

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

