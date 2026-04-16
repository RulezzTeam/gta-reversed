# Function: `FindCoverPoints`

> **Qualified Name:** `CFormation::FindCoverPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c010` |
| **Signature** | `void FindCoverPoints(CVector Target, float CutoffDist)` |
| **Return Type** | `void` |
| **Namespace** | `CFormation` |
| **Class** | `CFormation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c010` .. `0x31c01f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c010
 * Qualified namespace: CFormation
 * Class / struct (namespace): CFormation
 * Signature: void FindCoverPoints(CVector Target, float CutoffDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindCoverPoints @ 0x768698 | CFormation
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 */

void CFormation::FindCoverPoints(CVector Target,float CutoffDist)

{
  FindCoverPoints(Target,CutoffDist);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c01c` | **CALL** | `` | `(ram, 0x768698, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4)` | Direct function call |
| 1 | `0x31c01c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Target | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| CutoffDist | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Target | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| CutoffDist | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c010 | — |
| stmt_0 | StmtNode | call | 0x31c01c | 0 |
| expr_1 | ExprNode | None (ram, 0x768698, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31c01c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c01c | (ram, 0x768698, 8)((VARIABLE, 0x0, 12), (register, 0x5060, 4)) |  | (ram, 0x768698, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4) | inferred |
| 1 | 0x31c01c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c010\n0x31c01c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c010 | 0x31c01c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c010\n0x31c01f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c010 | 0x31c01f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Target | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | CutoffDist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x768698, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindCoverPoints["FindCoverPoints"]
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> FindCoverPoints
    FindCoverPoints_callee["FindCoverPoints"]
    FindCoverPoints -->|"call"| FindCoverPoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindCoverPoints` | `CFormation` | `0x768698` | `0x31c01c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x768ed0` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CFormation::FindCoverPoints | CFormation | DATA | Yes | Yes |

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

