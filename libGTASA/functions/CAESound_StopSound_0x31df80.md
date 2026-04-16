# Function: `StopSound`

> **Qualified Name:** `CAESound::StopSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31df80` |
| **Signature** | `void StopSound(CAESound * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31df80` .. `0x31df8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31df80
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void StopSound(CAESound * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSound @ 0x583938 | CAESound
 * TYPE: CAESound * | CAESound
 */

void __thiscall CAESound::StopSound(CAESound *this)

{
  StopSound(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31df8c` | **CALL** | `` | `(ram, 0x583938, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31df8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31df80 | — |
| stmt_0 | StmtNode | call | 0x31df8c | 0 |
| expr_1 | ExprNode | None (ram, 0x583938, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31df8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31df8c | (ram, 0x583938, 8)((register, 0x4000, 8)) |  | (ram, 0x583938, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31df8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31df80\n0x31df8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31df80 | 0x31df8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31df80\n0x31df8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31df80 | 0x31df8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x583938, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopSound["StopSound"]
    ProcessDummyProp_caller["ProcessDummyProp"]
    ProcessDummyProp_caller --> StopSound
    RequestNewPlayerCarEngineSound_caller["RequestNewPlayerCarEngineSound"]
    RequestNewPlayerCarEngineSound_caller --> StopSound
    JustGotInVehicleAsDriver_caller["JustGotInVehicleAsDriver"]
    JustGotInVehicleAsDriver_caller --> StopSound
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> StopSound
    ProcessDummyTrainEngine_caller["ProcessDummyTrainEngine"]
    ProcessDummyTrainEngine_caller --> StopSound
    PlayReverseSound_caller["PlayReverseSound"]
    PlayReverseSound_caller --> StopSound
    ProcessDummyRCPlane_caller["ProcessDummyRCPlane"]
    ProcessDummyRCPlane_caller --> StopSound
    ProcessBoatEngine_caller["ProcessBoatEngine"]
    ProcessBoatEngine_caller --> StopSound
    ProcessDummyHovercraft_caller["ProcessDummyHovercraft"]
    ProcessDummyHovercraft_caller --> StopSound
    Service_caller["Service"]
    Service_caller --> StopSound
    PlayRoadNoiseSound_caller["PlayRoadNoiseSound"]
    PlayRoadNoiseSound_caller --> StopSound
    ProcessAIProp_caller["ProcessAIProp"]
    ProcessAIProp_caller --> StopSound
    ProcessPlayerCombine_caller["ProcessPlayerCombine"]
    ProcessPlayerCombine_caller --> StopSound
    ProcessAIHeli_caller["ProcessAIHeli"]
    ProcessAIHeli_caller --> StopSound
    ProcessMovingParts_caller["ProcessMovingParts"]
    ProcessMovingParts_caller --> StopSound
    StopGenericEngineSound_caller["StopGenericEngineSound"]
    StopGenericEngineSound_caller --> StopSound
    UpdateGenericWaterCannonSound_caller["UpdateGenericWaterCannonSound"]
    UpdateGenericWaterCannonSound_caller --> StopSound
    Terminate_caller["Terminate"]
    Terminate_caller --> StopSound
    JustWreckedVehicle_caller["JustWreckedVehicle"]
    JustWreckedVehicle_caller --> StopSound
    ProcessGenericJet_caller["ProcessGenericJet"]
    ProcessGenericJet_caller --> StopSound
    ProcessDummySeaPlane_caller["ProcessDummySeaPlane"]
    ProcessDummySeaPlane_caller --> StopSound
    ServiceAmbientGunFire_caller["ServiceAmbientGunFire"]
    ServiceAmbientGunFire_caller --> StopSound
    ProcessEngineDamage_caller["ProcessEngineDamage"]
    ProcessEngineDamage_caller --> StopSound
    ProcessPlayerProp_caller["ProcessPlayerProp"]
    ProcessPlayerProp_caller --> StopSound
    ProcessDummyGolfCart_caller["ProcessDummyGolfCart"]
    ProcessDummyGolfCart_caller --> StopSound
    StopSound_caller["StopSound"]
    StopSound_caller --> StopSound
    ProcessDummyRCHeli_caller["ProcessDummyRCHeli"]
    ProcessDummyRCHeli_caller --> StopSound
    ProcessDummyRCCar_caller["ProcessDummyRCCar"]
    ProcessDummyRCCar_caller --> StopSound
    CancelVehicleEngineSound_caller["CancelVehicleEngineSound"]
    CancelVehicleEngineSound_caller --> StopSound
    PlayFlatTyreSound_caller["PlayFlatTyreSound"]
    PlayFlatTyreSound_caller --> StopSound
    ProcessNitro_caller["ProcessNitro"]
    ProcessNitro_caller --> StopSound
    ProcessDummyStateTransition_caller["ProcessDummyStateTransition"]
    ProcessDummyStateTransition_caller --> StopSound
    Terminate_caller["Terminate"]
    Terminate_caller --> StopSound
    ProcessPlayerVehicleEngine_caller["ProcessPlayerVehicleEngine"]
    ProcessPlayerVehicleEngine_caller --> StopSound
    JustGotOutOfVehicleAsDriver_caller["JustGotOutOfVehicleAsDriver"]
    JustGotOutOfVehicleAsDriver_caller --> StopSound
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> StopSound
    StopSound_callee["StopSound"]
    StopSound -->|"call"| StopSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDummyProp` | `CAEVehicleAudioEntity` | `0x592ec4` |
| `RequestNewPlayerCarEngineSound` | `CAEVehicleAudioEntity` | `0x59115c` |
| `JustGotInVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x58a19c` |
| `UpdateParameters` | `CAEPedSpeechAudioEntity` | `0x576f88` |
| `ProcessDummyTrainEngine` | `CAEVehicleAudioEntity` | `0x58bfcc` |
| `PlayReverseSound` | `CAEVehicleAudioEntity` | `0x591a4c` |
| `ProcessDummyRCPlane` | `CAEVehicleAudioEntity` | `0x59639c` |
| `ProcessBoatEngine` | `CAEVehicleAudioEntity` | `0x58b914` |
| `ProcessDummyHovercraft` | `CAEVehicleAudioEntity` | `0x5966f8` |
| `Service` | `CAEWaterCannonAudioEntity` | `0x596fb4` |
| `PlayRoadNoiseSound` | `CAEVehicleAudioEntity` | `0x591c70` |
| `ProcessAIProp` | `CAEVehicleAudioEntity` | `0x592a9c` |
| `ProcessPlayerCombine` | `CAEVehicleAudioEntity` | `0x58fa34` |
| `ProcessAIHeli` | `CAEVehicleAudioEntity` | `0x593a10` |
| `ProcessMovingParts` | `CAEVehicleAudioEntity` | `0x58f560` |
| `StopGenericEngineSound` | `CAEVehicleAudioEntity` | `0x59597c` |
| `UpdateGenericWaterCannonSound` | `CAEWaterCannonAudioEntity` | `0x596e50` |
| `Terminate` | `CAEVehicleAudioEntity` | `0x5895dc` |
| `JustWreckedVehicle` | `CAEVehicleAudioEntity` | `0x589e2c` |
| `ProcessGenericJet` | `CAEVehicleAudioEntity` | `0x59493c` |
| `ProcessDummySeaPlane` | `CAEVehicleAudioEntity` | `0x594778` |
| `ServiceAmbientGunFire` | `CAEGlobalWeaponAudioEntity` | `0x572904` |
| `ProcessEngineDamage` | `CAEVehicleAudioEntity` | `0x58e958` |
| `ProcessPlayerProp` | `CAEVehicleAudioEntity` | `0x59230c` |
| `ProcessDummyGolfCart` | `CAEVehicleAudioEntity` | `0x596a38` |
| `StopSound` | `CAETwinLoopSoundEntity` | `0x5873e0` |
| `ProcessDummyRCHeli` | `CAEVehicleAudioEntity` | `0x595e28` |
| `ProcessDummyRCCar` | `CAEVehicleAudioEntity` | `0x596188` |
| `CancelVehicleEngineSound` | `CAEVehicleAudioEntity` | `0x590c18` |
| `PlayFlatTyreSound` | `CAEVehicleAudioEntity` | `0x591d98` |
| `ProcessNitro` | `CAEVehicleAudioEntity` | `0x58f87c` |
| `ProcessDummyStateTransition` | `CAEVehicleAudioEntity` | `0x58fb00` |
| `Terminate` | `CAEWaterCannonAudioEntity` | `0x596dfc` |
| `ProcessPlayerVehicleEngine` | `CAEVehicleAudioEntity` | `0x58ccf0` |
| `JustGotOutOfVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x58ac60` |
| `UpdateParameters` | `CAEVehicleAudioEntity` | `0x58887c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSound` | `CAESound` | `0x583938` | `0x31df8c` | No | No |  |

## Reference Graph

**Incoming:** 96 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x576fe8` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5873f8` | CAETwinLoopSoundEntity::StopSound | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588960` | CAEVehicleAudioEntity::UpdateParameters | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58961c` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5896d0` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5896f8` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589720` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589748` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589f04` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589fd4` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a098` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a0c0` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a0e8` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a110` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a138` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a158` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a178` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596244` | CAEVehicleAudioEntity::ProcessDummyRCCar | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591ce4` | CAEVehicleAudioEntity::PlayRoadNoiseSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5967cc` | CAEVehicleAudioEntity::ProcessDummyHovercraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b9a0` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b9c0` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c080` | CAEVehicleAudioEntity::ProcessDummyTrainEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ea84` | CAEVehicleAudioEntity::ProcessEngineDamage | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ead0` | CAEVehicleAudioEntity::ProcessEngineDamage | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591e0c` | CAEVehicleAudioEntity::PlayFlatTyreSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5923e8` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592ba0` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592f98` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593df0` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5947fc` | CAEVehicleAudioEntity::ProcessDummySeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594cc0` | CAEVehicleAudioEntity::ProcessGenericJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f784` | CAEVehicleAudioEntity::ProcessMovingParts | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591ac0` | CAEVehicleAudioEntity::PlayReverseSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f948` | CAEVehicleAudioEntity::ProcessNitro | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f968` | CAEVehicleAudioEntity::ProcessNitro | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fa8c` | CAEVehicleAudioEntity::ProcessPlayerCombine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590c6c` | CAEVehicleAudioEntity::CancelVehicleEngineSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591228` | CAEVehicleAudioEntity::RequestNewPlayerCarEngineSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5959a8` | CAEVehicleAudioEntity::StopGenericEngineSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595ee4` | CAEVehicleAudioEntity::ProcessDummyRCHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59645c` | CAEVehicleAudioEntity::ProcessDummyRCPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596afc` | CAEVehicleAudioEntity::ProcessDummyGolfCart | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596c40` | CAEVehicleAudioEntity::ProcessDummyGolfCart | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596e14` | CAEWaterCannonAudioEntity::Terminate | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596e20` | CAEWaterCannonAudioEntity::Terminate | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596e2c` | CAEWaterCannonAudioEntity::Terminate | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597034` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597044` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5971e8` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58740c` | CAETwinLoopSoundEntity::StopSound | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596e40` | CAEWaterCannonAudioEntity::Terminate | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596ed8` | CAEWaterCannonAudioEntity::UpdateGenericWaterCannonSound | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5972a8` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572ca8` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572e58` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572e40` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572e4c` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58acf0` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ae00` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58af4c` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b008` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a248` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ab00` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58abd8` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a4b8` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a67c` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ffa4` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5903b0` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590060` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590700` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cf4c` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d850` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e02c` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d028` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d408` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d940` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d968` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e2a0` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e494` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d0f8` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d8e4` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dc8c` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dcb0` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e06c` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d1c8` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d4ec` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d794` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dd60` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e4c0` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d298` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d830` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58df1c` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58df3c` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e0b4` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e0d4` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAESound::StopSound | CAESound | DATA | Yes | Yes |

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

