# Function: `ReleasePlayerConversation`

> **Qualified Name:** `CAEPedSpeechAudioEntity::ReleasePlayerConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327750` |
| **Signature** | `void ReleasePlayerConversation(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327750` .. `0x32775f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327750
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void ReleasePlayerConversation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReleasePlayerConversation @ 0x577574 | CAEPedSpeechAudioEntity
 */

void CAEPedSpeechAudioEntity::ReleasePlayerConversation(void)

{
  ReleasePlayerConversation();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32775c` | **CALL** | `` | `(ram, 0x577574, 8)` | Direct function call |
| 1 | `0x32775c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327750 | — |
| stmt_0 | StmtNode | call | 0x32775c | 0 |
| expr_1 | ExprNode | None (ram, 0x577574, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32775c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32775c | (ram, 0x577574, 8)() |  | (ram, 0x577574, 8) | inferred |
| 1 | 0x32775c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327750\n0x32775c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327750 | 0x32775c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327750\n0x32775f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327750 | 0x32775f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x577574, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleasePlayerConversation["ReleasePlayerConversation"]
    Clear_caller["Clear"]
    Clear_caller --> ReleasePlayerConversation
    EndConversation_caller["EndConversation"]
    EndConversation_caller --> ReleasePlayerConversation
    Update_caller["Update"]
    Update_caller --> ReleasePlayerConversation
    ReleasePlayerConversation_callee["ReleasePlayerConversation"]
    ReleasePlayerConversation -->|"call"| ReleasePlayerConversation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clear` | `CPedToPlayerConversations` | `0x4c6c40` |
| `EndConversation` | `CPedToPlayerConversations` | `0x4c7e78` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReleasePlayerConversation` | `CAEPedSpeechAudioEntity` | `0x577574` | `0x32775c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c6c5c` | CPedToPlayerConversations::Clear | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7e9c` | CPedToPlayerConversations::EndConversation | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c75b0` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c774c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAEPedSpeechAudioEntity::ReleasePlayerConversation | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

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
