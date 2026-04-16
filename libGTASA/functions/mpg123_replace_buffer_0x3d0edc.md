# Function: `mpg123_replace_buffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d0edc` |
| **Signature** | `int mpg123_replace_buffer(mpg123_handle * mh, uchar * data, size_t size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x3d0edc` .. `0x3d0f73` |

## Function Metadata

**Comment:**

frame.c:184
DWARF DIE: 1efead
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d0edc
 * Signature: int mpg123_replace_buffer(mpg123_handle * mh, uchar * data, size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: uchar * | uchar
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* frame.c:184
   DWARF DIE: 1efead
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_replace_buffer(mpg123_handle *mh,uchar *data,size_t size)

{
  int iVar1;
  uchar *__ptr;
  
  if ((data == (uchar *)0x0) || (size >> 0xe < 9)) {
    mh->err = 6;
    iVar1 = -1;
  }
  else {
    if ((mh->own_buffer != 0) && (__ptr = (mh->buffer).data, __ptr != (uchar *)0x0)) {
      free(__ptr);
    }
    iVar1 = 0;
    mh->own_buffer = 0;
    (mh->buffer).data = data;
    (mh->buffer).size = size;
    (mh->buffer).fill = 0;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d0efc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3d0efc` | **CBRANCH** | `` | `(ram, 0x3d0f50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3d0f00` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4010, 8), (const, 0xe, 8)` | Unsigned (logical) right bit shift |
| 3 | `0x3d0f08` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Unsigned integer less-than (<) |
| 4 | `0x3d0f08` | **CBRANCH** | `` | `(ram, 0x3d0f50, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3d0f10` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb490, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3d0f14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 7 | `0x3d0f1c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3d0f20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3d0f20` | **CBRANCH** | `` | `(ram, 0x3d0f30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3d0f24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 11 | `0x3d0f24` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3d0f28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x3d0f28` | **CBRANCH** | `` | `(ram, 0x3d0f30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3d0f2c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x3d0f30` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x3d0f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x3d0f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x4008, 8)` | Store value to memory address |
| 18 | `0x3d0f40` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3d0f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8)` | Store value to memory address |
| 20 | `0x3d0f44` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3d0f44` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000033, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3d0f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x3d0f48` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3d0f48` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000043, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3d0f4c` | **BRANCH** | `` | `(ram, 0x3d0f60, 1)` | Unconditional jump to target address |
| 26 | `0x3d0f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6, 4)` | Store value to memory address |
| 27 | `0x3d0f58` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3d0f5c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 29 | `0x3d0f60` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3d0f70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x3d0f70` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 195 | 221 | 26 |
| iVar1 | (register, 0x4000, 4) | ? | — | 220 | 221 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 221 | 222 | 1 |
| __ptr | (register, 0x4000, 8) | ? | — | 69 | 73 | 4 |
| mh | (register, 0x4000, 8) | ? | — | 247 | 255 | 8 |
| data | (register, 0x4008, 8) | ? | — | 31 | 82 | 51 |
| size | (register, 0x4010, 8) | ? | — | 33 | 88 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| data | uchar * | 1 |
| size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3d0f60 | COPY@0x3d0f70 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d0edc | — |
| block_1 | BlockNode | B1 | 0x3d0f00 | — |
| block_2 | BlockNode | B2 | 0x3d0f50 | — |
| block_3 | BlockNode | B3 | 0x3d0f0c | — |
| block_4 | BlockNode | B4 | 0x3d0f24 | — |
| block_5 | BlockNode | B5 | 0x3d0f2c | — |
| block_6 | BlockNode | B6 | 0x3d0f30 | — |
| block_7 | BlockNode | B7 | 0x3d0f60 | — |
| stmt_0 | StmtNode | assignment | 0x3d0efc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3d0efc | 1 |
| expr_3 | ExprNode | None (ram, 0x3d0f50, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d0f00 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 8), (const, 0xe, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d0f08 | 3 |
| expr_7 | ExprNode | (unique, 0x2000, 1) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3d0f08 | 4 |
| expr_9 | ExprNode | None (ram, 0x3d0f50, 1), (unique, 0x2000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d0f10 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb490, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3d0f14 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d0f1c | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d0f20 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3d0f20 | 9 |
| expr_19 | ExprNode | None (ram, 0x3d0f30, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3d0f24 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d0f24 | 11 |
| expr_23 | ExprNode | (unique, 0x10000023, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d0f28 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3d0f28 | 13 |
| expr_27 | ExprNode | None (ram, 0x3d0f30, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x3d0f2c | 14 |
| expr_29 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d0f30 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x3d0f3c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x3d0f40 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d0f40 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3d0f44 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d0f44 | 20 |
| expr_41 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d0f44 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000033, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3d0f48 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d0f48 | 23 |
| expr_47 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d0f48 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000043, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3d0f4c | 25 |
| expr_51 | ExprNode | None (ram, 0x3d0f60, 1) | — | — |
| stmt_52 | StmtNode | store | 0x3d0f58 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d0f58 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d0f5c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d0f60 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | return | 0x3d0f70 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d0f70 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d0efc | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3d0efc | if ((unique, 0x31600, 1)) goto (ram, 0x3d0f50, 1) |  | (ram, 0x3d0f50, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3d0f00 | (register, 0x4040, 8) = int_right((register, 0x4010, 8), (const, 0xe, 8)) | (register, 0x4040, 8) | (register, 0x4010, 8), (const, 0xe, 8) | inferred |
| 3 | 0x3d0f08 | (unique, 0x2000, 1) = int_less((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x2000, 1) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 4 | 0x3d0f08 | if ((unique, 0x2000, 1)) goto (ram, 0x3d0f50, 1) |  | (ram, 0x3d0f50, 1), (unique, 0x2000, 1) | inferred |
| 5 | 0x3d0f10 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb490, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb490, 8) | inferred |
| 6 | 0x3d0f14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 7 | 0x3d0f1c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 8 | 0x3d0f20 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3d0f20 | if ((unique, 0x31500, 1)) goto (ram, 0x3d0f30, 1) |  | (ram, 0x3d0f30, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3d0f24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 11 | 0x3d0f24 | (unique, 0x10000023, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3d0f28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3d0f28 | if ((unique, 0x31600, 1)) goto (ram, 0x3d0f30, 1) |  | (ram, 0x3d0f30, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x3d0f2c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x3d0f30 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x3d0f3c | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 17 | 0x3d0f40 | *((unique, 0x1000002b, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x4008, 8) | exact |
| 18 | 0x3d0f40 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3d0f44 | *((unique, 0xe300, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8) | exact |
| 20 | 0x3d0f44 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 21 | 0x3d0f44 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000033, 8), (const, 0x18, 8) | inferred |
| 22 | 0x3d0f48 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 23 | 0x3d0f48 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 24 | 0x3d0f48 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000043, 8), (const, 0x10, 8) | inferred |
| 25 | 0x3d0f4c | branch((ram, 0x3d0f60, 1)) |  | (ram, 0x3d0f60, 1) | inferred |
| 26 | 0x3d0f58 | *((unique, 0xe300, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6, 4) | exact |
| 27 | 0x3d0f58 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 28 | 0x3d0f5c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 29 | 0x3d0f60 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 30 | 0x3d0f70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x3d0f70 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0edc\n0x3d0efc"]
    BB1["Block 1\n0x3d0f00\n0x3d0f08"]
    BB2["Block 2\n0x3d0f50\n0x3d0f5c"]
    BB3["Block 3\n0x3d0f0c\n0x3d0f20"]
    BB4["Block 4\n0x3d0f24\n0x3d0f28"]
    BB5["Block 5\n0x3d0f2c\n0x3d0f2c"]
    BB6["Block 6\n0x3d0f30\n0x3d0f4c"]
    BB7["Block 7\n0x3d0f60\n0x3d0f70"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d0edc | 0x3d0efc | 0 | 2 |
| 1 | 0x3d0f00 | 0x3d0f08 | 1 | 2 |
| 2 | 0x3d0f50 | 0x3d0f5c | 2 | 1 |
| 3 | 0x3d0f0c | 0x3d0f20 | 1 | 2 |
| 4 | 0x3d0f24 | 0x3d0f28 | 1 | 2 |
| 5 | 0x3d0f2c | 0x3d0f2c | 1 | 1 |
| 6 | 0x3d0f30 | 0x3d0f4c | 3 | 1 |
| 7 | 0x3d0f60 | 0x3d0f70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0edc\n0x3d0eff"]
    BB1["Block 1\n0x3d0f00\n0x3d0f0b"]
    BB2["Block 2\n0x3d0f0c\n0x3d0f23"]
    BB3["Block 3\n0x3d0f24\n0x3d0f2b"]
    BB4["Block 4\n0x3d0f2c\n0x3d0f2f"]
    BB5["Block 5\n0x3d0f30\n0x3d0f4f"]
    BB6["Block 6\n0x3d0f50\n0x3d0f5f"]
    BB7["Block 7\n0x3d0f60\n0x3d0f73"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d0edc | 0x3d0eff | 9 |
| 1 | 0x3d0f00 | 0x3d0f0b | 3 |
| 2 | 0x3d0f0c | 0x3d0f23 | 6 |
| 3 | 0x3d0f24 | 0x3d0f2b | 2 |
| 4 | 0x3d0f2c | 0x3d0f2f | 1 |
| 5 | 0x3d0f30 | 0x3d0f4f | 8 |
| 6 | 0x3d0f50 | 0x3d0f5f | 4 |
| 7 | 0x3d0f60 | 0x3d0f73 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | data | uchar * |
| parameter | size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x1000002b, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_replace_buffer["mpg123_replace_buffer"]
    free_callee["free"]
    mpg123_replace_buffer -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d0f2c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b998` | — | — | INDIRECTION | No | Yes |
| `0x89afd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | mpg123_replace_buffer | — | WRITE | Yes | Yes |
