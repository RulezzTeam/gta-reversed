# Function: `SettingsScreen`

> **Qualified Name:** `SettingsScreen::SettingsScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b720` |
| **Signature** | `void SettingsScreen(SettingsScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `SettingsScreen` |
| **Class** | `SettingsScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b720` .. `0x32b72f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b720
 * Qualified namespace: SettingsScreen
 * Class / struct (namespace): SettingsScreen
 * Signature: void SettingsScreen(SettingsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SettingsScreen @ 0x45a76c | SettingsScreen
 * TYPE: SettingsScreen * | SettingsScreen
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */

void __thiscall SettingsScreen::SettingsScreen(SettingsScreen *this)

{
  SettingsScreen(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b72c` | **CALL** | `` | `(ram, 0x45a76c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b72c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | SettingsScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b720 | — |
| stmt_0 | StmtNode | call | 0x32b72c | 0 |
| expr_1 | ExprNode | None (ram, 0x45a76c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b72c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b72c | (ram, 0x45a76c, 8)((register, 0x4000, 8)) |  | (ram, 0x45a76c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b72c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b720\n0x32b72c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b720 | 0x32b72c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b720\n0x32b72f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b720 | 0x32b72f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SettingsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45a76c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SettingsScreen["SettingsScreen"]
    OnSettings_caller["OnSettings"]
    OnSettings_caller --> SettingsScreen
    SettingsScreen_callee["SettingsScreen"]
    SettingsScreen -->|"call"| SettingsScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnSettings` | `MainMenuScreen` | `0x45a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SettingsScreen` | `SettingsScreen` | `0x45a76c` | `0x32b72c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45a22c` | MainMenuScreen::OnSettings | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | SettingsScreen::SettingsScreen | SettingsScreen | DATA | Yes | Yes |

## Class Context: `SettingsScreen`

```mermaid
classDiagram
    class SettingsScreen {
        FlowScreen super_FlowScreen
        SettingsScreen()
        SettingsScreen()
        OnAdjustControls()
        OnGameOptions()
        OnDisplayOptions()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925b80`
