# Function: `CTaskComplexEnterCarAsPassenger`

> **Qualified Name:** `CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e580` |
| **Signature** | `void CTaskComplexEnterCarAsPassenger(CTaskComplexEnterCarAsPassenger * this, CVehicle * pTargetVehicle, int iTargetSeat, bool bCarryOnAfterFallingOff)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCarAsPassenger` |
| **Class** | `CTaskComplexEnterCarAsPassenger` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e580` .. `0x31e58f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e580
 * Qualified namespace: CTaskComplexEnterCarAsPassenger
 * Class / struct (namespace): CTaskComplexEnterCarAsPassenger
 * Signature: void CTaskComplexEnterCarAsPassenger(CTaskComplexEnterCarAsPassenger * this, CVehicle * pTargetVehicle, int iTargetSeat, bool bCarryOnAfterFallingOff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexEnterCarAsPassenger @ 0x700898 | CTaskComplexEnterCarAsPassenger
 * TYPE: CTaskComplexEnterCarAsPassenger * | CTaskComplexEnterCarAsPassenger
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
          (CTaskComplexEnterCarAsPassenger *this,CVehicle *pTargetVehicle,int iTargetSeat,
          bool bCarryOnAfterFallingOff)

{
  CTaskComplexEnterCarAsPassenger(this,pTargetVehicle,iTargetSeat,bCarryOnAfterFallingOff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e58c` | **CALL** | `` | `(ram, 0x700898, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31e58c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bCarryOnAfterFallingOff | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| iTargetSeat | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsPassenger * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| bCarryOnAfterFallingOff | bool | 1 |
| iTargetSeat | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e580 | — |
| stmt_0 | StmtNode | call | 0x31e58c | 0 |
| expr_1 | ExprNode | None (ram, 0x700898, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31e58c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e58c | (ram, 0x700898, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 1)) |  | (ram, 0x700898, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31e58c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e580\n0x31e58c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e580 | 0x31e58c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e580\n0x31e58f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e580 | 0x31e58f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsPassenger * |
| parameter | pTargetVehicle | CVehicle * |
| parameter | bCarryOnAfterFallingOff | bool |
| parameter | iTargetSeat | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x700898, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexEnterCarAsPassenger["CTaskComplexEnterCarAsPassenger"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexEnterCarAsPassenger
    ComputeDraggedOutCarResponse_caller["ComputeDraggedOutCarResponse"]
    ComputeDraggedOutCarResponse_caller --> CTaskComplexEnterCarAsPassenger
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> CTaskComplexEnterCarAsPassenger
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexEnterCarAsPassenger
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexEnterCarAsPassenger
    AllocateDefaultTasks_caller["AllocateDefaultTasks"]
    AllocateDefaultTasks_caller --> CTaskComplexEnterCarAsPassenger
    Process_caller["Process"]
    Process_caller --> CTaskComplexEnterCarAsPassenger
    AddNearbyPedAsRandomPassenger_caller["AddNearbyPedAsRandomPassenger"]
    AddNearbyPedAsRandomPassenger_caller --> CTaskComplexEnterCarAsPassenger
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexEnterCarAsPassenger
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexEnterCarAsPassenger
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexEnterCarAsPassenger
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexEnterCarAsPassenger
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexEnterCarAsPassenger
    CreateDealWithNextAccidentTask_caller["CreateDealWithNextAccidentTask"]
    CreateDealWithNextAccidentTask_caller --> CTaskComplexEnterCarAsPassenger
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexEnterCarAsPassenger
    CTaskComplexEnterCarAsPassenger_callee["CTaskComplexEnterCarAsPassenger"]
    CTaskComplexEnterCarAsPassenger -->|"call"| CTaskComplexEnterCarAsPassenger_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexWaitForBus` | `0x6f4ac8` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |
| `CreateSubTask` | `CTaskComplexCopInCar` | `0x75cdb0` |
| `CreateSubTask` | `CTaskComplexKillCriminal` | `0x75b25c` |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorSitInLeaderCar` | `0x6ac62c` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `AddNearbyPedAsRandomPassenger` | `CTrain` | `0x7a2250` |
| `CreateSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722c9c` |
| `ControlSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x763128` |
| `CreateTask` | `CTaskComplexEnterCarAsPassenger` | `0x686e60` |
| `CreateSubTask` | `CTaskComplexProstituteSolicit` | `0x72febc` |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` |
| `CreateDealWithNextAccidentTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722ee8` |
| `CreateNextSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x72281c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x700898` | `0x31e58c` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686f28` | CTaskComplexEnterCarAsPassenger::CreateTask | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554364` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554500` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5545d8` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556d9c` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef5a4` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac764` | CPedGroupDefaultTaskAllocatorSitInLeaderCar::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorSitInLeaderCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4b20` | CTaskComplexWaitForBus::CreateNextSubTask | CTaskComplexWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722a9c` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7230bc` | CTaskComplexMedicTreatInjuredPed::CreateDealWithNextAccidentTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ffb8` | CTaskComplexProstituteSolicit::CreateSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762e28` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763578` | CTaskComplexFollowLeaderInFormation::ControlSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2680` | CTrain::AddNearbyPedAsRandomPassenger | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ce18` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722cf0` | CTaskComplexMedicTreatInjuredPed::CreateSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b2e4` | CTaskComplexKillCriminal::CreateSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523614` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger | CTaskComplexEnterCarAsPassenger | DATA | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassenger`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassenger {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CreateTask()
        CTaskComplexEnterCarAsPassenger()
        CreateTask()
        CTaskComplexEnterCarAsPassenger()
        virtual ~CTaskComplexEnterCarAsPassenger()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935ee8`
