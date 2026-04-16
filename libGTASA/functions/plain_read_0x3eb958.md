# Function: `plain_read`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eb958` |
| **Signature** | `ssize_t plain_read(mpg123_handle * fr, void * buf, size_t count)` |
| **Return Type** | `typedef ssize_t __kernel_ssize_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3eb958` .. `0x3eb997` |

## Function Metadata

**Comment:**

readers.c:64
DWARF DIE: 1f9e7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eb958
 * Signature: ssize_t plain_read(mpg123_handle * fr, void * buf, size_t count)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef ssize_t __kernel_ssize_t | typedef ssize_t __kernel_ssize_t
 * TYPE: _func_ssize_t_void_ptr_void_ptr_size_t * | _func_ssize_t_void_ptr_void_ptr_size_t
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* readers.c:64
   DWARF DIE: 1f9e7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ssize_t plain_read(mpg123_handle *fr,void *buf,size_t count)

{
  ssize_t sVar1;
  _func_ssize_t_void_ptr_void_ptr_size_t *UNRECOVERED_JUMPTABLE;
  
                    /* Unresolved local var: ssize_t ret@[???]
                       Begin: inline ssize_t io_read(reader_data * rdat, void * buf, size_t count)
                        */
  if (((byte)(fr->rdat).flags >> 6 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x003eb974. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar1 = (*(fr->rdat).read)((fr->rdat).filept,buf,count);
    return sVar1;
  }
  UNRECOVERED_JUMPTABLE = (fr->rdat).r_read_handle;
  if (UNRECOVERED_JUMPTABLE != (_func_ssize_t_void_ptr_void_ptr_size_t *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x003eb98c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar1 = (*UNRECOVERED_JUMPTABLE)((fr->rdat).iohandle,buf,count);
    return sVar1;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eb95c` | **LOAD** | `(unique, 0x1000008e, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3eb95c` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3eb95c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000016, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3eb95c` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x1000008e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x3eb960` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000013, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x3eb960` | **CBRANCH** | `` | `(ram, 0x3eb978, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3eb960` | **INT_RIGHT** | `(unique, 0x10000012, 1)` | `(unique, 0x4a300, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x3eb960` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000012, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x3eb96c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3eb96c` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3eb96c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000026, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3eb970` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x3eb970` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3eb970` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000036, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3eb974` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4018, 8), (unique, 0x49a00, 4), (register, 0x4008, 8), (...` | Indirect (virtual/computed) function call |
| 15 | `0x3eb974` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x3eb97c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x3eb97c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3eb97c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000046, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3eb980` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x3eb980` | **CBRANCH** | `` | `(ram, 0x3eb990, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3eb988` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x3eb988` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3eb988` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000056, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3eb98c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 25 | `0x3eb98c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x3eb990` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 27 | `0x3eb994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buf | (register, 0x4008, 8) | ? | — | 26 | 42 | 16 |
| count | (register, 0x4010, 8) | ? | — | 26 | 42 | 16 |
| sVar1 | (register, 0x4000, 8) | ? | — | 42 | 47 | 5 |
| sVar1 | (register, 0x4000, 8) | ? | — | 26 | 46 | 20 |
| UNRECOVERED_JUMPTABLE | (register, 0x4018, 8) | ? | — | 32 | 42 | 10 |
| fr | (register, 0x4000, 8) | ? | — | 71 | 79 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buf | void * | 1 |
| count | typedef size_t ulong | 1 |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar1 | typedef ssize_t __kernel_ssize_t | (register, 0x4000, 8) |
| sVar1 | typedef ssize_t __kernel_ssize_t | (register, 0x4000, 8) |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eb958 | — |
| block_1 | BlockNode | B1 | 0x3eb978 | — |
| block_2 | BlockNode | B2 | 0x3eb990 | — |
| block_3 | BlockNode | B3 | 0x3eb984 | — |
| block_4 | BlockNode | B4 | 0x3eb964 | — |
| stmt_0 | StmtNode | load | 0x3eb95c | 0 |
| expr_1 | ExprNode | (unique, 0x1000008e, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3eb95c | 1 |
| expr_3 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3eb95c | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000016, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3eb95c | 3 |
| expr_7 | ExprNode | (unique, 0x4a300, 1) (unique, 0x1000008e, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3eb960 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000013, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x3eb960 | 5 |
| expr_11 | ExprNode | None (ram, 0x3eb978, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3eb960 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 1) (unique, 0x4a300, 1), (const, 0x6, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3eb960 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000012, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3eb96c | 8 |
| expr_17 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3eb96c | 9 |
| expr_19 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3eb96c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000026, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3eb970 | 11 |
| expr_23 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3eb970 | 12 |
| expr_25 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3eb970 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000036, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3eb974 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4018, 8), (unique, 0x49a00, 4), (register,... | — | — |
| stmt_30 | StmtNode | return | 0x3eb974 | 15 |
| expr_31 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3eb97c | 16 |
| expr_33 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3eb97c | 17 |
| expr_35 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3eb97c | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000046, 8), (const, 0x48, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3eb980 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3eb980 | 20 |
| expr_41 | ExprNode | None (ram, 0x3eb990, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3eb988 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3eb988 | 22 |
| expr_45 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3eb988 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000056, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | call | 0x3eb98c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4018, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_50 | StmtNode | return | 0x3eb98c | 25 |
| expr_51 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3eb990 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_54 | StmtNode | return | 0x3eb994 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eb95c | (unique, 0x1000008e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000008e, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3eb95c | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 2 | 0x3eb95c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000016, 8), (const, 0x20, 8) | inferred |
| 3 | 0x3eb95c | (unique, 0x4a300, 1) = subpiece((unique, 0x1000008e, 4), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x1000008e, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3eb960 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000013, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000013, 1), (const, 0x0, 1) | inferred |
| 5 | 0x3eb960 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eb978, 1) |  | (ram, 0x3eb978, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3eb960 | (unique, 0x10000012, 1) = int_right((unique, 0x4a300, 1), (const, 0x6, 4)) | (unique, 0x10000012, 1) | (unique, 0x4a300, 1), (const, 0x6, 4) | inferred |
| 7 | 0x3eb960 | (unique, 0x10000013, 1) = int_and((unique, 0x10000012, 1), (const, 0x1, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000012, 1), (const, 0x1, 1) | inferred |
| 8 | 0x3eb96c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3eb96c | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 10 | 0x3eb96c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x60, 8)) | (unique, 0xe300, 8) | (unique, 0x10000026, 8), (const, 0x60, 8) | inferred |
| 11 | 0x3eb970 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x3eb970 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 13 | 0x3eb970 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000036, 8), (const, 0x10, 8) | inferred |
| 14 | 0x3eb974 | (register, 0x4000, 8) = (register, 0x4018, 8)((unique, 0x49a00, 4), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4018, 8), (unique, 0x49a00, 4), (register, 0x4008, 8),... | inferred |
| 15 | 0x3eb974 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 16 | 0x3eb97c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x3eb97c | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 18 | 0x3eb97c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x48, 8)) | (unique, 0xe300, 8) | (unique, 0x10000046, 8), (const, 0x48, 8) | inferred |
| 19 | 0x3eb980 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3eb980 | if ((unique, 0x31600, 1)) goto (ram, 0x3eb990, 1) |  | (ram, 0x3eb990, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x3eb988 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x3eb988 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 23 | 0x3eb988 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000056, 8), (const, 0x18, 8) | inferred |
| 24 | 0x3eb98c | (register, 0x4000, 8) = (register, 0x4018, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 25 | 0x3eb98c | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 26 | 0x3eb990 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 27 | 0x3eb994 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb958\n0x3eb960"]
    BB1["Block 1\n0x3eb978\n0x3eb980"]
    BB2["Block 2\n0x3eb990\n0x3eb994"]
    BB3["Block 3\n0x3eb984\n0x3eb98c"]
    BB4["Block 4\n0x3eb964\n0x3eb974"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eb958 | 0x3eb960 | 0 | 2 |
| 1 | 0x3eb978 | 0x3eb980 | 1 | 2 |
| 2 | 0x3eb990 | 0x3eb994 | 1 | 0 |
| 3 | 0x3eb984 | 0x3eb98c | 1 | 0 |
| 4 | 0x3eb964 | 0x3eb974 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb958\n0x3eb963"]
    BB1["Block 1\n0x3eb964\n0x3eb977"]
    BB2["Block 2\n0x3eb978\n0x3eb983"]
    BB3["Block 3\n0x3eb984\n0x3eb98f"]
    BB4["Block 4\n0x3eb990\n0x3eb997"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eb958 | 0x3eb963 | 3 |
| 1 | 0x3eb964 | 0x3eb977 | 5 |
| 2 | 0x3eb978 | 0x3eb983 | 3 |
| 3 | 0x3eb984 | 0x3eb98f | 3 |
| 4 | 0x3eb990 | 0x3eb997 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buf | void * |
| parameter | count | typedef size_t ulong |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    plain_read["plain_read"]
    None_callee[""]
    plain_read --->|"indirect"| None_callee
    None_callee[""]
    plain_read --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x3eb974` | Yes | No |  |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x3eb98c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c0c8` | — | — | INDIRECTION | No | Yes |
| `0x89cea8` | — | — | DATA | No | Yes |
| `0x3ea4cc` | default_init | — | DATA | No | Yes |
