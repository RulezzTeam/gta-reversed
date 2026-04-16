# Function: `mpg123_geteq`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dbffc` |
| **Signature** | `double mpg123_geteq(mpg123_handle * mh, mpg123_channels channel, int band)` |
| **Return Type** | `double` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x3dbffc` .. `0x3dc05f` |

## Function Metadata

**Comment:**

libmpg123.c:414
DWARF DIE: 1f4176
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dbffc
 * Signature: double mpg123_geteq(mpg123_handle * mh, mpg123_channels channel, int band)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: double | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: mpg123_channels | mpg123_channels
 */

/* libmpg123.c:414
   DWARF DIE: 1f4176
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

double mpg123_geteq(mpg123_handle *mh,mpg123_channels channel,int band)

{
  double dVar1;
  
                    /* Unresolved local var: double ret@[DW_OP_constu: 0; DW_OP_stack_value] */
  if (mh == (mpg123_handle *)0x0) {
    return -1.0;
  }
  dVar1 = 0.0;
  if ((uint)band < 0x20) {
    if (channel == MPG123_LEFT) {
      return mh->equalizer[0][band];
    }
    if (channel == MPG123_RIGHT) {
      dVar1 = mh->equalizer[1][band];
    }
    else if (channel == MPG123_LR) {
      return (mh->equalizer[0][band] + mh->equalizer[1][band]) * 0.5;
    }
  }
  return dVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dbffc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3dbffc` | **CBRANCH** | `` | `(ram, 0x3dc040, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3dc004` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x3dc008` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000122, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| 4 | `0x3dc008` | **CBRANCH** | `` | `(ram, 0x3dc05c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3dc008` | **CAST** | `(unique, 0x10000122, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 6 | `0x3dc00c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 7 | `0x3dc010` | **CBRANCH** | `` | `(ram, 0x3dc048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3dc014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 9 | `0x3dc018` | **CBRANCH** | `` | `(ram, 0x3dc054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3dc01c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 11 | `0x3dc020` | **CBRANCH** | `` | `(ram, 0x3dc05c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3dc024` | **INT_SEXT** | `(unique, 0x10000032, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x3dc024` | **INT_SEXT** | `(unique, 0x1000003a, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x3dc028` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x3dc028` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3dc028` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3dc028` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b2, 8), (unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3dc02c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x3dc02c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3dc02c` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3dc02c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3dc02c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ca, 8), (unique, 0x1000003a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3dc030` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 24 | `0x3dc038` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point multiplication |
| 25 | `0x3dc03c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |
| 26 | `0x3dc040` | **COPY** | `(register, 0x5000, 8)` | `(const, 0xbff0000000000000, 8)` | Direct copy/assignment of a value |
| 27 | `0x3dc044` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |
| 28 | `0x3dc048` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x3dc04c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x3dc04c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3dc04c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3dc04c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3dc050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |
| 34 | `0x3dc054` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x3dc058` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x3dc058` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3dc058` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3dc058` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3dc058` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f2, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3dc05c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |
| 41 | `0x3dc05c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| band | (register, 0x4010, 4) | ? | — | 90 | 210 | 120 |
| dVar1 | (register, 0x5000, 8) | ? | — | 89 | 164 | 75 |
| dVar1 | (register, 0x5000, 8) | ? | — | 13 | 164 | 151 |
| dVar1 | (register, 0x5000, 8) | ? | — | 101 | 164 | 63 |
| mh | (register, 0x4000, 8) | ? | — | 0 | 194 | 194 |
| channel | (register, 0x4008, 4) | ? | — | 25 | 47 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| band | int | 1 |
| mh | mpg123_handle * | 1 |
| channel | mpg123_channels | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dVar1 | double | (register, 0x5000, 8) |
| dVar1 | double | (register, 0x5000, 8) |
| dVar1 | double | (register, 0x5000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dVar1 | (register, 0x5000, 8) | 0x3dc05c | RETURN@0x3dc05c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dbffc | — |
| block_1 | BlockNode | B1 | 0x3dc040 | — |
| block_2 | BlockNode | B2 | 0x3dc000 | — |
| block_3 | BlockNode | B3 | 0x3dc00c | — |
| block_4 | BlockNode | B4 | 0x3dc048 | — |
| block_5 | BlockNode | B5 | 0x3dc014 | — |
| block_6 | BlockNode | B6 | 0x3dc054 | — |
| block_7 | BlockNode | B7 | 0x3dc01c | — |
| block_8 | BlockNode | B8 | 0x3dc05c | — |
| block_9 | BlockNode | B9 | 0x3dc024 | — |
| stmt_0 | StmtNode | assignment | 0x3dbffc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3dbffc | 1 |
| expr_3 | ExprNode | None (ram, 0x3dc040, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dc004 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3dc008 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000122, 4), (const, 0x20, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3dc008 | 4 |
| expr_9 | ExprNode | None (ram, 0x3dc05c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3dc008 | 5 |
| expr_11 | ExprNode | (unique, 0x10000122, 4) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3dc00c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3dc010 | 7 |
| expr_15 | ExprNode | None (ram, 0x3dc048, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3dc014 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3dc018 | 9 |
| expr_19 | ExprNode | None (ram, 0x3dc054, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3dc01c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3dc020 | 11 |
| expr_23 | ExprNode | None (ram, 0x3dc05c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3dc024 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3dc024 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | load | 0x3dc028 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3dc028 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3dc028 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3dc028 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b2, 8), (unique, 0x10000032, 8), (const,... | — | — |
| stmt_36 | StmtNode | load | 0x3dc02c | 18 |
| expr_37 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3dc02c | 19 |
| expr_39 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3dc02c | 20 |
| expr_41 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | assignment | 0x3dc02c | 21 |
| expr_43 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3dc02c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ca, 8), (unique, 0x1000003a, 8), (const,... | — | — |
| stmt_46 | StmtNode | assignment | 0x3dc030 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3dc038 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_50 | StmtNode | return | 0x3dc03c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3dc040 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 8) (const, 0xbff0000000000000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x3dc044 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3dc048 | 28 |
| expr_57 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_58 | StmtNode | load | 0x3dc04c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3dc04c | 30 |
| expr_61 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3dc04c | 31 |
| expr_63 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3dc04c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_66 | StmtNode | return | 0x3dc050 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3dc054 | 34 |
| expr_69 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_70 | StmtNode | load | 0x3dc058 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3dc058 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3dc058 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_76 | StmtNode | assignment | 0x3dc058 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3dc058 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f2, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_80 | StmtNode | return | 0x3dc05c | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3dc05c | 41 |
| expr_83 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dbffc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3dbffc | if ((unique, 0x31600, 1)) goto (ram, 0x3dc040, 1) |  | (ram, 0x3dc040, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3dc004 | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x3dc008 | (unique, 0x1d00, 1) = int_less((unique, 0x10000122, 4), (const, 0x20, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000122, 4), (const, 0x20, 4) | inferred |
| 4 | 0x3dc008 | if ((unique, 0x1d00, 1)) goto (ram, 0x3dc05c, 1) |  | (ram, 0x3dc05c, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x3dc008 | (unique, 0x10000122, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000122, 4) | (register, 0x4010, 4) | inferred |
| 6 | 0x3dc00c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 7 | 0x3dc010 | if ((register, 0x108, 1)) goto (ram, 0x3dc048, 1) |  | (ram, 0x3dc048, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3dc014 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 9 | 0x3dc018 | if ((register, 0x108, 1)) goto (ram, 0x3dc054, 1) |  | (ram, 0x3dc054, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3dc01c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 11 | 0x3dc020 | if ((register, 0x108, 1)) goto (ram, 0x3dc05c, 1) |  | (ram, 0x3dc05c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3dc024 | (unique, 0x10000032, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x10000032, 8) | (register, 0x4010, 4) | inferred |
| 13 | 0x3dc024 | (unique, 0x1000003a, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x1000003a, 8) | (register, 0x4010, 4) | inferred |
| 14 | 0x3dc028 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x3dc028 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 16 | 0x3dc028 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3dc028 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b2, 8), (unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b2, 8), (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 18 | 0x3dc02c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x3dc02c | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 20 | 0x3dc02c | (unique, 0x100000c2, 8) = ptradd((unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 21 | 0x3dc02c | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3dc02c | (unique, 0xc200, 8) = ptradd((unique, 0x100000ca, 8), (unique, 0x1000003a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ca, 8), (unique, 0x1000003a, 8), (const, 0x8, 8) | inferred |
| 23 | 0x3dc030 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 24 | 0x3dc038 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 25 | 0x3dc03c | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |
| 26 | 0x3dc040 | (register, 0x5000, 8) = copy((const, 0xbff0000000000000, 8)) | (register, 0x5000, 8) | (const, 0xbff0000000000000, 8) | inferred |
| 27 | 0x3dc044 | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |
| 28 | 0x3dc048 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 29 | 0x3dc04c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x3dc04c | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 31 | 0x3dc04c | (unique, 0x100000da, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3dc04c | (unique, 0xc200, 8) = ptradd((unique, 0x100000da, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 33 | 0x3dc050 | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |
| 34 | 0x3dc054 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 35 | 0x3dc058 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x3dc058 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 37 | 0x3dc058 | (unique, 0x100000ea, 8) = ptradd((unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 38 | 0x3dc058 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3dc058 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f2, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f2, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 40 | 0x3dc05c | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |
| 41 | 0x3dc05c | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3dbffc\n0x3dbffc"]
    BB1["Block 1\n0x3dc040\n0x3dc044"]
    BB2["Block 2\n0x3dc000\n0x3dc008"]
    BB3["Block 3\n0x3dc00c\n0x3dc010"]
    BB4["Block 4\n0x3dc048\n0x3dc050"]
    BB5["Block 5\n0x3dc014\n0x3dc018"]
    BB6["Block 6\n0x3dc054\n0x3dc058"]
    BB7["Block 7\n0x3dc01c\n0x3dc020"]
    BB8["Block 8\n0x3dc05c\n0x3dc05c"]
    BB9["Block 9\n0x3dc024\n0x3dc03c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dbffc | 0x3dbffc | 0 | 2 |
| 1 | 0x3dc040 | 0x3dc044 | 1 | 0 |
| 2 | 0x3dc000 | 0x3dc008 | 1 | 2 |
| 3 | 0x3dc00c | 0x3dc010 | 1 | 2 |
| 4 | 0x3dc048 | 0x3dc050 | 1 | 0 |
| 5 | 0x3dc014 | 0x3dc018 | 1 | 2 |
| 6 | 0x3dc054 | 0x3dc058 | 1 | 1 |
| 7 | 0x3dc01c | 0x3dc020 | 1 | 2 |
| 8 | 0x3dc05c | 0x3dc05c | 3 | 0 |
| 9 | 0x3dc024 | 0x3dc03c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3dbffc\n0x3dbfff"]
    BB1["Block 1\n0x3dc000\n0x3dc00b"]
    BB2["Block 2\n0x3dc00c\n0x3dc013"]
    BB3["Block 3\n0x3dc014\n0x3dc01b"]
    BB4["Block 4\n0x3dc01c\n0x3dc023"]
    BB5["Block 5\n0x3dc024\n0x3dc03f"]
    BB6["Block 6\n0x3dc040\n0x3dc047"]
    BB7["Block 7\n0x3dc048\n0x3dc053"]
    BB8["Block 8\n0x3dc054\n0x3dc05b"]
    BB9["Block 9\n0x3dc05c\n0x3dc05f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dbffc | 0x3dbfff | 1 |
| 1 | 0x3dc000 | 0x3dc00b | 3 |
| 2 | 0x3dc00c | 0x3dc013 | 2 |
| 3 | 0x3dc014 | 0x3dc01b | 2 |
| 4 | 0x3dc01c | 0x3dc023 | 2 |
| 5 | 0x3dc024 | 0x3dc03f | 7 |
| 6 | 0x3dc040 | 0x3dc047 | 2 |
| 7 | 0x3dc048 | 0x3dc053 | 3 |
| 8 | 0x3dc054 | 0x3dc05b | 2 |
| 9 | 0x3dc05c | 0x3dc05f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | band | int |
| parameter | mh | mpg123_handle * |
| parameter | channel | mpg123_channels |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bbc0` | — | — | INDIRECTION | No | Yes |
| `0x89b8e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3dc040` | mpg123_geteq | mpg123_geteq | — | CONDITIONAL_JUMP | No | Yes |
