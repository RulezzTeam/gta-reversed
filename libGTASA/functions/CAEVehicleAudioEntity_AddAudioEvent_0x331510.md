# Function: `AddAudioEvent`

> **Qualified Name:** `CAEVehicleAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331510` |
| **Signature** | `void AddAudioEvent(CAEVehicleAudioEntity * this, tAudioEvent AudioEvent, float fParam1)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331510` .. `0x33151f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331510
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void AddAudioEvent(CAEVehicleAudioEntity * this, tAudioEvent AudioEvent, float fParam1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x587734 | CAEVehicleAudioEntity
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: float | float
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 */

void __thiscall
CAEVehicleAudioEntity::AddAudioEvent
          (CAEVehicleAudioEntity *this,tAudioEvent AudioEvent,float fParam1)

{
  AddAudioEvent(this,AudioEvent,fParam1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33151c` | **CALL** | `` | `(ram, 0x587734, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x33151c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fParam1 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| fParam1 | float | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331510 | — |
| stmt_0 | StmtNode | call | 0x33151c | 0 |
| expr_1 | ExprNode | None (ram, 0x587734, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33151c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33151c | (ram, 0x587734, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4)) |  | (ram, 0x587734, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x33151c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331510\n0x33151c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331510 | 0x33151c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331510\n0x33151f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331510 | 0x33151f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | fParam1 | float |
| parameter | AudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x587734, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AddAudioEvent
    SetPanelDamage_caller["SetPanelDamage"]
    SetPanelDamage_caller --> AddAudioEvent
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AddAudioEvent
    MakeTyresMuddySectorList_caller["MakeTyresMuddySectorList"]
    MakeTyresMuddySectorList_caller --> AddAudioEvent
    SetTowLink_caller["SetTowLink"]
    SetTowLink_caller --> AddAudioEvent
    SetDoorDamage_caller["SetDoorDamage"]
    SetDoorDamage_caller --> AddAudioEvent
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> AddAudioEvent
    BurstTyre_caller["BurstTyre"]
    BurstTyre_caller --> AddAudioEvent
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> AddAudioEvent
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> AddAudioEvent
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> AddAudioEvent
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AddAudioEvent
    BurstTyre_caller["BurstTyre"]
    BurstTyre_caller --> AddAudioEvent
    HydraulicControl_caller["HydraulicControl"]
    HydraulicControl_caller --> AddAudioEvent
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> AddAudioEvent
    ProcessHarvester_caller["ProcessHarvester"]
    ProcessHarvester_caller --> AddAudioEvent
    ProcessFlyingCarStuff_caller["ProcessFlyingCarStuff"]
    ProcessFlyingCarStuff_caller --> AddAudioEvent
    BreakTowLink_caller["BreakTowLink"]
    BreakTowLink_caller --> AddAudioEvent
    ProcessSwingingDoor_caller["ProcessSwingingDoor"]
    ProcessSwingingDoor_caller --> AddAudioEvent
    AddAudioEvent_callee["AddAudioEvent"]
    AddAudioEvent -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleKillPedWithCar` | `0x71c724` |
| `SetPanelDamage` | `CAutomobile` | `0x7731c0` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `MakeTyresMuddySectorList` | `CPed` | `0x77e8f4` |
| `SetTowLink` | `CTrailer` | `0x79f6bc` |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `BurstTyre` | `CAutomobile` | `0x77dd98` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `OpenDoor` | `CAutomobile` | `0x770b10` |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |
| `BurstTyre` | `CBike` | `0x787a04` |
| `HydraulicControl` | `CAutomobile` | `0x76f384` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `ProcessHarvester` | `CAutomobile` | `0x777c58` |
| `ProcessFlyingCarStuff` | `CHeli` | `0x794a84` |
| `BreakTowLink` | `CTrailer` | `0x79f8c4` |
| `ProcessSwingingDoor` | `CAutomobile` | `0x779928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x587734` | `0x33151c` | No | No |  |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a64e4` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6684` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6750` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a68c8` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6b30` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c8b0` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c980` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d128` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730cf8` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f708` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f830` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f934` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76fe74` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770bf4` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770c90` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772760` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7732d8` | CAutomobile::SetPanelDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777f58` | CAutomobile::ProcessHarvester | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779b10` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77de48` | CAutomobile::BurstTyre | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ebe0` | CPed::MakeTyresMuddySectorList | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77edc8` | CPed::MakeTyresMuddySectorList | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787ab0` | CBike::BurstTyre | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794f30` | CHeli::ProcessFlyingCarStuff | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f7b0` | CTrailer::SetTowLink | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f8ec` | CTrailer::BreakTowLink | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a172c` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad278` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77360c` | CAutomobile::SetDoorDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
