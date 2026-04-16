# Function: `png_set_filler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4f34` |
| **Signature** | `void png_set_filler(png_structrp png_ptr, png_uint_32 filler, int filler_loc)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x3a4f34` .. `0x3a4fb7` |

## Function Metadata

**Comment:**

pngtrans.c:120
DWARF DIE: 1842bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4f34
 * Signature: void png_set_filler(png_structrp png_ptr, png_uint_32 filler, int filler_loc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 */

/* pngtrans.c:120
   DWARF DIE: 1842bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_filler(png_structrp png_ptr,png_uint_32 filler,int filler_loc)

{
  png_byte pVar1;
  uint uVar2;
  
  if (png_ptr != (png_structrp)0x0) {
    if (*(char *)((long)&png_ptr->mode + 1) < '\0') {
      png_ptr->filler = (png_uint_16)filler;
    }
    else {
      if (png_ptr->color_type == '\x02') {
        pVar1 = '\x04';
      }
      else {
        if (png_ptr->color_type != '\0') {
          png_app_error(png_ptr,"png_set_filler: inappropriate color type");
          return;
        }
        if (png_ptr->bit_depth < 8) {
          png_app_error(png_ptr,"png_set_filler is invalid for low bit depth gray output");
          return;
        }
        pVar1 = '\x02';
      }
      png_ptr->usr_channels = pVar1;
    }
    png_ptr->transformations = png_ptr->transformations | 0x8000;
    if (filler_loc == 1) {
      uVar2 = png_ptr->flags | 0x80;
    }
    else {
      uVar2 = png_ptr->flags & 0xffffff7f;
    }
    png_ptr->flags = uVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4f34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a4f34` | **CBRANCH** | `` | `(ram, 0x3a4f9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a4f38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x3a4f38` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a4f38` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x1, 8)` | Integer addition |
| 5 | `0x3a4f38` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 6 | `0x3a4f38` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 7 | `0x3a4f3c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 8 | `0x3a4f3c` | **CBRANCH** | `` | `(ram, 0x3a4f64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3a4f40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x3a4f40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a4f44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 12 | `0x3a4f48` | **CBRANCH** | `` | `(ram, 0x3a4f6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3a4f4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x3a4f4c` | **CBRANCH** | `` | `(ram, 0x3a4fa0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a4f50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x3a4f50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a4f58` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 18 | `0x3a4f58` | **CBRANCH** | `` | `(ram, 0x3a4fac, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3a4f5c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 20 | `0x3a4f60` | **BRANCH** | `` | `(ram, 0x3a4f70, 1)` | Unconditional jump to target address |
| 21 | `0x3a4f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 22 | `0x3a4f64` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x3a4f64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3a4f68` | **BRANCH** | `` | `(ram, 0x3a4f74, 1)` | Unconditional jump to target address |
| 25 | `0x3a4f6c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 26 | `0x3a4f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 27 | `0x3a4f70` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3a4f70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a4f74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x3a4f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3a4f78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x3a4f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3a4f7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 34 | `0x3a4f80` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8000, 4)` | Bitwise OR |
| 35 | `0x3a4f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 36 | `0x3a4f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3a4f88` | **CBRANCH** | `` | `(ram, 0x3a4f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3a4f8c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x80, 4)` | Bitwise OR |
| 39 | `0x3a4f90` | **BRANCH** | `` | `(ram, 0x3a4f98, 1)` | Unconditional jump to target address |
| 40 | `0x3a4f94` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| 41 | `0x3a4f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 42 | `0x3a4f98` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x59b00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3a4f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3a4f9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x3a4fa8` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000029, 8)` | Direct function call |
| 46 | `0x3a4fa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x3a4fa8` | **COPY** | `(unique, 0x10000029, 8)` | `(const, 0x817d94, 8)` | Direct copy/assignment of a value |
| 48 | `0x3a4fb4` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000021, 8)` | Direct function call |
| 49 | `0x3a4fb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x3a4fb4` | **COPY** | `(unique, 0x10000021, 8)` | `(const, 0x817d5c, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 260 | 260 |
| filler | (register, 0x4008, 4) | ? | — | 145 | 145 | 0 |
| filler_loc | (register, 0x4010, 4) | ? | — | 58 | 58 | 0 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 76 | 243 | 167 |
| uVar2 | (unique, 0x59b00, 4) | ? | — | 69 | 243 | 174 |
| uVar2 | (register, 0x4040, 4) | ? | — | 73 | 243 | 170 |
| pVar1 | (register, 0x4040, 1) | ? | — | 46 | 232 | 186 |
| pVar1 | (register, 0x4040, 1) | ? | — | 232 | 234 | 2 |
| pVar1 | (register, 0x4040, 1) | ? | — | 232 | 233 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| filler | typedef png_uint_32 dword | 1 |
| filler_loc | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 4) | 0x3a4f98 | STORE@0x3a4f98 |
| pVar1 | (register, 0x4040, 1) | 0x3a4f70 | STORE@0x3a4f70 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4f34 | — |
| block_1 | BlockNode | B1 | 0x3a4f38 | — |
| block_2 | BlockNode | B2 | 0x3a4f64 | — |
| block_3 | BlockNode | B3 | 0x3a4f40 | — |
| block_4 | BlockNode | B4 | 0x3a4f6c | — |
| block_5 | BlockNode | B5 | 0x3a4f4c | — |
| block_6 | BlockNode | B6 | 0x3a4fa0 | — |
| block_7 | BlockNode | B7 | 0x3a4f50 | — |
| block_8 | BlockNode | B8 | 0x3a4fac | — |
| block_9 | BlockNode | B9 | 0x3a4f5c | — |
| block_10 | BlockNode | B10 | 0x3a4f70 | — |
| block_11 | BlockNode | B11 | 0x3a4f74 | — |
| block_12 | BlockNode | B12 | 0x3a4f94 | — |
| block_13 | BlockNode | B13 | 0x3a4f8c | — |
| block_14 | BlockNode | B14 | 0x3a4f98 | — |
| block_15 | BlockNode | B15 | 0x3a4f9c | — |
| stmt_0 | StmtNode | assignment | 0x3a4f34 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a4f34 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a4f9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a4f38 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a4f38 | 3 |
| expr_7 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a4f38 | 4 |
| expr_9 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a4f38 | 5 |
| expr_11 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000031, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a4f38 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000089, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a4f3c | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x3a4f3c | 8 |
| expr_17 | ExprNode | None (ram, 0x3a4f64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3a4f40 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a4f40 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a4f44 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3a4f48 | 12 |
| expr_25 | ExprNode | None (ram, 0x3a4f6c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a4f4c | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x3a4f4c | 14 |
| expr_29 | ExprNode | None (ram, 0x3a4fa0, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3a4f50 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a4f50 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a4f58 | 17 |
| expr_35 | ExprNode | (unique, 0x2000, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3a4f58 | 18 |
| expr_37 | ExprNode | None (ram, 0x3a4fac, 1), (unique, 0x2000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a4f5c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x3a4f60 | 20 |
| expr_41 | ExprNode | None (ram, 0x3a4f70, 1) | — | — |
| stmt_42 | StmtNode | store | 0x3a4f64 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a4f64 | 22 |
| expr_45 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a4f64 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2a8, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3a4f68 | 24 |
| expr_49 | ExprNode | None (ram, 0x3a4f74, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a4f6c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 1) (const, 0x4, 1) | — | — |
| stmt_52 | StmtNode | store | 0x3a4f70 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a4f70 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a4f70 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3a4f74 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a4f74 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3a4f78 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a4f78 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a4f7c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a4f80 | 34 |
| expr_69 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8000, 4) | — | — |
| stmt_70 | StmtNode | store | 0x3a4f84 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a4f84 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3a4f88 | 37 |
| expr_75 | ExprNode | None (ram, 0x3a4f94, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a4f8c | 38 |
| expr_77 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x80, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3a4f90 | 39 |
| expr_79 | ExprNode | None (ram, 0x3a4f98, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a4f94 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffffff7f, 4) | — | — |
| stmt_82 | StmtNode | store | 0x3a4f98 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a4f98 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x59b00, 4), (unique, 0x24300, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a4f98 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_88 | StmtNode | return | 0x3a4f9c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | call | 0x3a4fa8 | 45 |
| expr_91 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000029, 8) | — | — |
| stmt_92 | StmtNode | return | 0x3a4fa8 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a4fa8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000029, 8) (const, 0x817d94, 8) | — | — |
| stmt_96 | StmtNode | call | 0x3a4fb4 | 48 |
| expr_97 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000021, 8) | — | — |
| stmt_98 | StmtNode | return | 0x3a4fb4 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a4fb4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000021, 8) (const, 0x817d5c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4f34 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a4f34 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4f9c, 1) |  | (ram, 0x3a4f9c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a4f38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x3a4f38 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 4 | 0x3a4f38 | (unique, 0x10000089, 8) = (unique, 0x10000081, 8) + (const, 0x1, 8) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x1, 8) | exact |
| 5 | 0x3a4f38 | (unique, 0x10000081, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000031, 8) | inferred |
| 6 | 0x3a4f38 | (unique, 0xbc00, 8) = cast((unique, 0x10000089, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000089, 8) | inferred |
| 7 | 0x3a4f3c | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x3a4f3c | if ((unique, 0x30c00, 1)) goto (ram, 0x3a4f64, 1) |  | (ram, 0x3a4f64, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x3a4f40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x3a4f40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 11 | 0x3a4f44 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 12 | 0x3a4f48 | if ((register, 0x108, 1)) goto (ram, 0x3a4f6c, 1) |  | (ram, 0x3a4f6c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3a4f4c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x3a4f4c | if ((unique, 0x31300, 1)) goto (ram, 0x3a4fa0, 1) |  | (ram, 0x3a4fa0, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x3a4f50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x3a4f50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 17 | 0x3a4f58 | (unique, 0x2000, 1) = int_less((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x2000, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 18 | 0x3a4f58 | if ((unique, 0x2000, 1)) goto (ram, 0x3a4fac, 1) |  | (ram, 0x3a4fac, 1), (unique, 0x2000, 1) | inferred |
| 19 | 0x3a4f5c | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 20 | 0x3a4f60 | branch((ram, 0x3a4f70, 1)) |  | (ram, 0x3a4f70, 1) | inferred |
| 21 | 0x3a4f64 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 22 | 0x3a4f64 | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3a4f64 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 24 | 0x3a4f68 | branch((ram, 0x3a4f74, 1)) |  | (ram, 0x3a4f74, 1) | inferred |
| 25 | 0x3a4f6c | (register, 0x4040, 1) = copy((const, 0x4, 1)) | (register, 0x4040, 1) | (const, 0x4, 1) | inferred |
| 26 | 0x3a4f70 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 27 | 0x3a4f70 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 28 | 0x3a4f70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a4, 8) | inferred |
| 29 | 0x3a4f74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x3a4f74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 31 | 0x3a4f78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x3a4f78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 33 | 0x3a4f7c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 34 | 0x3a4f80 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8000, 4) | inferred |
| 35 | 0x3a4f84 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 36 | 0x3a4f84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 37 | 0x3a4f88 | if ((register, 0x108, 1)) goto (ram, 0x3a4f94, 1) |  | (ram, 0x3a4f94, 1), (register, 0x108, 1) | inferred |
| 38 | 0x3a4f8c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x80, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x80, 4) | inferred |
| 39 | 0x3a4f90 | branch((ram, 0x3a4f98, 1)) |  | (ram, 0x3a4f98, 1) | inferred |
| 40 | 0x3a4f94 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffff7f, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffffff7f, 4) | inferred |
| 41 | 0x3a4f98 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 42 | 0x3a4f98 | (register, 0x4040, 4) = phi((unique, 0x59b00, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (unique, 0x59b00, 4), (unique, 0x24300, 4) | inferred |
| 43 | 0x3a4f98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 44 | 0x3a4f9c | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x3a4fa8 | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x10000029, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000029, 8) | inferred |
| 46 | 0x3a4fa8 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x3a4fa8 | (unique, 0x10000029, 8) = copy((const, 0x817d94, 8)) | (unique, 0x10000029, 8) | (const, 0x817d94, 8) | inferred |
| 48 | 0x3a4fb4 | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x10000021, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000021, 8) | inferred |
| 49 | 0x3a4fb4 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x3a4fb4 | (unique, 0x10000021, 8) = copy((const, 0x817d5c, 8)) | (unique, 0x10000021, 8) | (const, 0x817d5c, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4f34\n0x3a4f34"]
    BB1["Block 1\n0x3a4f38\n0x3a4f3c"]
    BB2["Block 2\n0x3a4f64\n0x3a4f68"]
    BB3["Block 3\n0x3a4f40\n0x3a4f48"]
    BB4["Block 4\n0x3a4f6c\n0x3a4f6c"]
    BB5["Block 5\n0x3a4f4c\n0x3a4f4c"]
    BB6["Block 6\n0x3a4fa0\n0x3a4fa8"]
    BB7["Block 7\n0x3a4f50\n0x3a4f58"]
    BB8["Block 8\n0x3a4fac\n0x3a4fb4"]
    BB9["Block 9\n0x3a4f5c\n0x3a4f60"]
    BB10["Block 10\n0x3a4f70\n0x3a4f70"]
    BB11["Block 11\n0x3a4f74\n0x3a4f88"]
    BB12["Block 12\n0x3a4f94\n0x3a4f94"]
    BB13["Block 13\n0x3a4f8c\n0x3a4f90"]
    BB14["Block 14\n0x3a4f98\n0x3a4f98"]
    BB15["Block 15\n0x3a4f9c\n0x3a4f9c"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4f34 | 0x3a4f34 | 0 | 2 |
| 1 | 0x3a4f38 | 0x3a4f3c | 1 | 2 |
| 2 | 0x3a4f64 | 0x3a4f68 | 1 | 1 |
| 3 | 0x3a4f40 | 0x3a4f48 | 1 | 2 |
| 4 | 0x3a4f6c | 0x3a4f6c | 1 | 1 |
| 5 | 0x3a4f4c | 0x3a4f4c | 1 | 2 |
| 6 | 0x3a4fa0 | 0x3a4fa8 | 1 | 0 |
| 7 | 0x3a4f50 | 0x3a4f58 | 1 | 2 |
| 8 | 0x3a4fac | 0x3a4fb4 | 1 | 0 |
| 9 | 0x3a4f5c | 0x3a4f60 | 1 | 1 |
| 10 | 0x3a4f70 | 0x3a4f70 | 2 | 1 |
| 11 | 0x3a4f74 | 0x3a4f88 | 2 | 2 |
| 12 | 0x3a4f94 | 0x3a4f94 | 1 | 1 |
| 13 | 0x3a4f8c | 0x3a4f90 | 1 | 1 |
| 14 | 0x3a4f98 | 0x3a4f98 | 2 | 1 |
| 15 | 0x3a4f9c | 0x3a4f9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4f34\n0x3a4f37"]
    BB1["Block 1\n0x3a4f38\n0x3a4f3f"]
    BB2["Block 2\n0x3a4f40\n0x3a4f4b"]
    BB3["Block 3\n0x3a4f4c\n0x3a4f4f"]
    BB4["Block 4\n0x3a4f50\n0x3a4f5b"]
    BB5["Block 5\n0x3a4f5c\n0x3a4f63"]
    BB6["Block 6\n0x3a4f64\n0x3a4f6b"]
    BB7["Block 7\n0x3a4f6c\n0x3a4f6f"]
    BB8["Block 8\n0x3a4f70\n0x3a4f73"]
    BB9["Block 9\n0x3a4f74\n0x3a4f8b"]
    BB10["Block 10\n0x3a4f8c\n0x3a4f93"]
    BB11["Block 11\n0x3a4f94\n0x3a4f97"]
    BB12["Block 12\n0x3a4f98\n0x3a4f9b"]
    BB13["Block 13\n0x3a4f9c\n0x3a4f9f"]
    BB14["Block 14\n0x3a4fa0\n0x3a4fab"]
    BB15["Block 15\n0x3a4fac\n0x3a4fb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4f34 | 0x3a4f37 | 1 |
| 1 | 0x3a4f38 | 0x3a4f3f | 2 |
| 2 | 0x3a4f40 | 0x3a4f4b | 3 |
| 3 | 0x3a4f4c | 0x3a4f4f | 1 |
| 4 | 0x3a4f50 | 0x3a4f5b | 3 |
| 5 | 0x3a4f5c | 0x3a4f63 | 2 |
| 6 | 0x3a4f64 | 0x3a4f6b | 2 |
| 7 | 0x3a4f6c | 0x3a4f6f | 1 |
| 8 | 0x3a4f70 | 0x3a4f73 | 1 |
| 9 | 0x3a4f74 | 0x3a4f8b | 6 |
| 10 | 0x3a4f8c | 0x3a4f93 | 2 |
| 11 | 0x3a4f94 | 0x3a4f97 | 1 |
| 12 | 0x3a4f98 | 0x3a4f9b | 1 |
| 13 | 0x3a4f9c | 0x3a4f9f | 1 |
| 14 | 0x3a4fa0 | 0x3a4fab | 3 |
| 15 | 0x3a4fac | 0x3a4fb7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 3 | 10 |
| 1 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | filler | typedef png_uint_32 dword |
| parameter | filler_loc | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3278e0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3278e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_filler["png_set_filler"]
    png_set_filler_caller["png_set_filler"]
    png_set_filler_caller --> png_set_filler
    png_app_error_callee["png_app_error"]
    png_set_filler -->|"call"| png_app_error_callee
    png_app_error_callee["png_app_error"]
    png_set_filler -->|"call"| png_app_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_filler` | `—` | `0x31d480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_error` | `—` | `0x3278e0` | `0x3a4fa8` | No | Yes | png_app_error |
| `png_app_error` | `—` | `0x3278e0` | `0x3a4fb4` | No | Yes | png_app_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93faf0` | — | — | DATA | No | Yes |
| `0x31d48c` | png_set_filler | — | COMPUTED_CALL | Yes | Yes |
| `0x86a600` | — | — | INDIRECTION | No | Yes |
| `0x896188` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a4f9c` | png_set_filler | png_set_filler | — | CONDITIONAL_JUMP | No | Yes |
