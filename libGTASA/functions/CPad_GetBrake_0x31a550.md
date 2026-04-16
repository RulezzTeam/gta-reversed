# Function: `GetBrake`

> **Qualified Name:** `CPad::GetBrake`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a550` |
| **Signature** | `int16 GetBrake(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a550` .. `0x31a55f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a550
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetBrake(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBrake @ 0x5dd740 | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPad * | CPad
 */

int16 __thiscall CPad::GetBrake(CPad *this)

{
  int16 iVar1;
  
  iVar1 = GetBrake(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a55c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5dd740, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a55c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x31a55c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x31a550 | — |
| stmt_0 | StmtNode | call | 0x31a55c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x5dd740, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a55c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a55c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a55c | (register, 0x4000, 2) = (ram, 0x5dd740, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x5dd740, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a55c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x31a55c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a550\n0x31a55c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a550 | 0x31a55c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a550\n0x31a55f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a550 | 0x31a55f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dd740, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBrake["GetBrake"]
    GetAccelAndBrake_caller["GetAccelAndBrake"]
    GetAccelAndBrake_caller --> GetBrake
    GetCameraStickModifier_caller["GetCameraStickModifier"]
    GetCameraStickModifier_caller --> GetBrake
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> GetBrake
    ProcessDummyTrainEngine_caller["ProcessDummyTrainEngine"]
    ProcessDummyTrainEngine_caller --> GetBrake
    ProcessDummyRCPlane_caller["ProcessDummyRCPlane"]
    ProcessDummyRCPlane_caller --> GetBrake
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetBrake
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetBrake
    FlyingControl_caller["FlyingControl"]
    FlyingControl_caller --> GetBrake
    ProcessBoatEngine_caller["ProcessBoatEngine"]
    ProcessBoatEngine_caller --> GetBrake
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetBrake
    ProcessPlayerProp_caller["ProcessPlayerProp"]
    ProcessPlayerProp_caller --> GetBrake
    ProcessDummyHovercraft_caller["ProcessDummyHovercraft"]
    ProcessDummyHovercraft_caller --> GetBrake
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetBrake
    ProcessPlayerTrainBrakes_caller["ProcessPlayerTrainBrakes"]
    ProcessPlayerTrainBrakes_caller --> GetBrake
    ProcessDummyRCHeli_caller["ProcessDummyRCHeli"]
    ProcessDummyRCHeli_caller --> GetBrake
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> GetBrake
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetBrake
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetBrake
    ProcessPlayerSeaPlane_caller["ProcessPlayerSeaPlane"]
    ProcessPlayerSeaPlane_caller --> GetBrake
    ProcessPlayerJet_caller["ProcessPlayerJet"]
    ProcessPlayerJet_caller --> GetBrake
    ProcessPlayerVehicleEngine_caller["ProcessPlayerVehicleEngine"]
    ProcessPlayerVehicleEngine_caller --> GetBrake
    ProcessPlayerHeli_caller["ProcessPlayerHeli"]
    ProcessPlayerHeli_caller --> GetBrake
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetBrake
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetBrake
    GetBrake_callee["GetBrake"]
    GetBrake -->|"call"| GetBrake_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAccelAndBrake` | `CAEVehicleAudioEntity` | `0x590ba0` |
| `GetCameraStickModifier` | `CTaskComplexEnterCar` | `0x6fd968` |
| `FUN_00705028` | `—` | `0x705028` |
| `ProcessDummyTrainEngine` | `CAEVehicleAudioEntity` | `0x58bfcc` |
| `ProcessDummyRCPlane` | `CAEVehicleAudioEntity` | `0x59639c` |
| `ProcessControlInputs` | `CBike` | `0x787214` |
| `ProcessControlInputs` | `CPlane` | `0x799628` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `ProcessBoatEngine` | `CAEVehicleAudioEntity` | `0x58b914` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `ProcessPlayerProp` | `CAEVehicleAudioEntity` | `0x59230c` |
| `ProcessDummyHovercraft` | `CAEVehicleAudioEntity` | `0x5966f8` |
| `ProcessControlInputs` | `CBoat` | `0x78dac0` |
| `ProcessPlayerTrainBrakes` | `CAEVehicleAudioEntity` | `0x58c284` |
| `ProcessDummyRCHeli` | `CAEVehicleAudioEntity` | `0x595e28` |
| `ProcessControlInput` | `CTaskSimpleJetPack` | `0x74af7c` |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `ProcessPlayerSeaPlane` | `CAEVehicleAudioEntity` | `0x594358` |
| `ProcessPlayerJet` | `CAEVehicleAudioEntity` | `0x591fe4` |
| `ProcessPlayerVehicleEngine` | `CAEVehicleAudioEntity` | `0x58ccf0` |
| `ProcessPlayerHeli` | `CAEVehicleAudioEntity` | `0x593574` |
| `ProcessControlInputs` | `CAutomobile` | `0x77ccfc` |
| `ProcessControlInputs` | `CHeli` | `0x794624` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBrake` | `CPad` | `0x5dd740` | `0x31a55c` | No | No |  |

## Reference Graph

**Incoming:** 41 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7051fc` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7054bc` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596924` | CAEVehicleAudioEntity::ProcessDummyHovercraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596948` | CAEVehicleAudioEntity::ProcessDummyHovercraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ba58` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c200` | CAEVehicleAudioEntity::ProcessDummyTrainEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c224` | CAEVehicleAudioEntity::ProcessDummyTrainEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c330` | CAEVehicleAudioEntity::ProcessPlayerTrainBrakes | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c3c0` | CAEVehicleAudioEntity::ProcessPlayerTrainBrakes | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cd78` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592190` | CAEVehicleAudioEntity::ProcessPlayerJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5924d4` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59367c` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594420` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590bf8` | CAEVehicleAudioEntity::GetAccelAndBrake | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59601c` | CAEVehicleAudioEntity::ProcessDummyRCHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596598` | CAEVehicleAudioEntity::ProcessDummyRCPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdd8c` | CTaskComplexEnterCar::GetCameraStickModifier | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7309f8` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b2cc` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b374` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ce80` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cfa8` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cfe0` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7874ac` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7874f8` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787538` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78daf0` | CBoat::ProcessControlInputs | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7946c8` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7999c0` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799c28` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799d3c` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799d50` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799dac` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0dc4` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0ecc` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9860` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9c88` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa27c` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdba4` | CTaskComplexEnterCar::GetCameraStickModifier | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff810` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPad::GetBrake | CPad | DATA | Yes | Yes |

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

