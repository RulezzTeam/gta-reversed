# Function: `RemovePassenger`

> **Qualified Name:** `CVehicle::RemovePassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x318ee0` |
| **Signature** | `void RemovePassenger(CVehicle * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x318ee0` .. `0x318eef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x318ee0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void RemovePassenger(CVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemovePassenger @ 0x7a813c | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::RemovePassenger(CVehicle *this,CPed *pPed)

{
  RemovePassenger(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x318eec` | **CALL** | `` | `(ram, 0x7a813c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x318eec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x318ee0 | — |
| stmt_0 | StmtNode | call | 0x318eec | 0 |
| expr_1 | ExprNode | None (ram, 0x7a813c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x318eec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x318eec | (ram, 0x7a813c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7a813c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x318eec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318ee0\n0x318eec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x318ee0 | 0x318eec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318ee0\n0x318eef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x318ee0 | 0x318eef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a813c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePassenger["RemovePassenger"]
    ClearSpaceForMissionEntity_caller["ClearSpaceForMissionEntity"]
    ClearSpaceForMissionEntity_caller --> RemovePassenger
    Update_caller["Update"]
    Update_caller --> RemovePassenger
    ClearExcitingStuffFromArea_caller["ClearExcitingStuffFromArea"]
    ClearExcitingStuffFromArea_caller --> RemovePassenger
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemovePassenger
    ClearCarsFromArea_caller["ClearCarsFromArea"]
    ClearCarsFromArea_caller --> RemovePassenger
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> RemovePassenger
    FlagToDestroyWhenNextProcessed_caller["FlagToDestroyWhenNextProcessed"]
    FlagToDestroyWhenNextProcessed_caller --> RemovePassenger
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemovePassenger
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> RemovePassenger
    RemoveThisPed_caller["RemoveThisPed"]
    RemoveThisPed_caller --> RemovePassenger
    RemovePassenger_callee["RemovePassenger"]
    RemovePassenger -->|"call"| RemovePassenger_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x519be0` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x610e34` |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` |
| `ClearCarsFromArea` | `CWorld` | `0x611348` |
| `CreateNextSubTask` | `CTaskComplexShuffleSeats` | `0x7081bc` |
| `FlagToDestroyWhenNextProcessed` | `CPed` | `0x69e484` |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` |
| `CreateSubTask` | `CTaskComplexShuffleSeats` | `0x708084` |
| `RemoveThisPed` | `CTheScripts` | `0x519eb8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemovePassenger` | `CVehicle` | `0x7a813c` | `0x318eec` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cdc30` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce01c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce2cc` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519de0` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519ef0` | CTheScripts::RemoveThisPed | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6110c4` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6114b0` | CWorld::ClearCarsFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e4cc` | CPed::FlagToDestroyWhenNextProcessed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710e9c` | CTaskSimpleCarSetPedOut::ProcessPed | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71399c` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7082dc` | CTaskComplexShuffleSeats::CreateNextSubTask | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70811c` | CTaskComplexShuffleSeats::CreateSubTask | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70812c` | CTaskComplexShuffleSeats::CreateSubTask | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CVehicle::RemovePassenger | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
