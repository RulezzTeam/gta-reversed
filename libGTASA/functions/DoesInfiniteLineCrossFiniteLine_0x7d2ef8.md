# Function: `DoesInfiniteLineCrossFiniteLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2ef8` |
| **Signature** | `bool DoesInfiniteLineCrossFiniteLine(float Finite1X, float Finite1Y, float Finite2X, float Finite2Y, float BaseX, float BaseY, float DeltaX, float DeltaY)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x7d2ef8` .. `0x7d2f27` |

## Function Metadata

**Comment:**

occlusion.cpp:113
DWARF DIE: 124689b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d2ef8
 * Signature: bool DoesInfiniteLineCrossFiniteLine(float Finite1X, float Finite1Y, float Finite2X, float Finite2Y, float BaseX, float BaseY, float DeltaX, float DeltaY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* occlusion.cpp:113
   DWARF DIE: 124689b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool DoesInfiniteLineCrossFiniteLine
               (float Finite1X,float Finite1Y,float Finite2X,float Finite2Y,float BaseX,float BaseY,
               float DeltaX,float DeltaY)

{
  return ((Finite1X - BaseX) * DeltaY - (Finite1Y - BaseY) * DeltaX) *
         ((Finite2X - BaseX) * DeltaY - (Finite2Y - BaseY) * DeltaX) < 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2ef8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1 | `0x7d2efc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 2 | `0x7d2f00` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3 | `0x7d2f04` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 4 | `0x7d2f08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 5 | `0x7d2f0c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 6 | `0x7d2f10` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 7 | `0x7d2f10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 8 | `0x7d2f14` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 9 | `0x7d2f14` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 10 | `0x7d2f18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 11 | `0x7d2f1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 12 | `0x7d2f24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x7d2f24` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Finite1X | (register, 0x5000, 4) | ? | — | 10 | 10 | 0 |
| Finite2X | (register, 0x5040, 4) | ? | — | 15 | 15 | 0 |
| Finite1Y | (register, 0x5020, 4) | ? | — | 0 | 0 | 0 |
| BaseX | (register, 0x5080, 4) | ? | — | 10 | 15 | 5 |
| Finite2Y | (register, 0x5060, 4) | ? | — | 5 | 5 | 0 |
| DeltaX | (register, 0x50c0, 4) | ? | — | 20 | 25 | 5 |
| BaseY | (register, 0x50a0, 4) | ? | — | 0 | 5 | 5 |
| DeltaY | (register, 0x50e0, 4) | ? | — | 30 | 36 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Finite1X | float | 1 |
| Finite2X | float | 1 |
| Finite1Y | float | 1 |
| BaseX | float | 1 |
| Finite2Y | float | 1 |
| DeltaX | float | 1 |
| BaseY | float | 1 |
| DeltaY | float | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 12

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d2ef8 | — |
| stmt_0 | StmtNode | assignment | 0x7d2ef8 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d2efc | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d2f00 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d2f04 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d2f08 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d2f0c | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d2f10 | 6 |
| expr_13 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d2f10 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d2f14 | 8 |
| expr_17 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d2f14 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d2f18 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d2f1c | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x7d2f24 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d2f24 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d2ef8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 1 | 0x7d2efc | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 2 | 0x7d2f00 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 3 | 0x7d2f04 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 4 | 0x7d2f08 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 5 | 0x7d2f0c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 6 | 0x7d2f10 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 7 | 0x7d2f10 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x7d2f14 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 9 | 0x7d2f14 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 10 | 0x7d2f18 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x7d2f1c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x7d2f24 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x7d2f24 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2ef8\n0x7d2f24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2ef8 | 0x7d2f24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2ef8\n0x7d2f27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d2ef8 | 0x7d2f27 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Finite1X | float |
| parameter | Finite2X | float |
| parameter | Finite1Y | float |
| parameter | BaseX | float |
| parameter | Finite2Y | float |
| parameter | DeltaX | float |
| parameter | BaseY | float |
| parameter | DeltaY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886618` | — | — | INDIRECTION | No | Yes |
| `0x90a840` | — | — | DATA | No | Yes |
