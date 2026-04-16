# Function: `~RadioSelection`

> **Qualified Name:** `AudioScreen::RadioSelection::~RadioSelection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326400` |
| **Signature** | `void ~RadioSelection(RadioSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `AudioScreen::RadioSelection` |
| **Class** | `RadioSelection` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326400` .. `0x32640f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326400
 * Qualified namespace: AudioScreen::RadioSelection
 * Class / struct (namespace): RadioSelection
 * Signature: void ~RadioSelection(RadioSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~RadioSelection @ 0x463bd8 | AudioScreen::RadioSelection
 * TYPE: RadioSelection * | RadioSelection
 */

void __thiscall AudioScreen::RadioSelection::~RadioSelection(RadioSelection *this)

{
  ~RadioSelection(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32640c` | **CALL** | `` | `(ram, 0x463bd8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32640c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | RadioSelection * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326400 | — |
| stmt_0 | StmtNode | call | 0x32640c | 0 |
| expr_1 | ExprNode | None (ram, 0x463bd8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32640c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32640c | (ram, 0x463bd8, 8)((register, 0x4000, 8)) |  | (ram, 0x463bd8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32640c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326400\n0x32640c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326400 | 0x32640c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326400\n0x32640f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326400 | 0x32640f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RadioSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x463bd8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _RadioSelection["~RadioSelection"]
    _RadioSelection_caller["~RadioSelection"]
    _RadioSelection_caller --> _RadioSelection
    _RadioSelection_callee["~RadioSelection"]
    _RadioSelection -->|"call"| _RadioSelection_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~RadioSelection` | `AudioScreen::RadioSelection` | `0x463cc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~RadioSelection` | `AudioScreen::RadioSelection` | `0x463bd8` | `0x32640c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x463cd4` | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | DATA | Yes | Yes |

## Class Context: `RadioSelection`

```mermaid
classDiagram
    class RadioSelection {
        SettingSelection super_SettingSelection
        RwTexture *[12] radioTex
        CVector2D ul
        CVector2D lr
        RadioSelection()
        ~RadioSelection()
        RadioSelection()
        ~RadioSelection()
        ~RadioSelection()
    }
    note "No inheritance relations found"
```

