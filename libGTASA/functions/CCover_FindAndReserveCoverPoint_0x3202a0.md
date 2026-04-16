# Function: `FindAndReserveCoverPoint`

> **Qualified Name:** `CCover::FindAndReserveCoverPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3202a0` |
| **Signature** | `CCoverPoint * FindAndReserveCoverPoint(CPed * pPed, CVector * TargetCoors, bool bForAttack)` |
| **Return Type** | `CCoverPoint *` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3202a0` .. `0x3202af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3202a0
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: CCoverPoint * FindAndReserveCoverPoint(CPed * pPed, CVector * TargetCoors, bool bForAttack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindAndReserveCoverPoint @ 0x6d6474 | CCover
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: CCoverPoint * | CCoverPoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CCoverPoint * CCover::FindAndReserveCoverPoint(CPed *pPed,CVector *TargetCoors,bool bForAttack)

{
  CCoverPoint *pCVar1;
  
  pCVar1 = FindAndReserveCoverPoint(pPed,TargetCoors,bForAttack);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3202ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6d6474, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3202ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bForAttack | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| TargetCoors | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| bForAttack | bool | 1 |
| TargetCoors | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPed | CPed * | (register, 0x4000, 8) |
| pCVar1 | CCoverPoint * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3202a0 | — |
| stmt_0 | StmtNode | call | 0x3202ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6d6474, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3202ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3202ac | (register, 0x4000, 8) = (ram, 0x6d6474, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) | (register, 0x4000, 8) | (ram, 0x6d6474, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3202ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3202a0\n0x3202ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3202a0 | 0x3202ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3202a0\n0x3202af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3202a0 | 0x3202af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | bForAttack | bool |
| parameter | TargetCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d6474, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindAndReserveCoverPoint["FindAndReserveCoverPoint"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> FindAndReserveCoverPoint
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> FindAndReserveCoverPoint
    FindAndReserveCoverPoint_callee["FindAndReserveCoverPoint"]
    FindAndReserveCoverPoint -->|"call"| FindAndReserveCoverPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e5c0c` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindAndReserveCoverPoint` | `CCover` | `0x6d6474` | `0x3202ac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e5d2c` | CTaskComplexKillPedOnFootArmed::CreateFirstSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7004` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCover::FindAndReserveCoverPoint | CCover | DATA | Yes | Yes |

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

