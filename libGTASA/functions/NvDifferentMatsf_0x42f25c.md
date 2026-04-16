# Function: `NvDifferentMatsf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42f25c` |
| **Signature** | `int NvDifferentMatsf(GLfloat[4] * a, GLfloat[4] * b)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x42f25c` .. `0x42f27b` |

## Function Metadata

**Comment:**

nv_matrix.cpp:24
DWARF DIE: 24b72c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42f25c
 * Signature: int NvDifferentMatsf(GLfloat[4] * a, GLfloat[4] * b)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GLfloat[4] * | GLfloat[4
 */

/* nv_matrix.cpp:24
   DWARF DIE: 24b72c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int NvDifferentMatsf(GLfloat (*a) [4],GLfloat (*b) [4])

{
  return (uint)(a[3] + 3 < b || b[3] + 3 < a);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42f25c` | **PTRADD** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1 | `0x42f25c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x10000001, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x42f25c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000009, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x42f260` | **PTRADD** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x42f260` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x42f260` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000021, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x42f264` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | Unsigned integer less-than (<) |
| 7 | `0x42f26c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 8 | `0x42f274` | **INT_ZEXT** | `(unique, 0x5a100, 4)` | `(unique, 0x10000000, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x42f274` | **BOOL_OR** | `(unique, 0x10000000, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 10 | `0x42f278` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x42f278` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| b | (register, 0x4008, 8) | ? | — | 14 | 48 | 34 |
| a | (register, 0x4000, 8) | ? | — | 25 | 45 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| b | GLfloat[4] * | 1 |
| a | GLfloat[4] * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42f25c | — |
| stmt_0 | StmtNode | assignment | 0x42f25c | 0 |
| expr_1 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42f25c | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000001, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x42f25c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000009, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42f260 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42f260 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x42f260 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000021, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42f264 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x42f26c | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x42f274 | 8 |
| expr_17 | ExprNode | (unique, 0x5a100, 4) (unique, 0x10000000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x42f274 | 9 |
| expr_19 | ExprNode | (unique, 0x10000000, 1) (register, 0x105, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | return | 0x42f278 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42f278 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (unique, 0x5a100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42f25c | (unique, 0x10000001, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 1 | 0x42f25c | (unique, 0x10000009, 8) = ptrsub((unique, 0x10000001, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000001, 8), (const, 0x0, 8) | inferred |
| 2 | 0x42f25c | (unique, 0x23700, 8) = ptradd((unique, 0x10000009, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000009, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 3 | 0x42f260 | (unique, 0x10000019, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 4 | 0x42f260 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 5 | 0x42f260 | (unique, 0x23700, 8) = ptradd((unique, 0x10000021, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000021, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 6 | 0x42f264 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x42f26c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x42f274 | (unique, 0x5a100, 4) = int_zext((unique, 0x10000000, 1)) | (unique, 0x5a100, 4) | (unique, 0x10000000, 1) | inferred |
| 9 | 0x42f274 | (unique, 0x10000000, 1) = bool_or((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x10000000, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 10 | 0x42f278 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x42f278 | (register, 0x4000, 4) = copy((unique, 0x5a100, 4)) | (register, 0x4000, 4) | (unique, 0x5a100, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42f25c\n0x42f278"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42f25c | 0x42f278 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42f25c\n0x42f27b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42f25c | 0x42f27b | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | b | GLfloat[4] * |
| parameter | a | GLfloat[4] * |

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
| `0x86d990` | — | — | INDIRECTION | No | Yes |
| `0x8a38d8` | — | — | DATA | No | Yes |
