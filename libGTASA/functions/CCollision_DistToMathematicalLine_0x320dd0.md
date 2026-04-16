# Function: `DistToMathematicalLine`

> **Qualified Name:** `CCollision::DistToMathematicalLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320dd0` |
| **Signature** | `float DistToMathematicalLine(CVector * pVecStart, CVector * pVecEnd, CVector * pPoint)` |
| **Return Type** | `float` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320dd0` .. `0x320ddf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320dd0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: float DistToMathematicalLine(CVector * pVecStart, CVector * pVecEnd, CVector * pPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DistToMathematicalLine @ 0x49d830 | CCollision
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

float CCollision::DistToMathematicalLine(CVector *pVecStart,CVector *pVecEnd,CVector *pPoint)

{
  float fVar1;
  
  fVar1 = DistToMathematicalLine(pVecStart,pVecEnd,pPoint);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320ddc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x49d830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x320ddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecEnd | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pVecStart | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPoint | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecEnd | CVector * | 1 |
| pVecStart | CVector * | 1 |
| pPoint | CVector * | 1 |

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
| block_0 | BlockNode | B0 | 0x320dd0 | — |
| stmt_0 | StmtNode | call | 0x320ddc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x49d830, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x320ddc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320ddc | (register, 0x5000, 4) = (ram, 0x49d830, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x5000, 4) | (ram, 0x49d830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x320ddc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320dd0\n0x320ddc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320dd0 | 0x320ddc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320dd0\n0x320ddf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320dd0 | 0x320ddf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecEnd | CVector * |
| parameter | pVecStart | CVector * |
| parameter | pPoint | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49d830, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    DistToMathematicalLine["DistToMathematicalLine"]
    SteerAICarParkPerpendicular_caller["SteerAICarParkPerpendicular"]
    SteerAICarParkPerpendicular_caller --> DistToMathematicalLine
    FireHeliRocketsAtTarget_caller["FireHeliRocketsAtTarget"]
    FireHeliRocketsAtTarget_caller --> DistToMathematicalLine
    DistToMathematicalLine_callee["DistToMathematicalLine"]
    DistToMathematicalLine -->|"call"| DistToMathematicalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarParkPerpendicular` | `CCarCtrl` | `0x4baf68` |
| `FireHeliRocketsAtTarget` | `CCarCtrl` | `0x4beae8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DistToMathematicalLine` | `CCollision` | `0x49d830` | `0x320ddc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bebcc` | CCarCtrl::FireHeliRocketsAtTarget | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb078` | CCarCtrl::SteerAICarParkPerpendicular | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCollision::DistToMathematicalLine | CCollision | DATA | Yes | Yes |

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

