# Function: `SayPedless`

> **Qualified Name:** `CAudioEngine::SayPedless`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ab30` |
| **Signature** | `void SayPedless(CAudioEngine * this, tAudioEvent AudioEvent, Int16 GlobalSpeechContext, CEntity * pEntityAttachedTo, UInt32 StartTimeDelay, float Probability, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ab30` .. `0x32ab3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ab30
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void SayPedless(CAudioEngine * this, tAudioEvent AudioEvent, Int16 GlobalSpeechContext, CEntity * pEntityAttachedTo, UInt32 StartTimeDelay, float Probability, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SayPedless @ 0x59bac4 | CAudioEngine
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CEntity * | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAudioEngine::SayPedless
          (CAudioEngine *this,tAudioEvent AudioEvent,Int16 GlobalSpeechContext,
          CEntity *pEntityAttachedTo,UInt32 StartTimeDelay,float Probability,Bool8 OverideSilence,
          Bool8 bForceAudible,Bool8 bFrontEnd)

{
  SayPedless(this,AudioEvent,GlobalSpeechContext,pEntityAttachedTo,StartTimeDelay,Probability,
             OverideSilence,bForceAudible,bFrontEnd);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ab3c` | **CALL** | `` | `(ram, 0x59bac4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32ab3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Probability | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| StartTimeDelay | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| bForceAudible | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| OverideSilence | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bFrontEnd | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pEntityAttachedTo | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| GlobalSpeechContext | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Probability | float | 1 |
| StartTimeDelay | typedef UInt32 dword | 1 |
| bForceAudible | typedef Bool8 uchar | 1 |
| OverideSilence | typedef Bool8 uchar | 1 |
| this | CAudioEngine * | 1 |
| bFrontEnd | typedef Bool8 uchar | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| pEntityAttachedTo | CEntity * | 1 |
| GlobalSpeechContext | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ab30 | — |
| stmt_0 | StmtNode | call | 0x32ab3c | 0 |
| expr_1 | ExprNode | None (ram, 0x59bac4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ab3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ab3c | (ram, 0x59bac4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 2), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x5000, 4), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1)) |  | (ram, 0x59bac4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32ab3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab30\n0x32ab3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ab30 | 0x32ab3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab30\n0x32ab3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ab30 | 0x32ab3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Probability | float |
| parameter | StartTimeDelay | typedef UInt32 dword |
| parameter | bForceAudible | typedef Bool8 uchar |
| parameter | OverideSilence | typedef Bool8 uchar |
| parameter | this | CAudioEngine * |
| parameter | bFrontEnd | typedef Bool8 uchar |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | pEntityAttachedTo | CEntity * |
| parameter | GlobalSpeechContext | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bac4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SayPedless["SayPedless"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SayPedless
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> SayPedless
    SayPedless_callee["SayPedless"]
    SayPedless -->|"call"| SayPedless_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexKillPedFromBoat` | `0x6ed21c` |
| `ProcessControl` | `CHeli` | `0x793978` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SayPedless` | `CAudioEngine` | `0x59bac4` | `0x32ab3c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ed3b8` | CTaskComplexKillPedFromBoat::ControlSubTask | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794050` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAudioEngine::SayPedless | CAudioEngine | DATA | Yes | Yes |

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

