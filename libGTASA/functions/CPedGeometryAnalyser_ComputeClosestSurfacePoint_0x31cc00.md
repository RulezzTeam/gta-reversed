# Function: `ComputeClosestSurfacePoint`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeClosestSurfacePoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cc00` |
| **Signature** | `bool ComputeClosestSurfacePoint(CPed * ped, CEntity * entity, CVector * vClosestPoint)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cc00` .. `0x31cc0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cc00
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool ComputeClosestSurfacePoint(CPed * ped, CEntity * entity, CVector * vClosestPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeClosestSurfacePoint @ 0x6a9554 | CPedGeometryAnalyser
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CPedGeometryAnalyser::ComputeClosestSurfacePoint
               (CPed *ped,CEntity *entity,CVector *vClosestPoint)

{
  bool bVar1;
  
  bVar1 = ComputeClosestSurfacePoint(ped,entity,vClosestPoint);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cc0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6a9554, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31cc0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31cc0c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| vClosestPoint | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| entity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| vClosestPoint | CVector * | 1 |
| entity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cc00 | — |
| stmt_0 | StmtNode | call | 0x31cc0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6a9554, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31cc0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31cc0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cc0c | (register, 0x4000, 1) = (ram, 0x6a9554, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x6a9554, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31cc0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31cc0c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cc00\n0x31cc0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cc00 | 0x31cc0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cc00\n0x31cc0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cc00 | 0x31cc0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | vClosestPoint | CVector * |
| parameter | entity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a9554, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeClosestSurfacePoint["ComputeClosestSurfacePoint"]
    ComputeEntitySeekPos_caller["ComputeEntitySeekPos"]
    ComputeEntitySeekPos_caller --> ComputeClosestSurfacePoint
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> ComputeClosestSurfacePoint
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ComputeClosestSurfacePoint
    ComputeRouteRoundBigCar_caller["ComputeRouteRoundBigCar"]
    ComputeRouteRoundBigCar_caller --> ComputeClosestSurfacePoint
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> ComputeClosestSurfacePoint
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ComputeClosestSurfacePoint
    ComputeClosestSurfacePoint_callee["ComputeClosestSurfacePoint"]
    ComputeClosestSurfacePoint -->|"call"| ComputeClosestSurfacePoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorEntitySurface` | `0x76291c` |
| `CreateSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x70177c` |
| `ControlSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x701af4` |
| `ComputeRouteRoundBigCar` | `CTaskComplexWalkRoundCar` | `0x71d7f8` |
| `AffectsPed` | `CEventPotentialWalkIntoVehicle` | `0x546a54` |
| `CreateNextSubTask` | `CTaskComplexWalkRoundObject` | `0x71f090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x6a9554` | `0x31cc0c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x546bfc` | CEventPotentialWalkIntoVehicle::AffectsPed | CEventPotentialWalkIntoVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7018c8` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701b40` | CTaskComplexEnterCarAsPassengerWait::ControlSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d86c` | CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d8e0` | CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f0ec` | CTaskComplexWalkRoundObject::CreateNextSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762928` | CEntitySeekPosCalculatorEntitySurface::ComputeEntitySeekPos | CEntitySeekPosCalculatorEntitySurface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPedGeometryAnalyser::ComputeClosestSurfacePoint | CPedGeometryAnalyser | DATA | Yes | Yes |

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

