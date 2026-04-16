# Function: `DistToMathematicalLine2D`

> **Qualified Name:** `CCollision::DistToMathematicalLine2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d8a4` |
| **Signature** | `float DistToMathematicalLine2D(float LineStartX, float LineStartY, float LineDirX, float LineDirY, float PointX, float PointY)` |
| **Return Type** | `float` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x49d8a4` .. `0x49d8d3` |

## Function Metadata

**Comment:**

Collision.cpp:2093
DWARF DIE: 49f559
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49d8a4
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: float DistToMathematicalLine2D(float LineStartX, float LineStartY, float LineDirX, float LineDirY, float PointX, float PointY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* Collision.cpp:2093
   DWARF DIE: 49f559
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCollision::DistToMathematicalLine2D
                (float LineStartX,float LineStartY,float LineDirX,float LineDirY,float PointX,
                float PointY)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float DeltaY@[???]
                       Unresolved local var: float DeltaX@[???]
                       Unresolved local var: float fDistanceAlongLine@[???]
                       Unresolved local var: float Val@[???] */
  fVar2 = PointY - LineStartY;
  fVar1 = PointX - LineStartX;
  fVar3 = fVar2 * LineDirY + LineDirX * fVar1;
  fVar1 = (fVar2 * fVar2 + fVar1 * fVar1) - fVar3 * fVar3;
  fVar2 = SQRT(fVar1);
  if (fVar1 <= 0.0) {
    fVar2 = 0.0;
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49d8a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1 | `0x49d8a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2 | `0x49d8ac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3 | `0x49d8b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4 | `0x49d8b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5 | `0x49d8b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6 | `0x49d8b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 7 | `0x49d8b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 8 | `0x49d8bc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 9 | `0x49d8bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 10 | `0x49d8c0` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 11 | `0x49d8cc` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 12 | `0x49d8cc` | **CBRANCH** | `` | `(ram, 0x49d8d0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x49d8cc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x49d8d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 15 | `0x49d8d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 66 | 71 | 5 |
| fVar2 | (register, 0x5000, 4) | ? | — | 60 | 71 | 11 |
| fVar2 | (register, 0x5020, 4) | ? | — | 26 | 71 | 45 |
| fVar2 | (register, 0x5020, 4) | ? | — | 0 | 15 | 15 |
| fVar1 | (register, 0x5000, 4) | ? | — | 5 | 22 | 17 |
| fVar1 | (register, 0x5000, 4) | ? | — | 25 | 52 | 27 |
| fVar3 | (register, 0x5040, 4) | ? | — | 21 | 24 | 3 |
| LineStartX | (register, 0x5000, 4) | ? | — | 5 | 5 | 0 |
| LineDirX | (register, 0x5040, 4) | ? | — | 20 | 20 | 0 |
| LineStartY | (register, 0x5020, 4) | ? | — | 0 | 0 | 0 |
| PointX | (register, 0x5080, 4) | ? | — | 5 | 5 | 0 |
| LineDirY | (register, 0x5060, 4) | ? | — | 10 | 10 | 0 |
| PointY | (register, 0x50a0, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| LineStartX | float | 1 |
| LineDirX | float | 1 |
| LineStartY | float | 1 |
| PointX | float | 1 |
| LineDirY | float | 1 |
| PointY | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| LineStartX | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x49d8d0 | RETURN@0x49d8d0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 26

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49d8a4 | — |
| block_1 | BlockNode | B1 | 0x49d8cc | — |
| block_2 | BlockNode | B2 | 0x49d8d0 | — |
| stmt_0 | StmtNode | assignment | 0x49d8a4 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x49d8a8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x49d8ac | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x49d8b0 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x49d8b4 | 4 |
| expr_9 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x49d8b4 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x49d8b8 | 6 |
| expr_13 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x49d8b8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49d8bc | 8 |
| expr_17 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x49d8bc | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x49d8c0 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x49d8cc | 11 |
| expr_23 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x49d8cc | 12 |
| expr_25 | ExprNode | None (ram, 0x49d8d0, 1), (unique, 0x4100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x49d8cc | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | return | 0x49d8d0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x49d8d0 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49d8a4 | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x49d8a8 | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x49d8ac | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 3 | 0x49d8b0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 4 | 0x49d8b4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x49d8b4 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 6 | 0x49d8b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x49d8b8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 8 | 0x49d8bc | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 9 | 0x49d8bc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 10 | 0x49d8c0 | (register, 0x5020, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x49d8cc | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x49d8cc | if ((unique, 0x4100, 1)) goto (ram, 0x49d8d0, 1) |  | (ram, 0x49d8d0, 1), (unique, 0x4100, 1) | inferred |
| 13 | 0x49d8cc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x49d8d0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 15 | 0x49d8d0 | (register, 0x5000, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x49d8a4\n0x49d8cc"]
    BB1["Block 1\n0x49d8cc\n0x49d8cc"]
    BB2["Block 2\n0x49d8d0\n0x49d8d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49d8a4 | 0x49d8cc | 0 | 2 |
| 1 | 0x49d8cc | 0x49d8cc | 1 | 1 |
| 2 | 0x49d8d0 | 0x49d8d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49d8a4\n0x49d8d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49d8a4 | 0x49d8d3 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | LineStartX | float |
| parameter | LineDirX | float |
| parameter | LineStartY | float |
| parameter | PointX | float |
| parameter | LineDirY | float |
| parameter | PointY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    DistToMathematicalLine2D["DistToMathematicalLine2D"]
    DistToMathematicalLine2D_caller["DistToMathematicalLine2D"]
    DistToMathematicalLine2D_caller --> DistToMathematicalLine2D
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DistToMathematicalLine2D` | `CCollision` | `0x3192a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da00` | — | — | DATA | No | Yes |
| `0x3192ac` | CCollision::DistToMathematicalLine2D | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870de8` | — | — | INDIRECTION | No | Yes |
| `0x8b0ff0` | — | — | DATA | No | Yes |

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

