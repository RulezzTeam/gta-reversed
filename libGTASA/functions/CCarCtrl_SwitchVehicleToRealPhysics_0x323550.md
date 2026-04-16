# Function: `SwitchVehicleToRealPhysics`

> **Qualified Name:** `CCarCtrl::SwitchVehicleToRealPhysics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323550` |
| **Signature** | `void SwitchVehicleToRealPhysics(CVehicle * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323550` .. `0x32355f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323550
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SwitchVehicleToRealPhysics(CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SwitchVehicleToRealPhysics @ 0x4b2d18 | CCarCtrl
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarCtrl::SwitchVehicleToRealPhysics(CVehicle *pVeh)

{
  SwitchVehicleToRealPhysics(pVeh);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32355c` | **CALL** | `` | `(ram, 0x4b2d18, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32355c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVeh | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323550 | — |
| stmt_0 | StmtNode | call | 0x32355c | 0 |
| expr_1 | ExprNode | None (ram, 0x4b2d18, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32355c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32355c | (ram, 0x4b2d18, 8)((register, 0x4000, 8)) |  | (ram, 0x4b2d18, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32355c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323550\n0x32355c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323550 | 0x32355c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323550\n0x32355f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323550 | 0x32355f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b2d18, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchVehicleToRealPhysics["SwitchVehicleToRealPhysics"]
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> SwitchVehicleToRealPhysics
    ProcessCollision_caller["ProcessCollision"]
    ProcessCollision_caller --> SwitchVehicleToRealPhysics
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> SwitchVehicleToRealPhysics
    BurstTyre_caller["BurstTyre"]
    BurstTyre_caller --> SwitchVehicleToRealPhysics
    PreparePedVehicleForPedDeath_caller["PreparePedVehicleForPedDeath"]
    PreparePedVehicleForPedDeath_caller --> SwitchVehicleToRealPhysics
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SwitchVehicleToRealPhysics
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> SwitchVehicleToRealPhysics
    ProcessCollisionSectorList_SimpleCar_caller["ProcessCollisionSectorList_SimpleCar"]
    ProcessCollisionSectorList_SimpleCar_caller --> SwitchVehicleToRealPhysics
    BurstTyre_caller["BurstTyre"]
    BurstTyre_caller --> SwitchVehicleToRealPhysics
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> SwitchVehicleToRealPhysics
    SetTowLink_caller["SetTowLink"]
    SetTowLink_caller --> SwitchVehicleToRealPhysics
    SwitchVehicleToRealPhysics_callee["SwitchVehicleToRealPhysics"]
    SwitchVehicleToRealPhysics -->|"call"| SwitchVehicleToRealPhysics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `ProcessCollision` | `CPhysical` | `0x5e2668` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `BurstTyre` | `CBike` | `0x787a04` |
| `PreparePedVehicleForPedDeath` | `CTaskComplexDieInCar` | `0x6f02f0` |
| `CreateFirstSubTask` | `CTaskComplexDieInCar` | `0x6f0344` |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `ProcessCollisionSectorList_SimpleCar` | `CPhysical` | `0x5e44c0` |
| `BurstTyre` | `CAutomobile` | `0x77dd98` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `SetTowLink` | `CAutomobile` | `0x77f474` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SwitchVehicleToRealPhysics` | `CCarCtrl` | `0x4b2d18` | `0x32355c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a87c0` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2c08` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4448` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4a04` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b71c` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0314` | CTaskComplexDieInCar::PreparePedVehicleForPedDeath | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f04f0` | CTaskComplexDieInCar::CreateFirstSubTask | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77de60` | CAutomobile::BurstTyre | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f4f8` | CAutomobile::SetTowLink | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787ac8` | CBike::BurstTyre | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5148e0` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CCarCtrl::SwitchVehicleToRealPhysics | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

