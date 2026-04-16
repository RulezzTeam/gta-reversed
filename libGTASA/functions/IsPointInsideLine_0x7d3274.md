# Function: `IsPointInsideLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d3274` |
| **Signature** | `bool IsPointInsideLine(float LineBaseX, float LineBaseY, float LineDeltaX, float LineDeltaY, float TestPointX, float TestPointY, float Radius)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7d3274` .. `0x7d328f` |

## Function Metadata

**Comment:**

occlusion.cpp:441
DWARF DIE: 1247149
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d3274
 * Signature: bool IsPointInsideLine(float LineBaseX, float LineBaseY, float LineDeltaX, float LineDeltaY, float TestPointX, float TestPointY, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* occlusion.cpp:441
   DWARF DIE: 1247149
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsPointInsideLine(float LineBaseX,float LineBaseY,float LineDeltaX,float LineDeltaY,
                      float TestPointX,float TestPointY,float Radius)

{
  return Radius <= (TestPointX - LineBaseX) * LineDeltaY - (TestPointY - LineBaseY) * LineDeltaX;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d3274` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1 | `0x7d3278` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2 | `0x7d327c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3 | `0x7d3280` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4 | `0x7d3280` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 5 | `0x7d3284` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 6 | `0x7d328c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x7d328c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| LineBaseY | (register, 0x5020, 4) | ? | — | 0 | 0 | 0 |
| LineBaseX | (register, 0x5000, 4) | ? | — | 5 | 5 | 0 |
| LineDeltaY | (register, 0x5060, 4) | ? | — | 15 | 15 | 0 |
| LineDeltaX | (register, 0x5040, 4) | ? | — | 10 | 10 | 0 |
| TestPointY | (register, 0x50a0, 4) | ? | — | 0 | 0 | 0 |
| TestPointX | (register, 0x5080, 4) | ? | — | 5 | 5 | 0 |
| Radius | (register, 0x50c0, 4) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| LineBaseY | float | 1 |
| LineBaseX | float | 1 |
| LineDeltaY | float | 1 |
| LineDeltaX | float | 1 |
| TestPointY | float | 1 |
| TestPointX | float | 1 |
| Radius | float | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d3274 | — |
| stmt_0 | StmtNode | assignment | 0x7d3274 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d3278 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d327c | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d3280 | 3 |
| expr_7 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d3280 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d3284 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | return | 0x7d328c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d328c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d3274 | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x7d3278 | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x7d327c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 3 | 0x7d3280 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 4 | 0x7d3280 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 5 | 0x7d3284 | (register, 0x100, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x7d328c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x7d328c | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d3274\n0x7d328c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d3274 | 0x7d328c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d3274\n0x7d328f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d3274 | 0x7d328f | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | LineBaseY | float |
| parameter | LineBaseX | float |
| parameter | LineDeltaY | float |
| parameter | LineDeltaX | float |
| parameter | TestPointY | float |
| parameter | TestPointX | float |
| parameter | Radius | float |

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
| `0x886638` | — | — | INDIRECTION | No | Yes |
| `0x90a8a0` | — | — | DATA | No | Yes |
