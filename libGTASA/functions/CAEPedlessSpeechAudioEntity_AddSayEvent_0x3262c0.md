# Function: `AddSayEvent`

> **Qualified Name:** `CAEPedlessSpeechAudioEntity::AddSayEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3262c0` |
| **Signature** | `Int16 AddSayEvent(CAEPedlessSpeechAudioEntity * this, tAudioEvent AudioEvent, Int16 GlobalSpeechContext, CEntity * pEntityAttachedTo, UInt32 StartTimeDelay, float Probability, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEPedlessSpeechAudioEntity` |
| **Class** | `CAEPedlessSpeechAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3262c0` .. `0x3262cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3262c0
 * Qualified namespace: CAEPedlessSpeechAudioEntity
 * Class / struct (namespace): CAEPedlessSpeechAudioEntity
 * Signature: Int16 AddSayEvent(CAEPedlessSpeechAudioEntity * this, tAudioEvent AudioEvent, Int16 GlobalSpeechContext, CEntity * pEntityAttachedTo, UInt32 StartTimeDelay, float Probability, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddSayEvent @ 0x5790c4 | CAEPedlessSpeechAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CEntity * | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEPedlessSpeechAudioEntity * | CAEPedlessSpeechAudioEntity
 */

Int16 __thiscall
CAEPedlessSpeechAudioEntity::AddSayEvent
          (CAEPedlessSpeechAudioEntity *this,tAudioEvent AudioEvent,Int16 GlobalSpeechContext,
          CEntity *pEntityAttachedTo,UInt32 StartTimeDelay,float Probability,Bool8 OverideSilence,
          Bool8 bForceAudible,Bool8 bFrontEnd)

{
  Int16 IVar1;
  
  IVar1 = AddSayEvent(this,AudioEvent,GlobalSpeechContext,pEntityAttachedTo,StartTimeDelay,
                      Probability,OverideSilence,bForceAudible,bFrontEnd);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3262cc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5790c4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3262cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x3262cc` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pEntityAttachedTo | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| GlobalSpeechContext | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| Probability | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| StartTimeDelay | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| bForceAudible | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| OverideSilence | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| bFrontEnd | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 2) | ? | — | 11 | 27 | 16 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| pEntityAttachedTo | CEntity * | 1 |
| GlobalSpeechContext | typedef Int16 sword | 1 |
| Probability | float | 1 |
| StartTimeDelay | typedef UInt32 dword | 1 |
| bForceAudible | typedef Bool8 uchar | 1 |
| OverideSilence | typedef Bool8 uchar | 1 |
| bFrontEnd | typedef Bool8 uchar | 1 |
| this | CAEPedlessSpeechAudioEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 11

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3262c0 | — |
| stmt_0 | StmtNode | call | 0x3262cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x5790c4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3262cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x3262cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3262cc | (register, 0x4000, 2) = (ram, 0x5790c4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 2), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x5000, 4), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1)) | (register, 0x4000, 2) | (ram, 0x5790c4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3262cc | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x3262cc | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3262c0\n0x3262cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3262c0 | 0x3262cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3262c0\n0x3262cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3262c0 | 0x3262cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | pEntityAttachedTo | CEntity * |
| parameter | GlobalSpeechContext | typedef Int16 sword |
| parameter | Probability | float |
| parameter | StartTimeDelay | typedef UInt32 dword |
| parameter | bForceAudible | typedef Bool8 uchar |
| parameter | OverideSilence | typedef Bool8 uchar |
| parameter | bFrontEnd | typedef Bool8 uchar |
| parameter | this | CAEPedlessSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5790c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddSayEvent["AddSayEvent"]
    SayPedless_caller["SayPedless"]
    SayPedless_caller --> AddSayEvent
    AddSayEvent_callee["AddSayEvent"]
    AddSayEvent -->|"call"| AddSayEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SayPedless` | `CAudioEngine` | `0x59bac4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddSayEvent` | `CAEPedlessSpeechAudioEntity` | `0x5790c4` | `0x3262cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59bacc` | CAudioEngine::SayPedless | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPedlessSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedlessSpeechAudioEntity {
        CAEPedSpeechAudioEntity super_CAEPedSpeechAudioEntity
        CAESound *[5] SoundPtrs
        CEntity * m_pEntityAttachedTo
        AddSayEvent()
        Initialise()
        CAEPedlessSpeechAudioEntity()
        CAEPedlessSpeechAudioEntity()
        AddSayEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f690`
