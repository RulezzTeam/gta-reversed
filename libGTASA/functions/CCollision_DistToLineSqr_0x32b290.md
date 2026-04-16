# Function: `DistToLineSqr`

> **Qualified Name:** `CCollision::DistToLineSqr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b290` |
| **Signature** | `float DistToLineSqr(CVector * pVecStart, CVector * pVecEnd, CVector * pPoint)` |
| **Return Type** | `float` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b290` .. `0x32b29f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b290
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: float DistToLineSqr(CVector * pVecStart, CVector * pVecEnd, CVector * pPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DistToLineSqr @ 0x49d784 | CCollision
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

float CCollision::DistToLineSqr(CVector *pVecStart,CVector *pVecEnd,CVector *pPoint)

{
  float fVar1;
  
  fVar1 = DistToLineSqr(pVecStart,pVecEnd,pPoint);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b29c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x49d784, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b29c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| pVecStart | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPoint | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pVecEnd | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecStart | CVector * | 1 |
| pPoint | CVector * | 1 |
| pVecEnd | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b290 | — |
| stmt_0 | StmtNode | call | 0x32b29c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x49d784, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b29c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b29c | (register, 0x5000, 4) = (ram, 0x49d784, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x5000, 4) | (ram, 0x49d784, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b29c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b290\n0x32b29c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b290 | 0x32b29c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b290\n0x32b29f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b290 | 0x32b29f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecStart | CVector * |
| parameter | pPoint | CVector * |
| parameter | pVecEnd | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49d784, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    DistToLineSqr["DistToLineSqr"]
    CalcDistToAnyConnectingLinks_caller["CalcDistToAnyConnectingLinks"]
    CalcDistToAnyConnectingLinks_caller --> DistToLineSqr
    DistToLineSqr_callee["DistToLineSqr"]
    DistToLineSqr -->|"call"| DistToLineSqr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcDistToAnyConnectingLinks` | `CPathFind` | `0x4ddb48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DistToLineSqr` | `CCollision` | `0x49d784` | `0x32b29c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ddc40` | CPathFind::CalcDistToAnyConnectingLinks | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCollision::DistToLineSqr | CCollision | DATA | Yes | Yes |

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

