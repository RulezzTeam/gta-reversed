# Function: `GetBankAndSoundFromScriptSlotAudioEvent`

> **Qualified Name:** `CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bc40` |
| **Signature** | `Bool8 GetBankAndSoundFromScriptSlotAudioEvent(tAudioEvent * pScriptSlotAudioEvent, int * pBankID, int * pSoundID, int Slot)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bc40` .. `0x32bc4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bc40
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: Bool8 GetBankAndSoundFromScriptSlotAudioEvent(tAudioEvent * pScriptSlotAudioEvent, int * pBankID, int * pSoundID, int Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBankAndSoundFromScriptSlotAudioEvent @ 0x56dcb0 | CAEAudioUtility
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: int * | int
 * TYPE: tAudioEvent * | tAudioEvent
 */

Bool8 CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent
                (tAudioEvent *pScriptSlotAudioEvent,int *pBankID,int *pSoundID,int Slot)

{
  Bool8 BVar1;
  
  BVar1 = GetBankAndSoundFromScriptSlotAudioEvent(pScriptSlotAudioEvent,pBankID,pSoundID,Slot);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bc4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x56dcb0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32bc4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32bc4c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| pBankID | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pScriptSlotAudioEvent | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Slot | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| pSoundID | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBankID | int * | 1 |
| pScriptSlotAudioEvent | tAudioEvent * | 1 |
| Slot | int | 1 |
| pSoundID | int * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bc40 | — |
| stmt_0 | StmtNode | call | 0x32bc4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x56dcb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32bc4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32bc4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bc4c | (register, 0x4000, 1) = (ram, 0x56dcb0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 1) | (ram, 0x56dcb0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32bc4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32bc4c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bc40\n0x32bc4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bc40 | 0x32bc4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bc40\n0x32bc4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bc40 | 0x32bc4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBankID | int * |
| parameter | pScriptSlotAudioEvent | tAudioEvent * |
| parameter | Slot | int |
| parameter | pSoundID | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56dcb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBankAndSoundFromScriptSlotAudioEvent["GetBankAndSoundFromScriptSlotAudioEvent"]
    PreloadMissionAudio_caller["PreloadMissionAudio"]
    PreloadMissionAudio_caller --> GetBankAndSoundFromScriptSlotAudioEvent
    GetSoundAndBankIDsForScriptedSpeech_caller["GetSoundAndBankIDsForScriptedSpeech"]
    GetSoundAndBankIDsForScriptedSpeech_caller --> GetBankAndSoundFromScriptSlotAudioEvent
    AddScriptSayEvent_caller["AddScriptSayEvent"]
    AddScriptSayEvent_caller --> GetBankAndSoundFromScriptSlotAudioEvent
    GetBankAndSoundFromScriptSlotAudioEvent_callee["GetBankAndSoundFromScriptSlotAudioEvent"]
    GetBankAndSoundFromScriptSlotAudioEvent -->|"call"| GetBankAndSoundFromScriptSlotAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreloadMissionAudio` | `CAEScriptAudioEntity` | `0x5811c4` |
| `GetSoundAndBankIDsForScriptedSpeech` | `CAEPedSpeechAudioEntity` | `0x576f1c` |
| `AddScriptSayEvent` | `CAEPedSpeechAudioEntity` | `0x576af8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBankAndSoundFromScriptSlotAudioEvent` | `CAEAudioUtility` | `0x56dcb0` | `0x32bc4c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x576d04` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576f50` | CAEPedSpeechAudioEntity::GetSoundAndBankIDsForScriptedSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58124c` | CAEScriptAudioEntity::PreloadMissionAudio | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent | CAEAudioUtility | DATA | Yes | Yes |

## Class Context: `CAEAudioUtility`

```mermaid
classDiagram
    class CAEAudioUtility {
        undefined ?
        GetRandomNumberInRange()
        GetPiecewiseLinear()
        GetCurrentTimeInMilliseconds()
        ConvertFromMSToBytes()
        GetRandomNumberInRange()
    }
    note "No inheritance relations found"
```

