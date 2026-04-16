# Function: `FindCoverPointsBehindBox`

> **Qualified Name:** `CFormation::FindCoverPointsBehindBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320990` |
| **Signature** | `void FindCoverPointsBehindBox(CPointList * pPointList, CVector Target, CMatrix * pMat, CVector * pBoxOffset, CVector * pBoxMin, CVector * pBoxMax, float CutoffDist)` |
| **Return Type** | `void` |
| **Namespace** | `CFormation` |
| **Class** | `CFormation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320990` .. `0x32099f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320990
 * Qualified namespace: CFormation
 * Class / struct (namespace): CFormation
 * Signature: void FindCoverPointsBehindBox(CPointList * pPointList, CVector Target, CMatrix * pMat, CVector * pBoxOffset, CVector * pBoxMin, CVector * pBoxMax, float CutoffDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindCoverPointsBehindBox @ 0x768978 | CFormation
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CPointList * | CPointList
 */

void CFormation::FindCoverPointsBehindBox
               (CPointList *pPointList,CVector Target,CMatrix *pMat,CVector *pBoxOffset,
               CVector *pBoxMin,CVector *pBoxMax,float CutoffDist)

{
  FindCoverPointsBehindBox(pPointList,Target,pMat,pBoxOffset,pBoxMin,pBoxMax,CutoffDist);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32099c` | **CALL** | `` | `(ram, 0x768978, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x32099c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMat | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Target | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pBoxMin | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pBoxOffset | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| CutoffDist | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| pBoxMax | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| pPointList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMat | CMatrix * | 1 |
| Target | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pBoxMin | CVector * | 1 |
| pBoxOffset | CVector * | 1 |
| CutoffDist | float | 1 |
| pBoxMax | CVector * | 1 |
| pPointList | CPointList * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320990 | — |
| stmt_0 | StmtNode | call | 0x32099c | 0 |
| expr_1 | ExprNode | None (ram, 0x768978, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (registe... | — | — |
| stmt_2 | StmtNode | return | 0x32099c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32099c | (ram, 0x768978, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x5060, 4)) |  | (ram, 0x768978, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x32099c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320990\n0x32099c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320990 | 0x32099c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320990\n0x32099f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320990 | 0x32099f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMat | CMatrix * |
| parameter | Target | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pBoxMin | CVector * |
| parameter | pBoxOffset | CVector * |
| parameter | CutoffDist | float |
| parameter | pBoxMax | CVector * |
| parameter | pPointList | CPointList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x768978, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindCoverPointsBehindBox["FindCoverPointsBehindBox"]
    FindCoordinatesCoverPoint_caller["FindCoordinatesCoverPoint"]
    FindCoordinatesCoverPoint_caller --> FindCoverPointsBehindBox
    FindCoverPointsBehindBox_callee["FindCoverPointsBehindBox"]
    FindCoverPointsBehindBox -->|"call"| FindCoverPointsBehindBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindCoordinatesCoverPoint` | `CCover` | `0x6d6840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindCoverPointsBehindBox` | `CFormation` | `0x768978` | `0x32099c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d69a0` | CCover::FindCoordinatesCoverPoint | CCover | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CFormation::FindCoverPointsBehindBox | CFormation | DATA | Yes | Yes |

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

