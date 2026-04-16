# Function: `DistForLineToCrossOtherLine`

> **Qualified Name:** `CCurves::DistForLineToCrossOtherLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7f40` |
| **Signature** | `float DistForLineToCrossOtherLine(float LineBaseX, float LineBaseY, float LineDirX, float LineDirY, float OtherLineBaseX, float OtherLineBaseY, float OtherLineDirX, float OtherLineDirY)` |
| **Return Type** | `float` |
| **Namespace** | `CCurves` |
| **Class** | `CCurves` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4c7f40` .. `0x4c7f6f` |

## Function Metadata

**Comment:**

curves.cpp:222
DWARF DIE: 52cf5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c7f40
 * Qualified namespace: CCurves
 * Class / struct (namespace): CCurves
 * Signature: float DistForLineToCrossOtherLine(float LineBaseX, float LineBaseY, float LineDirX, float LineDirY, float OtherLineBaseX, float OtherLineBaseY, float OtherLineDirX, float OtherLineDirY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* curves.cpp:222
   DWARF DIE: 52cf5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCurves::DistForLineToCrossOtherLine
                (float LineBaseX,float LineBaseY,float LineDirX,float LineDirY,float OtherLineBaseX,
                float OtherLineBaseY,float OtherLineDirX,float OtherLineDirY)

{
  float fVar1;
  
                    /* Unresolved local var: float Dir@[???]
                       Unresolved local var: float DistOfCrossing@[???]
                       Unresolved local var: float Dist@[???] */
  fVar1 = LineDirX * OtherLineDirY - LineDirY * OtherLineDirX;
  if (fVar1 == 0.0) {
    return -1.0;
  }
  return (-((LineBaseX - OtherLineBaseX) * OtherLineDirY) -
         -((LineBaseY - OtherLineBaseY) * OtherLineDirX)) / fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c7f40` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1 | `0x4c7f44` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 2 | `0x4c7f44` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3 | `0x4c7f48` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 4 | `0x4c7f4c` | **CBRANCH** | `` | `(ram, 0x4c7f58, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c7f50` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 6 | `0x4c7f54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 7 | `0x4c7f58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 8 | `0x4c7f5c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 9 | `0x4c7f60` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 10 | `0x4c7f60` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 11 | `0x4c7f64` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 12 | `0x4c7f64` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 13 | `0x4c7f64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 14 | `0x4c7f68` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 15 | `0x4c7f6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_DIV | Floating-point division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OtherLineBaseX | (register, 0x5080, 4) | ? | — | 38 | 38 | 0 |
| LineDirY | (register, 0x5060, 4) | ? | — | 0 | 0 | 0 |
| OtherLineDirX | (register, 0x50c0, 4) | ? | — | 0 | 43 | 43 |
| OtherLineBaseY | (register, 0x50a0, 4) | ? | — | 33 | 33 | 0 |
| OtherLineDirY | (register, 0x50e0, 4) | ? | — | 5 | 49 | 44 |
| fVar1 | (register, 0x5040, 4) | ? | — | 6 | 68 | 62 |
| LineBaseX | (register, 0x5000, 4) | ? | — | 38 | 38 | 0 |
| LineDirX | (register, 0x5040, 4) | ? | — | 5 | 5 | 0 |
| LineBaseY | (register, 0x5020, 4) | ? | — | 33 | 33 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| OtherLineBaseX | float | 1 |
| LineDirY | float | 1 |
| OtherLineDirX | float | 1 |
| OtherLineBaseY | float | 1 |
| OtherLineDirY | float | 1 |
| LineBaseX | float | 1 |
| LineDirX | float | 1 |
| LineBaseY | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| LineBaseX | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 13

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c7f40 | — |
| block_1 | BlockNode | B1 | 0x4c7f58 | — |
| block_2 | BlockNode | B2 | 0x4c7f50 | — |
| stmt_0 | StmtNode | assignment | 0x4c7f40 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c7f44 | 1 |
| expr_3 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c7f44 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c7f48 | 3 |
| expr_7 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4c7f4c | 4 |
| expr_9 | ExprNode | None (ram, 0x4c7f58, 1), (register, 0x101, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c7f50 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_12 | StmtNode | return | 0x4c7f54 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c7f58 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c7f5c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c7f60 | 9 |
| expr_19 | ExprNode | (unique, 0x19a400, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c7f60 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (unique, 0x19a400, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c7f64 | 11 |
| expr_23 | ExprNode | (unique, 0x199400, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c7f64 | 12 |
| expr_25 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c7f64 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c7f68 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | return | 0x4c7f6c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c7f40 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 1 | 0x4c7f44 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 2 | 0x4c7f44 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 3 | 0x4c7f48 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4c7f4c | if ((register, 0x101, 1)) goto (ram, 0x4c7f58, 1) |  | (ram, 0x4c7f58, 1), (register, 0x101, 1) | inferred |
| 5 | 0x4c7f50 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 6 | 0x4c7f54 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 7 | 0x4c7f58 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 8 | 0x4c7f5c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 9 | 0x4c7f60 | (unique, 0x19a400, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x19a400, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 10 | 0x4c7f60 | (register, 0x5020, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5020, 4) | (unique, 0x19a400, 4) | inferred |
| 11 | 0x4c7f64 | (unique, 0x199400, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x199400, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 12 | 0x4c7f64 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 13 | 0x4c7f64 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x4c7f68 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 15 | 0x4c7f6c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7f40\n0x4c7f4c"]
    BB1["Block 1\n0x4c7f58\n0x4c7f6c"]
    BB2["Block 2\n0x4c7f50\n0x4c7f54"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7f40 | 0x4c7f4c | 0 | 2 |
| 1 | 0x4c7f58 | 0x4c7f6c | 1 | 0 |
| 2 | 0x4c7f50 | 0x4c7f54 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7f40\n0x4c7f4f"]
    BB1["Block 1\n0x4c7f50\n0x4c7f57"]
    BB2["Block 2\n0x4c7f58\n0x4c7f6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c7f40 | 0x4c7f4f | 4 |
| 1 | 0x4c7f50 | 0x4c7f57 | 2 |
| 2 | 0x4c7f58 | 0x4c7f6f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | OtherLineBaseX | float |
| parameter | LineDirY | float |
| parameter | OtherLineDirX | float |
| parameter | OtherLineBaseY | float |
| parameter | OtherLineDirY | float |
| parameter | LineBaseX | float |
| parameter | LineDirX | float |
| parameter | LineBaseY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871ad0` | — | — | INDIRECTION | No | Yes |
| `0x8b4950` | — | — | DATA | No | Yes |

## Class Context: `CCurves`

```mermaid
classDiagram
    class CCurves {
        undefined ?
        CalcCurvePoint()
        CalcSpeedScaleFactor()
        TestCurves()
        DistForLineToCrossOtherLine()
        CalcSpeedVariationInBend()
    }
    note "No inheritance relations found"
```

