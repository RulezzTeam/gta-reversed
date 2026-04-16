# Function: `Terminate`

> **Qualified Name:** `CAEPedSpeechAudioEntity::Terminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f4b0` |
| **Signature** | `void Terminate(CAEPedSpeechAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f4b0` .. `0x32f4bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f4b0
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void Terminate(CAEPedSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Terminate @ 0x5788bc | CAEPedSpeechAudioEntity
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

void __thiscall CAEPedSpeechAudioEntity::Terminate(CAEPedSpeechAudioEntity *this)

{
  Terminate(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f4bc` | **CALL** | `` | `(ram, 0x5788bc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f4bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32f4b0 | — |
| stmt_0 | StmtNode | call | 0x32f4bc | 0 |
| expr_1 | ExprNode | None (ram, 0x5788bc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f4bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f4bc | (ram, 0x5788bc, 8)((register, 0x4000, 8)) |  | (ram, 0x5788bc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f4bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f4b0\n0x32f4bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f4b0 | 0x32f4bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f4b0\n0x32f4bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f4b0 | 0x32f4bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5788bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Terminate["Terminate"]
    _CPed_caller["~CPed"]
    _CPed_caller --> Terminate
    Terminate_callee["Terminate"]
    Terminate -->|"call"| Terminate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPed` | `CPed` | `0x69541c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Terminate` | `CAEPedSpeechAudioEntity` | `0x5788bc` | `0x32f4bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x695540` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAEPedSpeechAudioEntity::Terminate | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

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
