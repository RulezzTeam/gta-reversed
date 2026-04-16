# Function: `CTaskComplexEnterCarAsDriver`

> **Qualified Name:** `CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a870` |
| **Signature** | `void CTaskComplexEnterCarAsDriver(CTaskComplexEnterCarAsDriver * this, CVehicle * pTargetVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCarAsDriver` |
| **Class** | `CTaskComplexEnterCarAsDriver` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a870` .. `0x32a87f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a870
 * Qualified namespace: CTaskComplexEnterCarAsDriver
 * Class / struct (namespace): CTaskComplexEnterCarAsDriver
 * Signature: void CTaskComplexEnterCarAsDriver(CTaskComplexEnterCarAsDriver * this, CVehicle * pTargetVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexEnterCarAsDriver @ 0x7007e0 | CTaskComplexEnterCarAsDriver
 * TYPE: CTaskComplexEnterCarAsDriver * | CTaskComplexEnterCarAsDriver
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
          (CTaskComplexEnterCarAsDriver *this,CVehicle *pTargetVehicle)

{
  CTaskComplexEnterCarAsDriver(this,pTargetVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a87c` | **CALL** | `` | `(ram, 0x7007e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32a87c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsDriver * | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a870 | — |
| stmt_0 | StmtNode | call | 0x32a87c | 0 |
| expr_1 | ExprNode | None (ram, 0x7007e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a87c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a87c | (ram, 0x7007e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7007e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32a87c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a870\n0x32a87c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a870 | 0x32a87c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a870\n0x32a87f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a870 | 0x32a87f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsDriver * |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7007e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexEnterCarAsDriver["CTaskComplexEnterCarAsDriver"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexEnterCarAsDriver
    ComputeDraggedOutCarResponse_caller["ComputeDraggedOutCarResponse"]
    ComputeDraggedOutCarResponse_caller --> CTaskComplexEnterCarAsDriver
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexEnterCarAsDriver
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexEnterCarAsDriver
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexEnterCarAsDriver
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexEnterCarAsDriver
    AllocateDefaultTasks_caller["AllocateDefaultTasks"]
    AllocateDefaultTasks_caller --> CTaskComplexEnterCarAsDriver
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexEnterCarAsDriver
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexEnterCarAsDriver
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> CTaskComplexEnterCarAsDriver
    Process_caller["Process"]
    Process_caller --> CTaskComplexEnterCarAsDriver
    AddNearbyPedAsRandomPassenger_caller["AddNearbyPedAsRandomPassenger"]
    AddNearbyPedAsRandomPassenger_caller --> CTaskComplexEnterCarAsDriver
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexEnterCarAsDriver
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexEnterCarAsDriver
    CreateDealWithNextAccidentTask_caller["CreateDealWithNextAccidentTask"]
    CreateDealWithNextAccidentTask_caller --> CTaskComplexEnterCarAsDriver
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexEnterCarAsDriver
    CTaskComplexEnterCarAsDriver_callee["CTaskComplexEnterCarAsDriver"]
    CTaskComplexEnterCarAsDriver -->|"call"| CTaskComplexEnterCarAsDriver_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexGoToPointAnyMeans` | `0x73b9b8` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |
| `ControlSubTask` | `CTaskComplexCopInCar` | `0x75d36c` |
| `CreateSubTask` | `CTaskComplexCopInCar` | `0x75cdb0` |
| `CreateSubTask` | `CTaskComplexKillCriminal` | `0x75b25c` |
| `ControlSubTask` | `CTaskComplexRoadRage` | `0x6ec0d8` |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorSitInLeaderCar` | `0x6ac62c` |
| `CreateSubTask` | `CTaskComplexRoadRage` | `0x6ebd1c` |
| `CreateSubTask` | `CTaskComplexGoToPointAnyMeans` | `0x73b6cc` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `AddNearbyPedAsRandomPassenger` | `CTrain` | `0x7a2250` |
| `CreateSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722c9c` |
| `CreateNextSubTask` | `CTaskComplexKillCriminal` | `0x75b480` |
| `CreateDealWithNextAccidentTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722ee8` |
| `CreateNextSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x72281c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x7007e0` | `0x32a87c` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5541b4` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5544e8` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef504` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac684` | CPedGroupDefaultTaskAllocatorSitInLeaderCar::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorSitInLeaderCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebec8` | CTaskComplexRoadRage::CreateSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec2d4` | CTaskComplexRoadRage::ControlSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7229e4` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723070` | CTaskComplexMedicTreatInjuredPed::CreateDealWithNextAccidentTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b834` | CTaskComplexGoToPointAnyMeans::CreateSubTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bb00` | CTaskComplexGoToPointAnyMeans::ControlSubTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b58c` | CTaskComplexKillCriminal::CreateNextSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d640` | CTaskComplexCopInCar::ControlSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2688` | CTrain::AddNearbyPedAsRandomPassenger | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ceb0` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722d9c` | CTaskComplexMedicTreatInjuredPed::CreateSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b324` | CTaskComplexKillCriminal::CreateSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8620` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679028` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver | CTaskComplexEnterCarAsDriver | DATA | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsDriver`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsDriver {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CTaskComplexEnterCarAsDriver()
        CTaskComplexEnterCarAsDriver()
        virtual ~CTaskComplexEnterCarAsDriver()
        virtual Clone()
        virtual GetTaskType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935e68`
