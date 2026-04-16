# Function: `IsGoToTask`

> **Qualified Name:** `CTask::IsGoToTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ec90` |
| **Signature** | `bool8 IsGoToTask(CTask * pTask)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CTask` |
| **Class** | `CTask` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ec90` .. `0x31ec9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ec90
 * Qualified namespace: CTask
 * Class / struct (namespace): CTask
 * Signature: bool8 IsGoToTask(CTask * pTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsGoToTask @ 0x6d73c4 | CTask
 * TYPE: CTask * | CTask
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

bool8 CTask::IsGoToTask(CTask *pTask)

{
  bool8 bVar1;
  
  bVar1 = IsGoToTask(pTask);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ec9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6d73c4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ec9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31ec9c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTask | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTask | CTask * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ec90 | — |
| stmt_0 | StmtNode | call | 0x31ec9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6d73c4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ec9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ec9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ec9c | (register, 0x4000, 1) = (ram, 0x6d73c4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6d73c4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ec9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31ec9c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ec90\n0x31ec9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ec90 | 0x31ec9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ec90\n0x31ec9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ec90 | 0x31ec9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTask | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d73c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsGoToTask["IsGoToTask"]
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsGoToTask
    ScanForPedPotentialCollisionEvents_caller["ScanForPedPotentialCollisionEvents"]
    ScanForPedPotentialCollisionEvents_caller --> IsGoToTask
    ProcessStaticCounter_caller["ProcessStaticCounter"]
    ProcessStaticCounter_caller --> IsGoToTask
    ScanForNearbyFires_caller["ScanForNearbyFires"]
    ScanForNearbyFires_caller --> IsGoToTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsGoToTask
    ComputeBuildingCollisionResponse_caller["ComputeBuildingCollisionResponse"]
    ComputeBuildingCollisionResponse_caller --> IsGoToTask
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> IsGoToTask
    ComputePedCollisionWithPlayerResponse_caller["ComputePedCollisionWithPlayerResponse"]
    ComputePedCollisionWithPlayerResponse_caller --> IsGoToTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsGoToTask
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> IsGoToTask
    ComputeVehiclePotentialPassiveCollisionResponse_caller["ComputeVehiclePotentialPassiveCollisionResponse"]
    ComputeVehiclePotentialPassiveCollisionResponse_caller --> IsGoToTask
    ComputePedCollisionWithPedResponse_caller["ComputePedCollisionWithPedResponse"]
    ComputePedCollisionWithPedResponse_caller --> IsGoToTask
    ComputePotentialWalkIntoFireResponse_caller["ComputePotentialWalkIntoFireResponse"]
    ComputePotentialWalkIntoFireResponse_caller --> IsGoToTask
    ComputePotentialPedCollideResponse_caller["ComputePotentialPedCollideResponse"]
    ComputePotentialPedCollideResponse_caller --> IsGoToTask
    GetMoveStateFromGoToTask_caller["GetMoveStateFromGoToTask"]
    GetMoveStateFromGoToTask_caller --> IsGoToTask
    IsPedGoingSomewhereOnFoot_caller["IsPedGoingSomewhereOnFoot"]
    IsPedGoingSomewhereOnFoot_caller --> IsGoToTask
    ComputeVehicleCollisionResponse_caller["ComputeVehicleCollisionResponse"]
    ComputeVehicleCollisionResponse_caller --> IsGoToTask
    ComputeObjectCollisionResponse_caller["ComputeObjectCollisionResponse"]
    ComputeObjectCollisionResponse_caller --> IsGoToTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsGoToTask
    ScanForObjectPotentialCollisionEvents_caller["ScanForObjectPotentialCollisionEvents"]
    ScanForObjectPotentialCollisionEvents_caller --> IsGoToTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsGoToTask
    ScanForVehiclePotentialCollisionEvents_caller["ScanForVehiclePotentialCollisionEvents"]
    ScanForVehiclePotentialCollisionEvents_caller --> IsGoToTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsGoToTask
    ComputeObjectCollisionPassiveResponse_caller["ComputeObjectCollisionPassiveResponse"]
    ComputeObjectCollisionPassiveResponse_caller --> IsGoToTask
    IsGoToTask_callee["IsGoToTask"]
    IsGoToTask -->|"call"| IsGoToTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectsPed` | `CEventPotentialWalkIntoFire` | `0x54b3a4` |
| `ScanForPedPotentialCollisionEvents` | `CPedPotentialCollisionScanner` | `0x6b74c4` |
| `ProcessStaticCounter` | `CPedIntelligence` | `0x6bd6e8` |
| `ScanForNearbyFires` | `CNearbyFireScanner` | `0x6b91ac` |
| `AffectsPed` | `CEventVehicleCollision` | `0x542dbc` |
| `ComputeBuildingCollisionResponse` | `CEventHandler` | `0x553930` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `ComputePedCollisionWithPlayerResponse` | `CEventHandler` | `0x552adc` |
| `ControlSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738964` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ComputeVehiclePotentialPassiveCollisionResponse` | `CEventHandler` | `0x555a0c` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |
| `ComputePotentialWalkIntoFireResponse` | `CEventHandler` | `0x5596c4` |
| `ComputePotentialPedCollideResponse` | `CEventHandler` | `0x5563dc` |
| `GetMoveStateFromGoToTask` | `CPedIntelligence` | `0x6b779c` |
| `IsPedGoingSomewhereOnFoot` | `CPedIntelligence` | `0x6be0b8` |
| `ComputeVehicleCollisionResponse` | `CEventHandler` | `0x551b7c` |
| `ComputeObjectCollisionResponse` | `CEventHandler` | `0x5538a4` |
| `AffectsPed` | `CEventPotentialWalkIntoPed` | `0x546f54` |
| `ScanForObjectPotentialCollisionEvents` | `CObjectPotentialCollisionScanner` | `0x6b7a8c` |
| `ControlSubTask` | `CTaskComplexFollowPedFootsteps` | `0x7643a4` |
| `ScanForVehiclePotentialCollisionEvents` | `CVehiclePotentialCollisionScanner` | `0x6b77e0` |
| `AffectsPed` | `CEventPotentialWalkIntoVehicle` | `0x546a54` |
| `ComputeObjectCollisionPassiveResponse` | `CEventHandler` | `0x55959c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsGoToTask` | `CTask` | `0x6d73c4` | `0x31ec9c` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x542e7c` | CEventVehicleCollision::AffectsPed | CEventVehicleCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546aa8` | CEventPotentialWalkIntoVehicle::AffectsPed | CEventPotentialWalkIntoVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5470a8` | CEventPotentialWalkIntoPed::AffectsPed | CEventPotentialWalkIntoPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b40c` | CEventPotentialWalkIntoFire::AffectsPed | CEventPotentialWalkIntoFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551d04` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552154` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5522b8` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552fa8` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5538cc` | CEventHandler::ComputeObjectCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5539f4` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553a34` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555a4c` | CEventHandler::ComputeVehiclePotentialPassiveCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556408` | CEventHandler::ComputePotentialPedCollideResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5595e0` | CEventHandler::ComputeObjectCollisionPassiveResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5596f4` | CEventHandler::ComputePotentialWalkIntoFireResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7510` | CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents | CPedPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7534` | CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents | CPedPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b766c` | CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents | CPedPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7734` | CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents | CPedPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b77bc` | CPedIntelligence::GetMoveStateFromGoToTask | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b789c` | CVehiclePotentialCollisionScanner::ScanForVehiclePotentialCollisionEvents | CVehiclePotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7a24` | CVehiclePotentialCollisionScanner::ScanForVehiclePotentialCollisionEvents | CVehiclePotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7b40` | CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents | CObjectPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7b84` | CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents | CObjectPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b925c` | CNearbyFireScanner::ScanForNearbyFires | CNearbyFireScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9364` | CNearbyFireScanner::ScanForNearbyFires | CNearbyFireScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb25c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd704` | CPedIntelligence::ProcessStaticCounter | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd72c` | CPedIntelligence::ProcessStaticCounter | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be0cc` | CPedIntelligence::IsPedGoingSomewhereOnFoot | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738b9c` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764670` | CTaskComplexFollowPedFootsteps::ControlSubTask | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb69c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb3d8` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550e3c` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551384` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTask::IsGoToTask | CTask | DATA | Yes | Yes |

## Class Context: `CTask`

```mermaid
classDiagram
    class CTask {
        _func_int * * _vptr$CTask
        CTask * m_pParent
        IsGoToTask()
        IsTaskPtr()
        operator_delete()
        CreateTask()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9333d8`
