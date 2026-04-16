# Function: `RestoreDefaultMappings`

> **Qualified Name:** `CHIDKeyboard::RestoreDefaultMappings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327df0` |
| **Signature** | `void RestoreDefaultMappings(CHIDKeyboard * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327df0` .. `0x327dff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327df0
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: void RestoreDefaultMappings(CHIDKeyboard * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RestoreDefaultMappings @ 0x451544 | CHIDKeyboard
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 */

void __thiscall CHIDKeyboard::RestoreDefaultMappings(CHIDKeyboard *this)

{
  RestoreDefaultMappings(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327dfc` | **CALL** | `` | `(ram, 0x451544, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x327dfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CHIDKeyboard * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327df0 | — |
| stmt_0 | StmtNode | call | 0x327dfc | 0 |
| expr_1 | ExprNode | None (ram, 0x451544, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327dfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327dfc | (ram, 0x451544, 8)((register, 0x4000, 8)) |  | (ram, 0x451544, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x327dfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327df0\n0x327dfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327df0 | 0x327dfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327df0\n0x327dff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327df0 | 0x327dff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboard * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x451544, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RestoreDefaultMappings["RestoreDefaultMappings"]
    Update_caller["Update"]
    Update_caller --> RestoreDefaultMappings
    RestoreDefaultMappings_callee["RestoreDefaultMappings"]
    RestoreDefaultMappings -->|"call"| RestoreDefaultMappings_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `KeyboardControlsScreen` | `0x45fc78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RestoreDefaultMappings` | `CHIDKeyboard` | `0x451544` | `0x327dfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45ffa8` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CHIDKeyboard::RestoreDefaultMappings | CHIDKeyboard | DATA | Yes | Yes |

## Class Context: `CHIDKeyboard`

```mermaid
classDiagram
    class CHIDKeyboard {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SaveMappingsToDisk()
        LoadMappingsFromDisk()
        ReplaceMapping()
        RestoreDefaultMappings()
        AddMapping()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925870`
