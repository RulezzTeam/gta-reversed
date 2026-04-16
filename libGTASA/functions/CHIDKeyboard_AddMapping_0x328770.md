# Function: `AddMapping`

> **Qualified Name:** `CHIDKeyboard::AddMapping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328770` |
| **Signature** | `void AddMapping(CHIDKeyboard * this, OSKeyboardKey key, HIDMapping Mapping, bool bNegate, MouseButtons MouseButton)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328770` .. `0x32877f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328770
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: void AddMapping(CHIDKeyboard * this, OSKeyboardKey key, HIDMapping Mapping, bool bNegate, MouseButtons MouseButton)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMapping @ 0x450c38 | CHIDKeyboard
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: HIDMapping | HIDMapping
 * TYPE: bool | bool
 * TYPE: MouseButtons | MouseButtons
 */

void __thiscall
CHIDKeyboard::AddMapping
          (CHIDKeyboard *this,OSKeyboardKey key,HIDMapping Mapping,bool bNegate,
          MouseButtons MouseButton)

{
  AddMapping(this,key,Mapping,bNegate,MouseButton);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32877c` | **CALL** | `` | `(ram, 0x450c38, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32877c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| key | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| Mapping | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bNegate | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| MouseButton | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboard * | 1 |
| key | OSKeyboardKey | 1 |
| Mapping | HIDMapping | 1 |
| bNegate | bool | 1 |
| MouseButton | MouseButtons | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328770 | — |
| stmt_0 | StmtNode | call | 0x32877c | 0 |
| expr_1 | ExprNode | None (ram, 0x450c38, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32877c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32877c | (ram, 0x450c38, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 1), (register, 0x4020, 4)) |  | (ram, 0x450c38, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32877c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328770\n0x32877c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328770 | 0x32877c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328770\n0x32877f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328770 | 0x32877f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboard * |
| parameter | key | OSKeyboardKey |
| parameter | Mapping | HIDMapping |
| parameter | bNegate | bool |
| parameter | MouseButton | MouseButtons |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x450c38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMapping["AddMapping"]
    DoDefaultMappings_caller["DoDefaultMappings"]
    DoDefaultMappings_caller --> AddMapping
    AddMapping_callee["AddMapping"]
    AddMapping -->|"call"| AddMapping_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoDefaultMappings` | `CHIDKeyboardPC` | `0x451660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMapping` | `CHIDKeyboard` | `0x450c38` | `0x32877c` | No | No |  |

## Reference Graph

**Incoming:** 96 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x451684` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45169c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4516b4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4516cc` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4516e4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4516fc` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451714` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45172c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451744` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45175c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451774` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45178c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4517a4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4517bc` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4517d4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4517ec` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451804` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45181c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451834` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45184c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451864` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45187c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451894` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4518ac` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4518c4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4518dc` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4518f4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45190c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451924` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45193c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451954` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45196c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451984` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45199c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4519b4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4519cc` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4519e4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4519fc` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451a14` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451a2c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451a44` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451a5c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451a74` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451a8c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451aa4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451abc` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451ad4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451aec` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451b04` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451b1c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451b34` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451b4c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451b64` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451b7c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451b94` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451bac` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451bc4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451bdc` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451bf4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451c0c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451c24` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451c3c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451c54` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451c6c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451c84` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451c9c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451cb4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451ccc` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451ce4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451cfc` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451d14` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451d2c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451d44` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451d5c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451d74` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451d8c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451da4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451dbc` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451dd4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451dec` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451e04` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451e1c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451e34` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451e4c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451e64` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451e7c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451e94` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451eac` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451ec4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451edc` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451ef4` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451f0c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451f24` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451f3c` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451f54` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451f74` | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CHIDKeyboard::AddMapping | CHIDKeyboard | DATA | Yes | Yes |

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
