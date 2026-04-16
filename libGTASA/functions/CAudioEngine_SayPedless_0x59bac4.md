# Function: `SayPedless`

> **Qualified Name:** `CAudioEngine::SayPedless`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59bac4` |
| **Signature** | `void SayPedless(CAudioEngine * this, tAudioEvent AudioEvent, Int16 GlobalSpeechContext, CEntity * pEntityAttachedTo, UInt32 StartTimeDelay, float Probability, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x59bac4` .. `0x59bacf` |

## Function Metadata

**Comment:**

AudioEngine.cpp:1004
DWARF DIE: 93dd67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SayPedless(CAudioEngine * this, tAudioEvent AudioEvent, Int16 GlobalSpeechContext, CEntity * pEntityAttachedTo, UInt32 StartTimeDelay, float Probability, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59bac4
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void SayPedless(CAudioEngine * this, tAudioEvent AudioEvent, Int16 GlobalSpeechContext, CEntity * pEntityAttachedTo, UInt32 StartTimeDelay, float Probability, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddSayEvent @ 0x3262c0 | CAEPedlessSpeechAudioEntity
 * TYPE: float | float
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CEntity * | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:1004
   DWARF DIE: 93dd67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SayPedless(CAudioEngine * this, tAudioEvent AudioEvent, Int16
   GlobalSpeechContext, CEntity * pEntityAttachedTo, UInt32 StartTimeDelay, float Probability, Bool8
   OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd) */

void __thiscall
CAudioEngine::SayPedless
          (CAudioEngine *this,tAudioEvent AudioEvent,Int16 GlobalSpeechContext,
          CEntity *pEntityAttachedTo,UInt32 StartTimeDelay,float Probability,Bool8 OverideSilence,
          Bool8 bForceAudible,Bool8 bFrontEnd)

{
  CAEPedlessSpeechAudioEntity::AddSayEvent
            (&this->m_PedlessSpeechAudioEntity,AudioEvent,GlobalSpeechContext,pEntityAttachedTo,
             StartTimeDelay,Probability,OverideSilence,bForceAudible,bFrontEnd);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59bac8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x2d50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59bacc` | **CALL** | `` | `(ram, 0x3262c0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 2 | `0x59bacc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Probability | (register, 0x5000, 4) | ? | — | 8 | 8 | 0 |
| this | (register, 0x4000, 8) | ? | — | 54 | 54 | 0 |
| StartTimeDelay | (register, 0x4020, 4) | ? | — | 8 | 8 | 0 |
| bForceAudible | (register, 0x4030, 1) | ? | — | 8 | 8 | 0 |
| OverideSilence | (register, 0x4028, 1) | ? | — | 8 | 8 | 0 |
| bFrontEnd | (register, 0x4038, 1) | ? | — | 8 | 8 | 0 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 8 | 8 | 0 |
| pEntityAttachedTo | (register, 0x4018, 8) | ? | — | 8 | 8 | 0 |
| GlobalSpeechContext | (register, 0x4010, 2) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Probability | float | 1 |
| this | CAudioEngine * | 1 |
| StartTimeDelay | typedef UInt32 dword | 1 |
| bForceAudible | typedef Bool8 uchar | 1 |
| OverideSilence | typedef Bool8 uchar | 1 |
| bFrontEnd | typedef Bool8 uchar | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| pEntityAttachedTo | CEntity * | 1 |
| GlobalSpeechContext | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59bac4 | — |
| stmt_0 | StmtNode | assignment | 0x59bac8 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x2d50, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59bacc | 1 |
| expr_3 | ExprNode | None (ram, 0x3262c0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (regist... | — | — |
| stmt_4 | StmtNode | return | 0x59bacc | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59bac8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d50, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x2d50, 8) | inferred |
| 1 | 0x59bacc | (ram, 0x3262c0, 8)((unique, 0x24100, 8), (register, 0x4008, 4), (register, 0x4010, 2), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x5000, 4), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1)) |  | (ram, 0x3262c0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (r... | inferred |
| 2 | 0x59bacc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59bac4\n0x59bacc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59bac4 | 0x59bacc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59bac4\n0x59bacf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59bac4 | 0x59bacf | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Probability | float |
| parameter | this | CAudioEngine * |
| parameter | StartTimeDelay | typedef UInt32 dword |
| parameter | bForceAudible | typedef Bool8 uchar |
| parameter | OverideSilence | typedef Bool8 uchar |
| parameter | bFrontEnd | typedef Bool8 uchar |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | pEntityAttachedTo | CEntity * |
| parameter | GlobalSpeechContext | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3262c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SayPedless["SayPedless"]
    SayPedless_caller["SayPedless"]
    SayPedless_caller --> SayPedless
    AddSayEvent_callee["AddSayEvent"]
    SayPedless -->|"call"| AddSayEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SayPedless` | `CAudioEngine` | `0x32ab30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddSayEvent` | `CAEPedlessSpeechAudioEntity` | `0x3262c0` | `0x59bacc` | No | Yes | AddSayEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946648` | — | — | DATA | No | Yes |
| `0x32ab3c` | CAudioEngine::SayPedless | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877748` | — | — | INDIRECTION | No | Yes |
| `0x8cba78` | — | — | DATA | No | Yes |

## Class Context: `CAudioEngine`

```mermaid
classDiagram
    class CAudioEngine {
        Bool8 m_bPlayingMissionCompleteTrack
        Bool8 m_bStoppingMissionCompleteTrack
        Int8 m_nActiveRadioStationBeforeCutscene
        undefined ?
        int m_nAudioStreamClientHandle
        SetMusicFaderScalingFactor()
        ReportMissionAudioEvent()
        ReportWeaponEvent()
        ServiceLoadingTune()
        IsAmbienceRadioActive()
    }
    note "No inheritance relations found"
```

