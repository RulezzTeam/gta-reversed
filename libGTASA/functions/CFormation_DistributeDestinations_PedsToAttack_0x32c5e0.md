# Function: `DistributeDestinations_PedsToAttack`

> **Qualified Name:** `CFormation::DistributeDestinations_PedsToAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c5e0` |
| **Signature** | `void DistributeDestinations_PedsToAttack(CPedList * pPedList)` |
| **Return Type** | `void` |
| **Namespace** | `CFormation` |
| **Class** | `CFormation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c5e0` .. `0x32c5ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c5e0
 * Qualified namespace: CFormation
 * Class / struct (namespace): CFormation
 * Signature: void DistributeDestinations_PedsToAttack(CPedList * pPedList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DistributeDestinations_PedsToAttack @ 0x7683f4 | CFormation
 * TYPE: CPedList * | CPedList
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CFormation::DistributeDestinations_PedsToAttack(CPedList *pPedList)

{
  DistributeDestinations_PedsToAttack(pPedList);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c5ec` | **CALL** | `` | `(ram, 0x7683f4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c5ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPedList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedList | CPedList * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c5e0 | — |
| stmt_0 | StmtNode | call | 0x32c5ec | 0 |
| expr_1 | ExprNode | None (ram, 0x7683f4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c5ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c5ec | (ram, 0x7683f4, 8)((register, 0x4000, 8)) |  | (ram, 0x7683f4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c5ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c5e0\n0x32c5ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c5e0 | 0x32c5ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c5e0\n0x32c5ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c5e0 | 0x32c5ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedList | CPedList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7683f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DistributeDestinations_PedsToAttack["DistributeDestinations_PedsToAttack"]
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> DistributeDestinations_PedsToAttack
    DistributeDestinations_PedsToAttack_callee["DistributeDestinations_PedsToAttack"]
    DistributeDestinations_PedsToAttack -->|"call"| DistributeDestinations_PedsToAttack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateTasks` | `CTaskAllocatorPlayerCommandAttack` | `0x7697e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DistributeDestinations_PedsToAttack` | `CFormation` | `0x7683f4` | `0x32c5ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x769894` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CFormation::DistributeDestinations_PedsToAttack | CFormation | DATA | Yes | Yes |

## Class Context: `CFormation`

```mermaid
classDiagram
    class CFormation {
        undefined ?
        ReturnDestinationForPed()
        FindCoverPoints()
        GenerateGatherDestinations_AroundCar()
        FindCoverPointsBehindBox()
        DistributeDestinations()
    }
    note "No inheritance relations found"
```

