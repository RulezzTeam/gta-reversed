# Function: `DistributeDestinations_CoverPoints`

> **Qualified Name:** `CFormation::DistributeDestinations_CoverPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324370` |
| **Signature** | `void DistributeDestinations_CoverPoints(CFormation * this, CPedList * pPedList, CVector TargetCoors)` |
| **Return Type** | `void` |
| **Namespace** | `CFormation` |
| **Class** | `CFormation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324370` .. `0x32437f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324370
 * Qualified namespace: CFormation
 * Class / struct (namespace): CFormation
 * Signature: void DistributeDestinations_CoverPoints(CFormation * this, CPedList * pPedList, CVector TargetCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DistributeDestinations_CoverPoints @ 0x7682a4 | CFormation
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
 * TYPE: CPedList * | CPedList
 * TYPE: CFormation * | CFormation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CFormation::DistributeDestinations_CoverPoints
          (CFormation *this,CPedList *pPedList,CVector TargetCoors)

{
  DistributeDestinations_CoverPoints(this,pPedList,TargetCoors);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32437c` | **CALL** | `` | `(ram, 0x7682a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 1 | `0x32437c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TargetCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pPedList | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TargetCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pPedList | CPedList * | 1 |
| this | CFormation * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324370 | — |
| stmt_0 | StmtNode | call | 0x32437c | 0 |
| expr_1 | ExprNode | None (ram, 0x7682a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VARIA... | — | — |
| stmt_2 | StmtNode | return | 0x32437c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32437c | (ram, 0x7682a4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x7682a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32437c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324370\n0x32437c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324370 | 0x32437c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324370\n0x32437f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324370 | 0x32437f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TargetCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pPedList | CPedList * |
| parameter | this | CFormation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7682a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DistributeDestinations_CoverPoints["DistributeDestinations_CoverPoints"]
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> DistributeDestinations_CoverPoints
    DistributeDestinations_CoverPoints_callee["DistributeDestinations_CoverPoints"]
    DistributeDestinations_CoverPoints -->|"call"| DistributeDestinations_CoverPoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DistributeDestinations_CoverPoints` | `CFormation` | `0x7682a4` | `0x32437c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x768ef8` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CFormation::DistributeDestinations_CoverPoints | CFormation | DATA | Yes | Yes |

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

