# Function: `GetWaterLevel`

> **Qualified Name:** `CWaterLevel::GetWaterLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ba60` |
| **Signature** | `bool GetWaterLevel(float x, float y, float z, float * pWaterZ, bool bForceResult, CVector * pNormal)` |
| **Return Type** | `bool` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ba60` .. `0x31ba6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ba60
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: bool GetWaterLevel(float x, float y, float z, float * pWaterZ, bool bForceResult, CVector * pNormal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWaterLevel @ 0x7ba834 | CWaterLevel
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 */

bool CWaterLevel::GetWaterLevel
               (float x,float y,float z,float *pWaterZ,bool bForceResult,CVector *pNormal)

{
  bool bVar1;
  
  bVar1 = GetWaterLevel(x,y,z,pWaterZ,bForceResult,pNormal);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ba6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7ba834, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x31ba6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31ba6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| z | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| bForceResult | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pWaterZ | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| pNormal | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| z | float | 1 |
| y | float | 1 |
| bForceResult | bool | 1 |
| pWaterZ | float * | 1 |
| pNormal | CVector * | 1 |
| x | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ba60 | — |
| stmt_0 | StmtNode | call | 0x31ba6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7ba834, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ba6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ba6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ba6c | (register, 0x4000, 1) = (ram, 0x7ba834, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x7ba834, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x31ba6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31ba6c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ba60\n0x31ba6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ba60 | 0x31ba6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ba60\n0x31ba6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ba60 | 0x31ba6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | z | float |
| parameter | y | float |
| parameter | bForceResult | bool |
| parameter | pWaterZ | float * |
| parameter | pNormal | CVector * |
| parameter | x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ba834, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWaterLevel["GetWaterLevel"]
    Update_caller["Update"]
    Update_caller --> GetWaterLevel
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> GetWaterLevel
    DoFootLanded_caller["DoFootLanded"]
    DoFootLanded_caller --> GetWaterLevel
    FindWaterLevelNorm_caller["FindWaterLevelNorm"]
    FindWaterLevelNorm_caller --> GetWaterLevel
    FUN_004e5008_caller["FUN_004e5008"]
    FUN_004e5008_caller --> GetWaterLevel
    ProcessSwimmingResistance_caller["ProcessSwimmingResistance"]
    ProcessSwimmingResistance_caller --> GetWaterLevel
    ImproveNearClip_caller["ImproveNearClip"]
    ImproveNearClip_caller --> GetWaterLevel
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> GetWaterLevel
    Process_AttachedCam_caller["Process_AttachedCam"]
    Process_AttachedCam_caller --> GetWaterLevel
    DoHeliDustEffect_caller["DoHeliDustEffect"]
    DoHeliDustEffect_caller --> GetWaterLevel
    DoNitroEffect_caller["DoNitroEffect"]
    DoNitroEffect_caller --> GetWaterLevel
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> GetWaterLevel
    ProcessBuoyancyBoat_caller["ProcessBuoyancyBoat"]
    ProcessBuoyancyBoat_caller --> GetWaterLevel
    ProcessObbeCinemaCameraHeli_caller["ProcessObbeCinemaCameraHeli"]
    ProcessObbeCinemaCameraHeli_caller --> GetWaterLevel
    AddSingleWheelParticles_caller["AddSingleWheelParticles"]
    AddSingleWheelParticles_caller --> GetWaterLevel
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> GetWaterLevel
    Process_1stPerson_caller["Process_1stPerson"]
    Process_1stPerson_caller --> GetWaterLevel
    DoHoverSuspensionRatios_caller["DoHoverSuspensionRatios"]
    DoHoverSuspensionRatios_caller --> GetWaterLevel
    Process_caller["Process"]
    Process_caller --> GetWaterLevel
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetWaterLevel
    Process_Fixed_caller["Process_Fixed"]
    Process_Fixed_caller --> GetWaterLevel
    ProcessObbeCinemaCameraPlane_caller["ProcessObbeCinemaCameraPlane"]
    ProcessObbeCinemaCameraPlane_caller --> GetWaterLevel
    ProcessSwimAnims_caller["ProcessSwimAnims"]
    ProcessSwimAnims_caller --> GetWaterLevel
    Process_WheelCam_caller["Process_WheelCam"]
    Process_WheelCam_caller --> GetWaterLevel
    IsWanderPathClear_caller["IsWanderPathClear"]
    IsWanderPathClear_caller --> GetWaterLevel
    AddExhaustParticles_caller["AddExhaustParticles"]
    AddExhaustParticles_caller --> GetWaterLevel
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> GetWaterLevel
    Update_caller["Update"]
    Update_caller --> GetWaterLevel
    FireOneInstantHitRound_caller["FireOneInstantHitRound"]
    FireOneInstantHitRound_caller --> GetWaterLevel
    SimpleCalcBuoyancy_caller["SimpleCalcBuoyancy"]
    SimpleCalcBuoyancy_caller --> GetWaterLevel
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> GetWaterLevel
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> GetWaterLevel
    UpdateParticle_caller["UpdateParticle"]
    UpdateParticle_caller --> GetWaterLevel
    CameraObscuredByWaterLevel_caller["CameraObscuredByWaterLevel"]
    CameraObscuredByWaterLevel_caller --> GetWaterLevel
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> GetWaterLevel
    FindWaterLevel_caller["FindWaterLevel"]
    FindWaterLevel_caller --> GetWaterLevel
    GetWaterLevel_callee["GetWaterLevel"]
    GetWaterLevel -->|"call"| GetWaterLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPickup` | `0x4e4ab4` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `DoFootLanded` | `CPed` | `0x69a79c` |
| `FindWaterLevelNorm` | `cBuoyancy` | `0x792c78` |
| `FUN_004e5008` | `—` | `0x4e5008` |
| `ProcessSwimmingResistance` | `CTaskSimpleSwim` | `0x757b88` |
| `ImproveNearClip` | `CCamera` | `0x5b0e78` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `Process_AttachedCam` | `CCam` | `0x5abd34` |
| `DoHeliDustEffect` | `CAutomobile` | `0x780db0` |
| `DoNitroEffect` | `CAutomobile` | `0x77efe8` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `ProcessBuoyancyBoat` | `cBuoyancy` | `0x792ea0` |
| `ProcessObbeCinemaCameraHeli` | `CCamera` | `0x5b84c0` |
| `AddSingleWheelParticles` | `CVehicle` | `0x7aef8c` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `Process_1stPerson` | `CCam` | `0x5a8118` |
| `DoHoverSuspensionRatios` | `CAutomobile` | `0x77feb8` |
| `Process` | `CCamera` | `0x5bab78` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `Process_Fixed` | `CCam` | `0x5a7c58` |
| `ProcessObbeCinemaCameraPlane` | `CCamera` | `0x5b8274` |
| `ProcessSwimAnims` | `CTaskSimpleSwim` | `0x757404` |
| `Process_WheelCam` | `CCam` | `0x5a73e0` |
| `IsWanderPathClear` | `CPedGeometryAnalyser` | `0x6a9b68` |
| `AddExhaustParticles` | `CVehicle` | `0x7aea5c` |
| `ProcessBuoyancy` | `cBuoyancy` | `0x791c98` |
| `Update` | `WaterCreature_c` | `0x7b74e8` |
| `FireOneInstantHitRound` | `—` | `0x807c9c` |
| `SimpleCalcBuoyancy` | `cBuoyancy` | `0x792734` |
| `ProcessControlInput` | `CTaskSimpleSwim` | `0x7569c4` |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` |
| `UpdateParticle` | `FxEmitterBP_c` | `0x537274` |
| `CameraObscuredByWaterLevel` | `—` | `0x5bf020` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |
| `FindWaterLevel` | `cBuoyancy` | `0x792bbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWaterLevel` | `CWaterLevel` | `0x7ba834` | `0x31ba6c` | No | No |  |

## Reference Graph

**Incoming:** 47 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e5464` | FUN_004e5008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1008` | CCamera::ImproveNearClip | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791cfc` | cBuoyancy::ProcessBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7927d0` | cBuoyancy::SimpleCalcBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad18c` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537364` | FxEmitterBP_c::UpdateParticle | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7a80` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7d98` | CCam::Process_Fixed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a85e4` | CCam::Process_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abf3c` | CCam::Process_AttachedCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b82d0` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b851c` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbddc` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf058` | CameraObscuredByWaterLevel | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698390` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69adfc` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9c90` | CPedGeometryAnalyser::IsWanderPathClear | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2ca0` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757008` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757028` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757650` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757ef4` | CTaskSimpleSwim::ProcessSwimmingResistance | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f058` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f118` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ffa4` | CAutomobile::DoHoverSuspensionRatios | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780e88` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792c1c` | cBuoyancy::FindWaterLevel | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792cdc` | cBuoyancy::FindWaterLevelNorm | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792f14` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792fe8` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7acc30` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aed18` | CVehicle::AddExhaustParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aed60` | CVehicle::AddExhaustParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af234` | CVehicle::AddSingleWheelParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7c3c` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807e3c` | FireOneInstantHitRound | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511db4` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507068` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4f44` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4fac` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5084` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5befcc` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc40` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdfdc` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bec64` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be624` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7578dc` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CWaterLevel::GetWaterLevel | CWaterLevel | DATA | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

