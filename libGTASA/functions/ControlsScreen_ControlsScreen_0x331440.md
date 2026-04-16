# Function: `ControlsScreen`

> **Qualified Name:** `ControlsScreen::ControlsScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331440` |
| **Signature** | `void ControlsScreen(ControlsScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `ControlsScreen` |
| **Class** | `ControlsScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331440` .. `0x33144f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331440
 * Qualified namespace: ControlsScreen
 * Class / struct (namespace): ControlsScreen
 * Signature: void ControlsScreen(ControlsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ControlsScreen @ 0x45ae0c | ControlsScreen
 * TYPE: ControlsScreen * | ControlsScreen
 */

void __thiscall ControlsScreen::ControlsScreen(ControlsScreen *this)

{
  ControlsScreen(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33144c` | **CALL** | `` | `(ram, 0x45ae0c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33144c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | ControlsScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331440 | — |
| stmt_0 | StmtNode | call | 0x33144c | 0 |
| expr_1 | ExprNode | None (ram, 0x45ae0c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33144c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33144c | (ram, 0x45ae0c, 8)((register, 0x4000, 8)) |  | (ram, 0x45ae0c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33144c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331440\n0x33144c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331440 | 0x33144c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331440\n0x33144f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331440 | 0x33144f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ControlsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45ae0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ControlsScreen["ControlsScreen"]
    OnAdjustControls_caller["OnAdjustControls"]
    OnAdjustControls_caller --> ControlsScreen
    ControlsScreen_callee["ControlsScreen"]
    ControlsScreen -->|"call"| ControlsScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnAdjustControls` | `SettingsScreen` | `0x45ab3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ControlsScreen` | `ControlsScreen` | `0x45ae0c` | `0x33144c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45ab60` | SettingsScreen::OnAdjustControls | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | ControlsScreen::ControlsScreen | ControlsScreen | DATA | Yes | Yes |

## Class Context: `ControlsScreen`

```mermaid
classDiagram
    class ControlsScreen {
        CharSelectScreen super_CharSelectScreen
        ControlsScreen()
        ControlsScreen()
        OnKeyboardControls()
        DoAdjustableHUD()
        virtual ~ControlsScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925bf0`
