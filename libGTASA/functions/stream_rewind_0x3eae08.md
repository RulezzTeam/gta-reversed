# Function: `stream_rewind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eae08` |
| **Signature** | `void stream_rewind(mpg123_handle * fr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x3eae08` .. `0x3eaedb` |

## Function Metadata

**Comment:**

readers.c:408
DWARF DIE: 1f97a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eae08
 * Signature: void stream_rewind(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int * | int
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: uint | uint
 * TYPE: _func_off_t_void_ptr_off_t_int * | _func_off_t_void_ptr_off_t_int
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* readers.c:408
   DWARF DIE: 1f97a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void stream_rewind(mpg123_handle *fr)

{
  int *piVar1;
  off_t oVar2;
  uint uVar3;
  _func_off_t_void_ptr_off_t_int *p_Var4;
  
  piVar1 = &(fr->rdat).flags;
  uVar3 = *piVar1;
  if ((uVar3 >> 2 & 1) == 0) goto LAB_003eaeac;
                    /* Begin: inline off_t stream_lseek(mpg123_handle * fr, off_t pos, int whence)
                       Unresolved local var: off_t ret@[???]
                       Begin: inline off_t io_seek(reader_data * rdat, off_t offset, int whence) */
  if ((uVar3 >> 6 & 1) == 0) {
    oVar2 = (*(fr->rdat).lseek)((fr->rdat).filept,0,0);
    if (-1 < oVar2) goto LAB_003eae74;
LAB_003eae84:
    fr->err = 0x28;
    oVar2 = -1;
  }
  else {
    p_Var4 = (fr->rdat).r_lseek_handle;
    if ((p_Var4 == (_func_off_t_void_ptr_off_t_int *)0x0) ||
       (oVar2 = (*p_Var4)((fr->rdat).iohandle,0,0), oVar2 < 0)) goto LAB_003eae84;
LAB_003eae74:
    (fr->rdat).filepos = oVar2;
  }
  (fr->rdat).filepos = oVar2;
  (fr->rdat).buffer.fileoff = oVar2;
  uVar3 = *piVar1;
LAB_003eaeac:
  if ((uVar3 >> 3 & 1) != 0) {
    (fr->rdat).buffer.firstpos = 0;
    (fr->rdat).buffer.pos = 0;
    (fr->rdat).filepos = (fr->rdat).buffer.fileoff;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eae1c` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3eae1c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000002e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3eae20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3 | `0x3eae24` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x3eae24` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 5 | `0x3eae24` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x3eae24` | **CBRANCH** | `` | `(ram, 0x3eaeac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3eae28` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x3eae28` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x3eae28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x3eae28` | **CBRANCH** | `` | `(ram, 0x3eae50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3eae34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x3eae34` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3eae34` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000003e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3eae38` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x3eae38` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3eae38` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000004e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3eae44` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x49a00, 4), (const, 0x0, 8), (const,...` | Indirect (virtual/computed) function call |
| 18 | `0x3eae48` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4000, 8)` | Signed integer less-than (<) |
| 19 | `0x3eae48` | **CBRANCH** | `` | `(ram, 0x3eae74, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3eae54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x3eae54` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3eae54` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000005e, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3eae58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x3eae58` | **CBRANCH** | `` | `(ram, 0x3eae84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3eae60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x3eae60` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3eae60` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000006e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3eae6c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const...` | Indirect (virtual/computed) function call |
| 29 | `0x3eae70` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 30 | `0x3eae70` | **CBRANCH** | `` | `(ram, 0x3eae84, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3eae74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3eae78` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3eae78` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000007e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3eae7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 35 | `0x3eae80` | **BRANCH** | `` | `(ram, 0x3eae9c, 1)` | Unconditional jump to target address |
| 36 | `0x3eae90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x28, 4)` | Store value to memory address |
| 37 | `0x3eae90` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3eae98` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 39 | `0x3eae9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8)` | Store value to memory address |
| 40 | `0x3eae9c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3eae9c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3eae9c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000096, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3eaea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 44 | `0x3eaea4` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3eaea4` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100000a6, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3eaea4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000131, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3eaea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 48 | `0x3eaeac` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x3eaeac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 50 | `0x3eaeac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x3eaeac` | **CBRANCH** | `` | `(ram, 0x3eaed0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3eaeac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3eaeb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 54 | `0x3eaeb8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3eaeb8` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x100000b6, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3eaeb8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000141, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3eaebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x3eaebc` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3eaebc` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x100000c6, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3eaebc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000151, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3eaec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x3eaec4` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3eaec4` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x100000d6, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3eaec4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000161, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3eaecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 66 | `0x3eaecc` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3eaecc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3eaed8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar1 | (unique, 0x24100, 8) | ? | — | 29 | 384 | 355 |
| oVar2 | (register, 0x4000, 8) | ? | — | 84 | 278 | 194 |
| oVar2 | (register, 0x4000, 8) | ? | — | 82 | 278 | 196 |
| oVar2 | (register, 0x4000, 8) | ? | — | 153 | 278 | 125 |
| oVar2 | (register, 0x4000, 8) | ? | — | 59 | 276 | 217 |
| oVar2 | (register, 0x4000, 8) | ? | — | 174 | 276 | 102 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 29 | 321 | 292 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 93 | 321 | 228 |
| uVar3 | (register, 0x4040, 4) | ? | — | 95 | 321 | 226 |
| p_Var4 | (register, 0x4040, 8) | ? | — | 160 | 174 | 14 |
| fr | (register, 0x4000, 8) | ? | — | 356 | 379 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| oVar2 | (register, 0x4000, 8) | 0x3eae9c | STORE@0x3eae9c, STORE@0x3eaea4 |
| oVar2 | (register, 0x4000, 8) | 0x3eae74 | STORE@0x3eae7c, MULTIEQUAL@0x3eae9c |
| uVar3 | (register, 0x4040, 4) | 0x3eaeac | INT_RIGHT@0x3eaeac |

### SSA Def-Use Graph

Nodes: 11 | Edges: 41

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eae08 | — |
| block_1 | BlockNode | B1 | 0x3eae28 | — |
| block_2 | BlockNode | B2 | 0x3eae50 | — |
| block_3 | BlockNode | B3 | 0x3eae5c | — |
| block_4 | BlockNode | B4 | 0x3eae2c | — |
| block_5 | BlockNode | B5 | 0x3eae84 | — |
| block_6 | BlockNode | B6 | 0x3eae74 | — |
| block_7 | BlockNode | B7 | 0x3eae9c | — |
| block_8 | BlockNode | B8 | 0x3eaeac | — |
| block_9 | BlockNode | B9 | 0x3eaeb0 | — |
| block_10 | BlockNode | B10 | 0x3eaed0 | — |
| stmt_0 | StmtNode | assignment | 0x3eae1c | 0 |
| expr_1 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3eae1c | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000002e, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3eae20 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3eae24 | 3 |
| expr_7 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3eae24 | 4 |
| expr_9 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3eae24 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3eae24 | 6 |
| expr_13 | ExprNode | None (ram, 0x3eaeac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3eae28 | 7 |
| expr_15 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3eae28 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3eae28 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3eae28 | 10 |
| expr_21 | ExprNode | None (ram, 0x3eae50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3eae34 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3eae34 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3eae34 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003e, 8), (const, 0x68, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3eae38 | 14 |
| expr_29 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3eae38 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3eae38 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004e, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3eae44 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x49a00, 4), (const, 0x... | — | — |
| stmt_36 | StmtNode | assignment | 0x3eae48 | 18 |
| expr_37 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3eae48 | 19 |
| expr_39 | ExprNode | None (ram, 0x3eae74, 1), (unique, 0x30800, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3eae54 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3eae54 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3eae54 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005e, 8), (const, 0x50, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3eae58 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3eae58 | 24 |
| expr_49 | ExprNode | None (ram, 0x3eae84, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x3eae60 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3eae60 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3eae60 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006e, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | call | 0x3eae6c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x3eae70 | 29 |
| expr_59 | ExprNode | (unique, 0x30800, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3eae70 | 30 |
| expr_61 | ExprNode | None (ram, 0x3eae84, 1), (unique, 0x30800, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3eae74 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3eae78 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3eae78 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000007e, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3eae7c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3eae80 | 35 |
| expr_71 | ExprNode | None (ram, 0x3eae9c, 1) | — | — |
| stmt_72 | StmtNode | store | 0x3eae90 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x28, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3eae90 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3eae98 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_78 | StmtNode | store | 0x3eae9c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3eae9c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3eae9c | 41 |
| expr_83 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3eae9c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x10000096, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3eaea4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3eaea4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3eaea4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000a6, 8), (const, 0x78, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3eaea4 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000131, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3eaea8 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3eaeac | 48 |
| expr_97 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3eaeac | 49 |
| expr_99 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3eaeac | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3eaeac | 51 |
| expr_103 | ExprNode | None (ram, 0x3eaed0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3eaeac | 52 |
| expr_105 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | store | 0x3eaeb8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3eaeb8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3eaeb8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100000b6, 8), (const, 0x78, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3eaeb8 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000141, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | store | 0x3eaebc | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3eaebc | 58 |
| expr_117 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3eaebc | 59 |
| expr_119 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100000c6, 8), (const, 0x78, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3eaebc | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000151, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3eaec4 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3eaec4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3eaec4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000161, 8) (unique, 0x100000d6, 8), (const, 0x78, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3eaec4 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000161, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | store | 0x3eaecc | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3eaecc | 66 |
| expr_133 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3eaecc | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | return | 0x3eaed8 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eae1c | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 1 | 0x3eae1c | (unique, 0x24100, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000002e, 8), (const, 0x20, 8) | inferred |
| 2 | 0x3eae20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 3 | 0x3eae24 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 4 | 0x3eae24 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 5 | 0x3eae24 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3eae24 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eaeac, 1) |  | (ram, 0x3eaeac, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x3eae28 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 8 | 0x3eae28 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 9 | 0x3eae28 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3eae28 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eae50, 1) |  | (ram, 0x3eae50, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x3eae34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x3eae34 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 13 | 0x3eae34 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x68, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003e, 8), (const, 0x68, 8) | inferred |
| 14 | 0x3eae38 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x3eae38 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 16 | 0x3eae38 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004e, 8), (const, 0x10, 8) | inferred |
| 17 | 0x3eae44 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x49a00, 4), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x49a00, 4), (const, 0x0, 8), (cons... | inferred |
| 18 | 0x3eae48 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4000, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x3eae48 | if ((unique, 0x30800, 1)) goto (ram, 0x3eae74, 1) |  | (ram, 0x3eae74, 1), (unique, 0x30800, 1) | inferred |
| 20 | 0x3eae54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x3eae54 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 22 | 0x3eae54 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x50, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005e, 8), (const, 0x50, 8) | inferred |
| 23 | 0x3eae58 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3eae58 | if ((unique, 0x31600, 1)) goto (ram, 0x3eae84, 1) |  | (ram, 0x3eae84, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x3eae60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x3eae60 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 27 | 0x3eae60 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006e, 8), (const, 0x18, 8) | inferred |
| 28 | 0x3eae6c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (con... | inferred |
| 29 | 0x3eae70 | (unique, 0x30800, 1) = int_sless((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3eae70 | if ((unique, 0x30800, 1)) goto (ram, 0x3eae84, 1) |  | (ram, 0x3eae84, 1), (unique, 0x30800, 1) | inferred |
| 31 | 0x3eae74 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x3eae78 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 33 | 0x3eae78 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000007e, 8), (const, 0x8, 8) | inferred |
| 34 | 0x3eae7c | *((unique, 0x24100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 35 | 0x3eae80 | branch((ram, 0x3eae9c, 1)) |  | (ram, 0x3eae9c, 1) | inferred |
| 36 | 0x3eae90 | *((unique, 0xe300, 8)) = (const, 0x28, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x28, 4) | exact |
| 37 | 0x3eae90 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 38 | 0x3eae98 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 39 | 0x3eae9c | *((register, 0x4040, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 40 | 0x3eae9c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x3eae9c | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 42 | 0x3eae9c | (register, 0x4040, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000096, 8), (const, 0x8, 8) | inferred |
| 43 | 0x3eaea4 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 44 | 0x3eaea4 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 45 | 0x3eaea4 | (unique, 0x10000131, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x78, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000a6, 8), (const, 0x78, 8) | inferred |
| 46 | 0x3eaea4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000131, 8), (const, 0x28, 8) | inferred |
| 47 | 0x3eaea8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 48 | 0x3eaeac | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 49 | 0x3eaeac | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 50 | 0x3eaeac | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x3eaeac | if ((unique, 0x30c00, 1)) goto (ram, 0x3eaed0, 1) |  | (ram, 0x3eaed0, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x3eaeac | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 53 | 0x3eaeb8 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 54 | 0x3eaeb8 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 55 | 0x3eaeb8 | (unique, 0x10000141, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x78, 8)) | (unique, 0x10000141, 8) | (unique, 0x100000b6, 8), (const, 0x78, 8) | inferred |
| 56 | 0x3eaeb8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000141, 8), (const, 0x20, 8) | inferred |
| 57 | 0x3eaebc | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 58 | 0x3eaebc | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 59 | 0x3eaebc | (unique, 0x10000151, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x78, 8)) | (unique, 0x10000151, 8) | (unique, 0x100000c6, 8), (const, 0x78, 8) | inferred |
| 60 | 0x3eaebc | (unique, 0xe300, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000151, 8), (const, 0x18, 8) | inferred |
| 61 | 0x3eaec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x3eaec4 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 63 | 0x3eaec4 | (unique, 0x10000161, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x78, 8)) | (unique, 0x10000161, 8) | (unique, 0x100000d6, 8), (const, 0x78, 8) | inferred |
| 64 | 0x3eaec4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000161, 8), (const, 0x28, 8) | inferred |
| 65 | 0x3eaecc | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 66 | 0x3eaecc | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 67 | 0x3eaecc | (unique, 0xe300, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 68 | 0x3eaed8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3eae08\n0x3eae24"]
    BB1["Block 1\n0x3eae28\n0x3eae28"]
    BB2["Block 2\n0x3eae50\n0x3eae58"]
    BB3["Block 3\n0x3eae5c\n0x3eae70"]
    BB4["Block 4\n0x3eae2c\n0x3eae48"]
    BB5["Block 5\n0x3eae84\n0x3eae98"]
    BB6["Block 6\n0x3eae74\n0x3eae80"]
    BB7["Block 7\n0x3eae9c\n0x3eaea8"]
    BB8["Block 8\n0x3eaeac\n0x3eaeac"]
    BB9["Block 9\n0x3eaeb0\n0x3eaecc"]
    BB10["Block 10\n0x3eaed0\n0x3eaed8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eae08 | 0x3eae24 | 0 | 2 |
| 1 | 0x3eae28 | 0x3eae28 | 1 | 2 |
| 2 | 0x3eae50 | 0x3eae58 | 1 | 2 |
| 3 | 0x3eae5c | 0x3eae70 | 1 | 2 |
| 4 | 0x3eae2c | 0x3eae48 | 1 | 2 |
| 5 | 0x3eae84 | 0x3eae98 | 3 | 1 |
| 6 | 0x3eae74 | 0x3eae80 | 2 | 1 |
| 7 | 0x3eae9c | 0x3eaea8 | 2 | 1 |
| 8 | 0x3eaeac | 0x3eaeac | 2 | 2 |
| 9 | 0x3eaeb0 | 0x3eaecc | 1 | 1 |
| 10 | 0x3eaed0 | 0x3eaed8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3eae08\n0x3eae27"]
    BB1["Block 1\n0x3eae28\n0x3eae2b"]
    BB2["Block 2\n0x3eae2c\n0x3eae4b"]
    BB3["Block 3\n0x3eae4c\n0x3eae4f"]
    BB4["Block 4\n0x3eae50\n0x3eae5b"]
    BB5["Block 5\n0x3eae5c\n0x3eae73"]
    BB6["Block 6\n0x3eae74\n0x3eae83"]
    BB7["Block 7\n0x3eae84\n0x3eae9b"]
    BB8["Block 8\n0x3eae9c\n0x3eaeab"]
    BB9["Block 9\n0x3eaeac\n0x3eaeaf"]
    BB10["Block 10\n0x3eaeb0\n0x3eaecf"]
    BB11["Block 11\n0x3eaed0\n0x3eaedb"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eae08 | 0x3eae27 | 8 |
| 1 | 0x3eae28 | 0x3eae2b | 1 |
| 2 | 0x3eae2c | 0x3eae4b | 8 |
| 3 | 0x3eae4c | 0x3eae4f | 1 |
| 4 | 0x3eae50 | 0x3eae5b | 3 |
| 5 | 0x3eae5c | 0x3eae73 | 6 |
| 6 | 0x3eae74 | 0x3eae83 | 4 |
| 7 | 0x3eae84 | 0x3eae9b | 6 |
| 8 | 0x3eae9c | 0x3eaeab | 4 |
| 9 | 0x3eaeac | 0x3eaeaf | 1 |
| 10 | 0x3eaeb0 | 0x3eaecf | 8 |
| 11 | 0x3eaed0 | 0x3eaedb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 1 | 6 |
| 1 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    stream_rewind["stream_rewind"]
    None_callee[""]
    stream_rewind --->|"indirect"| None_callee
    None_callee[""]
    stream_rewind --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3eae44` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3eae6c` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d7c8` | — | — | DATA | No | Yes |
| `0x95d828` | — | — | DATA | No | Yes |
| `0x95d888` | — | — | DATA | No | Yes |
| `0x95d8e8` | — | — | DATA | No | Yes |
| `0x95d948` | — | — | DATA | No | Yes |
| `0x86c080` | — | — | INDIRECTION | No | Yes |
| `0x89cd70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | stream_rewind | — | WRITE | Yes | Yes |
