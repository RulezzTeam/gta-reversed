# Function: `DistributeDestinations`

> **Qualified Name:** `CFormation::DistributeDestinations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3215e0` |
| **Signature** | `void DistributeDestinations(CPedList * pPedList)` |
| **Return Type** | `void` |
| **Namespace** | `CFormation` |
| **Class** | `CFormation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3215e0` .. `0x3215ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3215e0
 * Qualified namespace: CFormation
 * Class / struct (namespace): CFormation
 * Signature: void DistributeDestinations(CPedList * pPedList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DistributeDestinations @ 0x767e2c | CFormation
 * TYPE: CPedList * | CPedList
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CFormation::DistributeDestinations(CPedList *pPedList)

{
  DistributeDestinations(pPedList);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3215ec` | **CALL** | `` | `(ram, 0x767e2c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3215ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3215e0 | — |
| stmt_0 | StmtNode | call | 0x3215ec | 0 |
| expr_1 | ExprNode | None (ram, 0x767e2c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3215ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3215ec | (ram, 0x767e2c, 8)((register, 0x4000, 8)) |  | (ram, 0x767e2c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3215ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3215e0\n0x3215ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3215e0 | 0x3215ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3215e0\n0x3215ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3215e0 | 0x3215ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedList | CPedList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x767e2c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DistributeDestinations["DistributeDestinations"]
    PlayerGaveCommand_Gather_caller["PlayerGaveCommand_Gather"]
    PlayerGaveCommand_Gather_caller --> DistributeDestinations
    DistributeDestinations_callee["DistributeDestinations"]
    DistributeDestinations -->|"call"| DistributeDestinations_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayerGaveCommand_Gather` | `CPedGroup` | `0x6b1f9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DistributeDestinations` | `CFormation` | `0x767e2c` | `0x3215ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b200c` | CPedGroup::PlayerGaveCommand_Gather | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CFormation::DistributeDestinations | CFormation | DATA | Yes | Yes |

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

