# Function: `DistAlongLine2D`

> **Qualified Name:** `CCollision::DistAlongLine2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d8d4` |
| **Signature** | `float DistAlongLine2D(float LineStartX, float LineStartY, float LineDirX, float LineDirY, float PointX, float PointY)` |
| **Return Type** | `float` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x49d8d4` .. `0x49d8e7` |

## Function Metadata

**Comment:**

Collision.cpp:2118
DWARF DIE: 49f62c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49d8d4
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: float DistAlongLine2D(float LineStartX, float LineStartY, float LineDirX, float LineDirY, float PointX, float PointY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* Collision.cpp:2118
   DWARF DIE: 49f62c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCollision::DistAlongLine2D
                (float LineStartX,float LineStartY,float LineDirX,float LineDirY,float PointX,
                float PointY)

{
                    /* Unresolved local var: float DeltaY@[???]
                       Unresolved local var: float DeltaX@[???]
                       Unresolved local var: float fDistanceAlongLine@[???] */
  return (PointY - LineStartY) * LineDirY + LineDirX * (PointX - LineStartX);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49d8d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1 | `0x49d8d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2 | `0x49d8dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3 | `0x49d8e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4 | `0x49d8e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5 | `0x49d8e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PointX | (register, 0x5080, 4) | ? | — | 5 | 5 | 0 |
| LineDirY | (register, 0x5060, 4) | ? | — | 10 | 10 | 0 |
| PointY | (register, 0x50a0, 4) | ? | — | 0 | 0 | 0 |
| LineStartX | (register, 0x5000, 4) | ? | — | 5 | 5 | 0 |
| LineDirX | (register, 0x5040, 4) | ? | — | 15 | 15 | 0 |
| LineStartY | (register, 0x5020, 4) | ? | — | 0 | 0 | 0 |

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
| LineStartX | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49d8d4 | — |
| stmt_0 | StmtNode | assignment | 0x49d8d4 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x49d8d8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x49d8dc | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x49d8e0 | 3 |
| expr_7 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x49d8e0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_10 | StmtNode | return | 0x49d8e4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49d8d4 | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x49d8d8 | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x49d8dc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 3 | 0x49d8e0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x49d8e0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 5 | 0x49d8e4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49d8d4\n0x49d8e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49d8d4 | 0x49d8e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49d8d4\n0x49d8e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49d8d4 | 0x49d8e7 | 5 |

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
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    DistAlongLine2D["DistAlongLine2D"]
    DistAlongLine2D_caller["DistAlongLine2D"]
    DistAlongLine2D_caller --> DistAlongLine2D
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DistAlongLine2D` | `CCollision` | `0x31be10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93efb8` | — | — | DATA | No | Yes |
| `0x31be1c` | CCollision::DistAlongLine2D | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870df0` | — | — | INDIRECTION | No | Yes |
| `0x8b1008` | — | — | DATA | No | Yes |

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

