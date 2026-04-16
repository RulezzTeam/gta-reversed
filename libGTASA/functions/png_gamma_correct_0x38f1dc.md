# Function: `png_gamma_correct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38f1dc` |
| **Signature** | `png_uint_16 png_gamma_correct(png_structrp png_ptr, uint value, png_fixed_point gamma_val)` |
| **Return Type** | `typedef png_uint_16 word` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x38f1dc` .. `0x38f283` |

## Function Metadata

**Comment:**

png.c:3953
DWARF DIE: 16bacc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38f1dc
 * Signature: png_uint_16 png_gamma_correct(png_structrp png_ptr, uint value, png_fixed_point gamma_val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pow @ 0x329170 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: double | double
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* png.c:3953
   DWARF DIE: 16bacc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_uint_16 png_gamma_correct(png_structrp png_ptr,uint value,png_fixed_point gamma_val)

{
  double dVar1;
  
  if (png_ptr->bit_depth == '\b') {
                    /* Begin: inline png_byte png_gamma_8bit_correct(uint value, png_fixed_point
                       gamma_val) */
    if (value - 1 < 0xfe) {
      dVar1 = pow((double)(int)value / 255.0,(double)gamma_val * 1e-05);
      value = (uint)(dVar1 * 255.0 + 0.5);
    }
    value = value & 0xff;
  }
  else {
                    /* Begin: inline png_uint_16 png_gamma_16bit_correct(uint value, png_fixed_point
                       gamma_val) */
    if (value - 1 < 0xfffe) {
      dVar1 = pow((double)(int)value / 65535.0,(double)gamma_val * 1e-05);
      value = (uint)(dVar1 * 65535.0 + 0.5);
    }
  }
  return (png_uint_16)value;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38f1e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x38f1e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38f1ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 3 | `0x38f1f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 4 | `0x38f1f4` | **CBRANCH** | `` | `(ram, 0x38f238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x38f1fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xfe, 4)` | Unsigned integer less-than (<) |
| 6 | `0x38f1fc` | **CBRANCH** | `` | `(ram, 0x38f230, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x38f210` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x10000030, 4)` | P-code operation |
| 8 | `0x38f210` | **CAST** | `(unique, 0x10000030, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 9 | `0x38f214` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x4010, 4)` | P-code operation |
| 10 | `0x38f218` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x406fe00000000000, 8)` | Floating-point division |
| 11 | `0x38f21c` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 12 | `0x38f220` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329170, 8), (register, 0x5000, 8), (register, 0x5020, 8)` | Direct function call |
| 13 | `0x38f228` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (const, 0x406fe00000000000, 8)` | Floating-point multiplication |
| 14 | `0x38f228` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 15 | `0x38f22c` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 16 | `0x38f230` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 17 | `0x38f230` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x38f234` | **BRANCH** | `` | `(ram, 0x38f274, 1)` | Unconditional jump to target address |
| 19 | `0x38f240` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xfffe, 4)` | Unsigned integer less-than (<) |
| 20 | `0x38f240` | **CBRANCH** | `` | `(ram, 0x38f274, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x38f254` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x1000002c, 4)` | P-code operation |
| 22 | `0x38f254` | **CAST** | `(unique, 0x1000002c, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 23 | `0x38f258` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x4010, 4)` | P-code operation |
| 24 | `0x38f25c` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40efffe000000000, 8)` | Floating-point division |
| 25 | `0x38f260` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 26 | `0x38f264` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329170, 8), (register, 0x5000, 8), (register, 0x5020, 8)` | Direct function call |
| 27 | `0x38f26c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (const, 0x40efffe000000000, 8)` | Floating-point multiplication |
| 28 | `0x38f26c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 29 | `0x38f270` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 30 | `0x38f274` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x24300, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x38f280` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 32 | `0x38f280` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| value | (unique, 0x24300, 4) | ? | — | 83 | 317 | 234 |
| value | (register, 0x4008, 4) | ? | — | 83 | 318 | 235 |
| value | (register, 0x4008, 4) | ? | — | 204 | 317 | 113 |
| value | (register, 0x4008, 4) | ? | — | 28 | 346 | 318 |
| value | (register, 0x4008, 4) | ? | — | 150 | 317 | 167 |
| value | (register, 0x4008, 4) | ? | — | 81 | 318 | 237 |
| gamma_val | (register, 0x4010, 4) | ? | — | 61 | 130 | 69 |
| dVar1 | (register, 0x5000, 8) | ? | — | 143 | 148 | 5 |
| dVar1 | (register, 0x5000, 8) | ? | — | 74 | 79 | 5 |
| png_ptr | (register, 0x4000, 8) | ? | — | 344 | 344 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | uint | 6 |
| gamma_val | typedef png_fixed_point png_int_32 | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| value | (register, 0x4008, 4) | 0x38f230 | INT_AND@0x38f230 |
| value | (register, 0x4008, 4) | 0x38f274 | SUBPIECE@0x38f280 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38f1dc | — |
| block_1 | BlockNode | B1 | 0x38f238 | — |
| block_2 | BlockNode | B2 | 0x38f244 | — |
| block_3 | BlockNode | B3 | 0x38f1f8 | — |
| block_4 | BlockNode | B4 | 0x38f200 | — |
| block_5 | BlockNode | B5 | 0x38f230 | — |
| block_6 | BlockNode | B6 | 0x38f274 | — |
| stmt_0 | StmtNode | load | 0x38f1e8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38f1e8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38f1ec | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x38f1f0 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x38f1f4 | 4 |
| expr_9 | ExprNode | None (ram, 0x38f238, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x38f1fc | 5 |
| expr_11 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xfe, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x38f1fc | 6 |
| expr_13 | ExprNode | None (ram, 0x38f230, 1), (unique, 0x1d00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x38f210 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 8) (unique, 0x10000030, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38f210 | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 4) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38f214 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 8) (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38f218 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x406fe00000000000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38f21c | 11 |
| expr_23 | ExprNode | (register, 0x5020, 8) (register, 0x5040, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_24 | StmtNode | call | 0x38f220 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 8) (ram, 0x329170, 8), (register, 0x5000, 8), (register, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x38f228 | 13 |
| expr_27 | ExprNode | (unique, 0x176200, 8) (register, 0x5000, 8), (const, 0x406fe00000000000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38f228 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 8) (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38f22c | 15 |
| expr_31 | ExprNode | (register, 0x4008, 4) (register, 0x5000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38f230 | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x38f230 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x38f234 | 18 |
| expr_37 | ExprNode | None (ram, 0x38f274, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x38f240 | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xfffe, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x38f240 | 20 |
| expr_41 | ExprNode | None (ram, 0x38f274, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x38f254 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 8) (unique, 0x1000002c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38f254 | 22 |
| expr_45 | ExprNode | (unique, 0x1000002c, 4) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x38f258 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 8) (register, 0x4010, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38f25c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x40efffe000000000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38f260 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 8) (register, 0x5040, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_52 | StmtNode | call | 0x38f264 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 8) (ram, 0x329170, 8), (register, 0x5000, 8), (register, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x38f26c | 27 |
| expr_55 | ExprNode | (unique, 0x176200, 8) (register, 0x5000, 8), (const, 0x40efffe000000000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x38f26c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 8) (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x38f270 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 4) (register, 0x5000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x38f274 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 4) (unique, 0x24300, 4), (register, 0x4008, 4), (register,... | — | — |
| stmt_62 | StmtNode | return | 0x38f280 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x38f280 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38f1e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x38f1e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 2 | 0x38f1ec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 3 | 0x38f1f0 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 4 | 0x38f1f4 | if ((register, 0x108, 1)) goto (ram, 0x38f238, 1) |  | (ram, 0x38f238, 1), (register, 0x108, 1) | inferred |
| 5 | 0x38f1fc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xfe, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xfe, 4) | inferred |
| 6 | 0x38f1fc | if ((unique, 0x1d00, 1)) goto (ram, 0x38f230, 1) |  | (ram, 0x38f230, 1), (unique, 0x1d00, 1) | inferred |
| 7 | 0x38f210 | (register, 0x5000, 8) = int2float((unique, 0x10000030, 4)) | (register, 0x5000, 8) | (unique, 0x10000030, 4) | inferred |
| 8 | 0x38f210 | (unique, 0x10000030, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000030, 4) | (register, 0x4008, 4) | inferred |
| 9 | 0x38f214 | (register, 0x5040, 8) = int2float((register, 0x4010, 4)) | (register, 0x5040, 8) | (register, 0x4010, 4) | inferred |
| 10 | 0x38f218 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (const, 0x406fe00000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x406fe00000000000, 8) | inferred |
| 11 | 0x38f21c | (register, 0x5020, 8) = float_mult((register, 0x5040, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 12 | 0x38f220 | (register, 0x5000, 8) = (ram, 0x329170, 8)((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (ram, 0x329170, 8), (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 13 | 0x38f228 | (unique, 0x176200, 8) = float_mult((register, 0x5000, 8), (const, 0x406fe00000000000, 8)) | (unique, 0x176200, 8) | (register, 0x5000, 8), (const, 0x406fe00000000000, 8) | inferred |
| 14 | 0x38f228 | (register, 0x5000, 8) = float_add((unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 15 | 0x38f22c | (register, 0x4008, 4) = trunc((register, 0x5000, 8)) | (register, 0x4008, 4) | (register, 0x5000, 8) | inferred |
| 16 | 0x38f230 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xff, 4) | inferred |
| 17 | 0x38f230 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 18 | 0x38f234 | branch((ram, 0x38f274, 1)) |  | (ram, 0x38f274, 1) | inferred |
| 19 | 0x38f240 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xfffe, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xfffe, 4) | inferred |
| 20 | 0x38f240 | if ((unique, 0x1d00, 1)) goto (ram, 0x38f274, 1) |  | (ram, 0x38f274, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x38f254 | (register, 0x5000, 8) = int2float((unique, 0x1000002c, 4)) | (register, 0x5000, 8) | (unique, 0x1000002c, 4) | inferred |
| 22 | 0x38f254 | (unique, 0x1000002c, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000002c, 4) | (register, 0x4008, 4) | inferred |
| 23 | 0x38f258 | (register, 0x5040, 8) = int2float((register, 0x4010, 4)) | (register, 0x5040, 8) | (register, 0x4010, 4) | inferred |
| 24 | 0x38f25c | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (const, 0x40efffe000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40efffe000000000, 8) | inferred |
| 25 | 0x38f260 | (register, 0x5020, 8) = float_mult((register, 0x5040, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 26 | 0x38f264 | (register, 0x5000, 8) = (ram, 0x329170, 8)((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (ram, 0x329170, 8), (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 27 | 0x38f26c | (unique, 0x176200, 8) = float_mult((register, 0x5000, 8), (const, 0x40efffe000000000, 8)) | (unique, 0x176200, 8) | (register, 0x5000, 8), (const, 0x40efffe000000000, 8) | inferred |
| 28 | 0x38f26c | (register, 0x5000, 8) = float_add((unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 29 | 0x38f270 | (register, 0x4008, 4) = trunc((register, 0x5000, 8)) | (register, 0x4008, 4) | (register, 0x5000, 8) | inferred |
| 30 | 0x38f274 | (register, 0x4008, 4) = phi((unique, 0x24300, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x24300, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 31 | 0x38f280 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 32 | 0x38f280 | (register, 0x4000, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x38f1dc\n0x38f1f4"]
    BB1["Block 1\n0x38f238\n0x38f240"]
    BB2["Block 2\n0x38f244\n0x38f270"]
    BB3["Block 3\n0x38f1f8\n0x38f1fc"]
    BB4["Block 4\n0x38f200\n0x38f22c"]
    BB5["Block 5\n0x38f230\n0x38f234"]
    BB6["Block 6\n0x38f274\n0x38f280"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38f1dc | 0x38f1f4 | 0 | 2 |
| 1 | 0x38f238 | 0x38f240 | 1 | 2 |
| 2 | 0x38f244 | 0x38f270 | 1 | 1 |
| 3 | 0x38f1f8 | 0x38f1fc | 1 | 2 |
| 4 | 0x38f200 | 0x38f22c | 1 | 1 |
| 5 | 0x38f230 | 0x38f234 | 2 | 1 |
| 6 | 0x38f274 | 0x38f280 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x38f1dc\n0x38f1f7"]
    BB1["Block 1\n0x38f1f8\n0x38f1ff"]
    BB2["Block 2\n0x38f200\n0x38f22f"]
    BB3["Block 3\n0x38f230\n0x38f237"]
    BB4["Block 4\n0x38f238\n0x38f243"]
    BB5["Block 5\n0x38f244\n0x38f273"]
    BB6["Block 6\n0x38f274\n0x38f283"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38f1dc | 0x38f1f7 | 7 |
| 1 | 0x38f1f8 | 0x38f1ff | 2 |
| 2 | 0x38f200 | 0x38f22f | 12 |
| 3 | 0x38f230 | 0x38f237 | 2 |
| 4 | 0x38f238 | 0x38f243 | 3 |
| 5 | 0x38f244 | 0x38f273 | 12 |
| 6 | 0x38f274 | 0x38f283 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | uint |
| parameter | gamma_val | typedef png_fixed_point png_int_32 |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329170, 8) |
| call_arg | callee: (ram, 0x329170, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_gamma_correct["png_gamma_correct"]
    png_gamma_correct_caller["png_gamma_correct"]
    png_gamma_correct_caller --> png_gamma_correct
    pow_callee["pow"]
    png_gamma_correct -->|"call"| pow_callee
    pow_callee["pow"]
    png_gamma_correct -->|"call"| pow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_gamma_correct` | `—` | `0x320540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pow` | `<EXTERNAL>` | `0x329170` | `0x38f220` | No | Yes | pow |
| `pow` | `<EXTERNAL>` | `0x329170` | `0x38f264` | No | Yes | pow |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941350` | — | — | DATA | No | Yes |
| `0x32054c` | png_gamma_correct | — | COMPUTED_CALL | Yes | Yes |
| `0x869d20` | — | — | INDIRECTION | No | Yes |
| `0x893e90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_gamma_correct | — | WRITE | Yes | Yes |
