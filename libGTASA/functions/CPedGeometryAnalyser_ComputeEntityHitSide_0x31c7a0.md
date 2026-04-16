# Function: `ComputeEntityHitSide`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityHitSide`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c7a0` |
| **Signature** | `int ComputeEntityHitSide(CVector * vPos, CEntity * entity)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c7a0` .. `0x31c7af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c7a0
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: int ComputeEntityHitSide(CVector * vPos, CEntity * entity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityHitSide @ 0x6a7160 | CPedGeometryAnalyser
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 */

int CPedGeometryAnalyser::ComputeEntityHitSide(CVector *vPos,CEntity *entity)

{
  int iVar1;
  
  iVar1 = ComputeEntityHitSide(vPos,entity);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c7ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6a7160, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31c7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31c7ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vPos | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| entity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vPos | CVector * | 1 |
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
| block_0 | BlockNode | B0 | 0x31c7a0 | — |
| stmt_0 | StmtNode | call | 0x31c7ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6a7160, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c7ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31c7ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c7ac | (register, 0x4000, 4) = (ram, 0x6a7160, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x6a7160, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31c7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31c7ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c7a0\n0x31c7ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c7a0 | 0x31c7ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c7a0\n0x31c7af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c7a0 | 0x31c7af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vPos | CVector * |
| parameter | entity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a7160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeEntityHitSide["ComputeEntityHitSide"]
    ComputeRoute_caller["ComputeRoute"]
    ComputeRoute_caller --> ComputeEntityHitSide
    CalcMoveCommand_caller["CalcMoveCommand"]
    CalcMoveCommand_caller --> ComputeEntityHitSide
    ComputeRouteToDoor_caller["ComputeRouteToDoor"]
    ComputeRouteToDoor_caller --> ComputeEntityHitSide
    ComputeRouteRoundBigCar_caller["ComputeRouteRoundBigCar"]
    ComputeRouteRoundBigCar_caller --> ComputeEntityHitSide
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> ComputeEntityHitSide
    ComputeRouteRoundSmallCar_caller["ComputeRouteRoundSmallCar"]
    ComputeRouteRoundSmallCar_caller --> ComputeEntityHitSide
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeEntityHitSide
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> ComputeEntityHitSide
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ComputeEntityHitSide
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    ComputeEntityHitSide -->|"call"| ComputeEntityHitSide_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeRoute` | `CTaskComplexWalkRoundObject` | `0x71f660` |
| `CalcMoveCommand` | `CTaskSimpleFightingControl` | `0x6dd5b4` |
| `ComputeRouteToDoor` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d590` |
| `ComputeRouteRoundBigCar` | `CTaskComplexWalkRoundCar` | `0x71d7f8` |
| `AffectsPed` | `CEventVehicleCollision` | `0x542dbc` |
| `ComputeRouteRoundSmallCar` | `CTaskComplexWalkRoundCar` | `0x71daf0` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundObject` | `0x71f33c` |
| `AffectsPed` | `CEventPotentialWalkIntoVehicle` | `0x546a54` |
| `CreateNextSubTask` | `CTaskComplexWalkRoundObject` | `0x71f090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x6a7160` | `0x31c7ac` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x542ea4` | CEventVehicleCollision::AffectsPed | CEventVehicleCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546c08` | CEventPotentialWalkIntoVehicle::AffectsPed | CEventPotentialWalkIntoVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546c18` | CEventPotentialWalkIntoVehicle::AffectsPed | CEventPotentialWalkIntoVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd75c` | CTaskSimpleFightingControl::CalcMoveCommand | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d5e8` | CTaskComplexGoToCarDoorAndStandStill::ComputeRouteToDoor | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d5f8` | CTaskComplexGoToCarDoorAndStandStill::ComputeRouteToDoor | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d83c` | CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71dc7c` | CTaskComplexWalkRoundCar::ComputeRouteRoundSmallCar | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f0f8` | CTaskComplexWalkRoundObject::CreateNextSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f10c` | CTaskComplexWalkRoundObject::CreateNextSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f3f0` | CTaskComplexWalkRoundObject::CreateFirstSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f6f4` | CTaskComplexWalkRoundObject::ComputeRoute | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPedGeometryAnalyser::ComputeEntityHitSide | CPedGeometryAnalyser | DATA | Yes | Yes |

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

