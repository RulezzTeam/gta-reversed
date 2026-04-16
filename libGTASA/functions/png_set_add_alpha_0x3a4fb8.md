# Function: `png_set_add_alpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4fb8` |
| **Signature** | `void png_set_add_alpha(png_structrp png_ptr, png_uint_32 filler, int filler_loc)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x3a4fb8` .. `0x3a5073` |

## Function Metadata

**Comment:**

pngtrans.c:205
DWARF DIE: 18569b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4fb8
 * Signature: void png_set_add_alpha(png_structrp png_ptr, png_uint_32 filler, int filler_loc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: uint | uint
 */

/* pngtrans.c:205
   DWARF DIE: 18569b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_add_alpha(png_structrp png_ptr,png_uint_32 filler,int filler_loc)

{
  char *error_message;
  png_byte pVar1;
  uint uVar2;
  
  if (png_ptr == (png_structrp)0x0) {
    return;
  }
                    /* Begin: inline void png_set_filler(png_structrp png_ptr, png_uint_32 filler,
                       int filler_loc) */
  if (*(char *)((long)&png_ptr->mode + 1) < '\0') {
    png_ptr->filler = (png_uint_16)filler;
  }
  else {
    if (png_ptr->color_type != '\x02') {
      if (png_ptr->color_type == '\0') {
        if (7 < png_ptr->bit_depth) {
          pVar1 = '\x02';
          goto LAB_003a5004;
        }
        error_message = "png_set_filler is invalid for low bit depth gray output";
      }
      else {
        error_message = "png_set_filler: inappropriate color type";
      }
      png_app_error(png_ptr,error_message);
      uVar2 = png_ptr->transformations;
      goto joined_r0x003a5034;
    }
    pVar1 = '\x04';
LAB_003a5004:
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
  uVar2 = png_ptr->transformations;
joined_r0x003a5034:
  if ((uVar2 >> 0xf & 1) != 0) {
    png_ptr->transformations = uVar2 | 0x1000000;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4fc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3a4fc8` | **CBRANCH** | `` | `(ram, 0x3a5040, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a4fcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x3a4fcc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a4fcc` | **INT_ADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x1, 8)` | Integer addition |
| 5 | `0x3a4fcc` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 6 | `0x3a4fcc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 7 | `0x3a4fd0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 8 | `0x3a4fd0` | **CBRANCH** | `` | `(ram, 0x3a4ff8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3a4fd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x3a4fd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a4fd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 12 | `0x3a4fdc` | **CBRANCH** | `` | `(ram, 0x3a5000, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3a4fe0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x3a4fe0` | **CBRANCH** | `` | `(ram, 0x3a504c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a4fe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x3a4fe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a4fec` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x7, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 18 | `0x3a4fec` | **CBRANCH** | `` | `(ram, 0x3a5058, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3a4ff0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 20 | `0x3a4ff4` | **BRANCH** | `` | `(ram, 0x3a5004, 1)` | Unconditional jump to target address |
| 21 | `0x3a4ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 22 | `0x3a4ff8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x3a4ff8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3a4ffc` | **BRANCH** | `` | `(ram, 0x3a5008, 1)` | Unconditional jump to target address |
| 25 | `0x3a5000` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 26 | `0x3a5004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 27 | `0x3a5004` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3a5004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a5008` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x3a5008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3a500c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x3a500c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3a5010` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 34 | `0x3a5014` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8000, 4)` | Bitwise OR |
| 35 | `0x3a5018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 36 | `0x3a5018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3a501c` | **CBRANCH** | `` | `(ram, 0x3a5028, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3a5020` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x80, 4)` | Bitwise OR |
| 39 | `0x3a5024` | **BRANCH** | `` | `(ram, 0x3a502c, 1)` | Unconditional jump to target address |
| 40 | `0x3a5028` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| 41 | `0x3a502c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 42 | `0x3a502c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x59b00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3a502c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3a5030` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x3a5030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3a5034` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000081, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x3a5034` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 48 | `0x3a5034` | **INT_NOTEQUAL** | `(unique, 0x10000085, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x3a5034` | **CBRANCH** | `` | `(ram, 0x3a5040, 1), (unique, 0x10000085, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3a5034` | **MULTIEQUAL** | `(unique, 0x10000081, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3a5038` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000081, 4), (const, 0x1000000, 4)` | Bitwise OR |
| 52 | `0x3a503c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 53 | `0x3a503c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3a5048` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x3a5048` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x3a5050` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x817d94, 8)` | Direct copy/assignment of a value |
| 57 | `0x3a5054` | **BRANCH** | `` | `(ram, 0x3a5060, 1)` | Unconditional jump to target address |
| 58 | `0x3a505c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x817d5c, 8)` | Direct copy/assignment of a value |
| 59 | `0x3a5060` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3a5064` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 61 | `0x3a5068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x3a5068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 17 | 371 | 354 |
| filler | (register, 0x4008, 4) | ? | — | 219 | 219 | 0 |
| error_message | (unique, 0x23700, 8) | ? | — | 120 | 282 | 162 |
| error_message | (unique, 0x23700, 8) | ? | — | 140 | 282 | 142 |
| error_message | (register, 0x4008, 8) | ? | — | 126 | 282 | 156 |
| filler_loc | (register, 0x4010, 4) | ? | — | 75 | 75 | 0 |
| pVar1 | (register, 0x4040, 1) | ? | — | 63 | 328 | 265 |
| pVar1 | (register, 0x4040, 1) | ? | — | 328 | 330 | 2 |
| pVar1 | (register, 0x4040, 1) | ? | — | 328 | 329 | 1 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 114 | 339 | 225 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 92 | 372 | 280 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 128 | 372 | 244 |
| uVar2 | (unique, 0x59b00, 4) | ? | — | 86 | 339 | 253 |
| uVar2 | (unique, 0x10000081, 4) | ? | — | 94 | 372 | 278 |
| uVar2 | (register, 0x4040, 4) | ? | — | 90 | 339 | 249 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| filler | typedef png_uint_32 dword | 1 |
| filler_loc | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error_message | (register, 0x4008, 8) | 0x3a5060 | CALL@0x3a5064 |
| pVar1 | (register, 0x4040, 1) | 0x3a5004 | STORE@0x3a5004 |
| uVar2 | (unique, 0x10000081, 4) | 0x3a5034 | INT_RIGHT@0x3a5034, INT_OR@0x3a5038 |
| uVar2 | (register, 0x4040, 4) | 0x3a502c | STORE@0x3a502c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 41

## Decompiler AST

Nodes: 147 | Edges: 146

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4fb8 | — |
| block_1 | BlockNode | B1 | 0x3a5040 | — |
| block_2 | BlockNode | B2 | 0x3a4fcc | — |
| block_3 | BlockNode | B3 | 0x3a4ff8 | — |
| block_4 | BlockNode | B4 | 0x3a4fd4 | — |
| block_5 | BlockNode | B5 | 0x3a5000 | — |
| block_6 | BlockNode | B6 | 0x3a4fe0 | — |
| block_7 | BlockNode | B7 | 0x3a504c | — |
| block_8 | BlockNode | B8 | 0x3a4fe4 | — |
| block_9 | BlockNode | B9 | 0x3a4ff0 | — |
| block_10 | BlockNode | B10 | 0x3a5004 | — |
| block_11 | BlockNode | B11 | 0x3a5008 | — |
| block_12 | BlockNode | B12 | 0x3a5028 | — |
| block_13 | BlockNode | B13 | 0x3a5020 | — |
| block_14 | BlockNode | B14 | 0x3a502c | — |
| block_15 | BlockNode | B15 | 0x3a5058 | — |
| block_16 | BlockNode | B16 | 0x3a5060 | — |
| block_17 | BlockNode | B17 | 0x3a5034 | — |
| block_18 | BlockNode | B18 | 0x3a5038 | — |
| block_19 | BlockNode | B19 | 0x3a5040 | — |
| stmt_0 | StmtNode | assignment | 0x3a4fc8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a4fc8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a5040, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a4fcc | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a4fcc | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a4fcc | 4 |
| expr_9 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a4fcc | 5 |
| expr_11 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a4fcc | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000090, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a4fd0 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x3a4fd0 | 8 |
| expr_17 | ExprNode | None (ram, 0x3a4ff8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3a4fd4 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a4fd4 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a4fd8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3a4fdc | 12 |
| expr_25 | ExprNode | None (ram, 0x3a5000, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a4fe0 | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x3a4fe0 | 14 |
| expr_29 | ExprNode | None (ram, 0x3a504c, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3a4fe4 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a4fe4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a4fec | 17 |
| expr_35 | ExprNode | (unique, 0x2000, 1) (const, 0x7, 1), (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3a4fec | 18 |
| expr_37 | ExprNode | None (ram, 0x3a5058, 1), (unique, 0x2000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a4ff0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x3a4ff4 | 20 |
| expr_41 | ExprNode | None (ram, 0x3a5004, 1) | — | — |
| stmt_42 | StmtNode | store | 0x3a4ff8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a4ff8 | 22 |
| expr_45 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a4ff8 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2a8, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3a4ffc | 24 |
| expr_49 | ExprNode | None (ram, 0x3a5008, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a5000 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 1) (const, 0x4, 1) | — | — |
| stmt_52 | StmtNode | store | 0x3a5004 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a5004 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a5004 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3a5008 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a5008 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3a500c | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a500c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a5010 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a5014 | 34 |
| expr_69 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8000, 4) | — | — |
| stmt_70 | StmtNode | store | 0x3a5018 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a5018 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3a501c | 37 |
| expr_75 | ExprNode | None (ram, 0x3a5028, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a5020 | 38 |
| expr_77 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x80, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3a5024 | 39 |
| expr_79 | ExprNode | None (ram, 0x3a502c, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a5028 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffffff7f, 4) | — | — |
| stmt_82 | StmtNode | store | 0x3a502c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a502c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x59b00, 4), (unique, 0x24300, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a502c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3a5030 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a5030 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a5034 | 46 |
| expr_93 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000081, 4), (const, 0xf, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a5034 | 47 |
| expr_95 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a5034 | 48 |
| expr_97 | ExprNode | (unique, 0x10000085, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3a5034 | 49 |
| expr_99 | ExprNode | None (ram, 0x3a5040, 1), (unique, 0x10000085, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a5034 | 50 |
| expr_101 | ExprNode | (unique, 0x10000081, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a5038 | 51 |
| expr_103 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000081, 4), (const, 0x1000000, 4) | — | — |
| stmt_104 | StmtNode | store | 0x3a503c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a503c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_108 | StmtNode | return | 0x3a5048 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | return | 0x3a5048 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a5050 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (const, 0x817d94, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3a5054 | 57 |
| expr_115 | ExprNode | None (ram, 0x3a5060, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a505c | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (const, 0x817d5c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a5060 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | call | 0x3a5064 | 60 |
| expr_121 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3a5068 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a5068 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4fc8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a4fc8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a5040, 1) |  | (ram, 0x3a5040, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a4fcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x3a4fcc | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 4 | 0x3a4fcc | (unique, 0x10000090, 8) = (unique, 0x10000088, 8) + (const, 0x1, 8) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x1, 8) | exact |
| 5 | 0x3a4fcc | (unique, 0x10000088, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000019, 8) | inferred |
| 6 | 0x3a4fcc | (unique, 0xbc00, 8) = cast((unique, 0x10000090, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000090, 8) | inferred |
| 7 | 0x3a4fd0 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x3a4fd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a4ff8, 1) |  | (ram, 0x3a4ff8, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x3a4fd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x3a4fd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 11 | 0x3a4fd8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 12 | 0x3a4fdc | if ((register, 0x108, 1)) goto (ram, 0x3a5000, 1) |  | (ram, 0x3a5000, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3a4fe0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x3a4fe0 | if ((unique, 0x31300, 1)) goto (ram, 0x3a504c, 1) |  | (ram, 0x3a504c, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x3a4fe4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x3a4fe4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 17 | 0x3a4fec | (unique, 0x2000, 1) = int_less((const, 0x7, 1), (unique, 0x4a100, 1)) | (unique, 0x2000, 1) | (const, 0x7, 1), (unique, 0x4a100, 1) | inferred |
| 18 | 0x3a4fec | if ((unique, 0x2000, 1)) goto (ram, 0x3a5058, 1) |  | (ram, 0x3a5058, 1), (unique, 0x2000, 1) | inferred |
| 19 | 0x3a4ff0 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 20 | 0x3a4ff4 | branch((ram, 0x3a5004, 1)) |  | (ram, 0x3a5004, 1) | inferred |
| 21 | 0x3a4ff8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 22 | 0x3a4ff8 | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3a4ff8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 24 | 0x3a4ffc | branch((ram, 0x3a5008, 1)) |  | (ram, 0x3a5008, 1) | inferred |
| 25 | 0x3a5000 | (register, 0x4040, 1) = copy((const, 0x4, 1)) | (register, 0x4040, 1) | (const, 0x4, 1) | inferred |
| 26 | 0x3a5004 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 27 | 0x3a5004 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 28 | 0x3a5004 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a4, 8) | inferred |
| 29 | 0x3a5008 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x3a5008 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 31 | 0x3a500c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x3a500c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 33 | 0x3a5010 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 34 | 0x3a5014 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8000, 4) | inferred |
| 35 | 0x3a5018 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 36 | 0x3a5018 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 37 | 0x3a501c | if ((register, 0x108, 1)) goto (ram, 0x3a5028, 1) |  | (ram, 0x3a5028, 1), (register, 0x108, 1) | inferred |
| 38 | 0x3a5020 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x80, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x80, 4) | inferred |
| 39 | 0x3a5024 | branch((ram, 0x3a502c, 1)) |  | (ram, 0x3a502c, 1) | inferred |
| 40 | 0x3a5028 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffff7f, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffffff7f, 4) | inferred |
| 41 | 0x3a502c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 42 | 0x3a502c | (register, 0x4040, 4) = phi((unique, 0x59b00, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (unique, 0x59b00, 4), (unique, 0x24300, 4) | inferred |
| 43 | 0x3a502c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 44 | 0x3a5030 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x3a5030 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 46 | 0x3a5034 | (unique, 0x30900, 4) = int_right((unique, 0x10000081, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (unique, 0x10000081, 4), (const, 0xf, 4) | inferred |
| 47 | 0x3a5034 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 48 | 0x3a5034 | (unique, 0x10000085, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000085, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x3a5034 | if ((unique, 0x10000085, 1)) goto (ram, 0x3a5040, 1) |  | (ram, 0x3a5040, 1), (unique, 0x10000085, 1) | inferred |
| 50 | 0x3a5034 | (unique, 0x10000081, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000081, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 51 | 0x3a5038 | (unique, 0x59b00, 4) = int_or((unique, 0x10000081, 4), (const, 0x1000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000081, 4), (const, 0x1000000, 4) | inferred |
| 52 | 0x3a503c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 53 | 0x3a503c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 54 | 0x3a5048 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x3a5048 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x3a5050 | (unique, 0x23700, 8) = copy((const, 0x817d94, 8)) | (unique, 0x23700, 8) | (const, 0x817d94, 8) | inferred |
| 57 | 0x3a5054 | branch((ram, 0x3a5060, 1)) |  | (ram, 0x3a5060, 1) | inferred |
| 58 | 0x3a505c | (unique, 0x23700, 8) = copy((const, 0x817d5c, 8)) | (unique, 0x23700, 8) | (const, 0x817d5c, 8) | inferred |
| 59 | 0x3a5060 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x3a5064 | (ram, 0x3278e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 61 | 0x3a5068 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x3a5068 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4fb8\n0x3a4fc8"]
    BB1["Block 1\n0x3a5040\n0x3a5048"]
    BB2["Block 2\n0x3a4fcc\n0x3a4fd0"]
    BB3["Block 3\n0x3a4ff8\n0x3a4ffc"]
    BB4["Block 4\n0x3a4fd4\n0x3a4fdc"]
    BB5["Block 5\n0x3a5000\n0x3a5000"]
    BB6["Block 6\n0x3a4fe0\n0x3a4fe0"]
    BB7["Block 7\n0x3a504c\n0x3a5054"]
    BB8["Block 8\n0x3a4fe4\n0x3a4fec"]
    BB9["Block 9\n0x3a4ff0\n0x3a4ff4"]
    BB10["Block 10\n0x3a5004\n0x3a5004"]
    BB11["Block 11\n0x3a5008\n0x3a501c"]
    BB12["Block 12\n0x3a5028\n0x3a5028"]
    BB13["Block 13\n0x3a5020\n0x3a5024"]
    BB14["Block 14\n0x3a502c\n0x3a5034"]
    BB15["Block 15\n0x3a5058\n0x3a505c"]
    BB16["Block 16\n0x3a5060\n0x3a506c"]
    BB17["Block 17\n0x3a5034\n0x3a5034"]
    BB18["Block 18\n0x3a5038\n0x3a503c"]
    BB19["Block 19\n0x3a5040\n0x3a5048"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB19
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4fb8 | 0x3a4fc8 | 0 | 2 |
| 1 | 0x3a5040 | 0x3a5048 | 1 | 0 |
| 2 | 0x3a4fcc | 0x3a4fd0 | 1 | 2 |
| 3 | 0x3a4ff8 | 0x3a4ffc | 1 | 1 |
| 4 | 0x3a4fd4 | 0x3a4fdc | 1 | 2 |
| 5 | 0x3a5000 | 0x3a5000 | 1 | 1 |
| 6 | 0x3a4fe0 | 0x3a4fe0 | 1 | 2 |
| 7 | 0x3a504c | 0x3a5054 | 1 | 1 |
| 8 | 0x3a4fe4 | 0x3a4fec | 1 | 2 |
| 9 | 0x3a4ff0 | 0x3a4ff4 | 1 | 1 |
| 10 | 0x3a5004 | 0x3a5004 | 2 | 1 |
| 11 | 0x3a5008 | 0x3a501c | 2 | 2 |
| 12 | 0x3a5028 | 0x3a5028 | 1 | 1 |
| 13 | 0x3a5020 | 0x3a5024 | 1 | 1 |
| 14 | 0x3a502c | 0x3a5034 | 2 | 1 |
| 15 | 0x3a5058 | 0x3a505c | 1 | 1 |
| 16 | 0x3a5060 | 0x3a506c | 2 | 1 |
| 17 | 0x3a5034 | 0x3a5034 | 2 | 2 |
| 18 | 0x3a5038 | 0x3a503c | 1 | 1 |
| 19 | 0x3a5040 | 0x3a5048 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4fb8\n0x3a4fcb"]
    BB1["Block 1\n0x3a4fcc\n0x3a4fd3"]
    BB2["Block 2\n0x3a4fd4\n0x3a4fdf"]
    BB3["Block 3\n0x3a4fe0\n0x3a4fe3"]
    BB4["Block 4\n0x3a4fe4\n0x3a4fef"]
    BB5["Block 5\n0x3a4ff0\n0x3a4ff7"]
    BB6["Block 6\n0x3a4ff8\n0x3a4fff"]
    BB7["Block 7\n0x3a5000\n0x3a5003"]
    BB8["Block 8\n0x3a5004\n0x3a5007"]
    BB9["Block 9\n0x3a5008\n0x3a501f"]
    BB10["Block 10\n0x3a5020\n0x3a5027"]
    BB11["Block 11\n0x3a5028\n0x3a502b"]
    BB12["Block 12\n0x3a502c\n0x3a5037"]
    BB13["Block 13\n0x3a5038\n0x3a503f"]
    BB14["Block 14\n0x3a5040\n0x3a504b"]
    BB15["Block 15\n0x3a504c\n0x3a5057"]
    BB16["Block 16\n0x3a5058\n0x3a505f"]
    BB17["Block 17\n0x3a5060\n0x3a506f"]
    BB18["Block 18\n0x3a5070\n0x3a5073"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB13
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4fb8 | 0x3a4fcb | 5 |
| 1 | 0x3a4fcc | 0x3a4fd3 | 2 |
| 2 | 0x3a4fd4 | 0x3a4fdf | 3 |
| 3 | 0x3a4fe0 | 0x3a4fe3 | 1 |
| 4 | 0x3a4fe4 | 0x3a4fef | 3 |
| 5 | 0x3a4ff0 | 0x3a4ff7 | 2 |
| 6 | 0x3a4ff8 | 0x3a4fff | 2 |
| 7 | 0x3a5000 | 0x3a5003 | 1 |
| 8 | 0x3a5004 | 0x3a5007 | 1 |
| 9 | 0x3a5008 | 0x3a501f | 6 |
| 10 | 0x3a5020 | 0x3a5027 | 2 |
| 11 | 0x3a5028 | 0x3a502b | 1 |
| 12 | 0x3a502c | 0x3a5037 | 3 |
| 13 | 0x3a5038 | 0x3a503f | 2 |
| 14 | 0x3a5040 | 0x3a504b | 3 |
| 15 | 0x3a504c | 0x3a5057 | 3 |
| 16 | 0x3a5058 | 0x3a505f | 2 |
| 17 | 0x3a5060 | 0x3a506f | 4 |
| 18 | 0x3a5070 | 0x3a5073 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 4 | 10 |
| 2 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 8 | 15 |
| 6 | 16 |
| 2 | 17 |
| 17 | 18 |
| 0 | 19 |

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
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3278e0, 8) |

## Call Graph

```mermaid
flowchart LR
    png_set_add_alpha["png_set_add_alpha"]
    png_set_add_alpha_caller["png_set_add_alpha"]
    png_set_add_alpha_caller --> png_set_add_alpha
    png_app_error_callee["png_app_error"]
    png_set_add_alpha -->|"call"| png_app_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_add_alpha` | `—` | `0x31cda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_error` | `—` | `0x3278e0` | `0x3a5064` | No | Yes | png_app_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f780` | — | — | DATA | No | Yes |
| `0x31cdac` | png_set_add_alpha | — | COMPUTED_CALL | Yes | Yes |
| `0x86a608` | — | — | INDIRECTION | No | Yes |
| `0x8961a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_set_add_alpha | — | WRITE | Yes | Yes |
