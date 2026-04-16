# Function: `CameraConeCastVsWorldCollision`

> **Qualified Name:** `CCollision::CameraConeCastVsWorldCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322110` |
| **Signature** | `bool CameraConeCastVsWorldCollision(CColSphere * pA, CColSphere * pB, float * pDist, float minDist)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322110` .. `0x32211f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322110
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool CameraConeCastVsWorldCollision(CColSphere * pA, CColSphere * pB, float * pDist, float minDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CameraConeCastVsWorldCollision @ 0x4a2868 | CCollision
 * TYPE: CColSphere * | CColSphere
 * TYPE: float * | float
 * TYPE: bool | bool
 */

bool CCollision::CameraConeCastVsWorldCollision
               (CColSphere *pA,CColSphere *pB,float *pDist,float minDist)

{
  bool bVar1;
  
  bVar1 = CameraConeCastVsWorldCollision(pA,pB,pDist,minDist);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32211c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a2868, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32211c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32211c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pA | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pDist | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pB | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| minDist | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pA | CColSphere * | 1 |
| pDist | float * | 1 |
| pB | CColSphere * | 1 |
| minDist | float | 1 |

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
| block_0 | BlockNode | B0 | 0x322110 | — |
| stmt_0 | StmtNode | call | 0x32211c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4a2868, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32211c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32211c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32211c | (register, 0x4000, 1) = (ram, 0x4a2868, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x4a2868, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32211c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32211c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322110\n0x32211c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322110 | 0x32211c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322110\n0x32211f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322110 | 0x32211f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pA | CColSphere * |
| parameter | pDist | float * |
| parameter | pB | CColSphere * |
| parameter | minDist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a2868, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CameraConeCastVsWorldCollision["CameraConeCastVsWorldCollision"]
    ConeCastCollisionResolve_caller["ConeCastCollisionResolve"]
    ConeCastCollisionResolve_caller --> CameraConeCastVsWorldCollision
    CameraConeCastVsWorldCollision_callee["CameraConeCastVsWorldCollision"]
    CameraConeCastVsWorldCollision -->|"call"| CameraConeCastVsWorldCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConeCastCollisionResolve` | `CCamera` | `0x5b2f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CameraConeCastVsWorldCollision` | `CCollision` | `0x4a2868` | `0x32211c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b3000` | CCamera::ConeCastCollisionResolve | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CCollision::CameraConeCastVsWorldCollision | CCollision | DATA | Yes | Yes |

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

