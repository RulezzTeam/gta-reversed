# Function: `mpg123_eq`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dbf68` |
| **Signature** | `int mpg123_eq(mpg123_handle * mh, mpg123_channels channel, int band, double val)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x3dbf68` .. `0x3dbffb` |

## Function Metadata

**Comment:**

libmpg123.c:395
DWARF DIE: 1f4122
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dbf68
 * Signature: int mpg123_eq(mpg123_handle * mh, mpg123_channels channel, int band, double val)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: mpg123_channels | mpg123_channels
 * TYPE: double | double
 */

/* libmpg123.c:395
   DWARF DIE: 1f4122
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int mpg123_eq(mpg123_handle *mh,mpg123_channels channel,int band,double val)

{
  int iVar1;
  long lVar2;
  
  if (mh == (mpg123_handle *)0x0) {
    return -1;
  }
  if (0x1f < (uint)band) {
    iVar1 = 0x10;
LAB_003dbf7c:
    mh->err = iVar1;
    return -1;
  }
  if (channel == MPG123_LEFT) {
    lVar2 = 0;
  }
  else if (channel == MPG123_RIGHT) {
    lVar2 = 1;
  }
  else {
    if (channel != MPG123_LR) {
      iVar1 = 2;
      goto LAB_003dbf7c;
    }
    lVar2 = 0;
    mh->equalizer[1][band] = val;
  }
  mh->equalizer[lVar2][band] = val;
  mh->have_eq_settings = 1;
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dbf68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3dbf68` | **CBRANCH** | `` | `(ram, 0x3dbf8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3dbf6c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 4), (unique, 0x100000a5, 4)` | Unsigned integer less-than (<) |
| 3 | `0x3dbf6c` | **CAST** | `(unique, 0x100000a5, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 4 | `0x3dbf70` | **CBRANCH** | `` | `(ram, 0x3dbf98, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3dbf78` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 6 | `0x3dbf7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 7 | `0x3dbf7c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3dbf7c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3dbf88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x3dbf88` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 11 | `0x3dbf94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x3dbf94` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 13 | `0x3dbf98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 14 | `0x3dbf9c` | **CBRANCH** | `` | `(ram, 0x3dbfc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3dbfa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 16 | `0x3dbfa4` | **CBRANCH** | `` | `(ram, 0x3dbfc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3dbfa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 18 | `0x3dbfac` | **CBRANCH** | `` | `(ram, 0x3dbff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3dbfb0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3dbfb4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x3dbfb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 22 | `0x3dbfb8` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3dbfb8` | **PTRADD** | `(unique, 0x10000065, 8)` | `(unique, 0x10000025, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3dbfb8` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3dbfb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000006d, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3dbfbc` | **BRANCH** | `` | `(ram, 0x3dbfcc, 1)` | Unconditional jump to target address |
| 27 | `0x3dbfc0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x3dbfc4` | **BRANCH** | `` | `(ram, 0x3dbfcc, 1)` | Unconditional jump to target address |
| 29 | `0x3dbfc8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 30 | `0x3dbfcc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3dbfdc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x3dbfe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 33 | `0x3dbfe0` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3dbfe0` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000004d, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3dbfe0` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3dbfe0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3dbfe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 38 | `0x3dbfe4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4878, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3dbfec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 40 | `0x3dbfec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x3dbff4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 42 | `0x3dbff8` | **BRANCH** | `` | `(ram, 0x3dbf7c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | ? | — | 172 | 198 | 26 |
| lVar2 | (register, 0x4048, 8) | ? | — | 70 | 172 | 102 |
| lVar2 | (register, 0x4048, 8) | ? | — | 110 | 172 | 62 |
| lVar2 | (register, 0x4048, 8) | ? | — | 111 | 172 | 61 |
| iVar1 | (register, 0x4048, 4) | ? | — | 21 | 178 | 157 |
| iVar1 | (register, 0x4048, 4) | ? | — | 176 | 178 | 2 |
| iVar1 | (register, 0x4048, 4) | ? | — | 177 | 178 | 1 |
| mh | (register, 0x4000, 8) | ? | — | 0 | 194 | 194 |
| channel | (register, 0x4008, 4) | ? | — | 31 | 53 | 22 |
| band | (register, 0x4010, 4) | ? | — | 60 | 203 | 143 |
| val | (register, 0x5000, 8) | ? | — | 72 | 97 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| channel | mpg123_channels | 1 |
| band | int | 1 |
| val | double | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x3dbfcc | PTRADD@0x3dbfe0 |
| iVar1 | (register, 0x4048, 4) | 0x3dbf7c | STORE@0x3dbf7c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dbf68 | — |
| block_1 | BlockNode | B1 | 0x3dbf8c | — |
| block_2 | BlockNode | B2 | 0x3dbf6c | — |
| block_3 | BlockNode | B3 | 0x3dbf98 | — |
| block_4 | BlockNode | B4 | 0x3dbfc0 | — |
| block_5 | BlockNode | B5 | 0x3dbfa0 | — |
| block_6 | BlockNode | B6 | 0x3dbfc8 | — |
| block_7 | BlockNode | B7 | 0x3dbfa8 | — |
| block_8 | BlockNode | B8 | 0x3dbff0 | — |
| block_9 | BlockNode | B9 | 0x3dbfb0 | — |
| block_10 | BlockNode | B10 | 0x3dbfcc | — |
| block_11 | BlockNode | B11 | 0x3dbf74 | — |
| block_12 | BlockNode | B12 | 0x3dbf7c | — |
| stmt_0 | StmtNode | assignment | 0x3dbf68 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3dbf68 | 1 |
| expr_3 | ExprNode | None (ram, 0x3dbf8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dbf6c | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (const, 0x1f, 4), (unique, 0x100000a5, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3dbf6c | 3 |
| expr_7 | ExprNode | (unique, 0x100000a5, 4) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3dbf70 | 4 |
| expr_9 | ExprNode | None (ram, 0x3dbf98, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3dbf78 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | store | 0x3dbf7c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3dbf7c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3dbf7c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_18 | StmtNode | return | 0x3dbf88 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3dbf88 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | return | 0x3dbf94 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3dbf94 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3dbf98 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3dbf9c | 14 |
| expr_29 | ExprNode | None (ram, 0x3dbfc0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3dbfa0 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3dbfa4 | 16 |
| expr_33 | ExprNode | None (ram, 0x3dbfc8, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3dbfa8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3dbfac | 18 |
| expr_37 | ExprNode | None (ram, 0x3dbff0, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3dbfb0 | 19 |
| expr_39 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3dbfb4 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3dbfb8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3dbfb8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3dbfb8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000025, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_48 | StmtNode | assignment | 0x3dbfb8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3dbfb8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006d, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_52 | StmtNode | branch | 0x3dbfbc | 26 |
| expr_53 | ExprNode | None (ram, 0x3dbfcc, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3dbfc0 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3dbfc4 | 28 |
| expr_57 | ExprNode | None (ram, 0x3dbfcc, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3dbfc8 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3dbfcc | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x3dbfdc | 31 |
| expr_63 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_64 | StmtNode | store | 0x3dbfe0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3dbfe0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3dbfe0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000004d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x3dbfe0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3dbfe0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_74 | StmtNode | store | 0x3dbfe4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3dbfe4 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4878, 8) | — | — |
| stmt_78 | StmtNode | return | 0x3dbfec | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3dbfec | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3dbff4 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3dbff8 | 42 |
| expr_85 | ExprNode | None (ram, 0x3dbf7c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dbf68 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3dbf68 | if ((unique, 0x31600, 1)) goto (ram, 0x3dbf8c, 1) |  | (ram, 0x3dbf8c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3dbf6c | (register, 0x105, 1) = int_less((const, 0x1f, 4), (unique, 0x100000a5, 4)) | (register, 0x105, 1) | (const, 0x1f, 4), (unique, 0x100000a5, 4) | inferred |
| 3 | 0x3dbf6c | (unique, 0x100000a5, 4) = cast((register, 0x4010, 4)) | (unique, 0x100000a5, 4) | (register, 0x4010, 4) | inferred |
| 4 | 0x3dbf70 | if ((register, 0x105, 1)) goto (ram, 0x3dbf98, 1) |  | (ram, 0x3dbf98, 1), (register, 0x105, 1) | inferred |
| 5 | 0x3dbf78 | (register, 0x4048, 4) = copy((const, 0x10, 4)) | (register, 0x4048, 4) | (const, 0x10, 4) | inferred |
| 6 | 0x3dbf7c | *((unique, 0xe300, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | exact |
| 7 | 0x3dbf7c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 8 | 0x3dbf7c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 9 | 0x3dbf88 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x3dbf88 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 11 | 0x3dbf94 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x3dbf94 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 13 | 0x3dbf98 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 14 | 0x3dbf9c | if ((register, 0x108, 1)) goto (ram, 0x3dbfc0, 1) |  | (ram, 0x3dbfc0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3dbfa0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 16 | 0x3dbfa4 | if ((register, 0x108, 1)) goto (ram, 0x3dbfc8, 1) |  | (ram, 0x3dbfc8, 1), (register, 0x108, 1) | inferred |
| 17 | 0x3dbfa8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 18 | 0x3dbfac | if ((register, 0x108, 1)) goto (ram, 0x3dbff0, 1) |  | (ram, 0x3dbff0, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3dbfb0 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 20 | 0x3dbfb4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x3dbfb8 | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 22 | 0x3dbfb8 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 23 | 0x3dbfb8 | (unique, 0x10000065, 8) = ptradd((unique, 0x10000025, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000025, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 24 | 0x3dbfb8 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3dbfb8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000006d, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006d, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3dbfbc | branch((ram, 0x3dbfcc, 1)) |  | (ram, 0x3dbfcc, 1) | inferred |
| 27 | 0x3dbfc0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x3dbfc4 | branch((ram, 0x3dbfcc, 1)) |  | (ram, 0x3dbfcc, 1) | inferred |
| 29 | 0x3dbfc8 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 30 | 0x3dbfcc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 31 | 0x3dbfdc | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 32 | 0x3dbfe0 | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 33 | 0x3dbfe0 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 34 | 0x3dbfe0 | (unique, 0x1000007d, 8) = ptradd((unique, 0x1000004d, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000004d, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 35 | 0x3dbfe0 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3dbfe0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000085, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 37 | 0x3dbfe4 | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 38 | 0x3dbfe4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4878, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4878, 8) | inferred |
| 39 | 0x3dbfec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 40 | 0x3dbfec | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x3dbff4 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 42 | 0x3dbff8 | branch((ram, 0x3dbf7c, 1)) |  | (ram, 0x3dbf7c, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3dbf68\n0x3dbf68"]
    BB1["Block 1\n0x3dbf8c\n0x3dbf94"]
    BB2["Block 2\n0x3dbf6c\n0x3dbf70"]
    BB3["Block 3\n0x3dbf98\n0x3dbf9c"]
    BB4["Block 4\n0x3dbfc0\n0x3dbfc4"]
    BB5["Block 5\n0x3dbfa0\n0x3dbfa4"]
    BB6["Block 6\n0x3dbfc8\n0x3dbfc8"]
    BB7["Block 7\n0x3dbfa8\n0x3dbfac"]
    BB8["Block 8\n0x3dbff0\n0x3dbff8"]
    BB9["Block 9\n0x3dbfb0\n0x3dbfbc"]
    BB10["Block 10\n0x3dbfcc\n0x3dbfec"]
    BB11["Block 11\n0x3dbf74\n0x3dbf78"]
    BB12["Block 12\n0x3dbf7c\n0x3dbf88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dbf68 | 0x3dbf68 | 0 | 2 |
| 1 | 0x3dbf8c | 0x3dbf94 | 1 | 0 |
| 2 | 0x3dbf6c | 0x3dbf70 | 1 | 2 |
| 3 | 0x3dbf98 | 0x3dbf9c | 1 | 2 |
| 4 | 0x3dbfc0 | 0x3dbfc4 | 1 | 1 |
| 5 | 0x3dbfa0 | 0x3dbfa4 | 1 | 2 |
| 6 | 0x3dbfc8 | 0x3dbfc8 | 1 | 1 |
| 7 | 0x3dbfa8 | 0x3dbfac | 1 | 2 |
| 8 | 0x3dbff0 | 0x3dbff8 | 1 | 1 |
| 9 | 0x3dbfb0 | 0x3dbfbc | 1 | 1 |
| 10 | 0x3dbfcc | 0x3dbfec | 3 | 0 |
| 11 | 0x3dbf74 | 0x3dbf78 | 1 | 1 |
| 12 | 0x3dbf7c | 0x3dbf88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3dbf68\n0x3dbf6b"]
    BB1["Block 1\n0x3dbf6c\n0x3dbf73"]
    BB2["Block 2\n0x3dbf74\n0x3dbf7b"]
    BB3["Block 3\n0x3dbf7c\n0x3dbf8b"]
    BB4["Block 4\n0x3dbf8c\n0x3dbf97"]
    BB5["Block 5\n0x3dbf98\n0x3dbf9f"]
    BB6["Block 6\n0x3dbfa0\n0x3dbfa7"]
    BB7["Block 7\n0x3dbfa8\n0x3dbfaf"]
    BB8["Block 8\n0x3dbfb0\n0x3dbfbf"]
    BB9["Block 9\n0x3dbfc0\n0x3dbfc7"]
    BB10["Block 10\n0x3dbfc8\n0x3dbfcb"]
    BB11["Block 11\n0x3dbfcc\n0x3dbfef"]
    BB12["Block 12\n0x3dbff0\n0x3dbffb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dbf68 | 0x3dbf6b | 1 |
| 1 | 0x3dbf6c | 0x3dbf73 | 2 |
| 2 | 0x3dbf74 | 0x3dbf7b | 2 |
| 3 | 0x3dbf7c | 0x3dbf8b | 4 |
| 4 | 0x3dbf8c | 0x3dbf97 | 3 |
| 5 | 0x3dbf98 | 0x3dbf9f | 2 |
| 6 | 0x3dbfa0 | 0x3dbfa7 | 2 |
| 7 | 0x3dbfa8 | 0x3dbfaf | 2 |
| 8 | 0x3dbfb0 | 0x3dbfbf | 4 |
| 9 | 0x3dbfc0 | 0x3dbfc7 | 2 |
| 10 | 0x3dbfc8 | 0x3dbfcb | 1 |
| 11 | 0x3dbfcc | 0x3dbfef | 9 |
| 12 | 0x3dbff0 | 0x3dbffb | 3 |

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
| 7 | 8 |
| 7 | 9 |
| 3 | 10 |
| 2 | 11 |
| 2 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | channel | mpg123_channels |
| parameter | band | int |
| parameter | val | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bbb8` | — | — | INDIRECTION | No | Yes |
| `0x89b8c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3dbf8c` | mpg123_eq | mpg123_eq | — | CONDITIONAL_JUMP | No | Yes |
