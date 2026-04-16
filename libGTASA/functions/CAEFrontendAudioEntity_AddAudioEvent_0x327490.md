# Function: `AddAudioEvent`

> **Qualified Name:** `CAEFrontendAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327490` |
| **Signature** | `void AddAudioEvent(CAEFrontendAudioEntity * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling)` |
| **Return Type** | `void` |
| **Namespace** | `CAEFrontendAudioEntity` |
| **Class** | `CAEFrontendAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327490` .. `0x32749f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327490
 * Qualified namespace: CAEFrontendAudioEntity
 * Class / struct (namespace): CAEFrontendAudioEntity
 * Signature: void AddAudioEvent(CAEFrontendAudioEntity * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x571088 | CAEFrontendAudioEntity
 * TYPE: CAEFrontendAudioEntity * | CAEFrontendAudioEntity
 * TYPE: float | float
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 */

void __thiscall
CAEFrontendAudioEntity::AddAudioEvent
          (CAEFrontendAudioEntity *this,tAudioEvent AudioEvent,float fVolumeOffsetdB,
          float fFrequencyScaling)

{
  AddAudioEvent(this,AudioEvent,fVolumeOffsetdB,fFrequencyScaling);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32749c` | **CALL** | `` | `(ram, 0x571088, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32749c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEFrontendAudioEntity * | 1 |
| fVolumeOffsetdB | float | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| fFrequencyScaling | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327490 | — |
| stmt_0 | StmtNode | call | 0x32749c | 0 |
| expr_1 | ExprNode | None (ram, 0x571088, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32749c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32749c | (ram, 0x571088, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x571088, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32749c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327490\n0x32749c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327490 | 0x32749c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327490\n0x32749f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327490 | 0x32749f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEFrontendAudioEntity * |
| parameter | fVolumeOffsetdB | float |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | fFrequencyScaling | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571088, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    Reset_caller["Reset"]
    Reset_caller --> AddAudioEvent
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> AddAudioEvent
    Service_caller["Service"]
    Service_caller --> AddAudioEvent
    ResetSoundEffects_caller["ResetSoundEffects"]
    ResetSoundEffects_caller --> AddAudioEvent
    PreloadBeatTrack_caller["PreloadBeatTrack"]
    PreloadBeatTrack_caller --> AddAudioEvent
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> AddAudioEvent
    StartLoadingTune_caller["StartLoadingTune"]
    StartLoadingTune_caller --> AddAudioEvent
    InitialisePostLoading_caller["InitialisePostLoading"]
    InitialisePostLoading_caller --> AddAudioEvent
    ReportFrontendAudioEvent_caller["ReportFrontendAudioEvent"]
    ReportFrontendAudioEvent_caller --> AddAudioEvent
    AddAudioEvent_callee["AddAudioEvent"]
    AddAudioEvent -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAudioEngine` | `0x59ae1c` |
| `Shutdown` | `CAudioEngine` | `0x59b180` |
| `Service` | `CAudioEngine` | `0x59a900` |
| `ResetSoundEffects` | `CAudioEngine` | `0x59b0c0` |
| `PreloadBeatTrack` | `CAudioEngine` | `0x59b7ec` |
| `PreloadCutsceneTrack` | `CAudioEngine` | `0x59b548` |
| `StartLoadingTune` | `CAudioEngine` | `0x59bae8` |
| `InitialisePostLoading` | `CAudioEngine` | `0x59ac38` |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x59aadc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x571088` | `0x32749c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59a930` | CAudioEngine::Service | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a968` | CAudioEngine::Service | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ac5c` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59af24` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59af38` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b108` | CAudioEngine::ResetSoundEffects | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b11c` | CAudioEngine::ResetSoundEffects | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b22c` | CAudioEngine::Shutdown | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b240` | CAudioEngine::Shutdown | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b5b0` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b850` | CAudioEngine::PreloadBeatTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bb00` | CAudioEngine::StartLoadingTune | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59aae0` | CAudioEngine::ReportFrontendAudioEvent | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEFrontendAudioEntity`

```mermaid
classDiagram
    class CAEFrontendAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsLoadingTuneActive()
        Reset()
        AddAudioEvent()
        IsRadioTuneSoundActive()
        Terminate()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5f8`
