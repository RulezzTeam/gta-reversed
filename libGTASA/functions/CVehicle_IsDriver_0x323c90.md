# Function: `IsDriver`

> **Qualified Name:** `CVehicle::IsDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323c90` |
| **Signature** | `bool IsDriver(CVehicle * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323c90` .. `0x323c9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323c90
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool IsDriver(CVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsDriver @ 0x7a8868 | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CVehicle::IsDriver(CVehicle *this,CPed *pPed)

{
  bool bVar1;
  
  bVar1 = IsDriver(this,pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323c9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7a8868, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x323c9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x323c9c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323c90 | — |
| stmt_0 | StmtNode | call | 0x323c9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7a8868, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x323c9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x323c9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323c9c | (register, 0x4000, 1) = (ram, 0x7a8868, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x7a8868, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x323c9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x323c9c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323c90\n0x323c9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323c90 | 0x323c9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323c90\n0x323c9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323c90 | 0x323c9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a8868, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsDriver["IsDriver"]
    ComputeVehicleDamageResponse_caller["ComputeVehicleDamageResponse"]
    ComputeVehicleDamageResponse_caller --> IsDriver
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsDriver
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsDriver
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsDriver
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsDriver
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsDriver
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsDriver
    ComputeVehicleOnFireResponse_caller["ComputeVehicleOnFireResponse"]
    ComputeVehicleOnFireResponse_caller --> IsDriver
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsDriver
    ComputeShotFiredResponse_caller["ComputeShotFiredResponse"]
    ComputeShotFiredResponse_caller --> IsDriver
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> IsDriver
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsDriver
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> IsDriver
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsDriver
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> IsDriver
    DisableHorn_caller["DisableHorn"]
    DisableHorn_caller --> IsDriver
    HornJustDown_caller["HornJustDown"]
    HornJustDown_caller --> IsDriver
    TellGangMembersTo_caller["TellGangMembersTo"]
    TellGangMembersTo_caller --> IsDriver
    ComputePersonalityResponseToDamage_caller["ComputePersonalityResponseToDamage"]
    ComputePersonalityResponseToDamage_caller --> IsDriver
    Draw_caller["Draw"]
    Draw_caller --> IsDriver
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsDriver
    ComputePedEnteredVehicleResponse_caller["ComputePedEnteredVehicleResponse"]
    ComputePedEnteredVehicleResponse_caller --> IsDriver
    Update_caller["Update"]
    Update_caller --> IsDriver
    ComputeDangerResponse_caller["ComputeDangerResponse"]
    ComputeDangerResponse_caller --> IsDriver
    GetHorn_caller["GetHorn"]
    GetHorn_caller --> IsDriver
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> IsDriver
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsDriver
    ComputeGunAimedAtResponse_caller["ComputeGunAimedAtResponse"]
    ComputeGunAimedAtResponse_caller --> IsDriver
    IsDriver_callee["IsDriver"]
    IsDriver -->|"call"| IsDriver_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeVehicleDamageResponse` | `CEventHandler` | `0x558c84` |
| `MakeAbortable` | `CTaskComplexCopInCar` | `0x75cc7c` |
| `ControlSubTask` | `CTaskComplexDieInCar` | `0x6f0630` |
| `CreateNextSubTask` | `CTaskComplexWaitForBus` | `0x6f4ac8` |
| `CreateFirstSubTask` | `CTaskComplexGoToPointAnyMeans` | `0x73b944` |
| `CreateFirstSubTask` | `CTaskComplexDragPedFromCar` | `0x700c0c` |
| `ControlSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3c38` |
| `ComputeVehicleOnFireResponse` | `CEventHandler` | `0x5588b4` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `ComputeShotFiredResponse` | `CEventHandler` | `0x555ad0` |
| `CreateSubTask` | `CTaskComplexDieInCar` | `0x6f052c` |
| `CreateNextSubTask` | `CTaskComplexLeaveCar` | `0x7032ac` |
| `CreateSubTask` | `CTaskComplexArrestPed` | `0x75949c` |
| `ProcessPed` | `CTaskSimpleCarForcePedOut` | `0x7124f8` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `DisableHorn` | `—` | `0x5dd204` |
| `HornJustDown` | `CPad` | `0x5dd354` |
| `TellGangMembersTo` | `CGangWars` | `0x4d0348` |
| `ComputePersonalityResponseToDamage` | `CEventHandler` | `0x559c90` |
| `Draw` | `CWidgetRegionDriveHybrid` | `0x480b60` |
| `ProcessPed` | `CTaskSimpleBikeJacked` | `0x7149a8` |
| `ComputePedEnteredVehicleResponse` | `CEventHandler` | `0x556598` |
| `Update` | `CPad` | `0x5db63c` |
| `ComputeDangerResponse` | `CEventHandler` | `0x559b14` |
| `GetHorn` | `CPad` | `0x5dd29c` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e38c8` |
| `ComputeGunAimedAtResponse` | `CEventHandler` | `0x556f84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsDriver` | `CVehicle` | `0x7a8868` | `0x323c9c` | No | No |  |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x480bbc` | CWidgetRegionDriveHybrid::Draw | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0498` | CGangWars::TellGangMembersTo | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559f48` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a240` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555c40` | CEventHandler::ComputeShotFiredResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555e20` | CEventHandler::ComputeShotFiredResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5565d4` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557134` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558d98` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559bb0` | CEventHandler::ComputeDangerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbdb8` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd27c` | DisableHorn | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd334` | CPad::GetHorn | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd3ec` | CPad::HornJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3a74` | CTaskComplexKillPedOnFoot::CreateFirstSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4010` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4228` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e442c` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f05b8` | CTaskComplexDieInCar::CreateSubTask | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0718` | CTaskComplexDieInCar::ControlSubTask | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4b6c` | CTaskComplexWaitForBus::CreateNextSubTask | CTaskComplexWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7006f4` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700c50` | CTaskComplexDragPedFromCar::CreateFirstSubTask | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703348` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712518` | CTaskSimpleCarForcePedOut::ProcessPed | CTaskSimpleCarForcePedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714aa8` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b990` | CTaskComplexGoToPointAnyMeans::CreateFirstSubTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7595d0` | CTaskComplexArrestPed::CreateSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75cd0c` | CTaskComplexCopInCar::MakeAbortable | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557f7c` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff560` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558ab8` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CVehicle::IsDriver | CVehicle | DATA | Yes | Yes |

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
