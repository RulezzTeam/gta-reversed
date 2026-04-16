# Function: `png_reciprocal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38f078` |
| **Signature** | `png_fixed_point png_reciprocal(png_fixed_point a)` |
| **Return Type** | `typedef png_fixed_point png_int_32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x38f078` .. `0x38f0b7` |

## Function Metadata

**Comment:**

png.c:3494
DWARF DIE: 16b974
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38f078
 * Signature: png_fixed_point png_reciprocal(png_fixed_point a)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: double | double
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: bool | bool
 */

/* png.c:3494
   DWARF DIE: 16b974
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_fixed_point png_reciprocal(png_fixed_point a)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  png_fixed_point pVar4;
  double dVar5;
  double dVar6;
  
                    /* Unresolved local var: double r@[???] */
  dVar5 = 10000000000.0 / (double)a + 0.5;
  dVar6 = (double)(long)dVar5;
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  if (-2147483648.0 <= dVar6) {
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(dVar6)) {
      bVar1 = dVar6 < 2147483647.0;
      bVar2 = dVar6 == 2147483647.0;
      bVar3 = false;
    }
  }
  pVar4 = (png_fixed_point)dVar5;
  if (!bVar2 && bVar1 == bVar3) {
    pVar4 = 0;
  }
  return pVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38f084` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x4000, 4)` | P-code operation |
| 1 | `0x38f094` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(const, 0x4202a05f20000000, 8), (register, 0x5000, 8)` | Floating-point division |
| 2 | `0x38f09c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 3 | `0x38f0a0` | **TRUNC** | `(unique, 0x1000000d, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 4 | `0x38f0a0` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x1000000d, 8)` | Type cast without changing bit representation |
| 5 | `0x38f0a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than-or-equal |
| 6 | `0x38f0a8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x38f0a8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x38f0a8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x38f0a8` | **CBRANCH** | `` | `(ram, 0x38f0ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10 | `0x38f0a8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x38f0a8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x38f0a8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x38f0a8` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5020, 8)` | Test whether floating-point value is NaN |
| 14 | `0x38f0a8` | **CBRANCH** | `` | `(ram, 0x38f0ac, 1), (unique, 0x10000008, 1)` | Conditional branch based on boolean condition |
| 15 | `0x38f0a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than |
| 16 | `0x38f0a8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point equality comparison |
| 17 | `0x38f0a8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x38f0a8` | **BOOL_NEGATE** | `(unique, 0x10000008, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 19 | `0x38f0ac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 20 | `0x38f0ac` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x38f0ac` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x38f0ac` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x38f0b0` | **INT_EQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 24 | `0x38f0b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000000a, 1)` | Conditional branch based on boolean condition |
| 25 | `0x38f0b0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x38f0b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x38f0b0` | **BOOL_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x1000000b, 1), (unique, 0x4200, 1)` | Boolean AND |
| 28 | `0x38f0b0` | **BOOL_NEGATE** | `(unique, 0x1000000b, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 29 | `0x38f0b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x38f0b4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar6 | (register, 0x5020, 8) | ? | — | 65 | 123 | 58 |
| dVar5 | (register, 0x5000, 8) | ? | — | 30 | 73 | 43 |
| pVar4 | (unique, 0x3b200, 4) | ? | — | 88 | 99 | 11 |
| pVar4 | (unique, 0x3b200, 4) | ? | — | 80 | 88 | 8 |
| pVar4 | (register, 0x4040, 4) | ? | — | 73 | 88 | 15 |
| bVar3 | (register, 0x103, 1) | ? | — | 75 | 95 | 20 |
| bVar3 | (register, 0x103, 1) | ? | — | 59 | 95 | 36 |
| bVar3 | (register, 0x103, 1) | ? | — | 64 | 95 | 31 |
| bVar3 | (register, 0x103, 1) | ? | — | 72 | 95 | 23 |
| bVar2 | (register, 0x101, 1) | ? | — | 91 | 121 | 30 |
| bVar2 | (register, 0x101, 1) | ? | — | 55 | 91 | 36 |
| bVar2 | (register, 0x101, 1) | ? | — | 62 | 91 | 29 |
| bVar2 | (register, 0x101, 1) | ? | — | 70 | 91 | 21 |
| a | (register, 0x4000, 4) | ? | — | 7 | 7 | 0 |
| bVar1 | (register, 0x100, 1) | ? | — | 75 | 89 | 14 |
| bVar1 | (register, 0x100, 1) | ? | — | 53 | 89 | 36 |
| bVar1 | (register, 0x100, 1) | ? | — | 61 | 89 | 28 |
| bVar1 | (register, 0x100, 1) | ? | — | 69 | 89 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | typedef png_fixed_point png_int_32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| a | typedef png_fixed_point png_int_32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar4 | (unique, 0x3b200, 4) | 0x38f0b0 | COPY@0x38f0b4 |
| bVar3 | (register, 0x103, 1) | 0x38f0ac | INT_EQUAL@0x38f0b0 |
| bVar2 | (register, 0x101, 1) | 0x38f0ac | BOOL_NEGATE@0x38f0b0 |
| bVar1 | (register, 0x100, 1) | 0x38f0ac | INT_EQUAL@0x38f0b0 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 39

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38f078 | — |
| block_1 | BlockNode | B1 | 0x38f0a8 | — |
| block_2 | BlockNode | B2 | 0x38f0a8 | — |
| block_3 | BlockNode | B3 | 0x38f0ac | — |
| block_4 | BlockNode | B4 | 0x38f0b0 | — |
| block_5 | BlockNode | B5 | 0x38f0b0 | — |
| stmt_0 | StmtNode | assignment | 0x38f084 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x38f094 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (const, 0x4202a05f20000000, 8), (register, 0x5000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38f09c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38f0a0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000d, 8) (register, 0x5000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38f0a0 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 8) (unique, 0x1000000d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38f0a4 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (const, 0xc1e0000000000000, 8), (register, 0x5020, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38f0a8 | 6 |
| expr_13 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x38f0a8 | 7 |
| expr_15 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x38f0a8 | 8 |
| expr_17 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x38f0a8 | 9 |
| expr_19 | ExprNode | None (ram, 0x38f0ac, 1), (register, 0x100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x38f0a8 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x38f0a8 | 11 |
| expr_23 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x38f0a8 | 12 |
| expr_25 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x38f0a8 | 13 |
| expr_27 | ExprNode | (unique, 0x1b500, 1) (register, 0x5020, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x38f0a8 | 14 |
| expr_29 | ExprNode | None (ram, 0x38f0ac, 1), (unique, 0x10000008, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x38f0a8 | 15 |
| expr_31 | ExprNode | (register, 0x100, 1) (register, 0x5020, 8), (const, 0x41dfffffffc00000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38f0a8 | 16 |
| expr_33 | ExprNode | (register, 0x101, 1) (register, 0x5020, 8), (const, 0x41dfffffffc00000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38f0a8 | 17 |
| expr_35 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x38f0a8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000008, 1) (unique, 0x1b500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x38f0ac | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38f0ac | 20 |
| expr_41 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x38f0ac | 21 |
| expr_43 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x38f0ac | 22 |
| expr_45 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x38f0b0 | 23 |
| expr_47 | ExprNode | (unique, 0x4200, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x38f0b0 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (unique, 0x1000000a, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x38f0b0 | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38f0b0 | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38f0b0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x1000000b, 1), (unique, 0x4200, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x38f0b0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000000b, 1) (register, 0x101, 1) | — | — |
| stmt_58 | StmtNode | return | 0x38f0b4 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38f0b4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38f084 | (register, 0x5000, 8) = int2float((register, 0x4000, 4)) | (register, 0x5000, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x38f094 | (register, 0x5000, 8) = float_div((const, 0x4202a05f20000000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (const, 0x4202a05f20000000, 8), (register, 0x5000, 8) | inferred |
| 2 | 0x38f09c | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 3 | 0x38f0a0 | (unique, 0x1000000d, 8) = trunc((register, 0x5000, 8)) | (unique, 0x1000000d, 8) | (register, 0x5000, 8) | inferred |
| 4 | 0x38f0a0 | (register, 0x5020, 8) = cast((unique, 0x1000000d, 8)) | (register, 0x5020, 8) | (unique, 0x1000000d, 8) | inferred |
| 5 | 0x38f0a4 | (register, 0x100, 1) = float_lessequal((const, 0xc1e0000000000000, 8), (register, 0x5020, 8)) | (register, 0x100, 1) | (const, 0xc1e0000000000000, 8), (register, 0x5020, 8) | inferred |
| 6 | 0x38f0a8 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x38f0a8 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x38f0a8 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x38f0a8 | if ((register, 0x100, 1)) goto (ram, 0x38f0ac, 1) |  | (ram, 0x38f0ac, 1), (register, 0x100, 1) | inferred |
| 10 | 0x38f0a8 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x38f0a8 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x38f0a8 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x38f0a8 | (unique, 0x1b500, 1) = float_nan((register, 0x5020, 8)) | (unique, 0x1b500, 1) | (register, 0x5020, 8) | inferred |
| 14 | 0x38f0a8 | if ((unique, 0x10000008, 1)) goto (ram, 0x38f0ac, 1) |  | (ram, 0x38f0ac, 1), (unique, 0x10000008, 1) | inferred |
| 15 | 0x38f0a8 | (register, 0x100, 1) = float_less((register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)) | (register, 0x100, 1) | (register, 0x5020, 8), (const, 0x41dfffffffc00000, 8) | inferred |
| 16 | 0x38f0a8 | (register, 0x101, 1) = float_equal((register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)) | (register, 0x101, 1) | (register, 0x5020, 8), (const, 0x41dfffffffc00000, 8) | inferred |
| 17 | 0x38f0a8 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x38f0a8 | (unique, 0x10000008, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000008, 1) | (unique, 0x1b500, 1) | inferred |
| 19 | 0x38f0ac | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 20 | 0x38f0ac | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 21 | 0x38f0ac | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 22 | 0x38f0ac | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 23 | 0x38f0b0 | (unique, 0x4200, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x4200, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 24 | 0x38f0b0 | if ((unique, 0x1000000a, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000000a, 1) | inferred |
| 25 | 0x38f0b0 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x38f0b0 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 27 | 0x38f0b0 | (unique, 0x1000000a, 1) = bool_and((unique, 0x1000000b, 1), (unique, 0x4200, 1)) | (unique, 0x1000000a, 1) | (unique, 0x1000000b, 1), (unique, 0x4200, 1) | inferred |
| 28 | 0x38f0b0 | (unique, 0x1000000b, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x1000000b, 1) | (register, 0x101, 1) | inferred |
| 29 | 0x38f0b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x38f0b4 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x38f078\n0x38f0a8"]
    BB1["Block 1\n0x38f0a8\n0x38f0a8"]
    BB2["Block 2\n0x38f0a8\n0x38f0a8"]
    BB3["Block 3\n0x38f0ac\n0x38f0b0"]
    BB4["Block 4\n0x38f0b0\n0x38f0b0"]
    BB5["Block 5\n0x38f0b0\n0x38f0b4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38f078 | 0x38f0a8 | 0 | 2 |
| 1 | 0x38f0a8 | 0x38f0a8 | 1 | 2 |
| 2 | 0x38f0a8 | 0x38f0a8 | 1 | 1 |
| 3 | 0x38f0ac | 0x38f0b0 | 3 | 2 |
| 4 | 0x38f0b0 | 0x38f0b0 | 1 | 1 |
| 5 | 0x38f0b0 | 0x38f0b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38f078\n0x38f0b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38f078 | 0x38f0b7 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_reciprocal["png_reciprocal"]
    png_reciprocal_caller["png_reciprocal"]
    png_reciprocal_caller --> png_reciprocal
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_reciprocal` | `—` | `0x32bfc0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947090` | — | — | DATA | No | Yes |
| `0x32bfcc` | png_reciprocal | — | COMPUTED_CALL | Yes | Yes |
| `0x869cf8` | — | — | INDIRECTION | No | Yes |
| `0x893e08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x814000` | — | png_reciprocal | — | DATA | Yes | Yes |
