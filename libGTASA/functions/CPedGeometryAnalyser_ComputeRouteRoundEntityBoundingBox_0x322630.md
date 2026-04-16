# Function: `ComputeRouteRoundEntityBoundingBox`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322630` |
| **Signature** | `int ComputeRouteRoundEntityBoundingBox(CPed * ped, CVector * vStartPos, CEntity * entity, CVector * vTargetPos, CPointRoute * route, int iForceDirection)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322630` .. `0x32263f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322630
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: int ComputeRouteRoundEntityBoundingBox(CPed * ped, CVector * vStartPos, CEntity * entity, CVector * vTargetPos, CPointRoute * route, int iForceDirection)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeRouteRoundEntityBoundingBox @ 0x6a80dc | CPedGeometryAnalyser
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox
              (CPed *ped,CVector *vStartPos,CEntity *entity,CVector *vTargetPos,CPointRoute *route,
              int iForceDirection)

{
  int iVar1;
  
  iVar1 = ComputeRouteRoundEntityBoundingBox(ped,vStartPos,entity,vTargetPos,route,iForceDirection);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32263c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6a80dc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32263c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32263c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| entity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| vStartPos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| route | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| vTargetPos | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| iForceDirection | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| entity | CEntity * | 1 |
| vStartPos | CVector * | 1 |
| route | CPointRoute * | 1 |
| vTargetPos | CVector * | 1 |
| iForceDirection | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322630 | — |
| stmt_0 | StmtNode | call | 0x32263c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6a80dc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32263c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32263c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32263c | (register, 0x4000, 4) = (ram, 0x6a80dc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 4)) | (register, 0x4000, 4) | (ram, 0x6a80dc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32263c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32263c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322630\n0x32263c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322630 | 0x32263c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322630\n0x32263f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322630 | 0x32263f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | entity | CEntity * |
| parameter | vStartPos | CVector * |
| parameter | route | CPointRoute * |
| parameter | vTargetPos | CVector * |
| parameter | iForceDirection | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a80dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeRouteRoundEntityBoundingBox["ComputeRouteRoundEntityBoundingBox"]
    ComputeRouteToDoor_caller["ComputeRouteToDoor"]
    ComputeRouteToDoor_caller --> ComputeRouteRoundEntityBoundingBox
    ComputeRouteRoundEntityBoundingBox_callee["ComputeRouteRoundEntityBoundingBox"]
    ComputeRouteRoundEntityBoundingBox -->|"call"| ComputeRouteRoundEntityBoundingBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeRouteToDoor` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeRouteRoundEntityBoundingBox` | `CPedGeometryAnalyser` | `0x6a80dc` | `0x32263c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70d6d8` | CTaskComplexGoToCarDoorAndStandStill::ComputeRouteToDoor | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | DATA | Yes | Yes |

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

