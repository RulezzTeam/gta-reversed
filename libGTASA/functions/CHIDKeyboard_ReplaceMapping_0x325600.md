# Function: `ReplaceMapping`

> **Qualified Name:** `CHIDKeyboard::ReplaceMapping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325600` |
| **Signature** | `void ReplaceMapping(CHIDKeyboard * this, HIDMapping Mapping, OSKeyboardKey key, bool bNegate, MouseButtons MouseButton)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325600` .. `0x32560f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325600
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: void ReplaceMapping(CHIDKeyboard * this, HIDMapping Mapping, OSKeyboardKey key, bool bNegate, MouseButtons MouseButton)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReplaceMapping @ 0x450d24 | CHIDKeyboard
 * TYPE: HIDMapping | HIDMapping
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: bool | bool
 * TYPE: MouseButtons | MouseButtons
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 */

void __thiscall
CHIDKeyboard::ReplaceMapping
          (CHIDKeyboard *this,HIDMapping Mapping,OSKeyboardKey key,bool bNegate,
          MouseButtons MouseButton)

{
  ReplaceMapping(this,Mapping,key,bNegate,MouseButton);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32560c` | **CALL** | `` | `(ram, 0x450d24, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32560c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| key | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bNegate | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| MouseButton | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| key | OSKeyboardKey | 1 |
| bNegate | bool | 1 |
| MouseButton | MouseButtons | 1 |
| this | CHIDKeyboard * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325600 | — |
| stmt_0 | StmtNode | call | 0x32560c | 0 |
| expr_1 | ExprNode | None (ram, 0x450d24, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32560c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32560c | (ram, 0x450d24, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 1), (register, 0x4020, 4)) |  | (ram, 0x450d24, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32560c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325600\n0x32560c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325600 | 0x32560c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325600\n0x32560f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325600 | 0x32560f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | key | OSKeyboardKey |
| parameter | bNegate | bool |
| parameter | MouseButton | MouseButtons |
| parameter | this | CHIDKeyboard * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x450d24, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReplaceMapping["ReplaceMapping"]
    RemapKey_caller["RemapKey"]
    RemapKey_caller --> ReplaceMapping
    ReplaceMapping_callee["ReplaceMapping"]
    ReplaceMapping -->|"call"| ReplaceMapping_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemapKey` | `KeyboardControlsScreen` | `0x46154c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReplaceMapping` | `CHIDKeyboard` | `0x450d24` | `0x32560c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4615c0` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461640` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4616ac` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4616c4` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4616f8` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461710` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461728` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46175c` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461790` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4617c4` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4617f8` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46182c` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CHIDKeyboard::ReplaceMapping | CHIDKeyboard | DATA | Yes | Yes |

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
