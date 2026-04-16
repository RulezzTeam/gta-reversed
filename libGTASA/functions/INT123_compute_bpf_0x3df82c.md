# Function: `INT123_compute_bpf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3df82c` |
| **Signature** | `double INT123_compute_bpf(mpg123_handle * fr)` |
| **Return Type** | `double` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x3df82c` .. `0x3df8b3` |

## Function Metadata

**Comment:**

parse.c:1038
DWARF DIE: 1f61c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3df82c
 * Signature: double INT123_compute_bpf(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uint | uint
 */

/* parse.c:1038
   DWARF DIE: 1f61c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

double INT123_compute_bpf(mpg123_handle *fr)

{
  uint uVar1;
  
                    /* Unresolved local var: double bpf@[???] */
  uVar1 = fr->lay - 1;
  if (uVar1 < 3) {
    return (*(double *)(&DAT_0081cde0 + (long)(int)uVar1 * 8) *
           (double)(long)tabsel_123[fr->lsf][uVar1][fr->bitrate_index]) /
           (double)(freqs[fr->sampling_frequency] << ((ulong)(uint)fr->lsf & 0x3f));
  }
  return 1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3df830` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3df830` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3df834` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x3df83c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 4 | `0x3df83c` | **CBRANCH** | `` | `(ram, 0x3df8ac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3df844` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3df844` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000099, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x3df844` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3df844` | **CAST** | `(unique, 0x10000099, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 9 | `0x3df850` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x3df850` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3df850` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3df860` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x3df860` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x3df860` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9444, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3df868` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x3df868` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x81b238, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3df874` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x3df874` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3df874` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000011, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3df878` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x3df880` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 22 | `0x3df880` | **PTRADD** | `(unique, 0x10000061, 8)` | `(unique, 0x10000009, 8), (unique, 0x6db00, 8), (const, 0xc0, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3df880` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3df880` | **PTRADD** | `(unique, 0x10000079, 8)` | `(unique, 0x10000069, 8), (register, 0x4068, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3df880` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3df880` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000081, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3df88c` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x1000009d, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x3df88c` | **INT_MULT** | `(unique, 0x1a5e00, 8)` | `(unique, 0x1a3900, 8), (const, 0x8, 8)` | Integer multiplication |
| 29 | `0x3df88c` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(unique, 0x10000019, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3df88c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 31 | `0x3df88c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x81cde0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3df88c` | **CAST** | `(unique, 0x1000009d, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 33 | `0x3df88c` | **CAST** | `(unique, 0x100000a1, 8)` | `(unique, 0x1a6000, 8)` | Type cast without changing bit representation |
| 34 | `0x3df890` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x3df894` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 36 | `0x3df894` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4060, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 37 | `0x3df898` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 38 | `0x3df89c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 39 | `0x3df8a0` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4040, 8)` | P-code operation |
| 40 | `0x3df8a4` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point division |
| 41 | `0x3df8a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |
| 42 | `0x3df8ac` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| 43 | `0x3df8b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 159 | 162 | 3 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 7 | 175 | 168 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3df82c | — |
| block_1 | BlockNode | B1 | 0x3df8ac | — |
| block_2 | BlockNode | B2 | 0x3df840 | — |
| stmt_0 | StmtNode | load | 0x3df830 | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3df830 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3df834 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3df83c | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3df83c | 4 |
| expr_9 | ExprNode | None (ram, 0x3df8ac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3df844 | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3df844 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (unique, 0x10000099, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3df844 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3df844 | 8 |
| expr_17 | ExprNode | (unique, 0x10000099, 4) (unique, 0x49a00, 4) | — | — |
| stmt_18 | StmtNode | load | 0x3df850 | 9 |
| expr_19 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3df850 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (unique, 0x4d100, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3df850 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9448, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3df860 | 12 |
| expr_25 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3df860 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3df860 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9444, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3df868 | 15 |
| expr_31 | ExprNode | (unique, 0x6db00, 8) (unique, 0x49a00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3df868 | 16 |
| expr_33 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x81b238, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3df874 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3df874 | 18 |
| expr_37 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x81b3b8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3df874 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000011, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x3df878 | 20 |
| expr_41 | ExprNode | (register, 0x4068, 8) (unique, 0x78c00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x3df880 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3df880 | 22 |
| expr_45 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000009, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_46 | StmtNode | assignment | 0x3df880 | 23 |
| expr_47 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3df880 | 24 |
| expr_49 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000069, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x3df880 | 25 |
| expr_51 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3df880 | 26 |
| expr_53 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000081, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x3df88c | 27 |
| expr_55 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x1000009d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3df88c | 28 |
| expr_57 | ExprNode | (unique, 0x1a5e00, 8) (unique, 0x1a3900, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3df88c | 29 |
| expr_59 | ExprNode | (unique, 0x1a6000, 8) (unique, 0x10000019, 8), (unique, 0x1a5e00, 8), (const,... | — | — |
| stmt_60 | StmtNode | load | 0x3df88c | 30 |
| expr_61 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3df88c | 31 |
| expr_63 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x81cde0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3df88c | 32 |
| expr_65 | ExprNode | (unique, 0x1000009d, 4) (unique, 0x78c00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3df88c | 33 |
| expr_67 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x1a6000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3df890 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3df894 | 35 |
| expr_71 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3df894 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (register, 0x4060, 8), (unique, 0x4f500, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3df898 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3df89c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3df8a0 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 8) (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3df8a4 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_82 | StmtNode | return | 0x3df8a8 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3df8ac | 42 |
| expr_85 | ExprNode | (register, 0x5000, 8) (const, 0x3ff0000000000000, 8) | — | — |
| stmt_86 | StmtNode | return | 0x3df8b0 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3df830 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3df830 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 2 | 0x3df834 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 3 | 0x3df83c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 4 | 0x3df83c | if ((unique, 0x1d00, 1)) goto (ram, 0x3df8ac, 1) |  | (ram, 0x3df8ac, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x3df844 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3df844 | (register, 0x4050, 8) = int_zext((unique, 0x10000099, 4)) | (register, 0x4050, 8) | (unique, 0x10000099, 4) | inferred |
| 7 | 0x3df844 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 8 | 0x3df844 | (unique, 0x10000099, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000099, 4) | (unique, 0x49a00, 4) | inferred |
| 9 | 0x3df850 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x3df850 | (register, 0x4060, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4060, 8) | (unique, 0x4d100, 4) | inferred |
| 11 | 0x3df850 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9448, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9448, 8) | inferred |
| 12 | 0x3df860 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x3df860 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 14 | 0x3df860 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9444, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9444, 8) | inferred |
| 15 | 0x3df868 | (unique, 0x6db00, 8) = int_sext((unique, 0x49a00, 4)) | (unique, 0x6db00, 8) | (unique, 0x49a00, 4) | inferred |
| 16 | 0x3df868 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x81b238, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x81b238, 8) | inferred |
| 17 | 0x3df874 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x3df874 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x81b3b8, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x81b3b8, 8) | inferred |
| 19 | 0x3df874 | (unique, 0xe300, 8) = ptradd((unique, 0x10000011, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000011, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 20 | 0x3df878 | (register, 0x4068, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4068, 8) | (unique, 0x78c00, 4) | inferred |
| 21 | 0x3df880 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 22 | 0x3df880 | (unique, 0x10000061, 8) = ptradd((unique, 0x10000009, 8), (unique, 0x6db00, 8), (const, 0xc0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000009, 8), (unique, 0x6db00, 8), (const, 0xc0, 8) | inferred |
| 23 | 0x3df880 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3df880 | (unique, 0x10000079, 8) = ptradd((unique, 0x10000069, 8), (register, 0x4068, 8), (const, 0x40, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000069, 8), (register, 0x4068, 8), (const, 0x40, 8) | inferred |
| 25 | 0x3df880 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3df880 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000081, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000081, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 27 | 0x3df88c | (unique, 0x1a3900, 8) = int_sext((unique, 0x1000009d, 4)) | (unique, 0x1a3900, 8) | (unique, 0x1000009d, 4) | inferred |
| 28 | 0x3df88c | (unique, 0x1a5e00, 8) = int_mult((unique, 0x1a3900, 8), (const, 0x8, 8)) | (unique, 0x1a5e00, 8) | (unique, 0x1a3900, 8), (const, 0x8, 8) | inferred |
| 29 | 0x3df88c | (unique, 0x1a6000, 8) = ptradd((unique, 0x10000019, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8)) | (unique, 0x1a6000, 8) | (unique, 0x10000019, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3df88c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 31 | 0x3df88c | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x81cde0, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x81cde0, 8) | inferred |
| 32 | 0x3df88c | (unique, 0x1000009d, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000009d, 4) | (unique, 0x78c00, 4) | inferred |
| 33 | 0x3df88c | (unique, 0x100000a1, 8) = cast((unique, 0x1a6000, 8)) | (unique, 0x100000a1, 8) | (unique, 0x1a6000, 8) | inferred |
| 34 | 0x3df890 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 35 | 0x3df894 | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 36 | 0x3df894 | (register, 0x4040, 8) = int_left((register, 0x4060, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (register, 0x4060, 8), (unique, 0x4f500, 8) | inferred |
| 37 | 0x3df898 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 38 | 0x3df89c | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 39 | 0x3df8a0 | (register, 0x5020, 8) = int2float((register, 0x4040, 8)) | (register, 0x5020, 8) | (register, 0x4040, 8) | inferred |
| 40 | 0x3df8a4 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 41 | 0x3df8a8 | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |
| 42 | 0x3df8ac | (register, 0x5000, 8) = copy((const, 0x3ff0000000000000, 8)) | (register, 0x5000, 8) | (const, 0x3ff0000000000000, 8) | inferred |
| 43 | 0x3df8b0 | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3df82c\n0x3df83c"]
    BB1["Block 1\n0x3df8ac\n0x3df8b0"]
    BB2["Block 2\n0x3df840\n0x3df8a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3df82c | 0x3df83c | 0 | 2 |
| 1 | 0x3df8ac | 0x3df8b0 | 1 | 0 |
| 2 | 0x3df840 | 0x3df8a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3df82c\n0x3df83f"]
    BB1["Block 1\n0x3df840\n0x3df8ab"]
    BB2["Block 2\n0x3df8ac\n0x3df8b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3df82c | 0x3df83f | 5 |
| 1 | 0x3df840 | 0x3df8ab | 27 |
| 2 | 0x3df8ac | 0x3df8b3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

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
| `0x86bcf8` | — | — | INDIRECTION | No | Yes |
| `0x89be50` | — | — | DATA | No | Yes |
