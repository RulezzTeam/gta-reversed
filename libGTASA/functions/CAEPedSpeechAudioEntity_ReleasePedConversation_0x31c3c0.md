# Function: `ReleasePedConversation`

> **Qualified Name:** `CAEPedSpeechAudioEntity::ReleasePedConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c3c0` |
| **Signature** | `void ReleasePedConversation(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c3c0` .. `0x31c3cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c3c0
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void ReleasePedConversation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReleasePedConversation @ 0x577ab0 | CAEPedSpeechAudioEntity
 */

void CAEPedSpeechAudioEntity::ReleasePedConversation(void)

{
  ReleasePedConversation();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c3cc` | **CALL** | `` | `(ram, 0x577ab0, 8)` | Direct function call |
| 1 | `0x31c3cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c3c0 | — |
| stmt_0 | StmtNode | call | 0x31c3cc | 0 |
| expr_1 | ExprNode | None (ram, 0x577ab0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c3cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c3cc | (ram, 0x577ab0, 8)() |  | (ram, 0x577ab0, 8) | inferred |
| 1 | 0x31c3cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c3c0\n0x31c3cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c3c0 | 0x31c3cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c3c0\n0x31c3cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c3c0 | 0x31c3cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x577ab0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleasePedConversation["ReleasePedConversation"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> ReleasePedConversation
    _CTaskComplexPartnerChat_caller["~CTaskComplexPartnerChat"]
    _CTaskComplexPartnerChat_caller --> ReleasePedConversation
    _CTaskComplexPartnerChat_caller["~CTaskComplexPartnerChat"]
    _CTaskComplexPartnerChat_caller --> ReleasePedConversation
    ReleasePedConversation_callee["ReleasePedConversation"]
    ReleasePedConversation -->|"call"| ReleasePedConversation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskComplexPartnerChat` | `0x750774` |
| `~CTaskComplexPartnerChat` | `CTaskComplexPartnerChat` | `0x750684` |
| `~CTaskComplexPartnerChat` | `CTaskComplexPartnerChat` | `0x7506f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReleasePedConversation` | `CAEPedSpeechAudioEntity` | `0x577ab0` | `0x31c3cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7506b4` | CTaskComplexPartnerChat::~CTaskComplexPartnerChat | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750728` | CTaskComplexPartnerChat::~CTaskComplexPartnerChat | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7507a8` | CTaskComplexPartnerChat::MakeAbortable | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAEPedSpeechAudioEntity::ReleasePedConversation | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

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
