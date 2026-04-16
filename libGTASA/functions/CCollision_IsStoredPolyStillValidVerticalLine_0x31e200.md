# Function: `IsStoredPolyStillValidVerticalLine`

> **Qualified Name:** `CCollision::IsStoredPolyStillValidVerticalLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e200` |
| **Signature** | `bool IsStoredPolyStillValidVerticalLine(CVector * vecStart, float zEnd, CColPoint * colPoint, CStoredCollPoly * pStoredPoly)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e200` .. `0x31e20f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e200
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool IsStoredPolyStillValidVerticalLine(CVector * vecStart, float zEnd, CColPoint * colPoint, CStoredCollPoly * pStoredPoly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsStoredPolyStillValidVerticalLine @ 0x49f5c0 | CCollision
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CStoredCollPoly * | CStoredCollPoly
 * TYPE: CColPoint * | CColPoint
 */

bool CCollision::IsStoredPolyStillValidVerticalLine
               (CVector *vecStart,float zEnd,CColPoint *colPoint,CStoredCollPoly *pStoredPoly)

{
  bool bVar1;
  
  bVar1 = IsStoredPolyStillValidVerticalLine(vecStart,zEnd,colPoint,pStoredPoly);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e20c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49f5c0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31e20c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31e20c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| zEnd | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vecStart | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pStoredPoly | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| colPoint | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| zEnd | float | 1 |
| vecStart | CVector * | 1 |
| pStoredPoly | CStoredCollPoly * | 1 |
| colPoint | CColPoint * | 1 |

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
| block_0 | BlockNode | B0 | 0x31e200 | — |
| stmt_0 | StmtNode | call | 0x31e20c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x49f5c0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31e20c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e20c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e20c | (register, 0x4000, 1) = (ram, 0x49f5c0, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x49f5c0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31e20c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31e20c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e200\n0x31e20c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e200 | 0x31e20c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e200\n0x31e20f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e200 | 0x31e20f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | zEnd | float |
| parameter | vecStart | CVector * |
| parameter | pStoredPoly | CStoredCollPoly * |
| parameter | colPoint | CColPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49f5c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsStoredPolyStillValidVerticalLine["IsStoredPolyStillValidVerticalLine"]
    DragCarToPoint_caller["DragCarToPoint"]
    DragCarToPoint_caller --> IsStoredPolyStillValidVerticalLine
    IsStoredPolyStillValidVerticalLine_callee["IsStoredPolyStillValidVerticalLine"]
    IsStoredPolyStillValidVerticalLine -->|"call"| IsStoredPolyStillValidVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DragCarToPoint` | `CCarCtrl` | `0x4b12c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsStoredPolyStillValidVerticalLine` | `CCollision` | `0x49f5c0` | `0x31e20c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b1464` | CCarCtrl::DragCarToPoint | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b157c` | CCarCtrl::DragCarToPoint | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CCollision::IsStoredPolyStillValidVerticalLine | CCollision | DATA | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

