# Function: `Reset`

> **Qualified Name:** `CAEPedSpeechAudioEntity::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f010` |
| **Signature** | `void Reset(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f010` .. `0x32f01f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f010
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void Reset(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Reset @ 0x57728c | CAEPedSpeechAudioEntity
 */

void CAEPedSpeechAudioEntity::Reset(void)

{
  Reset();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f01c` | **CALL** | `` | `(ram, 0x57728c, 8)` | Direct function call |
| 1 | `0x32f01c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32f010 | — |
| stmt_0 | StmtNode | call | 0x32f01c | 0 |
| expr_1 | ExprNode | None (ram, 0x57728c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f01c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f01c | (ram, 0x57728c, 8)() |  | (ram, 0x57728c, 8) | inferred |
| 1 | 0x32f01c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f010\n0x32f01c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f010 | 0x32f01c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f010\n0x32f01f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f010 | 0x32f01f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57728c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    Reset_caller["Reset"]
    Reset_caller --> Reset
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Reset
    ResetSoundEffects_caller["ResetSoundEffects"]
    ResetSoundEffects_caller --> Reset
    StaticInitialise_caller["StaticInitialise"]
    StaticInitialise_caller --> Reset
    Reset_callee["Reset"]
    Reset -->|"call"| Reset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAudioEngine` | `0x59ae1c` |
| `Shutdown` | `CAudioEngine` | `0x59b180` |
| `ResetSoundEffects` | `CAudioEngine` | `0x59b0c0` |
| `StaticInitialise` | `CAEPedSpeechAudioEntity` | `0x659264` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Reset` | `CAEPedSpeechAudioEntity` | `0x57728c` | `0x32f01c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x659334` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59af5c` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b134` | CAudioEngine::ResetSoundEffects | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b258` | CAudioEngine::Shutdown | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAEPedSpeechAudioEntity::Reset | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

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
