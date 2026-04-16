# Function: `ComputeEntityBoundingBoxPlanes`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323590` |
| **Signature** | `void ComputeEntityBoundingBoxPlanes(float fHeight, CEntity * entity, CVector * out_normals, float * out_ds)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323590` .. `0x32359f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323590
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: void ComputeEntityBoundingBoxPlanes(float fHeight, CEntity * entity, CVector * out_normals, float * out_ds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingBoxPlanes @ 0x6a7b38 | CPedGeometryAnalyser
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 */

void CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanes
               (float fHeight,CEntity *entity,CVector *out_normals,float *out_ds)

{
  ComputeEntityBoundingBoxPlanes(fHeight,entity,out_normals,out_ds);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32359c` | **CALL** | `` | `(ram, 0x6a7b38, 8), (register, 0x5000, 4), (register, 0x4000, 8), (re...` | Direct function call |
| 1 | `0x32359c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fHeight | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| out_normals | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| entity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| out_ds | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fHeight | float | 1 |
| out_normals | CVector * | 1 |
| entity | CEntity * | 1 |
| out_ds | float * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323590 | — |
| stmt_0 | StmtNode | call | 0x32359c | 0 |
| expr_1 | ExprNode | None (ram, 0x6a7b38, 8), (register, 0x5000, 4), (register, 0x4000, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32359c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32359c | (ram, 0x6a7b38, 8)((register, 0x5000, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x6a7b38, 8), (register, 0x5000, 4), (register, 0x4000, 8), (... | inferred |
| 1 | 0x32359c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323590\n0x32359c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323590 | 0x32359c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323590\n0x32359f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323590 | 0x32359f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fHeight | float |
| parameter | out_normals | CVector * |
| parameter | entity | CEntity * |
| parameter | out_ds | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a7b38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntityBoundingBoxPlanes["ComputeEntityBoundingBoxPlanes"]
    ComputeRoute_caller["ComputeRoute"]
    ComputeRoute_caller --> ComputeEntityBoundingBoxPlanes
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeEntityBoundingBoxPlanes
    CalcMoveCommand_caller["CalcMoveCommand"]
    CalcMoveCommand_caller --> ComputeEntityBoundingBoxPlanes
    ComputeRouteToDoor_caller["ComputeRouteToDoor"]
    ComputeRouteToDoor_caller --> ComputeEntityBoundingBoxPlanes
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> ComputeEntityBoundingBoxPlanes
    ComputeRouteRoundSmallCar_caller["ComputeRouteRoundSmallCar"]
    ComputeRouteRoundSmallCar_caller --> ComputeEntityBoundingBoxPlanes
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeEntityBoundingBoxPlanes
    ComputeVehiclePotentialCollisionResponse_caller["ComputeVehiclePotentialCollisionResponse"]
    ComputeVehiclePotentialCollisionResponse_caller --> ComputeEntityBoundingBoxPlanes
    ComputeEntityBoundingBoxPlanes_callee["ComputeEntityBoundingBoxPlanes"]
    ComputeEntityBoundingBoxPlanes -->|"call"| ComputeEntityBoundingBoxPlanes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeRoute` | `CTaskComplexWalkRoundObject` | `0x71f660` |
| `CreateFirstSubTask` | `CTaskComplexDiveFromAttachedEntityAndGetUp` | `0x71fe10` |
| `CalcMoveCommand` | `CTaskSimpleFightingControl` | `0x6dd5b4` |
| `ComputeRouteToDoor` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d590` |
| `AffectsPed` | `CEventVehicleCollision` | `0x542dbc` |
| `ComputeRouteRoundSmallCar` | `CTaskComplexWalkRoundCar` | `0x71daf0` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundObject` | `0x71f33c` |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityBoundingBoxPlanes` | `CPedGeometryAnalyser` | `0x6a7b38` | `0x32359c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x542ee4` | CEventVehicleCollision::AffectsPed | CEventVehicleCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55530c` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd744` | CTaskSimpleFightingControl::CalcMoveCommand | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d62c` | CTaskComplexGoToCarDoorAndStandStill::ComputeRouteToDoor | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71db60` | CTaskComplexWalkRoundCar::ComputeRouteRoundSmallCar | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f3d8` | CTaskComplexWalkRoundObject::CreateFirstSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f6dc` | CTaskComplexWalkRoundObject::ComputeRoute | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fed8` | CTaskComplexDiveFromAttachedEntityAndGetUp::CreateFirstSubTask | CTaskComplexDiveFromAttachedEntityAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanes | CPedGeometryAnalyser | DATA | Yes | Yes |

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

