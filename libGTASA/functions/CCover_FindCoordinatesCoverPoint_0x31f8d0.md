# Function: `FindCoordinatesCoverPoint`

> **Qualified Name:** `CCover::FindCoordinatesCoverPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f8d0` |
| **Signature** | `bool FindCoordinatesCoverPoint(CCoverPoint * pCoverPoint, CPed * pPed, CVector * TargetCoors, CVector * ResultCoors)` |
| **Return Type** | `bool` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f8d0` .. `0x31f8df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f8d0
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: bool FindCoordinatesCoverPoint(CCoverPoint * pCoverPoint, CPed * pPed, CVector * TargetCoors, CVector * ResultCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindCoordinatesCoverPoint @ 0x6d6840 | CCover
 * TYPE: CPed * | CPed
 * TYPE: CCoverPoint * | CCoverPoint
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CCover::FindCoordinatesCoverPoint
               (CCoverPoint *pCoverPoint,CPed *pPed,CVector *TargetCoors,CVector *ResultCoors)

{
  bool bVar1;
  
  bVar1 = FindCoordinatesCoverPoint(pCoverPoint,pPed,TargetCoors,ResultCoors);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f8dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6d6840, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31f8dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31f8dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pCoverPoint | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ResultCoors | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| TargetCoors | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pCoverPoint | CCoverPoint * | 1 |
| ResultCoors | CVector * | 1 |
| TargetCoors | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f8d0 | — |
| stmt_0 | StmtNode | call | 0x31f8dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6d6840, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31f8dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31f8dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f8dc | (register, 0x4000, 1) = (ram, 0x6d6840, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x6d6840, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31f8dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31f8dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f8d0\n0x31f8dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f8d0 | 0x31f8dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f8d0\n0x31f8df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f8d0 | 0x31f8df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pCoverPoint | CCoverPoint * |
| parameter | ResultCoors | CVector * |
| parameter | TargetCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d6840, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindCoordinatesCoverPoint["FindCoordinatesCoverPoint"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> FindCoordinatesCoverPoint
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> FindCoordinatesCoverPoint
    FindCoordinatesCoverPoint_callee["FindCoordinatesCoverPoint"]
    FindCoordinatesCoverPoint -->|"call"| FindCoordinatesCoverPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e5c0c` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindCoordinatesCoverPoint` | `CCover` | `0x6d6840` | `0x31f8dc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e5d58` | CTaskComplexKillPedOnFootArmed::CreateFirstSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6d4c` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7030` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CCover::FindCoordinatesCoverPoint | CCover | DATA | Yes | Yes |

## Class Context: `CCover`

```mermaid
classDiagram
    class CCover {
        undefined ?
        FindCoordinatesCoverPoint()
        FindAndReserveCoverPoint()
        Update()
        Init()
        DoesCoverPointStillProvideCover()
    }
    note "No inheritance relations found"
```

