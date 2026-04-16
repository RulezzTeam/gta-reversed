# Function: `EnablePedSpeech`

> **Qualified Name:** `CAEPedSpeechAudioEntity::EnablePedSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3245f0` |
| **Signature** | `void EnablePedSpeech(CAEPedSpeechAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3245f0` .. `0x3245ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3245f0
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void EnablePedSpeech(CAEPedSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EnablePedSpeech @ 0x578944 | CAEPedSpeechAudioEntity
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

void __thiscall CAEPedSpeechAudioEntity::EnablePedSpeech(CAEPedSpeechAudioEntity *this)

{
  EnablePedSpeech(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3245fc` | **CALL** | `` | `(ram, 0x578944, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3245fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3245f0 | — |
| stmt_0 | StmtNode | call | 0x3245fc | 0 |
| expr_1 | ExprNode | None (ram, 0x578944, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3245fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3245fc | (ram, 0x578944, 8)((register, 0x4000, 8)) |  | (ram, 0x578944, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3245fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3245f0\n0x3245fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3245f0 | 0x3245fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3245f0\n0x3245ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3245f0 | 0x3245ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x578944, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnablePedSpeech["EnablePedSpeech"]
    EnablePedSpeech_caller["EnablePedSpeech"]
    EnablePedSpeech_caller --> EnablePedSpeech
    EnablePedSpeech_callee["EnablePedSpeech"]
    EnablePedSpeech -->|"call"| EnablePedSpeech_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EnablePedSpeech` | `CPed` | `0x6a5778` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EnablePedSpeech` | `CAEPedSpeechAudioEntity` | `0x578944` | `0x3245fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a577c` | CPed::EnablePedSpeech | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAEPedSpeechAudioEntity::EnablePedSpeech | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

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
