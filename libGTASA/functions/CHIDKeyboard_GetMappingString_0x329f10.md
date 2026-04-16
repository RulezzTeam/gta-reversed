# Function: `GetMappingString`

> **Qualified Name:** `CHIDKeyboard::GetMappingString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329f10` |
| **Signature** | `GxtChar * GetMappingString(OSKeyboardKey key)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329f10` .. `0x329f1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329f10
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: GxtChar * GetMappingString(OSKeyboardKey key)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMappingString @ 0x450750 | CHIDKeyboard
 * TYPE: GxtChar * | GxtChar
 * TYPE: OSKeyboardKey | OSKeyboardKey
 */

GxtChar * CHIDKeyboard::GetMappingString(OSKeyboardKey key)

{
  GxtChar *pGVar1;
  
  pGVar1 = GetMappingString(key);
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329f1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x450750, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x329f1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| key | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | OSKeyboardKey | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329f10 | — |
| stmt_0 | StmtNode | call | 0x329f1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x450750, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x329f1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329f1c | (register, 0x4000, 8) = (ram, 0x450750, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x450750, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x329f1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329f10\n0x329f1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329f10 | 0x329f1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329f10\n0x329f1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329f10 | 0x329f1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | OSKeyboardKey |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x450750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMappingString["GetMappingString"]
    GetMappingFromTag_caller["GetMappingFromTag"]
    GetMappingFromTag_caller --> GetMappingString
    GetMappingString_callee["GetMappingString"]
    GetMappingString -->|"call"| GetMappingString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMappingFromTag` | `KeyboardControlsScreen` | `0x461498` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMappingString` | `CHIDKeyboard` | `0x450750` | `0x329f1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x461528` | KeyboardControlsScreen::GetMappingFromTag | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CHIDKeyboard::GetMappingString | CHIDKeyboard | DATA | Yes | Yes |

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
