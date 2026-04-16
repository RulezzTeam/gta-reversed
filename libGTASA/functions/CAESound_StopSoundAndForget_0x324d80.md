# Function: `StopSoundAndForget`

> **Qualified Name:** `CAESound::StopSoundAndForget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324d80` |
| **Signature** | `void StopSoundAndForget(CAESound * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324d80` .. `0x324d8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324d80
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void StopSoundAndForget(CAESound * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSoundAndForget @ 0x5839e4 | CAESound
 * TYPE: CAESound * | CAESound
 */

void __thiscall CAESound::StopSoundAndForget(CAESound *this)

{
  StopSoundAndForget(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324d8c` | **CALL** | `` | `(ram, 0x5839e4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x324d8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324d80 | — |
| stmt_0 | StmtNode | call | 0x324d8c | 0 |
| expr_1 | ExprNode | None (ram, 0x5839e4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324d8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324d8c | (ram, 0x5839e4, 8)((register, 0x4000, 8)) |  | (ram, 0x5839e4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x324d8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324d80\n0x324d8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324d80 | 0x324d8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324d80\n0x324d8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324d80 | 0x324d8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5839e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopSoundAndForget["StopSoundAndForget"]
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> StopSoundAndForget
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> StopSoundAndForget
    PlayTwinLoopSound_caller["PlayTwinLoopSound"]
    PlayTwinLoopSound_caller --> StopSoundAndForget
    StopCurrentSpeech_caller["StopCurrentSpeech"]
    StopCurrentSpeech_caller --> StopSoundAndForget
    DisableScanner_caller["DisableScanner"]
    DisableScanner_caller --> StopSoundAndForget
    StopSoundAndForget_caller["StopSoundAndForget"]
    StopSoundAndForget_caller --> StopSoundAndForget
    TurnOffJetPack_caller["TurnOffJetPack"]
    TurnOffJetPack_caller --> StopSoundAndForget
    Reset_caller["Reset"]
    Reset_caller --> StopSoundAndForget
    _CAEPoliceScannerAudioEntity_caller["~CAEPoliceScannerAudioEntity"]
    _CAEPoliceScannerAudioEntity_caller --> StopSoundAndForget
    Terminate_caller["Terminate"]
    Terminate_caller --> StopSoundAndForget
    StopJetPackSound_caller["StopJetPackSound"]
    StopJetPackSound_caller --> StopSoundAndForget
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> StopSoundAndForget
    Terminate_caller["Terminate"]
    Terminate_caller --> StopSoundAndForget
    Terminate_caller["Terminate"]
    Terminate_caller --> StopSoundAndForget
    PlayHornOrSiren_caller["PlayHornOrSiren"]
    PlayHornOrSiren_caller --> StopSoundAndForget
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> StopSoundAndForget
    PlayLoadedSound_caller["PlayLoadedSound"]
    PlayLoadedSound_caller --> StopSoundAndForget
    StopScanner_caller["StopScanner"]
    StopScanner_caller --> StopSoundAndForget
    Reset_caller["Reset"]
    Reset_caller --> StopSoundAndForget
    _CAETwinLoopSoundEntity_caller["~CAETwinLoopSoundEntity"]
    _CAETwinLoopSoundEntity_caller --> StopSoundAndForget
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> StopSoundAndForget
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> StopSoundAndForget
    StopCurrentSpeech_caller["StopCurrentSpeech"]
    StopCurrentSpeech_caller --> StopSoundAndForget
    StopFlameThrowerIdleGasLoop_caller["StopFlameThrowerIdleGasLoop"]
    StopFlameThrowerIdleGasLoop_caller --> StopSoundAndForget
    Service_caller["Service"]
    Service_caller --> StopSoundAndForget
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> StopSoundAndForget
    StopSoundAndForget_callee["StopSoundAndForget"]
    StopSoundAndForget -->|"call"| StopSoundAndForget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateParameters` | `CAEPedAudioEntity` | `0x574d0c` |
| `UpdateParameters` | `CAEScriptAudioEntity` | `0x580c14` |
| `PlayTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x58741c` |
| `StopCurrentSpeech` | `CAEPedlessSpeechAudioEntity` | `0x5795e4` |
| `DisableScanner` | `CAEPoliceScannerAudioEntity` | `0x57afb8` |
| `StopSoundAndForget` | `CAETwinLoopSoundEntity` | `0x5871f0` |
| `TurnOffJetPack` | `CAEPedAudioEntity` | `0x57554c` |
| `Reset` | `CAECollisionAudioEntity` | `0x56fa5c` |
| `~CAEPoliceScannerAudioEntity` | `CAEPoliceScannerAudioEntity` | `0x5799c8` |
| `Terminate` | `CAEPedlessSpeechAudioEntity` | `0x579504` |
| `StopJetPackSound` | `CAEPedAudioEntity` | `0x574f74` |
| `UpdateParameters` | `CAEWeatherAudioEntity` | `0x599c20` |
| `Terminate` | `CAEPedAudioEntity` | `0x574ef4` |
| `Terminate` | `CAEVehicleAudioEntity` | `0x5895dc` |
| `PlayHornOrSiren` | `CAEVehicleAudioEntity` | `0x5954cc` |
| `UpdateParameters` | `CAEDoorAudioEntity` | `0x570704` |
| `PlayLoadedSound` | `CAEPedlessSpeechAudioEntity` | `0x57967c` |
| `StopScanner` | `CAEPoliceScannerAudioEntity` | `0x579afc` |
| `Reset` | `CAEPoliceScannerAudioEntity` | `0x579c00` |
| `~CAETwinLoopSoundEntity` | `CAETwinLoopSoundEntity` | `0x587184` |
| `UpdateParameters` | `CAEFrontendAudioEntity` | `0x5724a0` |
| `UpdateParameters` | `CAEWeaponAudioEntity` | `0x597534` |
| `StopCurrentSpeech` | `CAEPedSpeechAudioEntity` | `0x575dc8` |
| `StopFlameThrowerIdleGasLoop` | `CAEWeaponAudioEntity` | `0x598ff0` |
| `Service` | `CAECollisionAudioEntity` | `0x56f9c8` |
| `UpdateParameters` | `CAEFireAudioEntity` | `0x570ecc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSoundAndForget` | `CAESound` | `0x5839e4` | `0x324d8c` | No | No |  |

## Reference Graph

**Incoming:** 49 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x579a34` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fa1c` | CAECollisionAudioEntity::Service | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fa98` | CAECollisionAudioEntity::Reset | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574eb0` | CAEPedAudioEntity::UpdateParameters | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574f14` | CAEPedAudioEntity::Terminate | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574f24` | CAEPedAudioEntity::Terminate | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574f34` | CAEPedAudioEntity::Terminate | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574f8c` | CAEPedAudioEntity::StopJetPackSound | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574f9c` | CAEPedAudioEntity::StopJetPackSound | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574fac` | CAEPedAudioEntity::StopJetPackSound | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575564` | CAEPedAudioEntity::TurnOffJetPack | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575574` | CAEPedAudioEntity::TurnOffJetPack | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575584` | CAEPedAudioEntity::TurnOffJetPack | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575e48` | CAEPedSpeechAudioEntity::StopCurrentSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579550` | CAEPedlessSpeechAudioEntity::Terminate | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579630` | CAEPedlessSpeechAudioEntity::StopCurrentSpeech | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579740` | CAEPedlessSpeechAudioEntity::PlayLoadedSound | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579b44` | CAEPoliceScannerAudioEntity::StopScanner | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579c40` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b028` | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580d98` | CAEScriptAudioEntity::UpdateParameters | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580db8` | CAEScriptAudioEntity::UpdateParameters | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580e94` | CAEScriptAudioEntity::UpdateParameters | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580f18` | CAEScriptAudioEntity::UpdateParameters | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5871b4` | CAETwinLoopSoundEntity::~CAETwinLoopSoundEntity | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5871c4` | CAETwinLoopSoundEntity::~CAETwinLoopSoundEntity | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587208` | CAETwinLoopSoundEntity::StopSoundAndForget | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587218` | CAETwinLoopSoundEntity::StopSoundAndForget | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587470` | CAETwinLoopSoundEntity::PlayTwinLoopSound | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58747c` | CAETwinLoopSoundEntity::PlayTwinLoopSound | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589760` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589770` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589780` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595650` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595710` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59572c` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59595c` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599008` | CAEWeaponAudioEntity::StopFlameThrowerIdleGasLoop | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570868` | CAEDoorAudioEntity::UpdateParameters | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599ec8` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597600` | CAEWeaponAudioEntity::UpdateParameters | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597620` | CAEWeaponAudioEntity::UpdateParameters | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597640` | CAEWeaponAudioEntity::UpdateParameters | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597678` | CAEWeaponAudioEntity::UpdateParameters | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59773c` | CAEWeaponAudioEntity::UpdateParameters | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571000` | CAEFireAudioEntity::UpdateParameters | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5724f4` | CAEFrontendAudioEntity::UpdateParameters | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5725d0` | CAEFrontendAudioEntity::UpdateParameters | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597838` | CAEWeaponAudioEntity::UpdateParameters | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAESound::StopSoundAndForget | CAESound | DATA | Yes | Yes |

## Class Context: `CAESound`

```mermaid
classDiagram
    class CAESound {
        Int16 m_BankSlotID
        Int16 m_SoundID
        CAEAudioEntity * m_pAudioEntity
        CEntity * m_pPhysicalEntity
        tAudioEvent m_AudioEvent
        StopSound()
        StopSoundAndForget()
        SetIndividualEnvironment()
        SetPosition()
        ~CAESound()
    }
    note "No inheritance relations found"
```

