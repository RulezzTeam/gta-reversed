# Function: `SetIndividualEnvironment`

> **Qualified Name:** `CAESound::SetIndividualEnvironment`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3264d0` |
| **Signature** | `void SetIndividualEnvironment(CAESound * this, UInt16 environment, Bool16 tf)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3264d0` .. `0x3264df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3264d0
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void SetIndividualEnvironment(CAESound * this, UInt16 environment, Bool16 tf)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetIndividualEnvironment @ 0x583a30 | CAESound
 * TYPE: typedef Bool16 word | typedef Bool16 word
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAESound * | CAESound
 */

void __thiscall CAESound::SetIndividualEnvironment(CAESound *this,UInt16 environment,Bool16 tf)

{
  SetIndividualEnvironment(this,environment,tf);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3264dc` | **CALL** | `` | `(ram, 0x583a30, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x3264dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tf | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| environment | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tf | typedef Bool16 word | 1 |
| environment | typedef UInt16 word | 1 |
| this | CAESound * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3264d0 | — |
| stmt_0 | StmtNode | call | 0x3264dc | 0 |
| expr_1 | ExprNode | None (ram, 0x583a30, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3264dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3264dc | (ram, 0x583a30, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2)) |  | (ram, 0x583a30, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x3264dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3264d0\n0x3264dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3264d0 | 0x3264dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3264d0\n0x3264df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3264d0 | 0x3264df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tf | typedef Bool16 word |
| parameter | environment | typedef UInt16 word |
| parameter | this | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x583a30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetIndividualEnvironment["SetIndividualEnvironment"]
    ProcessDummyProp_caller["ProcessDummyProp"]
    ProcessDummyProp_caller --> SetIndividualEnvironment
    RequestNewPlayerCarEngineSound_caller["RequestNewPlayerCarEngineSound"]
    RequestNewPlayerCarEngineSound_caller --> SetIndividualEnvironment
    JustGotInVehicleAsDriver_caller["JustGotInVehicleAsDriver"]
    JustGotInVehicleAsDriver_caller --> SetIndividualEnvironment
    HandlePedSwing_caller["HandlePedSwing"]
    HandlePedSwing_caller --> SetIndividualEnvironment
    HandlePedHit_caller["HandlePedHit"]
    HandlePedHit_caller --> SetIndividualEnvironment
    ProcessDummyTrainEngine_caller["ProcessDummyTrainEngine"]
    ProcessDummyTrainEngine_caller --> SetIndividualEnvironment
    PlayReverseSound_caller["PlayReverseSound"]
    PlayReverseSound_caller --> SetIndividualEnvironment
    ProcessDummyRCPlane_caller["ProcessDummyRCPlane"]
    ProcessDummyRCPlane_caller --> SetIndividualEnvironment
    PlayDoorSound_caller["PlayDoorSound"]
    PlayDoorSound_caller --> SetIndividualEnvironment
    ProcessBoatEngine_caller["ProcessBoatEngine"]
    ProcessBoatEngine_caller --> SetIndividualEnvironment
    ProcessDummyHovercraft_caller["ProcessDummyHovercraft"]
    ProcessDummyHovercraft_caller --> SetIndividualEnvironment
    PlayRoadNoiseSound_caller["PlayRoadNoiseSound"]
    PlayRoadNoiseSound_caller --> SetIndividualEnvironment
    ProcessAIProp_caller["ProcessAIProp"]
    ProcessAIProp_caller --> SetIndividualEnvironment
    ProcessPlayerCombine_caller["ProcessPlayerCombine"]
    ProcessPlayerCombine_caller --> SetIndividualEnvironment
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> SetIndividualEnvironment
    PlayResidentSoundEvent_caller["PlayResidentSoundEvent"]
    PlayResidentSoundEvent_caller --> SetIndividualEnvironment
    PlayMissionBankSound_caller["PlayMissionBankSound"]
    PlayMissionBankSound_caller --> SetIndividualEnvironment
    PlayLoadedMissionAudio_caller["PlayLoadedMissionAudio"]
    PlayLoadedMissionAudio_caller --> SetIndividualEnvironment
    ProcessAIHeli_caller["ProcessAIHeli"]
    ProcessAIHeli_caller --> SetIndividualEnvironment
    ProcessMovingParts_caller["ProcessMovingParts"]
    ProcessMovingParts_caller --> SetIndividualEnvironment
    StopGenericEngineSound_caller["StopGenericEngineSound"]
    StopGenericEngineSound_caller --> SetIndividualEnvironment
    Terminate_caller["Terminate"]
    Terminate_caller --> SetIndividualEnvironment
    JustWreckedVehicle_caller["JustWreckedVehicle"]
    JustWreckedVehicle_caller --> SetIndividualEnvironment
    ProcessGenericJet_caller["ProcessGenericJet"]
    ProcessGenericJet_caller --> SetIndividualEnvironment
    ProcessDummySeaPlane_caller["ProcessDummySeaPlane"]
    ProcessDummySeaPlane_caller --> SetIndividualEnvironment
    ProcessEngineDamage_caller["ProcessEngineDamage"]
    ProcessEngineDamage_caller --> SetIndividualEnvironment
    ProcessPlayerProp_caller["ProcessPlayerProp"]
    ProcessPlayerProp_caller --> SetIndividualEnvironment
    ProcessDummyGolfCart_caller["ProcessDummyGolfCart"]
    ProcessDummyGolfCart_caller --> SetIndividualEnvironment
    ProcessDummyRCHeli_caller["ProcessDummyRCHeli"]
    ProcessDummyRCHeli_caller --> SetIndividualEnvironment
    ProcessDummyRCCar_caller["ProcessDummyRCCar"]
    ProcessDummyRCCar_caller --> SetIndividualEnvironment
    CancelVehicleEngineSound_caller["CancelVehicleEngineSound"]
    CancelVehicleEngineSound_caller --> SetIndividualEnvironment
    PlayFlatTyreSound_caller["PlayFlatTyreSound"]
    PlayFlatTyreSound_caller --> SetIndividualEnvironment
    ProcessNitro_caller["ProcessNitro"]
    ProcessNitro_caller --> SetIndividualEnvironment
    ProcessDummyStateTransition_caller["ProcessDummyStateTransition"]
    ProcessDummyStateTransition_caller --> SetIndividualEnvironment
    HandleSwimSplash_caller["HandleSwimSplash"]
    HandleSwimSplash_caller --> SetIndividualEnvironment
    ProcessPlayerVehicleEngine_caller["ProcessPlayerVehicleEngine"]
    ProcessPlayerVehicleEngine_caller --> SetIndividualEnvironment
    JustGotOutOfVehicleAsDriver_caller["JustGotOutOfVehicleAsDriver"]
    JustGotOutOfVehicleAsDriver_caller --> SetIndividualEnvironment
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    SetIndividualEnvironment -->|"call"| SetIndividualEnvironment_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDummyProp` | `CAEVehicleAudioEntity` | `0x592ec4` |
| `RequestNewPlayerCarEngineSound` | `CAEVehicleAudioEntity` | `0x59115c` |
| `JustGotInVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x58a19c` |
| `HandlePedSwing` | `CAEPedAudioEntity` | `0x573ef4` |
| `HandlePedHit` | `CAEPedAudioEntity` | `0x574114` |
| `ProcessDummyTrainEngine` | `CAEVehicleAudioEntity` | `0x58bfcc` |
| `PlayReverseSound` | `CAEVehicleAudioEntity` | `0x591a4c` |
| `ProcessDummyRCPlane` | `CAEVehicleAudioEntity` | `0x59639c` |
| `PlayDoorSound` | `CAEDoorAudioEntity` | `0x570504` |
| `ProcessBoatEngine` | `CAEVehicleAudioEntity` | `0x58b914` |
| `ProcessDummyHovercraft` | `CAEVehicleAudioEntity` | `0x5966f8` |
| `PlayRoadNoiseSound` | `CAEVehicleAudioEntity` | `0x591c70` |
| `ProcessAIProp` | `CAEVehicleAudioEntity` | `0x592a9c` |
| `ProcessPlayerCombine` | `CAEVehicleAudioEntity` | `0x58fa34` |
| `UpdateParameters` | `CAEPoliceScannerAudioEntity` | `0x57a490` |
| `PlayResidentSoundEvent` | `CAEScriptAudioEntity` | `0x580a30` |
| `PlayMissionBankSound` | `CAEScriptAudioEntity` | `0x580f64` |
| `PlayLoadedMissionAudio` | `CAEScriptAudioEntity` | `0x581378` |
| `ProcessAIHeli` | `CAEVehicleAudioEntity` | `0x593a10` |
| `ProcessMovingParts` | `CAEVehicleAudioEntity` | `0x58f560` |
| `StopGenericEngineSound` | `CAEVehicleAudioEntity` | `0x59597c` |
| `Terminate` | `CAEVehicleAudioEntity` | `0x5895dc` |
| `JustWreckedVehicle` | `CAEVehicleAudioEntity` | `0x589e2c` |
| `ProcessGenericJet` | `CAEVehicleAudioEntity` | `0x59493c` |
| `ProcessDummySeaPlane` | `CAEVehicleAudioEntity` | `0x594778` |
| `ProcessEngineDamage` | `CAEVehicleAudioEntity` | `0x58e958` |
| `ProcessPlayerProp` | `CAEVehicleAudioEntity` | `0x59230c` |
| `ProcessDummyGolfCart` | `CAEVehicleAudioEntity` | `0x596a38` |
| `ProcessDummyRCHeli` | `CAEVehicleAudioEntity` | `0x595e28` |
| `ProcessDummyRCCar` | `CAEVehicleAudioEntity` | `0x596188` |
| `CancelVehicleEngineSound` | `CAEVehicleAudioEntity` | `0x590c18` |
| `PlayFlatTyreSound` | `CAEVehicleAudioEntity` | `0x591d98` |
| `ProcessNitro` | `CAEVehicleAudioEntity` | `0x58f87c` |
| `ProcessDummyStateTransition` | `CAEVehicleAudioEntity` | `0x58fb00` |
| `HandleSwimSplash` | `CAEPedAudioEntity` | `0x574ac0` |
| `ProcessPlayerVehicleEngine` | `CAEVehicleAudioEntity` | `0x58ccf0` |
| `JustGotOutOfVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x58ac60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetIndividualEnvironment` | `CAESound` | `0x583a30` | `0x3264dc` | No | No |  |

## Reference Graph

**Incoming:** 93 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x570638` | CAEDoorAudioEntity::PlayDoorSound | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57407c` | CAEPedAudioEntity::HandlePedSwing | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5745e0` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574694` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574b84` | CAEPedAudioEntity::HandleSwimSplash | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a5f4` | CAEPoliceScannerAudioEntity::UpdateParameters | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580bb8` | CAEScriptAudioEntity::PlayResidentSoundEvent | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580bcc` | CAEScriptAudioEntity::PlayResidentSoundEvent | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58116c` | CAEScriptAudioEntity::PlayMissionBankSound | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581180` | CAEScriptAudioEntity::PlayMissionBankSound | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581564` | CAEScriptAudioEntity::PlayLoadedMissionAudio | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581574` | CAEScriptAudioEntity::PlayLoadedMissionAudio | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581584` | CAEScriptAudioEntity::PlayLoadedMissionAudio | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581594` | CAEScriptAudioEntity::PlayLoadedMissionAudio | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589614` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5896c8` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5896f0` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589718` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589740` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589efc` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589fcc` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a090` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a0b8` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a0e0` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a108` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a130` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a150` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a170` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59623c` | CAEVehicleAudioEntity::ProcessDummyRCCar | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591cdc` | CAEVehicleAudioEntity::PlayRoadNoiseSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5967c4` | CAEVehicleAudioEntity::ProcessDummyHovercraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b998` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b9b8` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c078` | CAEVehicleAudioEntity::ProcessDummyTrainEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ea7c` | CAEVehicleAudioEntity::ProcessEngineDamage | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58eac8` | CAEVehicleAudioEntity::ProcessEngineDamage | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591e04` | CAEVehicleAudioEntity::PlayFlatTyreSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5923e0` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592b98` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592f90` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5947f4` | CAEVehicleAudioEntity::ProcessDummySeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593de8` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594cb8` | CAEVehicleAudioEntity::ProcessGenericJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f77c` | CAEVehicleAudioEntity::ProcessMovingParts | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591ab8` | CAEVehicleAudioEntity::PlayReverseSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f940` | CAEVehicleAudioEntity::ProcessNitro | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f960` | CAEVehicleAudioEntity::ProcessNitro | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fa84` | CAEVehicleAudioEntity::ProcessPlayerCombine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590c64` | CAEVehicleAudioEntity::CancelVehicleEngineSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591220` | CAEVehicleAudioEntity::RequestNewPlayerCarEngineSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5959a0` | CAEVehicleAudioEntity::StopGenericEngineSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595edc` | CAEVehicleAudioEntity::ProcessDummyRCHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596454` | CAEVehicleAudioEntity::ProcessDummyRCPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596af4` | CAEVehicleAudioEntity::ProcessDummyGolfCart | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596c38` | CAEVehicleAudioEntity::ProcessDummyGolfCart | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ace8` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58adf8` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58af44` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b000` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a240` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58aaf8` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58abd0` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a4b0` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a674` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ff9c` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5903a8` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590058` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5906f8` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cf44` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d848` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e024` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d020` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d400` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d938` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d960` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e298` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e48c` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d0f0` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d8dc` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dc84` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dca8` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e064` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d1c0` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d4e4` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d78c` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dd58` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e4b8` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d290` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d828` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58df14` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58df34` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e0ac` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e0cc` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAESound::SetIndividualEnvironment | CAESound | DATA | Yes | Yes |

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

