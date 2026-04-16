# Function: `ResolveProbability`

> **Qualified Name:** `CAEAudioUtility::ResolveProbability`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330320` |
| **Signature** | `Bool8 ResolveProbability(float Probability)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330320` .. `0x33032f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330320
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: Bool8 ResolveProbability(float Probability)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResolveProbability @ 0x56dc60 | CAEAudioUtility
 * TYPE: float | float
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

Bool8 CAEAudioUtility::ResolveProbability(float Probability)

{
  Bool8 BVar1;
  
  BVar1 = ResolveProbability(Probability);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33032c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x56dc60, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x33032c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x33032c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Probability | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Probability | float | 1 |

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
| block_0 | BlockNode | B0 | 0x330320 | — |
| stmt_0 | StmtNode | call | 0x33032c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x56dc60, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x33032c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33032c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33032c | (register, 0x4000, 1) = (ram, 0x56dc60, 8)((register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x56dc60, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x33032c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x33032c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330320\n0x33032c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330320 | 0x33032c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330320\n0x33032f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330320 | 0x33032f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Probability | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56dc60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ResolveProbability["ResolveProbability"]
    ProcessDummyProp_caller["ProcessDummyProp"]
    ProcessDummyProp_caller --> ResolveProbability
    ChooseTracksForStation_caller["ChooseTracksForStation"]
    ChooseTracksForStation_caller --> ResolveProbability
    Service_caller["Service"]
    Service_caller --> ResolveProbability
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> ResolveProbability
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> ResolveProbability
    ProcessPlayerProp_caller["ProcessPlayerProp"]
    ProcessPlayerProp_caller --> ResolveProbability
    PlayBulletHitCollisionSound_caller["PlayBulletHitCollisionSound"]
    PlayBulletHitCollisionSound_caller --> ResolveProbability
    CheckForTrackConcatenation_caller["CheckForTrackConcatenation"]
    CheckForTrackConcatenation_caller --> ResolveProbability
    PlayGoggleSound_caller["PlayGoggleSound"]
    PlayGoggleSound_caller --> ResolveProbability
    ChooseDJBanterIndex_caller["ChooseDJBanterIndex"]
    ChooseDJBanterIndex_caller --> ResolveProbability
    AddSayEvent_caller["AddSayEvent"]
    AddSayEvent_caller --> ResolveProbability
    ProcessPlayerJet_caller["ProcessPlayerJet"]
    ProcessPlayerJet_caller --> ResolveProbability
    AddSayEvent_caller["AddSayEvent"]
    AddSayEvent_caller --> ResolveProbability
    PlayGunSounds_caller["PlayGunSounds"]
    PlayGunSounds_caller --> ResolveProbability
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> ResolveProbability
    TrackRadioStation_caller["TrackRadioStation"]
    TrackRadioStation_caller --> ResolveProbability
    ResolveProbability_callee["ResolveProbability"]
    ResolveProbability -->|"call"| ResolveProbability_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDummyProp` | `CAEVehicleAudioEntity` | `0x592ec4` |
| `ChooseTracksForStation` | `CAERadioTrackManager` | `0x57e638` |
| `Service` | `CAEWeatherAudioEntity` | `0x5994f8` |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x571088` |
| `AddAudioEvent` | `CAEExplosionAudioEntity` | `0x57087c` |
| `ProcessPlayerProp` | `CAEVehicleAudioEntity` | `0x59230c` |
| `PlayBulletHitCollisionSound` | `CAECollisionAudioEntity` | `0x56ee5c` |
| `CheckForTrackConcatenation` | `CAERadioTrackManager` | `0x57d524` |
| `PlayGoggleSound` | `CAEWeaponAudioEntity` | `0x598bf0` |
| `ChooseDJBanterIndex` | `CAERadioTrackManager` | `0x57fcbc` |
| `AddSayEvent` | `CAEPedSpeechAudioEntity` | `0x5757c0` |
| `ProcessPlayerJet` | `CAEVehicleAudioEntity` | `0x591fe4` |
| `AddSayEvent` | `CAEPedlessSpeechAudioEntity` | `0x5790c4` |
| `PlayGunSounds` | `CAEWeaponAudioEntity` | `0x597e98` |
| `UpdateParameters` | `CAEWeatherAudioEntity` | `0x599c20` |
| `TrackRadioStation` | `CAERadioTrackManager` | `0x57defc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResolveProbability` | `CAEAudioUtility` | `0x56dc60` | `0x33032c` | No | No |  |

## Reference Graph

**Incoming:** 38 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x570a44` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f00c` | CAECollisionAudioEntity::PlayBulletHitCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575918` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57918c` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e124` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e504` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e510` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e6a0` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e704` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e748` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e770` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e7bc` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e7cc` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e92c` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e938` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fedc` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ff2c` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ffe8` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580014` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580040` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58006c` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d610` | CAERadioTrackManager::CheckForTrackConcatenation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d688` | CAERadioTrackManager::CheckForTrackConcatenation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d698` | CAERadioTrackManager::CheckForTrackConcatenation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d738` | CAERadioTrackManager::CheckForTrackConcatenation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59220c` | CAEVehicleAudioEntity::ProcessPlayerJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592248` | CAEVehicleAudioEntity::ProcessPlayerJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5927e0` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59281c` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5933a0` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5933dc` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5983a0` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598c4c` | CAEWeaponAudioEntity::PlayGoggleSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59996c` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599aec` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599dd8` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5717bc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e2e4` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAEAudioUtility::ResolveProbability | CAEAudioUtility | DATA | Yes | Yes |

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

