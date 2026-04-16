# Function: `IsLoadingTuneActive`

> **Qualified Name:** `CAudioEngine::IsLoadingTuneActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cf80` |
| **Signature** | `Bool8 IsLoadingTuneActive(CAudioEngine * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cf80` .. `0x31cf8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cf80
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: Bool8 IsLoadingTuneActive(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLoadingTuneActive @ 0x59ab6c | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

Bool8 __thiscall CAudioEngine::IsLoadingTuneActive(CAudioEngine *this)

{
  Bool8 BVar1;
  
  BVar1 = IsLoadingTuneActive(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cf8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x59ab6c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31cf8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31cf8c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cf80 | — |
| stmt_0 | StmtNode | call | 0x31cf8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x59ab6c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cf8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31cf8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cf8c | (register, 0x4000, 1) = (ram, 0x59ab6c, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x59ab6c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31cf8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31cf8c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf80\n0x31cf8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cf80 | 0x31cf8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf80\n0x31cf8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cf80 | 0x31cf8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59ab6c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsLoadingTuneActive["IsLoadingTuneActive"]
    HandleSwimWake_caller["HandleSwimWake"]
    HandleSwimWake_caller --> IsLoadingTuneActive
    PlayMiniGunStopSound_caller["PlayMiniGunStopSound"]
    PlayMiniGunStopSound_caller --> IsLoadingTuneActive
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> IsLoadingTuneActive
    HandlePedJacked_caller["HandlePedJacked"]
    HandlePedJacked_caller --> IsLoadingTuneActive
    ProjectileFire_caller["ProjectileFire"]
    ProjectileFire_caller --> IsLoadingTuneActive
    HandlePedSwing_caller["HandlePedSwing"]
    HandlePedSwing_caller --> IsLoadingTuneActive
    ProcessMusicFade_caller["ProcessMusicFade"]
    ProcessMusicFade_caller --> IsLoadingTuneActive
    HandlePedHit_caller["HandlePedHit"]
    HandlePedHit_caller --> IsLoadingTuneActive
    PlayCameraSound_caller["PlayCameraSound"]
    PlayCameraSound_caller --> IsLoadingTuneActive
    ReportStealthKill_caller["ReportStealthKill"]
    ReportStealthKill_caller --> IsLoadingTuneActive
    PlayWeaponLoopSound_caller["PlayWeaponLoopSound"]
    PlayWeaponLoopSound_caller --> IsLoadingTuneActive
    PlayFlameThrowerSounds_caller["PlayFlameThrowerSounds"]
    PlayFlameThrowerSounds_caller --> IsLoadingTuneActive
    PlayGoggleSound_caller["PlayGoggleSound"]
    PlayGoggleSound_caller --> IsLoadingTuneActive
    Initialise_caller["Initialise"]
    Initialise_caller --> IsLoadingTuneActive
    PlayGunSounds_caller["PlayGunSounds"]
    PlayGunSounds_caller --> IsLoadingTuneActive
    WeaponReload_caller["WeaponReload"]
    WeaponReload_caller --> IsLoadingTuneActive
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> IsLoadingTuneActive
    PlayMiniGunFireSounds_caller["PlayMiniGunFireSounds"]
    PlayMiniGunFireSounds_caller --> IsLoadingTuneActive
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    IsLoadingTuneActive -->|"call"| IsLoadingTuneActive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleSwimWake` | `CAEPedAudioEntity` | `0x574bc8` |
| `PlayMiniGunStopSound` | `CAEWeaponAudioEntity` | `0x5978b0` |
| `ReportWaterSplash` | `CAECollisionAudioEntity` | `0x56f4e0` |
| `HandlePedJacked` | `CAEPedAudioEntity` | `0x57477c` |
| `ProjectileFire` | `CAEGlobalWeaponAudioEntity` | `0x57268c` |
| `HandlePedSwing` | `CAEPedAudioEntity` | `0x573ef4` |
| `ProcessMusicFade` | `CCamera` | `0x5bc6c0` |
| `HandlePedHit` | `CAEPedAudioEntity` | `0x574114` |
| `PlayCameraSound` | `CAEWeaponAudioEntity` | `0x598908` |
| `ReportStealthKill` | `CAEWeaponAudioEntity` | `0x59928c` |
| `PlayWeaponLoopSound` | `CAEWeaponAudioEntity` | `0x5987c8` |
| `PlayFlameThrowerSounds` | `CAEWeaponAudioEntity` | `0x5985b0` |
| `PlayGoggleSound` | `CAEWeaponAudioEntity` | `0x598bf0` |
| `Initialise` | `CAEWeaponAudioEntity` | `0x597b00` |
| `PlayGunSounds` | `CAEWeaponAudioEntity` | `0x597e98` |
| `WeaponReload` | `CAEWeaponAudioEntity` | `0x598d90` |
| `ReportWaterSplash` | `CAECollisionAudioEntity` | `0x56f818` |
| `PlayMiniGunFireSounds` | `CAEWeaponAudioEntity` | `0x598a2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x59ab6c` | `0x31cf8c` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56f648` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f974` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572844` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573fb0` | CAEPedAudioEntity::HandlePedSwing | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57421c` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574824` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574ce0` | CAEPedAudioEntity::HandleSwimWake | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597954` | CAEWeaponAudioEntity::PlayMiniGunStopSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597b18` | CAEWeaponAudioEntity::Initialise | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597fa0` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598768` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5988bc` | CAEWeaponAudioEntity::PlayWeaponLoopSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5989e8` | CAEWeaponAudioEntity::PlayCameraSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598d3c` | CAEWeaponAudioEntity::PlayGoggleSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598e04` | CAEWeaponAudioEntity::WeaponReload | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59942c` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599454` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc7e0` | CCamera::ProcessMusicFade | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598bc4` | CAEWeaponAudioEntity::PlayMiniGunFireSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAudioEngine::IsLoadingTuneActive | CAudioEngine | DATA | Yes | Yes |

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

