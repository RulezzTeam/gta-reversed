# Function: `NvCrossProductf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42f40c` |
| **Signature** | `void NvCrossProductf(GLfloat * r, GLfloat * a, GLfloat * b)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x42f40c` .. `0x42f43f` |

## Function Metadata

**Comment:**

nv_matrix.cpp:102
DWARF DIE: 24b8ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42f40c
 * Signature: void NvCrossProductf(GLfloat * r, GLfloat * a, GLfloat * b)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: GLfloat * | GLfloat
 */

/* nv_matrix.cpp:102
   DWARF DIE: 24b8ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvCrossProductf(GLfloat *r,GLfloat *a,GLfloat *b)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: GLfloat[3] t@[???] */
  fVar1 = a[1];
  fVar2 = a[2];
  fVar3 = b[1];
  fVar4 = b[2];
  fVar5 = *a;
  fVar6 = *b;
  *r = fVar1 * fVar4 - fVar2 * fVar3;
  r[1] = fVar2 * fVar6 - fVar4 * fVar5;
  r[2] = fVar3 * fVar5 - fVar1 * fVar6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42f40c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x42f40c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x42f40c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x42f40c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x42f410` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x42f410` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x42f410` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x42f410` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x42f414` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 9 | `0x42f418` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 10 | `0x42f41c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 11 | `0x42f420` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 12 | `0x42f420` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 13 | `0x42f424` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 14 | `0x42f428` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 15 | `0x42f42c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 16 | `0x42f42c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 17 | `0x42f430` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 18 | `0x42f430` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 19 | `0x42f434` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 20 | `0x42f434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 21 | `0x42f434` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x42f438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x42f438` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x42f43c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5080, 4) | ? | — | 25 | 63 | 38 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 31 | 57 | 26 |
| fVar3 | (register, 0x5040, 4) | ? | — | 13 | 63 | 50 |
| r | (register, 0x4000, 8) | ? | — | 70 | 82 | 12 |
| a | (register, 0x4008, 8) | ? | — | 25 | 78 | 53 |
| fVar4 | (register, 0x5060, 4) | ? | — | 19 | 47 | 28 |
| b | (register, 0x4010, 8) | ? | — | 31 | 80 | 49 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 52 | 51 |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 57 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat * | 1 |
| a | GLfloat * | 1 |
| b | GLfloat * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 27

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42f40c | — |
| stmt_0 | StmtNode | load | 0x42f40c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x42f40c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x42f40c | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42f40c | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x42f410 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x42f410 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42f410 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x42f410 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x42f414 | 8 |
| expr_17 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | load | 0x42f418 | 9 |
| expr_19 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x42f41c | 10 |
| expr_21 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42f420 | 11 |
| expr_23 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42f420 | 12 |
| expr_25 | ExprNode | (register, 0x50c0, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x42f424 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x42f428 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x42f42c | 15 |
| expr_31 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x42f42c | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x42f430 | 17 |
| expr_35 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x42f430 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | store | 0x42f434 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x50c0, 4) | — | — |
| stmt_40 | StmtNode | store | 0x42f434 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x42f434 | 21 |
| expr_43 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x42f438 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x42f438 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | return | 0x42f43c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42f40c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x42f40c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x42f40c | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 3 | 0x42f40c | (unique, 0x1a2300, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 4 | 0x42f410 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x42f410 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x42f410 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 7 | 0x42f410 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 8 | 0x42f414 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 9 | 0x42f418 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 10 | 0x42f41c | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 11 | 0x42f420 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 12 | 0x42f420 | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 13 | 0x42f424 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 14 | 0x42f428 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 15 | 0x42f42c | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 16 | 0x42f42c | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 17 | 0x42f430 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 18 | 0x42f430 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x42f434 | *((register, 0x4000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x50c0, 4) | exact |
| 20 | 0x42f434 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 21 | 0x42f434 | (unique, 0x282500, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 22 | 0x42f438 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 23 | 0x42f438 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 24 | 0x42f43c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42f40c\n0x42f43c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42f40c | 0x42f43c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42f40c\n0x42f43f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42f40c | 0x42f43f | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat * |
| parameter | a | GLfloat * |
| parameter | b | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d9c8` | — | — | INDIRECTION | No | Yes |
| `0x8a3980` | — | — | DATA | No | Yes |
