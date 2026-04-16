# Function: `CAEPedSpeechAudioEntity`

> **Qualified Name:** `CAEPedSpeechAudioEntity::CAEPedSpeechAudioEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c6d0` |
| **Signature** | `void CAEPedSpeechAudioEntity(CAEPedSpeechAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c6d0` .. `0x32c6df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c6d0
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void CAEPedSpeechAudioEntity(CAEPedSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEPedSpeechAudioEntity @ 0x575778 | CAEPedSpeechAudioEntity
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

void __thiscall CAEPedSpeechAudioEntity::CAEPedSpeechAudioEntity(CAEPedSpeechAudioEntity *this)

{
  CAEPedSpeechAudioEntity(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c6dc` | **CALL** | `` | `(ram, 0x575778, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c6dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c6d0 | — |
| stmt_0 | StmtNode | call | 0x32c6dc | 0 |
| expr_1 | ExprNode | None (ram, 0x575778, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c6dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c6dc | (ram, 0x575778, 8)((register, 0x4000, 8)) |  | (ram, 0x575778, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c6dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c6d0\n0x32c6dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c6d0 | 0x32c6dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c6d0\n0x32c6df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c6d0 | 0x32c6df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x575778, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEPedSpeechAudioEntity["CAEPedSpeechAudioEntity"]
    CPed_caller["CPed"]
    CPed_caller --> CAEPedSpeechAudioEntity
    CAEPedSpeechAudioEntity_callee["CAEPedSpeechAudioEntity"]
    CAEPedSpeechAudioEntity -->|"call"| CAEPedSpeechAudioEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CPed` | `CPed` | `0x694d1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEPedSpeechAudioEntity` | `CAEPedSpeechAudioEntity` | `0x575778` | `0x32c6dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x694da0` | CPed::CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAEPedSpeechAudioEntity::CAEPedSpeechAudioEntity | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
