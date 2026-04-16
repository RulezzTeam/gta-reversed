# Function: `CalcNewDelta`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f5dfc` |
| **Signature** | `float CalcNewDelta(RwV2d * pStartPoint, RwV2d * pEndPoint)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x5f5dfc` .. `0x5f5e13` |

## Function Metadata

**Comment:**

Renderer.cpp:1250
DWARF DIE: a82d78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f5dfc
 * Signature: float CalcNewDelta(RwV2d * pStartPoint, RwV2d * pEndPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwV2d * | RwV2d
 */

/* Renderer.cpp:1250
   DWARF DIE: a82d78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CalcNewDelta(RwV2d *pStartPoint,RwV2d *pEndPoint)

{
  return ((*pEndPoint).x - (*pStartPoint).x) / ((*pEndPoint).y - (*pStartPoint).y);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f5dfc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x5f5e00` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x5f5e04` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3 | `0x5f5e04` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 4 | `0x5f5e04` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x5f5e04` | **SUBPIECE** | `(register, 0x5004, 4)` | `(register, 0x5000, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x5f5e04` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x5f5e04` | **SUBPIECE** | `(register, 0x5024, 4)` | `(register, 0x5020, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x5f5e0c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point division |
| 9 | `0x5f5e10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 10 | `0x5f5e10` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStartPoint | (register, 0x4000, 8) | ? | — | 6 | 6 | 0 |
| pEndPoint | (register, 0x4008, 8) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStartPoint | RwV2d * | 1 |
| pEndPoint | RwV2d * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f5dfc | — |
| stmt_0 | StmtNode | load | 0x5f5dfc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5f5e00 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f5e04 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f5e04 | 3 |
| expr_7 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5024, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f5e04 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f5e04 | 5 |
| expr_11 | ExprNode | (register, 0x5004, 4) (register, 0x5000, 8), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f5e04 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f5e04 | 7 |
| expr_15 | ExprNode | (register, 0x5024, 4) (register, 0x5020, 8), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f5e0c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_18 | StmtNode | return | 0x5f5e10 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f5e10 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f5dfc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x5f5e00 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x5f5e04 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 3 | 0x5f5e04 | (register, 0x5004, 4) = float_sub((register, 0x5004, 4), (register, 0x5024, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5024, 4) | inferred |
| 4 | 0x5f5e04 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x5f5e04 | (register, 0x5004, 4) = subpiece((register, 0x5000, 8), (const, 0x4, 4)) | (register, 0x5004, 4) | (register, 0x5000, 8), (const, 0x4, 4) | inferred |
| 6 | 0x5f5e04 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 7 | 0x5f5e04 | (register, 0x5024, 4) = subpiece((register, 0x5020, 8), (const, 0x4, 4)) | (register, 0x5024, 4) | (register, 0x5020, 8), (const, 0x4, 4) | inferred |
| 8 | 0x5f5e0c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 9 | 0x5f5e10 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 10 | 0x5f5e10 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5dfc\n0x5f5e10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f5dfc | 0x5f5e10 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5dfc\n0x5f5e13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f5dfc | 0x5f5e13 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStartPoint | RwV2d * |
| parameter | pEndPoint | RwV2d * |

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
| `0x879498` | — | — | INDIRECTION | No | Yes |
| `0x8d34c0` | — | — | DATA | No | Yes |
