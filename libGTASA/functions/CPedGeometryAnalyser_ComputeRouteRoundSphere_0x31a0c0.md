# Function: `ComputeRouteRoundSphere`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeRouteRoundSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a0c0` |
| **Signature** | `bool ComputeRouteRoundSphere(CPed * ped, CColSphere * sphere, CVector * vStartPoint, CVector * vTarget, CVector * vNewTarget, CVector * vDetourTarget)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a0c0` .. `0x31a0cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a0c0
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool ComputeRouteRoundSphere(CPed * ped, CColSphere * sphere, CVector * vStartPoint, CVector * vTarget, CVector * vNewTarget, CVector * vDetourTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeRouteRoundSphere @ 0x6a92d0 | CPedGeometryAnalyser
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CColSphere * | CColSphere
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CPedGeometryAnalyser::ComputeRouteRoundSphere
               (CPed *ped,CColSphere *sphere,CVector *vStartPoint,CVector *vTarget,
               CVector *vNewTarget,CVector *vDetourTarget)

{
  bool bVar1;
  
  bVar1 = ComputeRouteRoundSphere(ped,sphere,vStartPoint,vTarget,vNewTarget,vDetourTarget);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a0cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6a92d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a0cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31a0cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vDetourTarget | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| ped | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vStartPoint | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| sphere | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vNewTarget | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| vTarget | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vDetourTarget | CVector * | 1 |
| ped | CPed * | 1 |
| vStartPoint | CVector * | 1 |
| sphere | CColSphere * | 1 |
| vNewTarget | CVector * | 1 |
| vTarget | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a0c0 | — |
| stmt_0 | StmtNode | call | 0x31a0cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6a92d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a0cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a0cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a0cc | (register, 0x4000, 1) = (ram, 0x6a92d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8)) | (register, 0x4000, 1) | (ram, 0x6a92d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a0cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31a0cc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a0c0\n0x31a0cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a0c0 | 0x31a0cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a0c0\n0x31a0cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a0c0 | 0x31a0cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vDetourTarget | CVector * |
| parameter | ped | CPed * |
| parameter | vStartPoint | CVector * |
| parameter | sphere | CColSphere * |
| parameter | vNewTarget | CVector * |
| parameter | vTarget | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a92d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeRouteRoundSphere["ComputeRouteRoundSphere"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ComputeRouteRoundSphere
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeRouteRoundSphere
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeRouteRoundSphere
    ComputeDetourTarget_caller["ComputeDetourTarget"]
    ComputeDetourTarget_caller --> ComputeRouteRoundSphere
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ComputeRouteRoundSphere
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeRouteRoundSphere
    ComputeDetourTarget_caller["ComputeDetourTarget"]
    ComputeDetourTarget_caller --> ComputeRouteRoundSphere
    ComputeDetourTarget_caller["ComputeDetourTarget"]
    ComputeDetourTarget_caller --> ComputeRouteRoundSphere
    ComputeDetourTarget_caller["ComputeDetourTarget"]
    ComputeDetourTarget_caller --> ComputeRouteRoundSphere
    ComputeDetourTarget_caller["ComputeDetourTarget"]
    ComputeDetourTarget_caller --> ComputeRouteRoundSphere
    ComputeRouteRoundSphere_callee["ComputeRouteRoundSphere"]
    ComputeRouteRoundSphere -->|"call"| ComputeRouteRoundSphere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexWalkRoundFire` | `0x720190` |
| `CreateFirstSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x7380f8` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundFire` | `0x720070` |
| `ComputeDetourTarget` | `CTaskComplexAvoidEntity` | `0x7395f8` |
| `ControlSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738964` |
| `CreateFirstSubTask` | `CTaskComplexAvoidEntity` | `0x739260` |
| `ComputeDetourTarget` | `CTaskComplexAvoidEntity` | `0x7393c4` |
| `ComputeDetourTarget` | `CTaskComplexWalkRoundFire` | `0x720124` |
| `ComputeDetourTarget` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73829c` |
| `ComputeDetourTarget` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73871c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeRouteRoundSphere` | `CPedGeometryAnalyser` | `0x6a92d0` | `0x31a0cc` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7200e0` | CTaskComplexWalkRoundFire::CreateFirstSubTask | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720178` | CTaskComplexWalkRoundFire::ComputeDetourTarget | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7201dc` | CTaskComplexWalkRoundFire::ControlSubTask | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73819c` | CTaskComplexAvoidOtherPedWhileWandering::CreateFirstSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738308` | CTaskComplexAvoidOtherPedWhileWandering::ComputeDetourTarget | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738778` | CTaskComplexAvoidOtherPedWhileWandering::ComputeDetourTarget | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738de8` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739300` | CTaskComplexAvoidEntity::CreateFirstSubTask | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739438` | CTaskComplexAvoidEntity::ComputeDetourTarget | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739614` | CTaskComplexAvoidEntity::ComputeDetourTarget | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPedGeometryAnalyser::ComputeRouteRoundSphere | CPedGeometryAnalyser | DATA | Yes | Yes |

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

