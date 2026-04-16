# Function: `GetMappingString`

> **Qualified Name:** `CHIDKeyboard::GetMappingString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329ef0` |
| **Signature** | `GxtChar * GetMappingString(CHIDKeyboard * this, HIDMapping Mapping, bool bNegate)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329ef0` .. `0x329eff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329ef0
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: GxtChar * GetMappingString(CHIDKeyboard * this, HIDMapping Mapping, bool bNegate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMappingString @ 0x450ea4 | CHIDKeyboard
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: GxtChar * | GxtChar
 * TYPE: HIDMapping | HIDMapping
 * TYPE: bool | bool
 */

GxtChar * __thiscall
CHIDKeyboard::GetMappingString(CHIDKeyboard *this,HIDMapping Mapping,bool bNegate)

{
  GxtChar *pGVar1;
  
  pGVar1 = GetMappingString(this,Mapping,bNegate);
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329efc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x450ea4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x329efc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| Mapping | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bNegate | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboard * | 1 |
| Mapping | HIDMapping | 1 |
| bNegate | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CHIDKeyboard * | (register, 0x4000, 8) |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329ef0 | — |
| stmt_0 | StmtNode | call | 0x329efc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x450ea4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x329efc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329efc | (register, 0x4000, 8) = (ram, 0x450ea4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) | (register, 0x4000, 8) | (ram, 0x450ea4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x329efc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ef0\n0x329efc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329ef0 | 0x329efc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ef0\n0x329eff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329ef0 | 0x329eff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboard * |
| parameter | Mapping | HIDMapping |
| parameter | bNegate | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x450ea4, 8) |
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
| `GetMappingString` | `CHIDKeyboard` | `0x450ea4` | `0x329efc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x461548` | KeyboardControlsScreen::GetMappingFromTag | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |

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
