# Function: `CalcNewDeltaVal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f31c0` |
| **Signature** | `float CalcNewDeltaVal(RwV2d * pStartPoint, RwV2d * pEndPoint)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x7f31c0` .. `0x7f31ef` |

## Function Metadata

**Comment:**

worldscan.cpp:45
DWARF DIE: 12c19e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f31c0
 * Signature: float CalcNewDeltaVal(RwV2d * pStartPoint, RwV2d * pEndPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: RwV2d * | RwV2d
 */

/* worldscan.cpp:45
   DWARF DIE: 12c19e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CalcNewDeltaVal(RwV2d *pStartPoint,RwV2d *pEndPoint)

{
  float fVar1;
  
                    /* Unresolved local var: float delta@[???] */
                    /* Begin: inline type.conflict isfinite<float>(float __lcpp_x)
                       Begin: inline bool __libcpp_isfinite<float>(float __lcpp_x) */
  fVar1 = ((*pEndPoint).x - (*pStartPoint).x) / ((*pEndPoint).y - (*pStartPoint).y);
  if (ABS(fVar1) == INFINITY) {
    fVar1 = 0.0;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f31c0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x7f31c4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x7f31d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3 | `0x7f31d0` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 4 | `0x7f31d0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7f31d0` | **SUBPIECE** | `(register, 0x5004, 4)` | `(register, 0x5000, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7f31d0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7f31d0` | **SUBPIECE** | `(register, 0x5024, 4)` | `(register, 0x5020, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x7f31d8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point division |
| 9 | `0x7f31dc` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 10 | `0x7f31e0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 11 | `0x7f31e8` | **CBRANCH** | `` | `(ram, 0x7f31ec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7f31e8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x7f31ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 14 | `0x7f31ec` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 15 | `0x7f31ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 78 | 139 | 61 |
| fVar1 | (register, 0x5000, 4) | ? | — | 27 | 139 | 112 |
| fVar1 | (register, 0x5000, 4) | ? | — | 139 | 140 | 1 |
| pEndPoint | (register, 0x4008, 8) | ? | — | 1 | 1 | 0 |
| pStartPoint | (register, 0x4000, 8) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEndPoint | RwV2d * | 1 |
| pStartPoint | RwV2d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x7f31ec | COPY@0x7f31ec |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f31c0 | — |
| block_1 | BlockNode | B1 | 0x7f31e8 | — |
| block_2 | BlockNode | B2 | 0x7f31ec | — |
| stmt_0 | StmtNode | load | 0x7f31c0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7f31c4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f31d0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f31d0 | 3 |
| expr_7 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5024, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f31d0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f31d0 | 5 |
| expr_11 | ExprNode | (register, 0x5004, 4) (register, 0x5000, 8), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f31d0 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f31d0 | 7 |
| expr_15 | ExprNode | (register, 0x5024, 4) (register, 0x5020, 8), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f31d8 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f31dc | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f31e0 | 10 |
| expr_21 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7f31e8 | 11 |
| expr_23 | ExprNode | None (ram, 0x7f31ec, 1), (register, 0x101, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f31e8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | return | 0x7f31ec | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f31ec | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f31ec | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f31c0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x7f31c4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x7f31d0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 3 | 0x7f31d0 | (register, 0x5004, 4) = float_sub((register, 0x5004, 4), (register, 0x5024, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5024, 4) | inferred |
| 4 | 0x7f31d0 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x7f31d0 | (register, 0x5004, 4) = subpiece((register, 0x5000, 8), (const, 0x4, 4)) | (register, 0x5004, 4) | (register, 0x5000, 8), (const, 0x4, 4) | inferred |
| 6 | 0x7f31d0 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 7 | 0x7f31d0 | (register, 0x5024, 4) = subpiece((register, 0x5020, 8), (const, 0x4, 4)) | (register, 0x5024, 4) | (register, 0x5020, 8), (const, 0x4, 4) | inferred |
| 8 | 0x7f31d8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 9 | 0x7f31dc | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x7f31e0 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 11 | 0x7f31e8 | if ((register, 0x101, 1)) goto (ram, 0x7f31ec, 1) |  | (ram, 0x7f31ec, 1), (register, 0x101, 1) | inferred |
| 12 | 0x7f31e8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x7f31ec | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 14 | 0x7f31ec | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x7f31ec | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f31c0\n0x7f31e8"]
    BB1["Block 1\n0x7f31e8\n0x7f31e8"]
    BB2["Block 2\n0x7f31ec\n0x7f31ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f31c0 | 0x7f31e8 | 0 | 2 |
| 1 | 0x7f31e8 | 0x7f31e8 | 1 | 1 |
| 2 | 0x7f31ec | 0x7f31ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f31c0\n0x7f31ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f31c0 | 0x7f31ef | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEndPoint | RwV2d * |
| parameter | pStartPoint | RwV2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887040` | — | — | INDIRECTION | No | Yes |
| `0x90d7d0` | — | — | DATA | No | Yes |
