# Function: `GetAccelerate`

> **Qualified Name:** `CPad::GetAccelerate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d1e0` |
| **Signature** | `int16 GetAccelerate(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d1e0` .. `0x32d1ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d1e0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetAccelerate(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAccelerate @ 0x5de358 | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPad * | CPad
 */

int16 __thiscall CPad::GetAccelerate(CPad *this)

{
  int16 iVar1;
  
  iVar1 = GetAccelerate(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d1ec` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5de358, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d1ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x32d1ec` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 2) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d1e0 | — |
| stmt_0 | StmtNode | call | 0x32d1ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x5de358, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d1ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d1ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d1ec | (register, 0x4000, 2) = (ram, 0x5de358, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x5de358, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d1ec | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x32d1ec | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d1e0\n0x32d1ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d1e0 | 0x32d1ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d1e0\n0x32d1ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d1e0 | 0x32d1ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5de358, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAccelerate["GetAccelerate"]
    GetCameraStickModifier_caller["GetCameraStickModifier"]
    GetCameraStickModifier_caller --> GetAccelerate
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> GetAccelerate
    ProcessDummyTrainEngine_caller["ProcessDummyTrainEngine"]
    ProcessDummyTrainEngine_caller --> GetAccelerate
    ProcessDummyRCPlane_caller["ProcessDummyRCPlane"]
    ProcessDummyRCPlane_caller --> GetAccelerate
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetAccelerate
    FlyingControl_caller["FlyingControl"]
    FlyingControl_caller --> GetAccelerate
    ProcessBoatEngine_caller["ProcessBoatEngine"]
    ProcessBoatEngine_caller --> GetAccelerate
    ProcessDummyHovercraft_caller["ProcessDummyHovercraft"]
    ProcessDummyHovercraft_caller --> GetAccelerate
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetAccelerate
    ProcessPlayerTrainBrakes_caller["ProcessPlayerTrainBrakes"]
    ProcessPlayerTrainBrakes_caller --> GetAccelerate
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetAccelerate
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetAccelerate
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetAccelerate
    ProcessPlayerHeli_caller["ProcessPlayerHeli"]
    ProcessPlayerHeli_caller --> GetAccelerate
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetAccelerate
    GetAccelAndBrake_caller["GetAccelAndBrake"]
    GetAccelAndBrake_caller --> GetAccelerate
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetAccelerate
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetAccelerate
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetAccelerate
    ProcessPlayerProp_caller["ProcessPlayerProp"]
    ProcessPlayerProp_caller --> GetAccelerate
    ProcessDummyRCHeli_caller["ProcessDummyRCHeli"]
    ProcessDummyRCHeli_caller --> GetAccelerate
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> GetAccelerate
    ProcessBikeWheel_caller["ProcessBikeWheel"]
    ProcessBikeWheel_caller --> GetAccelerate
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetAccelerate
    ProcessPlayerSeaPlane_caller["ProcessPlayerSeaPlane"]
    ProcessPlayerSeaPlane_caller --> GetAccelerate
    ProcessPlayerJet_caller["ProcessPlayerJet"]
    ProcessPlayerJet_caller --> GetAccelerate
    ProcessPlayerVehicleEngine_caller["ProcessPlayerVehicleEngine"]
    ProcessPlayerVehicleEngine_caller --> GetAccelerate
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetAccelerate
    GetAccelerate_callee["GetAccelerate"]
    GetAccelerate -->|"call"| GetAccelerate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCameraStickModifier` | `CTaskComplexEnterCar` | `0x6fd968` |
| `FUN_00705028` | `—` | `0x705028` |
| `ProcessDummyTrainEngine` | `CAEVehicleAudioEntity` | `0x58bfcc` |
| `ProcessDummyRCPlane` | `CAEVehicleAudioEntity` | `0x59639c` |
| `ProcessAI` | `CBmx` | `0x78ab64` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `ProcessBoatEngine` | `CAEVehicleAudioEntity` | `0x58b914` |
| `ProcessDummyHovercraft` | `CAEVehicleAudioEntity` | `0x5966f8` |
| `ProcessControlInputs` | `CBoat` | `0x78dac0` |
| `ProcessPlayerTrainBrakes` | `CAEVehicleAudioEntity` | `0x58c284` |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `ProcessAI` | `CQuadBike` | `0x79ddc4` |
| `ProcessPlayerHeli` | `CAEVehicleAudioEntity` | `0x593574` |
| `ProcessControlInputs` | `CHeli` | `0x794624` |
| `GetAccelAndBrake` | `CAEVehicleAudioEntity` | `0x590ba0` |
| `ProcessControlInputs` | `CBike` | `0x787214` |
| `ProcessControlInputs` | `CPlane` | `0x799628` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `ProcessPlayerProp` | `CAEVehicleAudioEntity` | `0x59230c` |
| `ProcessDummyRCHeli` | `CAEVehicleAudioEntity` | `0x595e28` |
| `ProcessControlInput` | `CTaskSimpleJetPack` | `0x74af7c` |
| `ProcessBikeWheel` | `CVehicle` | `0x7a6fa4` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `ProcessPlayerSeaPlane` | `CAEVehicleAudioEntity` | `0x594358` |
| `ProcessPlayerJet` | `CAEVehicleAudioEntity` | `0x591fe4` |
| `ProcessPlayerVehicleEngine` | `CAEVehicleAudioEntity` | `0x58ccf0` |
| `ProcessControlInputs` | `CAutomobile` | `0x77ccfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAccelerate` | `CPad` | `0x5de358` | `0x32d1ec` | No | No |  |

## Reference Graph

**Incoming:** 48 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7051dc` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70549c` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596918` | CAEVehicleAudioEntity::ProcessDummyHovercraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596954` | CAEVehicleAudioEntity::ProcessDummyHovercraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ba4c` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c1f4` | CAEVehicleAudioEntity::ProcessDummyTrainEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c218` | CAEVehicleAudioEntity::ProcessDummyTrainEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c328` | CAEVehicleAudioEntity::ProcessPlayerTrainBrakes | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c3d8` | CAEVehicleAudioEntity::ProcessPlayerTrainBrakes | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c3ec` | CAEVehicleAudioEntity::ProcessPlayerTrainBrakes | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cd6c` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592184` | CAEVehicleAudioEntity::ProcessPlayerJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5924c8` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593670` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594414` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590bec` | CAEVehicleAudioEntity::GetAccelAndBrake | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596010` | CAEVehicleAudioEntity::ProcessDummyRCHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59658c` | CAEVehicleAudioEntity::ProcessDummyRCPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdb7c` | CTaskComplexEnterCar::GetCameraStickModifier | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdbac` | CTaskComplexEnterCar::GetCameraStickModifier | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73098c` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b324` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b35c` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ce70` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cf90` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cfc0` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78749c` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7874e0` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78751c` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78db80` | CBoat::ProcessControlInputs | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7946bc` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7999b0` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799a40` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799bbc` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799dc4` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e0e8` | CQuadBike::ProcessAI | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0db8` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0ee8` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0f68` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a71e0` | CVehicle::ProcessBikeWheel | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9854` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9c7c` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa270` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b298` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b5bc` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff7f8` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779020` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779030` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPad::GetAccelerate | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

