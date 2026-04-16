# Function: `log10f`

> **Qualified Name:** `<EXTERNAL>::log10f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fd90` |
| **Signature** | `float log10f(float __x)` |
| **Return Type** | `float` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fd90` .. `0x31fd9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fd90
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: float log10f(float __x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: log10f @ 0xe3e298 | <EXTERNAL>
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float log10f(float __x)

{
  float fVar1;
  
  fVar1 = log10f(__x);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fd9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0xe3e298, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x31fd9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| __x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __x | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| __x | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fd90 | — |
| stmt_0 | StmtNode | call | 0x31fd9c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xe3e298, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31fd9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fd9c | (register, 0x5000, 4) = (ram, 0xe3e298, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xe3e298, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x31fd9c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fd90\n0x31fd9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fd90 | 0x31fd9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fd90\n0x31fd9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fd90 | 0x31fd9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e298, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    log10f["log10f"]
    CalcHrtfDelta_caller["CalcHrtfDelta"]
    CalcHrtfDelta_caller --> log10f
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> log10f
    CalcSoundLevelIncrement_caller["CalcSoundLevelIncrement"]
    CalcSoundLevelIncrement_caller --> log10f
    UpdateRadioVolumes_caller["UpdateRadioVolumes"]
    UpdateRadioVolumes_caller --> log10f
    PlayFootSteps_caller["PlayFootSteps"]
    PlayFootSteps_caller --> log10f
    UpdateAmbienceTrackAndVolume_caller["UpdateAmbienceTrackAndVolume"]
    UpdateAmbienceTrackAndVolume_caller --> log10f
    PlayOneShotCollisionSound_caller["PlayOneShotCollisionSound"]
    PlayOneShotCollisionSound_caller --> log10f
    CalcSourceParams_caller["CalcSourceParams"]
    CalcSourceParams_caller --> log10f
    AudioLog10_caller["AudioLog10"]
    AudioLog10_caller --> log10f
    Service_caller["Service"]
    Service_caller --> log10f
    Service_caller["Service"]
    Service_caller --> log10f
    GetSurfaceHardnessVolumeOffset_caller["GetSurfaceHardnessVolumeOffset"]
    GetSurfaceHardnessVolumeOffset_caller --> log10f
    PlayLoopingCollisionSound_caller["PlayLoopingCollisionSound"]
    PlayLoopingCollisionSound_caller --> log10f
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> log10f
    StaticInitialise_caller["StaticInitialise"]
    StaticInitialise_caller --> log10f
    AddTrace_caller["AddTrace"]
    AddTrace_caller --> log10f
    UpdateLoopingCollisionSound_caller["UpdateLoopingCollisionSound"]
    UpdateLoopingCollisionSound_caller --> log10f
    PlayGunSounds_caller["PlayGunSounds"]
    PlayGunSounds_caller --> log10f
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> log10f
    ReverbUpdate_caller["ReverbUpdate"]
    ReverbUpdate_caller --> log10f
    GetSoundLevel_caller["GetSoundLevel"]
    GetSoundLevel_caller --> log10f
    Initialise_caller["Initialise"]
    Initialise_caller --> log10f
    log10f_callee["log10f"]
    log10f -->|"call"| log10f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcHrtfDelta` | `—` | `0x412298` |
| `ReportWaterSplash` | `CAECollisionAudioEntity` | `0x56f4e0` |
| `CalcSoundLevelIncrement` | `CEvent` | `0x54158c` |
| `UpdateRadioVolumes` | `CAERadioTrackManager` | `0x57d280` |
| `PlayFootSteps` | `CPed` | `0x699078` |
| `UpdateAmbienceTrackAndVolume` | `CAEAmbienceTrackManager` | `0x56b2fc` |
| `PlayOneShotCollisionSound` | `CAECollisionAudioEntity` | `0x56e370` |
| `CalcSourceParams` | `—` | `0x40e584` |
| `AudioLog10` | `CAEAudioUtility` | `0x56de64` |
| `Service` | `CAESmoothFadeThread` | `0x58302c` |
| `Service` | `CAEWeatherAudioEntity` | `0x5994f8` |
| `GetSurfaceHardnessVolumeOffset` | `CAECollisionAudioEntity` | `0x56fbfc` |
| `PlayLoopingCollisionSound` | `CAECollisionAudioEntity` | `0x56e9e4` |
| `AddAudioEvent` | `CAEWeatherAudioEntity` | `0x59a624` |
| `StaticInitialise` | `CAEAudioUtility` | `0x6591b4` |
| `AddTrace` | `CBulletTraces` | `0x7e633c` |
| `UpdateLoopingCollisionSound` | `CAECollisionAudioEntity` | `0x56e764` |
| `PlayGunSounds` | `CAEWeaponAudioEntity` | `0x597e98` |
| `UpdateParameters` | `CAEWeatherAudioEntity` | `0x599c20` |
| `ReverbUpdate` | `—` | `0x4043b4` |
| `GetSoundLevel` | `CEvent` | `0x541438` |
| `Initialise` | `CAudioEngine` | `0x6586f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `log10f` | `<EXTERNAL>` | `0xe3e298` | `0x31fd9c` | No | Yes | log10f |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56b4bc` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65892c` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404678` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40f388` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4122cc` | CalcHrtfDelta | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54155c` | CEvent::GetSoundLevel | CEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5415ec` | CEvent::CalcSoundLevelIncrement | CEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e618` | CAECollisionAudioEntity::PlayOneShotCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e940` | CAECollisionAudioEntity::UpdateLoopingCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ec00` | CAECollisionAudioEntity::PlayLoopingCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f6e8` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fc28` | CAECollisionAudioEntity::GetSurfaceHardnessVolumeOffset | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d35c` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583190` | CAESmoothFadeThread::Service | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598570` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59858c` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599838` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599cb4` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599d24` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599ed8` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a3b0` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a558` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a6d4` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65920c` | CAEAudioUtility::StaticInitialise | CAEAudioUtility | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69934c` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6993e8` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6690` | CBulletTraces::AddTrace | CBulletTraces | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e66c0` | CBulletTraces::AddTrace | CBulletTraces | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56de7c` | CAEAudioUtility::AudioLog10 | CAEAudioUtility | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::log10f | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

