# Function: `AddScriptSayEvent`

> **Qualified Name:** `CAEPedSpeechAudioEntity::AddScriptSayEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3234f0` |
| **Signature** | `void AddScriptSayEvent(CAEPedSpeechAudioEntity * this, tAudioEvent AudioEvent, tAudioEvent ScriptID, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3234f0` .. `0x3234ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3234f0
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void AddScriptSayEvent(CAEPedSpeechAudioEntity * this, tAudioEvent AudioEvent, tAudioEvent ScriptID, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddScriptSayEvent @ 0x576af8 | CAEPedSpeechAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

void __thiscall
CAEPedSpeechAudioEntity::AddScriptSayEvent
          (CAEPedSpeechAudioEntity *this,tAudioEvent AudioEvent,tAudioEvent ScriptID,
          Bool8 OverideSilence,Bool8 bForceAudible,Bool8 bFrontEnd)

{
  AddScriptSayEvent(this,AudioEvent,ScriptID,OverideSilence,bForceAudible,bFrontEnd);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3234fc` | **CALL** | `` | `(ram, 0x576af8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3234fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| OverideSilence | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| ScriptID | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bFrontEnd | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| bForceAudible | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| OverideSilence | typedef Bool8 uchar | 1 |
| ScriptID | typedef tAudioEvent int | 1 |
| bFrontEnd | typedef Bool8 uchar | 1 |
| bForceAudible | typedef Bool8 uchar | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3234f0 | — |
| stmt_0 | StmtNode | call | 0x3234fc | 0 |
| expr_1 | ExprNode | None (ram, 0x576af8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3234fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3234fc | (ram, 0x576af8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1)) |  | (ram, 0x576af8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3234fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3234f0\n0x3234fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3234f0 | 0x3234fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3234f0\n0x3234ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3234f0 | 0x3234ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | OverideSilence | typedef Bool8 uchar |
| parameter | ScriptID | typedef tAudioEvent int |
| parameter | bFrontEnd | typedef Bool8 uchar |
| parameter | bForceAudible | typedef Bool8 uchar |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x576af8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddScriptSayEvent["AddScriptSayEvent"]
    SayScript_caller["SayScript"]
    SayScript_caller --> AddScriptSayEvent
    AddScriptSayEvent_callee["AddScriptSayEvent"]
    AddScriptSayEvent -->|"call"| AddScriptSayEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SayScript` | `CPed` | `0x6a5798` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddScriptSayEvent` | `CAEPedSpeechAudioEntity` | `0x576af8` | `0x3234fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a57c0` | CPed::SayScript | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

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
