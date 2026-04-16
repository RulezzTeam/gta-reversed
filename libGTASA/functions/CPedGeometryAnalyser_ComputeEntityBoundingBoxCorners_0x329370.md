# Function: `ComputeEntityBoundingBoxCorners`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityBoundingBoxCorners`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329370` |
| **Signature** | `void ComputeEntityBoundingBoxCorners(float fHeight, CEntity * entity, CVector * corners)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329370` .. `0x32937f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329370
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: void ComputeEntityBoundingBoxCorners(float fHeight, CEntity * entity, CVector * corners)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingBoxCorners @ 0x6a74d4 | CPedGeometryAnalyser
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

void CPedGeometryAnalyser::ComputeEntityBoundingBoxCorners
               (float fHeight,CEntity *entity,CVector *corners)

{
  ComputeEntityBoundingBoxCorners(fHeight,entity,corners);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32937c` | **CALL** | `` | `(ram, 0x6a74d4, 8), (register, 0x5000, 4), (register, 0x4000, 8), (re...` | Direct function call |
| 1 | `0x32937c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fHeight | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| corners | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entity | CEntity * | 1 |
| fHeight | float | 1 |
| corners | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329370 | — |
| stmt_0 | StmtNode | call | 0x32937c | 0 |
| expr_1 | ExprNode | None (ram, 0x6a74d4, 8), (register, 0x5000, 4), (register, 0x4000, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32937c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32937c | (ram, 0x6a74d4, 8)((register, 0x5000, 4), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6a74d4, 8), (register, 0x5000, 4), (register, 0x4000, 8), (... | inferred |
| 1 | 0x32937c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329370\n0x32937c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329370 | 0x32937c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329370\n0x32937f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329370 | 0x32937f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entity | CEntity * |
| parameter | fHeight | float |
| parameter | corners | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a74d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntityBoundingBoxCorners["ComputeEntityBoundingBoxCorners"]
    VisualiseBoundingVolumes_caller["VisualiseBoundingVolumes"]
    VisualiseBoundingVolumes_caller --> ComputeEntityBoundingBoxCorners
    ComputeRouteRoundSmallCar_caller["ComputeRouteRoundSmallCar"]
    ComputeRouteRoundSmallCar_caller --> ComputeEntityBoundingBoxCorners
    ComputeVehiclePotentialCollisionResponse_caller["ComputeVehiclePotentialCollisionResponse"]
    ComputeVehiclePotentialCollisionResponse_caller --> ComputeEntityBoundingBoxCorners
    ComputeEntityBoundingBoxCorners_callee["ComputeEntityBoundingBoxCorners"]
    ComputeEntityBoundingBoxCorners -->|"call"| ComputeEntityBoundingBoxCorners_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VisualiseBoundingVolumes` | `CPedDebugVisualiser` | `0x6a5dd8` |
| `ComputeRouteRoundSmallCar` | `CTaskComplexWalkRoundCar` | `0x71daf0` |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityBoundingBoxCorners` | `CPedGeometryAnalyser` | `0x6a74d4` | `0x32937c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5552e0` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5e0c` | CPedDebugVisualiser::VisualiseBoundingVolumes | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71db34` | CTaskComplexWalkRoundCar::ComputeRouteRoundSmallCar | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPedGeometryAnalyser::ComputeEntityBoundingBoxCorners | CPedGeometryAnalyser | DATA | Yes | Yes |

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

