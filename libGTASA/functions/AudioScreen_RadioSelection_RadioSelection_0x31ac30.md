# Function: `RadioSelection`

> **Qualified Name:** `AudioScreen::RadioSelection::RadioSelection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ac30` |
| **Signature** | `void RadioSelection(RadioSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `AudioScreen::RadioSelection` |
| **Class** | `RadioSelection` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ac30` .. `0x31ac3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ac30
 * Qualified namespace: AudioScreen::RadioSelection
 * Class / struct (namespace): RadioSelection
 * Signature: void RadioSelection(RadioSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RadioSelection @ 0x46396c | AudioScreen::RadioSelection
 * TYPE: RadioSelection * | RadioSelection
 */

void __thiscall AudioScreen::RadioSelection::RadioSelection(RadioSelection *this)

{
  RadioSelection(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ac3c` | **CALL** | `` | `(ram, 0x46396c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ac3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31ac30 | — |
| stmt_0 | StmtNode | call | 0x31ac3c | 0 |
| expr_1 | ExprNode | None (ram, 0x46396c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ac3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ac3c | (ram, 0x46396c, 8)((register, 0x4000, 8)) |  | (ram, 0x46396c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ac3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ac30\n0x31ac3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ac30 | 0x31ac3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ac30\n0x31ac3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ac30 | 0x31ac3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RadioSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46396c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RadioSelection["RadioSelection"]
    AudioScreen_caller["AudioScreen"]
    AudioScreen_caller --> RadioSelection
    RadioSelection_callee["RadioSelection"]
    RadioSelection -->|"call"| RadioSelection_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AudioScreen` | `AudioScreen` | `0x463768` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RadioSelection` | `AudioScreen::RadioSelection` | `0x46396c` | `0x31ac3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4638b0` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | AudioScreen::RadioSelection::RadioSelection | RadioSelection | DATA | Yes | Yes |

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

