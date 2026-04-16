# Function: `png_set_alpha_mode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x399470` |
| **Signature** | `void png_set_alpha_mode(png_structrp png_ptr, int mode, double output_gamma)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x399470` .. `0x3994db` |

## Function Metadata

**Comment:**

pngrtran.c:389
DWARF DIE: 17b10f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x399470
 * Signature: void png_set_alpha_mode(png_structrp png_ptr, int mode, double output_gamma)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_alpha_mode_fixed @ 0x399294 | (global)
 * CALLEE: png_fixed_error @ 0x3201a0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: double | double
 */

/* pngrtran.c:389
   DWARF DIE: 17b10f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_alpha_mode(png_structrp png_ptr,int mode,double output_gamma)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  double dVar4;
  
                    /* Begin: inline png_fixed_point convert_gamma_value(png_structrp png_ptr,
                       double output_gamma) */
  bVar1 = false;
  bVar2 = true;
  bVar3 = false;
  if (output_gamma < 128.0) {
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(output_gamma)) {
      bVar1 = output_gamma < 0.0;
      bVar2 = output_gamma == 0.0;
      bVar3 = false;
    }
  }
  dVar4 = output_gamma * 100000.0;
  if (bVar2 || bVar1 != bVar3) {
    dVar4 = output_gamma;
  }
  dVar4 = (double)(long)(dVar4 + 0.5);
  if ((dVar4 <= 2147483647.0) && (-2147483647.0 <= dVar4)) {
    png_set_alpha_mode_fixed(png_ptr,mode,(int)dVar4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  png_fixed_error(png_ptr,"gamma value");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x399480` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0x4060000000000000, 8)` | Floating-point less-than |
| 1 | `0x39948c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x39948c` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x39948c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x39948c` | **CBRANCH** | `` | `(ram, 0x399490, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5 | `0x39948c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x39948c` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x39948c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x39948c` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 8)` | Test whether floating-point value is NaN |
| 9 | `0x39948c` | **CBRANCH** | `` | `(ram, 0x399490, 1), (unique, 0x10000022, 1)` | Conditional branch based on boolean condition |
| 10 | `0x39948c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0x0, 8)` | Floating-point less-than |
| 11 | `0x39948c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 12 | `0x39948c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x39948c` | **BOOL_NEGATE** | `(unique, 0x10000022, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 14 | `0x399490` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x399490` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x399490` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x399494` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 18 | `0x399498` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 19 | `0x399498` | **CBRANCH** | `` | `(ram, 0x39949c, 1), (unique, 0x10000023, 1)` | Conditional branch based on boolean condition |
| 20 | `0x399498` | **BOOL_OR** | `(unique, 0x10000023, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 21 | `0x399498` | **COPY** | `(unique, 0x10000036, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 22 | `0x399498` | **COPY** | `(unique, 0x1000003e, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 23 | `0x39949c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10000036, 8), (unique, 0x1000003e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3994a0` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 25 | `0x3994a4` | **TRUNC** | `(unique, 0x10000046, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 26 | `0x3994a4` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 27 | `0x3994ac` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 28 | `0x3994ac` | **CBRANCH** | `` | `(ram, 0x3994c8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3994b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than-or-equal |
| 30 | `0x3994bc` | **CBRANCH** | `` | `(ram, 0x3994c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3994c0` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 32 | `0x3994c4` | **CALL** | `` | `(ram, 0x399294, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 33 | `0x3994c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x3994d8` | **CALL** | `` | `(ram, 0x3201a0, 8), (register, 0x4000, 8), (unique, 0x1000002e, 8)` | Direct function call |
| 35 | `0x3994d8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 36 | `0x3994d8` | **COPY** | `(unique, 0x1000002e, 8)` | `(const, 0x816d75, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 125 | 143 | 18 |
| mode | (register, 0x4008, 4) | ? | — | 125 | 125 | 0 |
| bVar1 | (register, 0x100, 1) | ? | — | 63 | 164 | 101 |
| bVar1 | (register, 0x100, 1) | ? | — | 33 | 164 | 131 |
| bVar1 | (register, 0x100, 1) | ? | — | 41 | 164 | 123 |
| bVar1 | (register, 0x100, 1) | ? | — | 49 | 164 | 115 |
| output_gamma | (register, 0x5000, 8) | ? | — | 45 | 279 | 234 |
| bVar2 | (register, 0x101, 1) | ? | — | 171 | 266 | 95 |
| bVar2 | (register, 0x101, 1) | ? | — | 35 | 171 | 136 |
| bVar2 | (register, 0x101, 1) | ? | — | 42 | 171 | 129 |
| bVar2 | (register, 0x101, 1) | ? | — | 50 | 171 | 121 |
| bVar3 | (register, 0x103, 1) | ? | — | 63 | 185 | 122 |
| bVar3 | (register, 0x103, 1) | ? | — | 39 | 185 | 146 |
| bVar3 | (register, 0x103, 1) | ? | — | 44 | 185 | 141 |
| bVar3 | (register, 0x103, 1) | ? | — | 52 | 185 | 133 |
| dVar4 | (unique, 0x10000036, 8) | ? | — | 210 | 278 | 68 |
| dVar4 | (unique, 0x1000003e, 8) | ? | — | 210 | 279 | 69 |
| dVar4 | (register, 0x5000, 8) | ? | — | 79 | 210 | 131 |
| dVar4 | (register, 0x5000, 8) | ? | — | 101 | 280 | 179 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| mode | int | 1 |
| output_gamma | double | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x100, 1) | 0x399490 | INT_NOTEQUAL@0x399498 |
| bVar2 | (register, 0x101, 1) | 0x399490 | BOOL_OR@0x399498 |
| bVar3 | (register, 0x103, 1) | 0x399490 | INT_NOTEQUAL@0x399498 |
| dVar4 | (register, 0x5000, 8) | 0x39949c | FLOAT_ADD@0x3994a0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 43

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x399470 | — |
| block_1 | BlockNode | B1 | 0x39948c | — |
| block_2 | BlockNode | B2 | 0x39948c | — |
| block_3 | BlockNode | B3 | 0x399490 | — |
| block_4 | BlockNode | B4 | 0x399498 | — |
| block_5 | BlockNode | B5 | 0x39949c | — |
| block_6 | BlockNode | B6 | 0x3994b0 | — |
| block_7 | BlockNode | B7 | 0x3994c0 | — |
| block_8 | BlockNode | B8 | 0x3994c8 | — |
| stmt_0 | StmtNode | assignment | 0x399480 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0x4060000000000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39948c | 1 |
| expr_3 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x39948c | 2 |
| expr_5 | ExprNode | (register, 0x101, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x39948c | 3 |
| expr_7 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x39948c | 4 |
| expr_9 | ExprNode | None (ram, 0x399490, 1), (register, 0x100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x39948c | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x39948c | 6 |
| expr_13 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x39948c | 7 |
| expr_15 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x39948c | 8 |
| expr_17 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x39948c | 9 |
| expr_19 | ExprNode | None (ram, 0x399490, 1), (unique, 0x10000022, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x39948c | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x39948c | 11 |
| expr_23 | ExprNode | (register, 0x101, 1) (register, 0x5000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x39948c | 12 |
| expr_25 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x39948c | 13 |
| expr_27 | ExprNode | (unique, 0x10000022, 1) (unique, 0x1b500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x399490 | 14 |
| expr_29 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x399490 | 15 |
| expr_31 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x399490 | 16 |
| expr_33 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x399494 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x399498 | 18 |
| expr_37 | ExprNode | (unique, 0x3f00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x399498 | 19 |
| expr_39 | ExprNode | None (ram, 0x39949c, 1), (unique, 0x10000023, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x399498 | 20 |
| expr_41 | ExprNode | (unique, 0x10000023, 1) (register, 0x101, 1), (unique, 0x3f00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x399498 | 21 |
| expr_43 | ExprNode | (unique, 0x10000036, 8) (register, 0x5020, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x399498 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003e, 8) (register, 0x5000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x39949c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 8) (unique, 0x10000036, 8), (unique, 0x1000003e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3994a0 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3994a4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000046, 8) (register, 0x5000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3994a4 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 8) (unique, 0x10000046, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3994ac | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 8), (const, 0x41dfffffffc00000, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3994ac | 28 |
| expr_57 | ExprNode | None (ram, 0x3994c8, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3994b8 | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (const, 0xc1dfffffffc00000, 8), (register, 0x5000, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3994bc | 30 |
| expr_61 | ExprNode | None (ram, 0x3994c8, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3994c0 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 4) (register, 0x5000, 8) | — | — |
| stmt_64 | StmtNode | call | 0x3994c4 | 32 |
| expr_65 | ExprNode | None (ram, 0x399294, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_66 | StmtNode | return | 0x3994c4 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x3994d8 | 34 |
| expr_69 | ExprNode | None (ram, 0x3201a0, 8), (register, 0x4000, 8), (unique, 0x1000002e, 8) | — | — |
| stmt_70 | StmtNode | return | 0x3994d8 | 35 |
| expr_71 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3994d8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000002e, 8) (const, 0x816d75, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x399480 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0x4060000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0x4060000000000000, 8) | inferred |
| 1 | 0x39948c | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x39948c | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x39948c | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x39948c | if ((register, 0x100, 1)) goto (ram, 0x399490, 1) |  | (ram, 0x399490, 1), (register, 0x100, 1) | inferred |
| 5 | 0x39948c | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x39948c | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x39948c | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x39948c | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 8)) | (unique, 0x1b500, 1) | (register, 0x5000, 8) | inferred |
| 9 | 0x39948c | if ((unique, 0x10000022, 1)) goto (ram, 0x399490, 1) |  | (ram, 0x399490, 1), (unique, 0x10000022, 1) | inferred |
| 10 | 0x39948c | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0x0, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x39948c | (register, 0x101, 1) = float_equal((register, 0x5000, 8), (const, 0x0, 8)) | (register, 0x101, 1) | (register, 0x5000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x39948c | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x39948c | (unique, 0x10000022, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000022, 1) | (unique, 0x1b500, 1) | inferred |
| 14 | 0x399490 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 15 | 0x399490 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 16 | 0x399490 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 17 | 0x399494 | (register, 0x5020, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 18 | 0x399498 | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 19 | 0x399498 | if ((unique, 0x10000023, 1)) goto (ram, 0x39949c, 1) |  | (ram, 0x39949c, 1), (unique, 0x10000023, 1) | inferred |
| 20 | 0x399498 | (unique, 0x10000023, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x10000023, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 21 | 0x399498 | (unique, 0x10000036, 8) = copy((register, 0x5020, 8)) | (unique, 0x10000036, 8) | (register, 0x5020, 8) | inferred |
| 22 | 0x399498 | (unique, 0x1000003e, 8) = copy((register, 0x5000, 8)) | (unique, 0x1000003e, 8) | (register, 0x5000, 8) | inferred |
| 23 | 0x39949c | (register, 0x5000, 8) = phi((unique, 0x10000036, 8), (unique, 0x1000003e, 8)) | (register, 0x5000, 8) | (unique, 0x10000036, 8), (unique, 0x1000003e, 8) | inferred |
| 24 | 0x3994a0 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 25 | 0x3994a4 | (unique, 0x10000046, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10000046, 8) | (register, 0x5000, 8) | inferred |
| 26 | 0x3994a4 | (register, 0x5000, 8) = cast((unique, 0x10000046, 8)) | (register, 0x5000, 8) | (unique, 0x10000046, 8) | inferred |
| 27 | 0x3994ac | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 8), (const, 0x41dfffffffc00000, 8)) | (unique, 0x2800, 1) | (register, 0x5000, 8), (const, 0x41dfffffffc00000, 8) | inferred |
| 28 | 0x3994ac | if ((unique, 0x2800, 1)) goto (ram, 0x3994c8, 1) |  | (ram, 0x3994c8, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x3994b8 | (register, 0x100, 1) = float_lessequal((const, 0xc1dfffffffc00000, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (const, 0xc1dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 30 | 0x3994bc | if ((register, 0x100, 1)) goto (ram, 0x3994c8, 1) |  | (ram, 0x3994c8, 1), (register, 0x100, 1) | inferred |
| 31 | 0x3994c0 | (register, 0x4010, 4) = trunc((register, 0x5000, 8)) | (register, 0x4010, 4) | (register, 0x5000, 8) | inferred |
| 32 | 0x3994c4 | (ram, 0x399294, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x399294, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 33 | 0x3994c4 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x3994d8 | (ram, 0x3201a0, 8)((register, 0x4000, 8), (unique, 0x1000002e, 8)) |  | (ram, 0x3201a0, 8), (register, 0x4000, 8), (unique, 0x1000002e, 8) | inferred |
| 35 | 0x3994d8 | return  |  | (const, 0x1, 4) | inferred |
| 36 | 0x3994d8 | (unique, 0x1000002e, 8) = copy((const, 0x816d75, 8)) | (unique, 0x1000002e, 8) | (const, 0x816d75, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x399470\n0x39948c"]
    BB1["Block 1\n0x39948c\n0x39948c"]
    BB2["Block 2\n0x39948c\n0x39948c"]
    BB3["Block 3\n0x399490\n0x399498"]
    BB4["Block 4\n0x399498\n0x399498"]
    BB5["Block 5\n0x39949c\n0x3994ac"]
    BB6["Block 6\n0x3994b0\n0x3994bc"]
    BB7["Block 7\n0x3994c0\n0x3994c4"]
    BB8["Block 8\n0x3994c8\n0x3994d8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x399470 | 0x39948c | 0 | 2 |
| 1 | 0x39948c | 0x39948c | 1 | 2 |
| 2 | 0x39948c | 0x39948c | 1 | 1 |
| 3 | 0x399490 | 0x399498 | 3 | 2 |
| 4 | 0x399498 | 0x399498 | 1 | 1 |
| 5 | 0x39949c | 0x3994ac | 2 | 2 |
| 6 | 0x3994b0 | 0x3994bc | 1 | 2 |
| 7 | 0x3994c0 | 0x3994c4 | 1 | 0 |
| 8 | 0x3994c8 | 0x3994d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x399470\n0x3994af"]
    BB1["Block 1\n0x3994b0\n0x3994bf"]
    BB2["Block 2\n0x3994c0\n0x3994c7"]
    BB3["Block 3\n0x3994c8\n0x3994db"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x399470 | 0x3994af | 16 |
| 1 | 0x3994b0 | 0x3994bf | 4 |
| 2 | 0x3994c0 | 0x3994c7 | 2 |
| 3 | 0x3994c8 | 0x3994db | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | mode | int |
| parameter | output_gamma | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x399294, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3201a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_alpha_mode["png_set_alpha_mode"]
    png_set_alpha_mode_fixed_callee["png_set_alpha_mode_fixed"]
    png_set_alpha_mode -->|"call"| png_set_alpha_mode_fixed_callee
    png_fixed_error_callee["png_fixed_error"]
    png_set_alpha_mode -->|"call"| png_fixed_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_alpha_mode_fixed` | `—` | `0x399294` | `0x3994c4` | No | No |  |
| `png_fixed_error` | `—` | `0x3201a0` | `0x3994d8` | No | Yes | png_fixed_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a268` | — | — | INDIRECTION | No | Yes |
| `0x895260` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x816000` | — | png_set_alpha_mode | — | DATA | Yes | Yes |
