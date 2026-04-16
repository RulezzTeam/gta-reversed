# Function: `SaveMappingsToDisk`

> **Qualified Name:** `CHIDKeyboard::SaveMappingsToDisk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31efb0` |
| **Signature** | `void SaveMappingsToDisk(CHIDKeyboard * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31efb0` .. `0x31efbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31efb0
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: void SaveMappingsToDisk(CHIDKeyboard * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SaveMappingsToDisk @ 0x450fe4 | CHIDKeyboard
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 */

void __thiscall CHIDKeyboard::SaveMappingsToDisk(CHIDKeyboard *this)

{
  SaveMappingsToDisk(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31efbc` | **CALL** | `` | `(ram, 0x450fe4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31efbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31efb0 | — |
| stmt_0 | StmtNode | call | 0x31efbc | 0 |
| expr_1 | ExprNode | None (ram, 0x450fe4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31efbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31efbc | (ram, 0x450fe4, 8)((register, 0x4000, 8)) |  | (ram, 0x450fe4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31efbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31efb0\n0x31efbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31efb0 | 0x31efbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31efb0\n0x31efbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31efb0 | 0x31efbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboard * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x450fe4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SaveMappingsToDisk["SaveMappingsToDisk"]
    Update_caller["Update"]
    Update_caller --> SaveMappingsToDisk
    RemapKey_caller["RemapKey"]
    RemapKey_caller --> SaveMappingsToDisk
    SaveMappingsToDisk_callee["SaveMappingsToDisk"]
    SaveMappingsToDisk -->|"call"| SaveMappingsToDisk_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `KeyboardControlsScreen` | `0x45fc78` |
| `RemapKey` | `KeyboardControlsScreen` | `0x46154c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SaveMappingsToDisk` | `CHIDKeyboard` | `0x450fe4` | `0x31efbc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45ffdc` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461648` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | DATA | Yes | Yes |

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
