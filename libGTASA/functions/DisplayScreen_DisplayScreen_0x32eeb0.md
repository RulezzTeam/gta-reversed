# Function: `DisplayScreen`

> **Qualified Name:** `DisplayScreen::DisplayScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eeb0` |
| **Signature** | `void DisplayScreen(DisplayScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `DisplayScreen` |
| **Class** | `DisplayScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eeb0` .. `0x32eebf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eeb0
 * Qualified namespace: DisplayScreen
 * Class / struct (namespace): DisplayScreen
 * Signature: void DisplayScreen(DisplayScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisplayScreen @ 0x463560 | DisplayScreen
 * TYPE: DisplayScreen * | DisplayScreen
 */

void __thiscall DisplayScreen::DisplayScreen(DisplayScreen *this)

{
  DisplayScreen(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eebc` | **CALL** | `` | `(ram, 0x463560, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32eebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | DisplayScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32eeb0 | — |
| stmt_0 | StmtNode | call | 0x32eebc | 0 |
| expr_1 | ExprNode | None (ram, 0x463560, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32eebc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eebc | (ram, 0x463560, 8)((register, 0x4000, 8)) |  | (ram, 0x463560, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32eebc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eeb0\n0x32eebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eeb0 | 0x32eebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eeb0\n0x32eebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eeb0 | 0x32eebf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | DisplayScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x463560, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisplayScreen["DisplayScreen"]
    OnDisplayOptions_caller["OnDisplayOptions"]
    OnDisplayOptions_caller --> DisplayScreen
    DisplayScreen_callee["DisplayScreen"]
    DisplayScreen -->|"call"| DisplayScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnDisplayOptions` | `SettingsScreen` | `0x45ac2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisplayScreen` | `DisplayScreen` | `0x463560` | `0x32eebc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45ac50` | SettingsScreen::OnDisplayOptions | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | DisplayScreen::DisplayScreen | DisplayScreen | DATA | Yes | Yes |

## Class Context: `DisplayScreen`

```mermaid
classDiagram
    class DisplayScreen {
        CharSelectScreen super_CharSelectScreen
        DisplayScreen()
        DisplayScreen()
        virtual ~DisplayScreen()
        virtual 0x0()
        virtual ~SelectScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926090`
