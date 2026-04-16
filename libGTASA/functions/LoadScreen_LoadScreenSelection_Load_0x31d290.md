# Function: `Load`

> **Qualified Name:** `LoadScreen::LoadScreenSelection::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d290` |
| **Signature** | `void Load(LoadScreenSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `LoadScreen::LoadScreenSelection` |
| **Class** | `LoadScreenSelection` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d290` .. `0x31d29f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d290
 * Qualified namespace: LoadScreen::LoadScreenSelection
 * Class / struct (namespace): LoadScreenSelection
 * Signature: void Load(LoadScreenSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x466698 | LoadScreen::LoadScreenSelection
 * TYPE: LoadScreenSelection * | LoadScreenSelection
 */

/* WARNING: Struct "LoadScreenSelection": ignoring overlapping field "shouldConfirm" */

void __thiscall LoadScreen::LoadScreenSelection::Load(LoadScreenSelection *this)

{
  Load(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d29c` | **CALL** | `` | `(ram, 0x466698, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d29c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | LoadScreenSelection * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d290 | — |
| stmt_0 | StmtNode | call | 0x31d29c | 0 |
| expr_1 | ExprNode | None (ram, 0x466698, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d29c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d29c | (ram, 0x466698, 8)((register, 0x4000, 8)) |  | (ram, 0x466698, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d29c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d290\n0x31d29c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d290 | 0x31d29c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d290\n0x31d29f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d290 | 0x31d29f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | LoadScreenSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x466698, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> Load
    Load_callee["Load"]
    Load -->|"call"| Load_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleInput` | `LoadScreen::LoadScreenSelection` | `0x4664f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `LoadScreen::LoadScreenSelection` | `0x466698` | `0x31d29c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x466694` | LoadScreen::LoadScreenSelection::ConfirmLoad | LoadScreenSelection | UNCONDITIONAL_JUMP | No | Yes |
| `0x466690` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | DATA | Yes | Yes |

## Class Context: `LoadScreenSelection`

```mermaid
classDiagram
    class LoadScreenSelection {
        SaveSelection super_SaveSelection
        bool shouldConfirm
        undefined ?
        undefined ?
        Load()
        ~LoadScreenSelection()
        HandleInput()
        ConfirmLoad()
        Load()
    }
    note "No inheritance relations found"
```

