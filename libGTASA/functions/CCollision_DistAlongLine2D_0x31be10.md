# Function: `DistAlongLine2D`

> **Qualified Name:** `CCollision::DistAlongLine2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31be10` |
| **Signature** | `float DistAlongLine2D(float LineStartX, float LineStartY, float LineDirX, float LineDirY, float PointX, float PointY)` |
| **Return Type** | `float` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31be10` .. `0x31be1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31be10
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: float DistAlongLine2D(float LineStartX, float LineStartY, float LineDirX, float LineDirY, float PointX, float PointY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DistAlongLine2D @ 0x49d8d4 | CCollision
 * TYPE: float | float
 */

float CCollision::DistAlongLine2D
                (float LineStartX,float LineStartY,float LineDirX,float LineDirY,float PointX,
                float PointY)

{
  float fVar1;
  
  fVar1 = DistAlongLine2D(LineStartX,LineStartY,LineDirX,LineDirY,PointX,PointY);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31be1c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x49d8d4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x31be1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PointX | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| LineDirY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| PointY | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| LineStartX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| LineDirX | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| LineStartY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PointX | float | 1 |
| LineDirY | float | 1 |
| PointY | float | 1 |
| LineStartX | float | 1 |
| LineDirX | float | 1 |
| LineStartY | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| LineStartX | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31be10 | — |
| stmt_0 | StmtNode | call | 0x31be1c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x49d8d4, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31be1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31be1c | (register, 0x5000, 4) = (ram, 0x49d8d4, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (ram, 0x49d8d4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x31be1c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31be10\n0x31be1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31be10 | 0x31be1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31be10\n0x31be1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31be10 | 0x31be1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PointX | float |
| parameter | LineDirY | float |
| parameter | PointY | float |
| parameter | LineStartX | float |
| parameter | LineDirX | float |
| parameter | LineStartY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49d8d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    DistAlongLine2D["DistAlongLine2D"]
    SlowCarDownForPedsSectorList_caller["SlowCarDownForPedsSectorList"]
    SlowCarDownForPedsSectorList_caller --> DistAlongLine2D
    SlowCarDownForCarsSectorList_caller["SlowCarDownForCarsSectorList"]
    SlowCarDownForCarsSectorList_caller --> DistAlongLine2D
    SlowCarDownForObjectsSectorList_caller["SlowCarDownForObjectsSectorList"]
    SlowCarDownForObjectsSectorList_caller --> DistAlongLine2D
    DistAlongLine2D_callee["DistAlongLine2D"]
    DistAlongLine2D -->|"call"| DistAlongLine2D_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SlowCarDownForPedsSectorList` | `CCarCtrl` | `0x4b1b9c` |
| `SlowCarDownForCarsSectorList` | `CCarCtrl` | `0x4b1a38` |
| `SlowCarDownForObjectsSectorList` | `CCarCtrl` | `0x4b21d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DistAlongLine2D` | `CCollision` | `0x49d8d4` | `0x31be1c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b1b24` | CCarCtrl::SlowCarDownForCarsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1da4` | CCarCtrl::SlowCarDownForPedsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b22fc` | CCarCtrl::SlowCarDownForObjectsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCollision::DistAlongLine2D | CCollision | DATA | Yes | Yes |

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

