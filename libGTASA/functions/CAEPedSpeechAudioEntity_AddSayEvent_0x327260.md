# Function: `AddSayEvent`

> **Qualified Name:** `CAEPedSpeechAudioEntity::AddSayEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327260` |
| **Signature** | `Int16 AddSayEvent(CAEPedSpeechAudioEntity * this, tAudioEvent AudioEvent, Int16 GlobalSpeechContext, UInt32 StartTimeDelay, float Probability, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327260` .. `0x32726f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327260
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Int16 AddSayEvent(CAEPedSpeechAudioEntity * this, tAudioEvent AudioEvent, Int16 GlobalSpeechContext, UInt32 StartTimeDelay, float Probability, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddSayEvent @ 0x5757c0 | CAEPedSpeechAudioEntity
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float | float
 */

Int16 __thiscall
CAEPedSpeechAudioEntity::AddSayEvent
          (CAEPedSpeechAudioEntity *this,tAudioEvent AudioEvent,Int16 GlobalSpeechContext,
          UInt32 StartTimeDelay,float Probability,Bool8 OverideSilence,Bool8 bForceAudible,
          Bool8 bFrontEnd)

{
  Int16 IVar1;
  
  IVar1 = AddSayEvent(this,AudioEvent,GlobalSpeechContext,StartTimeDelay,Probability,OverideSilence,
                      bForceAudible,bFrontEnd);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32726c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5757c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32726c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x32726c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 2) | ? | — | 11 | 27 | 16 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| StartTimeDelay | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| GlobalSpeechContext | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| OverideSilence | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| Probability | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bFrontEnd | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| bForceAudible | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| StartTimeDelay | typedef UInt32 dword | 1 |
| GlobalSpeechContext | typedef Int16 sword | 1 |
| OverideSilence | typedef Bool8 uchar | 1 |
| Probability | float | 1 |
| bFrontEnd | typedef Bool8 uchar | 1 |
| bForceAudible | typedef Bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 10

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327260 | — |
| stmt_0 | StmtNode | call | 0x32726c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x5757c0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32726c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x32726c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32726c | (register, 0x4000, 2) = (ram, 0x5757c0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 2), (register, 0x4018, 4), (register, 0x5000, 4), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1)) | (register, 0x4000, 2) | (ram, 0x5757c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32726c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x32726c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327260\n0x32726c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327260 | 0x32726c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327260\n0x32726f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327260 | 0x32726f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | StartTimeDelay | typedef UInt32 dword |
| parameter | GlobalSpeechContext | typedef Int16 sword |
| parameter | OverideSilence | typedef Bool8 uchar |
| parameter | Probability | float |
| parameter | bFrontEnd | typedef Bool8 uchar |
| parameter | bForceAudible | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5757c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddSayEvent["AddSayEvent"]
    Say_caller["Say"]
    Say_caller --> AddSayEvent
    AddSayEvent_callee["AddSayEvent"]
    AddSayEvent -->|"call"| AddSayEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Say` | `CPed` | `0x6a57c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddSayEvent` | `CAEPedSpeechAudioEntity` | `0x5757c0` | `0x32726c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a57fc` | CPed::Say | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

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
