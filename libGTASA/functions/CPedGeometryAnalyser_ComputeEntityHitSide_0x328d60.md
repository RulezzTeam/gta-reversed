# Function: `ComputeEntityHitSide`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityHitSide`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328d60` |
| **Signature** | `int ComputeEntityHitSide(CPed * ped, CEntity * entity)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328d60` .. `0x328d6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328d60
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: int ComputeEntityHitSide(CPed * ped, CEntity * entity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityHitSide @ 0x6a7148 | CPedGeometryAnalyser
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int CPedGeometryAnalyser::ComputeEntityHitSide(CPed *ped,CEntity *entity)

{
  int iVar1;
  
  iVar1 = ComputeEntityHitSide(ped,entity);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328d6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6a7148, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x328d6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x328d6c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| ped | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| entity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| entity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328d60 | — |
| stmt_0 | StmtNode | call | 0x328d6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6a7148, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328d6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x328d6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328d6c | (register, 0x4000, 4) = (ram, 0x6a7148, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x6a7148, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x328d6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x328d6c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328d60\n0x328d6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328d60 | 0x328d6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328d60\n0x328d6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328d60 | 0x328d6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | entity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a7148, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeEntityHitSide["ComputeEntityHitSide"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeEntityHitSide
    ComputePlayerCollisionWithPedResponse_caller["ComputePlayerCollisionWithPedResponse"]
    ComputePlayerCollisionWithPedResponse_caller --> ComputeEntityHitSide
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeEntityHitSide
    VisualiseHitSidesToPlayer_caller["VisualiseHitSidesToPlayer"]
    VisualiseHitSidesToPlayer_caller --> ComputeEntityHitSide
    ComputeRouteRoundBigCar_caller["ComputeRouteRoundBigCar"]
    ComputeRouteRoundBigCar_caller --> ComputeEntityHitSide
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> ComputeEntityHitSide
    ComputeEvasiveStepMoveDir_caller["ComputeEvasiveStepMoveDir"]
    ComputeEvasiveStepMoveDir_caller --> ComputeEntityHitSide
    ComputeRouteRoundSmallCar_caller["ComputeRouteRoundSmallCar"]
    ComputeRouteRoundSmallCar_caller --> ComputeEntityHitSide
    ComputePedCollisionWithPedResponse_caller["ComputePedCollisionWithPedResponse"]
    ComputePedCollisionWithPedResponse_caller --> ComputeEntityHitSide
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    ComputeEntityHitSide -->|"call"| ComputeEntityHitSide_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexHitPedWithCar` | `0x71c2d8` |
| `ComputePlayerCollisionWithPedResponse` | `CEventHandler` | `0x5532c0` |
| `CreateFirstSubTask` | `CTaskComplexDiveFromAttachedEntityAndGetUp` | `0x71fe10` |
| `VisualiseHitSidesToPlayer` | `CPedDebugVisualiser` | `0x6a5e40` |
| `ComputeRouteRoundBigCar` | `CTaskComplexWalkRoundCar` | `0x71d7f8` |
| `AffectsPed` | `CEventVehicleCollision` | `0x542dbc` |
| `ComputeEvasiveStepMoveDir` | `CTaskComplexHitPedWithCar` | `0x71c4c8` |
| `ComputeRouteRoundSmallCar` | `CTaskComplexWalkRoundCar` | `0x71daf0` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x6a7148` | `0x328d6c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x542e94` | CEventVehicleCollision::AffectsPed | CEventVehicleCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552468` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552ab0` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5534e8` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553540` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553880` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5e70` | CPedDebugVisualiser::VisualiseHitSidesToPlayer | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5e80` | CPedDebugVisualiser::VisualiseHitSidesToPlayer | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c388` | CTaskComplexHitPedWithCar::CreateFirstSubTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c4d8` | CTaskComplexHitPedWithCar::ComputeEvasiveStepMoveDir | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d828` | CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71db6c` | CTaskComplexWalkRoundCar::ComputeRouteRoundSmallCar | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fe38` | CTaskComplexDiveFromAttachedEntityAndGetUp::CreateFirstSubTask | CTaskComplexDiveFromAttachedEntityAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPedGeometryAnalyser::ComputeEntityHitSide | CPedGeometryAnalyser | DATA | Yes | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

