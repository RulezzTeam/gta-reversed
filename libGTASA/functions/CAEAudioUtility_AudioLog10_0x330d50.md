# Function: `AudioLog10`

> **Qualified Name:** `CAEAudioUtility::AudioLog10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330d50` |
| **Signature** | `float AudioLog10(float fRatio)` |
| **Return Type** | `float` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330d50` .. `0x330d5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330d50
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: float AudioLog10(float fRatio)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AudioLog10 @ 0x56de64 | CAEAudioUtility
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */

float CAEAudioUtility::AudioLog10(float fRatio)

{
  float fVar1;
  
  fVar1 = AudioLog10(fRatio);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330d5c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x56de64, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1 | `0x330d5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 2 | `0x330d5c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fRatio | (VARIABLE, 0x0, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 25 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fRatio | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330d50 | — |
| stmt_0 | StmtNode | call | 0x330d5c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x56de64, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x330d5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x330d5c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330d5c | (register, 0x5000, 4) = (ram, 0x56de64, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x56de64, 8), (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x330d5c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x330d5c | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330d50\n0x330d5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330d50 | 0x330d5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330d50\n0x330d5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330d50 | 0x330d5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fRatio | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56de64, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    AudioLog10["AudioLog10"]
    GetVolumeForDummyRev_caller["GetVolumeForDummyRev"]
    GetVolumeForDummyRev_caller --> AudioLog10
    ProcessDummyProp_caller["ProcessDummyProp"]
    ProcessDummyProp_caller --> AudioLog10
    ProcessBoatMovingOverWater_caller["ProcessBoatMovingOverWater"]
    ProcessBoatMovingOverWater_caller --> AudioLog10
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> AudioLog10
    ProcessPlayerBicycle_caller["ProcessPlayerBicycle"]
    ProcessPlayerBicycle_caller --> AudioLog10
    ProcessDummyTrainEngine_caller["ProcessDummyTrainEngine"]
    ProcessDummyTrainEngine_caller --> AudioLog10
    ProcessReverseGear_caller["ProcessReverseGear"]
    ProcessReverseGear_caller --> AudioLog10
    ProcessDummyRCPlane_caller["ProcessDummyRCPlane"]
    ProcessDummyRCPlane_caller --> AudioLog10
    ProcessVehicleRoadNoise_caller["ProcessVehicleRoadNoise"]
    ProcessVehicleRoadNoise_caller --> AudioLog10
    ProcessDummyBicycle_caller["ProcessDummyBicycle"]
    ProcessDummyBicycle_caller --> AudioLog10
    ProcessVehicleSkidding_caller["ProcessVehicleSkidding"]
    ProcessVehicleSkidding_caller --> AudioLog10
    ProcessDummyHeli_caller["ProcessDummyHeli"]
    ProcessDummyHeli_caller --> AudioLog10
    Service_caller["Service"]
    Service_caller --> AudioLog10
    ProcessPlayerTrainBrakes_caller["ProcessPlayerTrainBrakes"]
    ProcessPlayerTrainBrakes_caller --> AudioLog10
    ProcessAIProp_caller["ProcessAIProp"]
    ProcessAIProp_caller --> AudioLog10
    ProcessVehicleFlatTyre_caller["ProcessVehicleFlatTyre"]
    ProcessVehicleFlatTyre_caller --> AudioLog10
    RescaleChannelVolumes_caller["RescaleChannelVolumes"]
    RescaleChannelVolumes_caller --> AudioLog10
    ProcessPlayerCombine_caller["ProcessPlayerCombine"]
    ProcessPlayerCombine_caller --> AudioLog10
    ProcessPlayerHeli_caller["ProcessPlayerHeli"]
    ProcessPlayerHeli_caller --> AudioLog10
    ProcessAIHeli_caller["ProcessAIHeli"]
    ProcessAIHeli_caller --> AudioLog10
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AudioLog10
    ProcessMovingParts_caller["ProcessMovingParts"]
    ProcessMovingParts_caller --> AudioLog10
    ProcessGenericJet_caller["ProcessGenericJet"]
    ProcessGenericJet_caller --> AudioLog10
    ProcessDummySeaPlane_caller["ProcessDummySeaPlane"]
    ProcessDummySeaPlane_caller --> AudioLog10
    ProcessPlayerProp_caller["ProcessPlayerProp"]
    ProcessPlayerProp_caller --> AudioLog10
    ProcessDummyGolfCart_caller["ProcessDummyGolfCart"]
    ProcessDummyGolfCart_caller --> AudioLog10
    ProcessDummyRCHeli_caller["ProcessDummyRCHeli"]
    ProcessDummyRCHeli_caller --> AudioLog10
    GetVolumeForDummyIdle_caller["GetVolumeForDummyIdle"]
    GetVolumeForDummyIdle_caller --> AudioLog10
    ProcessTrainTrackSound_caller["ProcessTrainTrackSound"]
    ProcessTrainTrackSound_caller --> AudioLog10
    ProcessDummyStateTransition_caller["ProcessDummyStateTransition"]
    ProcessDummyStateTransition_caller --> AudioLog10
    ProcessPlayerSeaPlane_caller["ProcessPlayerSeaPlane"]
    ProcessPlayerSeaPlane_caller --> AudioLog10
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AudioLog10
    GetFlyingMetalVolume_caller["GetFlyingMetalVolume"]
    GetFlyingMetalVolume_caller --> AudioLog10
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> AudioLog10
    AudioLog10_callee["AudioLog10"]
    AudioLog10 -->|"call"| AudioLog10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetVolumeForDummyRev` | `CAEVehicleAudioEntity` | `0x591778` |
| `ProcessDummyProp` | `CAEVehicleAudioEntity` | `0x592ec4` |
| `ProcessBoatMovingOverWater` | `CAEVehicleAudioEntity` | `0x58bd30` |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |
| `ProcessPlayerBicycle` | `CAEVehicleAudioEntity` | `0x58ed1c` |
| `ProcessDummyTrainEngine` | `CAEVehicleAudioEntity` | `0x58bfcc` |
| `ProcessReverseGear` | `CAEVehicleAudioEntity` | `0x58f79c` |
| `ProcessDummyRCPlane` | `CAEVehicleAudioEntity` | `0x59639c` |
| `ProcessVehicleRoadNoise` | `CAEVehicleAudioEntity` | `0x58c4cc` |
| `ProcessDummyBicycle` | `CAEVehicleAudioEntity` | `0x58eff8` |
| `ProcessVehicleSkidding` | `CAEVehicleAudioEntity` | `0x58c730` |
| `ProcessDummyHeli` | `CAEVehicleAudioEntity` | `0x593f48` |
| `Service` | `CAEPedAudioEntity` | `0x574fc0` |
| `ProcessPlayerTrainBrakes` | `CAEVehicleAudioEntity` | `0x58c284` |
| `ProcessAIProp` | `CAEVehicleAudioEntity` | `0x592a9c` |
| `ProcessVehicleFlatTyre` | `CAEVehicleAudioEntity` | `0x58eb68` |
| `RescaleChannelVolumes` | `CAEAudioHardware` | `0x56cc48` |
| `ProcessPlayerCombine` | `CAEVehicleAudioEntity` | `0x58fa34` |
| `ProcessPlayerHeli` | `CAEVehicleAudioEntity` | `0x593574` |
| `ProcessAIHeli` | `CAEVehicleAudioEntity` | `0x593a10` |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x587734` |
| `ProcessMovingParts` | `CAEVehicleAudioEntity` | `0x58f560` |
| `ProcessGenericJet` | `CAEVehicleAudioEntity` | `0x59493c` |
| `ProcessDummySeaPlane` | `CAEVehicleAudioEntity` | `0x594778` |
| `ProcessPlayerProp` | `CAEVehicleAudioEntity` | `0x59230c` |
| `ProcessDummyGolfCart` | `CAEVehicleAudioEntity` | `0x596a38` |
| `ProcessDummyRCHeli` | `CAEVehicleAudioEntity` | `0x595e28` |
| `GetVolumeForDummyIdle` | `CAEVehicleAudioEntity` | `0x591598` |
| `ProcessTrainTrackSound` | `CAEVehicleAudioEntity` | `0x58be10` |
| `ProcessDummyStateTransition` | `CAEVehicleAudioEntity` | `0x58fb00` |
| `ProcessPlayerSeaPlane` | `CAEVehicleAudioEntity` | `0x594358` |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x5886b4` |
| `GetFlyingMetalVolume` | `CAEVehicleAudioEntity` | `0x588824` |
| `UpdateParameters` | `CAEVehicleAudioEntity` | `0x58887c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AudioLog10` | `CAEAudioUtility` | `0x56de64` | `0x330d5c` | No | No |  |

## Reference Graph

**Incoming:** 86 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56cfd8` | CAEAudioHardware::RescaleChannelVolumes | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5750b8` | CAEPedAudioEntity::Service | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5751d0` | CAEPedAudioEntity::Service | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58877c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588868` | CAEVehicleAudioEntity::GetFlyingMetalVolume | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588ad0` | CAEVehicleAudioEntity::UpdateParameters | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c654` | CAEVehicleAudioEntity::ProcessVehicleRoadNoise | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bd8c` | CAEVehicleAudioEntity::ProcessBoatMovingOverWater | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bf40` | CAEVehicleAudioEntity::ProcessTrainTrackSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c1b8` | CAEVehicleAudioEntity::ProcessDummyTrainEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c388` | CAEVehicleAudioEntity::ProcessPlayerTrainBrakes | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ca40` | CAEVehicleAudioEntity::ProcessVehicleSkidding | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ecec` | CAEVehicleAudioEntity::ProcessVehicleFlatTyre | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ee04` | CAEVehicleAudioEntity::ProcessPlayerBicycle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ef3c` | CAEVehicleAudioEntity::ProcessPlayerBicycle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f098` | CAEVehicleAudioEntity::ProcessDummyBicycle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f214` | CAEVehicleAudioEntity::ProcessDummyBicycle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5925e4` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5925fc` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592608` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592694` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5926bc` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5926c8` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592d24` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592e20` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592e44` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592e50` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593198` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5931a8` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5931b4` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59324c` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593280` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59328c` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593780` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593790` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59379c` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593930` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593954` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593960` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593b94` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593ba4` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593bb0` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593ce8` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593d14` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593d20` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593d5c` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593e74` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5940cc` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5940dc` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5940e8` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594278` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59429c` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5942a8` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594570` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594584` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594590` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594698` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5946bc` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5946c8` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5948f0` | CAEVehicleAudioEntity::ProcessDummySeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594b04` | CAEVehicleAudioEntity::ProcessGenericJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594b18` | CAEVehicleAudioEntity::ProcessGenericJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594b68` | CAEVehicleAudioEntity::ProcessGenericJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f644` | CAEVehicleAudioEntity::ProcessMovingParts | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f684` | CAEVehicleAudioEntity::ProcessMovingParts | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f6a4` | CAEVehicleAudioEntity::ProcessMovingParts | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f6bc` | CAEVehicleAudioEntity::ProcessMovingParts | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f6e8` | CAEVehicleAudioEntity::ProcessMovingParts | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f850` | CAEVehicleAudioEntity::ProcessReverseGear | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fac4` | CAEVehicleAudioEntity::ProcessPlayerCombine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591654` | CAEVehicleAudioEntity::GetVolumeForDummyIdle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591824` | CAEVehicleAudioEntity::GetVolumeForDummyRev | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5960ec` | CAEVehicleAudioEntity::ProcessDummyRCHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59665c` | CAEVehicleAudioEntity::ProcessDummyRCPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596c60` | CAEVehicleAudioEntity::ProcessDummyGolfCart | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b69c` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b308` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590208` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590418` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590714` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590894` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fc90` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5900d8` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590598` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590988` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587a64` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAEAudioUtility::AudioLog10 | CAEAudioUtility | DATA | Yes | Yes |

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

