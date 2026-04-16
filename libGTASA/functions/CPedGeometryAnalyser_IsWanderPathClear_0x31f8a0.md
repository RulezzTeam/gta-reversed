# Function: `IsWanderPathClear`

> **Qualified Name:** `CPedGeometryAnalyser::IsWanderPathClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f8a0` |
| **Signature** | `int IsWanderPathClear(CVector * vStart, CVector * vEnd, float fMaxHeightChange, int iMaxNoOfSamples)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f8a0` .. `0x31f8af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f8a0
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: int IsWanderPathClear(CVector * vStart, CVector * vEnd, float fMaxHeightChange, int iMaxNoOfSamples)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsWanderPathClear @ 0x6a9b68 | CPedGeometryAnalyser
 * TYPE: int | int
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

int CPedGeometryAnalyser::IsWanderPathClear
              (CVector *vStart,CVector *vEnd,float fMaxHeightChange,int iMaxNoOfSamples)

{
  int iVar1;
  
  iVar1 = IsWanderPathClear(vStart,vEnd,fMaxHeightChange,iMaxNoOfSamples);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f8ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6a9b68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31f8ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31f8ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iMaxNoOfSamples | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| vStart | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fMaxHeightChange | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vEnd | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iMaxNoOfSamples | int | 1 |
| vStart | CVector * | 1 |
| fMaxHeightChange | float | 1 |
| vEnd | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f8a0 | — |
| stmt_0 | StmtNode | call | 0x31f8ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6a9b68, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31f8ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31f8ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f8ac | (register, 0x4000, 4) = (ram, 0x6a9b68, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x6a9b68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31f8ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31f8ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f8a0\n0x31f8ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f8a0 | 0x31f8ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f8a0\n0x31f8af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f8a0 | 0x31f8af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iMaxNoOfSamples | int |
| parameter | vStart | CVector * |
| parameter | fMaxHeightChange | float |
| parameter | vEnd | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a9b68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsWanderPathClear["IsWanderPathClear"]
    ComputePathNodes_caller["ComputePathNodes"]
    ComputePathNodes_caller --> IsWanderPathClear
    CanGoStraightThere_caller["CanGoStraightThere"]
    CanGoStraightThere_caller --> IsWanderPathClear
    IsApproachable_caller["IsApproachable"]
    IsApproachable_caller --> IsWanderPathClear
    IsWanderPathClear_callee["IsWanderPathClear"]
    IsWanderPathClear -->|"call"| IsWanderPathClear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePathNodes` | `CTaskComplexFollowNodeRoute` | `0x7351bc` |
| `CanGoStraightThere` | `CTaskComplexFollowNodeRoute` | `0x736638` |
| `IsApproachable` | `CPedAttractorManager` | `0x6a4ac4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsWanderPathClear` | `CPedGeometryAnalyser` | `0x6a9b68` | `0x31f8ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a4c0c` | CPedAttractorManager::IsApproachable | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735284` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735624` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736698` | CTaskComplexFollowNodeRoute::CanGoStraightThere | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPedGeometryAnalyser::IsWanderPathClear | CPedGeometryAnalyser | DATA | Yes | Yes |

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

