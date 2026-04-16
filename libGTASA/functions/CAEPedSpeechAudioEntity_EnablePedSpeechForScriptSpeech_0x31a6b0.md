# Function: `EnablePedSpeechForScriptSpeech`

> **Qualified Name:** `CAEPedSpeechAudioEntity::EnablePedSpeechForScriptSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a6b0` |
| **Signature** | `void EnablePedSpeechForScriptSpeech(CAEPedSpeechAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a6b0` .. `0x31a6bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a6b0
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void EnablePedSpeechForScriptSpeech(CAEPedSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EnablePedSpeechForScriptSpeech @ 0x578974 | CAEPedSpeechAudioEntity
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

void __thiscall
CAEPedSpeechAudioEntity::EnablePedSpeechForScriptSpeech(CAEPedSpeechAudioEntity *this)

{
  EnablePedSpeechForScriptSpeech(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a6bc` | **CALL** | `` | `(ram, 0x578974, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a6bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31a6b0 | — |
| stmt_0 | StmtNode | call | 0x31a6bc | 0 |
| expr_1 | ExprNode | None (ram, 0x578974, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a6bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a6bc | (ram, 0x578974, 8)((register, 0x4000, 8)) |  | (ram, 0x578974, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a6bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a6b0\n0x31a6bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a6b0 | 0x31a6bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a6b0\n0x31a6bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a6b0 | 0x31a6bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x578974, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnablePedSpeechForScriptSpeech["EnablePedSpeechForScriptSpeech"]
    EnablePedSpeechForScriptSpeech_caller["EnablePedSpeechForScriptSpeech"]
    EnablePedSpeechForScriptSpeech_caller --> EnablePedSpeechForScriptSpeech
    EnablePedSpeechForScriptSpeech_callee["EnablePedSpeechForScriptSpeech"]
    EnablePedSpeechForScriptSpeech -->|"call"| EnablePedSpeechForScriptSpeech_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EnablePedSpeechForScriptSpeech` | `CPed` | `0x6a5788` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EnablePedSpeechForScriptSpeech` | `CAEPedSpeechAudioEntity` | `0x578974` | `0x31a6bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a578c` | CPed::EnablePedSpeechForScriptSpeech | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAEPedSpeechAudioEntity::EnablePedSpeechForScriptSpeech | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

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
