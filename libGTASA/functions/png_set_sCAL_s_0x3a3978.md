# Function: `png_set_sCAL_s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a3978` |
| **Signature** | `void png_set_sCAL_s(png_const_structrp png_ptr, png_inforp info_ptr, int unit, png_const_charp swidth, png_const_charp sheight)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x3a3978` .. `0x3a3b03` |

## Function Metadata

**Comment:**

pngset.c:430
DWARF DIE: 183506
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a3978
 * Signature: void png_set_sCAL_s(png_const_structrp png_ptr, png_inforp info_ptr, int unit, png_const_charp swidth, png_const_charp sheight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: png_check_fp_string @ 0x31b990 | (global)
 * CALLEE: png_malloc_warn @ 0x325120 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: int | int
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_charp char * | typedef png_charp char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* pngset.c:430
   DWARF DIE: 183506
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_sCAL_s(png_const_structrp png_ptr,png_inforp info_ptr,int unit,png_const_charp swidth,
                   png_const_charp sheight)

{
  int iVar1;
  size_t size;
  size_t size_00;
  png_charp pcVar2;
  
                    /* Unresolved local var: png_size_t lengthh@[???]
                       Unresolved local var: png_size_t lengthw@[???] */
  if ((png_ptr == (png_const_structrp)0x0) || (info_ptr == (png_inforp)0x0)) {
    return;
  }
  if (1 < unit - 1U) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"Invalid sCAL unit");
  }
  if ((((swidth != (png_const_charp)0x0) && (size = strlen(swidth), size != 0)) && (*swidth != '-'))
     && (iVar1 = png_check_fp_string(swidth,size), iVar1 != 0)) {
    if (((sheight != (png_const_charp)0x0) && (size_00 = strlen(sheight), size_00 != 0)) &&
       ((*sheight != '-' && (iVar1 = png_check_fp_string(sheight,size_00), iVar1 != 0)))) {
      info_ptr->scal_unit = (png_byte)unit;
      pcVar2 = png_malloc_warn(png_ptr,size + 1);
      info_ptr->scal_s_width = pcVar2;
      if (pcVar2 != (png_charp)0x0) {
        memcpy(pcVar2,swidth,size + 1);
        pcVar2 = png_malloc_warn(png_ptr,size_00 + 1);
        info_ptr->scal_s_height = pcVar2;
        if (pcVar2 != (png_charp)0x0) {
          memcpy(pcVar2,sheight,size_00 + 1);
          info_ptr->valid = info_ptr->valid | 0x4000;
          info_ptr->free_me = info_ptr->free_me | 0x100;
          return;
        }
        png_free(png_ptr,info_ptr->scal_s_width);
        info_ptr->scal_s_width = (png_charp)0x0;
      }
      png_warning(png_ptr,"Memory allocation failed while processing sCAL");
      return;
    }
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"Invalid sCAL height");
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,"Invalid sCAL width");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a39a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3a39a4` | **CBRANCH** | `` | `(ram, 0x3a3a7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a39a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3a39a8` | **CBRANCH** | `` | `(ram, 0x3a3a7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a39ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 5 | `0x3a39b0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 6 | `0x3a39b4` | **CBRANCH** | `` | `(ram, 0x3a3af4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3a39b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3a39b8` | **CBRANCH** | `` | `(ram, 0x3a3ad4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3a39c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4018, 8)` | Direct function call |
| 10 | `0x3a39c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x3a39c8` | **CBRANCH** | `` | `(ram, 0x3a3ad4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a39cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 13 | `0x3a39d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2d, 1)` | Integer inequality comparison (!=) |
| 14 | `0x3a39d4` | **CBRANCH** | `` | `(ram, 0x3a3ad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a39e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b990, 8), (register, 0x4018, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x3a39e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x3a39e4` | **CBRANCH** | `` | `(ram, 0x3a3ad4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3a39e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3a39e8` | **CBRANCH** | `` | `(ram, 0x3a3ae4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3a39f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4020, 8)` | Direct function call |
| 21 | `0x3a39f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x3a39f8` | **CBRANCH** | `` | `(ram, 0x3a3ae4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3a39fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 24 | `0x3a3a00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2d, 1)` | Integer inequality comparison (!=) |
| 25 | `0x3a3a04` | **CBRANCH** | `` | `(ram, 0x3a3ae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3a3a10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b990, 8), (register, 0x4020, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x3a3a14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x3a3a14` | **CBRANCH** | `` | `(ram, 0x3a3ae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3a3a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 30 | `0x3a3a18` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x3a3a18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3a3a1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x3a3a28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x3a3a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 35 | `0x3a3a2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3a3a30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x3a3a30` | **CBRANCH** | `` | `(ram, 0x3a3a94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3a3a3c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4018, 8), (un...` | Direct function call |
| 39 | `0x3a3a40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 40 | `0x3a3a4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 41 | `0x3a3a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 42 | `0x3a3a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3a3a54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x3a3a54` | **CBRANCH** | `` | `(ram, 0x3a3aa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3a3a60` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4020, 8), (un...` | Direct function call |
| 46 | `0x3a3a64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x3a3a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3a3a68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x3a3a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3a3a6c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4000, 4)` | Bitwise OR |
| 51 | `0x3a3a70` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x100, 4)` | Bitwise OR |
| 52 | `0x3a3a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 53 | `0x3a3a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3a3a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 55 | `0x3a3a78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3a3a90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x3a3a90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x3a3aa0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x3a3aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3a3aa8` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 61 | `0x3a3ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 62 | `0x3a3ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3a3ad0` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000009c, 8)` | Direct function call |
| 64 | `0x3a3ad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x3a3ad0` | **COPY** | `(unique, 0x1000009c, 8)` | `(const, 0x8175f6, 8)` | Direct copy/assignment of a value |
| 66 | `0x3a3ae0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000008c, 8)` | Direct function call |
| 67 | `0x3a3ae0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 68 | `0x3a3ae0` | **COPY** | `(unique, 0x1000008c, 8)` | `(const, 0x8175cf, 8)` | Direct copy/assignment of a value |
| 69 | `0x3a3af0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000094, 8)` | Direct function call |
| 70 | `0x3a3af0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 71 | `0x3a3af0` | **COPY** | `(unique, 0x10000094, 8)` | `(const, 0x8175e2, 8)` | Direct copy/assignment of a value |
| 72 | `0x3a3b00` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000084, 8)` | Direct function call |
| 73 | `0x3a3b00` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 74 | `0x3a3b00` | **COPY** | `(unique, 0x10000084, 8)` | `(const, 0x8175bd, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 39 | 287 | 248 |
| info_ptr | (register, 0x4008, 8) | ? | — | 41 | 835 | 794 |
| unit | (register, 0x4010, 4) | ? | — | 43 | 349 | 306 |
| swidth | (register, 0x4018, 8) | ? | — | 56 | 133 | 77 |
| sheight | (register, 0x4020, 8) | ? | — | 84 | 152 | 68 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 125 | 133 | 8 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 144 | 152 | 8 |
| size_00 | (register, 0x4000, 8) | ? | — | 88 | 137 | 49 |
| size | (register, 0x4000, 8) | ? | — | 60 | 118 | 58 |
| iVar1 | (register, 0x4000, 4) | ? | — | 81 | 82 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 109 | 110 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| unit | int | 1 |
| swidth | typedef png_const_charp char * | 1 |
| sheight | typedef png_const_charp char * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 50

## Decompiler AST

Nodes: 171 | Edges: 170

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a3978 | — |
| block_1 | BlockNode | B1 | 0x3a39a8 | — |
| block_2 | BlockNode | B2 | 0x3a39ac | — |
| block_3 | BlockNode | B3 | 0x3a3af4 | — |
| block_4 | BlockNode | B4 | 0x3a39b8 | — |
| block_5 | BlockNode | B5 | 0x3a39bc | — |
| block_6 | BlockNode | B6 | 0x3a39cc | — |
| block_7 | BlockNode | B7 | 0x3a39d8 | — |
| block_8 | BlockNode | B8 | 0x3a3ad4 | — |
| block_9 | BlockNode | B9 | 0x3a39e8 | — |
| block_10 | BlockNode | B10 | 0x3a39ec | — |
| block_11 | BlockNode | B11 | 0x3a39fc | — |
| block_12 | BlockNode | B12 | 0x3a3a08 | — |
| block_13 | BlockNode | B13 | 0x3a3ae4 | — |
| block_14 | BlockNode | B14 | 0x3a3a18 | — |
| block_15 | BlockNode | B15 | 0x3a3a34 | — |
| block_16 | BlockNode | B16 | 0x3a3a58 | — |
| block_17 | BlockNode | B17 | 0x3a3aa0 | — |
| block_18 | BlockNode | B18 | 0x3a3ab8 | — |
| block_19 | BlockNode | B19 | 0x3a3a7c | — |
| stmt_0 | StmtNode | assignment | 0x3a39a4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a39a4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a3a7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a39a8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a39a8 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a3a7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a39ac | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a39b0 | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3a39b4 | 6 |
| expr_13 | ExprNode | None (ram, 0x3a3af4, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a39b8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3a39b8 | 8 |
| expr_17 | ExprNode | None (ram, 0x3a3ad4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x3a39c0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4018, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a39c8 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3a39c8 | 11 |
| expr_23 | ExprNode | None (ram, 0x3a3ad4, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3a39cc | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a39d0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2d, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x3a39d4 | 14 |
| expr_29 | ExprNode | None (ram, 0x3a3ad4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x3a39e0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x31b990, 8), (register, 0x4018, 8), (register, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x3a39e4 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3a39e4 | 17 |
| expr_35 | ExprNode | None (ram, 0x3a3ad4, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a39e8 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3a39e8 | 19 |
| expr_39 | ExprNode | None (ram, 0x3a3ae4, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x3a39f0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4020, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a39f8 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3a39f8 | 22 |
| expr_45 | ExprNode | None (ram, 0x3a3ae4, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x3a39fc | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a3a00 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2d, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x3a3a04 | 25 |
| expr_51 | ExprNode | None (ram, 0x3a3ae4, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | call | 0x3a3a10 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x31b990, 8), (register, 0x4020, 8), (register, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x3a3a14 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3a3a14 | 28 |
| expr_57 | ExprNode | None (ram, 0x3a3ae4, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | store | 0x3a3a18 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a3a18 | 30 |
| expr_61 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a3a18 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x14c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a3a1c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | call | 0x3a3a28 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_68 | StmtNode | store | 0x3a3a2c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a3a2c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x150, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a3a30 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3a3a30 | 37 |
| expr_75 | ExprNode | None (ram, 0x3a3a94, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x3a3a3c | 38 |
| expr_77 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4018, 8), (uniqu... | — | — |
| stmt_78 | StmtNode | assignment | 0x3a3a40 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | call | 0x3a3a4c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_82 | StmtNode | store | 0x3a3a50 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a3a50 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x158, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a3a54 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3a3a54 | 44 |
| expr_89 | ExprNode | None (ram, 0x3a3aa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x3a3a60 | 45 |
| expr_91 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4020, 8), (uniqu... | — | — |
| stmt_92 | StmtNode | load | 0x3a3a64 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a3a64 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3a3a68 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a3a68 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a3a6c | 50 |
| expr_101 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a3a70 | 51 |
| expr_103 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x100, 4) | — | — |
| stmt_104 | StmtNode | store | 0x3a3a74 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a3a74 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3a3a78 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a3a78 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_112 | StmtNode | return | 0x3a3a90 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | return | 0x3a3a90 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3a3aa0 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a3aa0 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x150, 8) | — | — |
| stmt_120 | StmtNode | call | 0x3a3aa8 | 60 |
| expr_121 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | store | 0x3a3ab4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a3ab4 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x150, 8) | — | — |
| stmt_126 | StmtNode | call | 0x3a3ad0 | 63 |
| expr_127 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_128 | StmtNode | return | 0x3a3ad0 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a3ad0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000009c, 8) (const, 0x8175f6, 8) | — | — |
| stmt_132 | StmtNode | call | 0x3a3ae0 | 66 |
| expr_133 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_134 | StmtNode | return | 0x3a3ae0 | 67 |
| expr_135 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a3ae0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000008c, 8) (const, 0x8175cf, 8) | — | — |
| stmt_138 | StmtNode | call | 0x3a3af0 | 69 |
| expr_139 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000094, 8) | — | — |
| stmt_140 | StmtNode | return | 0x3a3af0 | 70 |
| expr_141 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a3af0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000094, 8) (const, 0x8175e2, 8) | — | — |
| stmt_144 | StmtNode | call | 0x3a3b00 | 72 |
| expr_145 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000084, 8) | — | — |
| stmt_146 | StmtNode | return | 0x3a3b00 | 73 |
| expr_147 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a3b00 | 74 |
| expr_149 | ExprNode | (unique, 0x10000084, 8) (const, 0x8175bd, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a39a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a39a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3a7c, 1) |  | (ram, 0x3a3a7c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a39a8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a39a8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3a7c, 1) |  | (ram, 0x3a3a7c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a39ac | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 5 | 0x3a39b0 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 6 | 0x3a39b4 | if ((register, 0x105, 1)) goto (ram, 0x3a3af4, 1) |  | (ram, 0x3a3af4, 1), (register, 0x105, 1) | inferred |
| 7 | 0x3a39b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3a39b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3ad4, 1) |  | (ram, 0x3a3ad4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3a39c0 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4018, 8) | inferred |
| 10 | 0x3a39c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3a39c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3ad4, 1) |  | (ram, 0x3a3ad4, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3a39cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 13 | 0x3a39d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2d, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2d, 1) | inferred |
| 14 | 0x3a39d4 | if ((register, 0x108, 1)) goto (ram, 0x3a3ad4, 1) |  | (ram, 0x3a3ad4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3a39e0 | (register, 0x4000, 4) = (ram, 0x31b990, 8)((register, 0x4018, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31b990, 8), (register, 0x4018, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3a39e4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x3a39e4 | if ((unique, 0x31500, 1)) goto (ram, 0x3a3ad4, 1) |  | (ram, 0x3a3ad4, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x3a39e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3a39e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3ae4, 1) |  | (ram, 0x3a3ae4, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3a39f0 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4020, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4020, 8) | inferred |
| 21 | 0x3a39f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3a39f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3ae4, 1) |  | (ram, 0x3a3ae4, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x3a39fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 24 | 0x3a3a00 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2d, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2d, 1) | inferred |
| 25 | 0x3a3a04 | if ((register, 0x108, 1)) goto (ram, 0x3a3ae4, 1) |  | (ram, 0x3a3ae4, 1), (register, 0x108, 1) | inferred |
| 26 | 0x3a3a10 | (register, 0x4000, 4) = (ram, 0x31b990, 8)((register, 0x4020, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31b990, 8), (register, 0x4020, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x3a3a14 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x3a3a14 | if ((unique, 0x31500, 1)) goto (ram, 0x3a3ae4, 1) |  | (ram, 0x3a3ae4, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x3a3a18 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 30 | 0x3a3a18 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 31 | 0x3a3a18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14c, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x14c, 8) | inferred |
| 32 | 0x3a3a1c | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 33 | 0x3a3a28 | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x3a3a2c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 35 | 0x3a3a2c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x150, 8) | inferred |
| 36 | 0x3a3a30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3a3a30 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3a94, 1) |  | (ram, 0x3a3a94, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x3a3a3c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4018, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4018, 8), (... | inferred |
| 39 | 0x3a3a40 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 40 | 0x3a3a4c | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x3a3a50 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 42 | 0x3a3a50 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x158, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x158, 8) | inferred |
| 43 | 0x3a3a54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3a3a54 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3aa0, 1) |  | (ram, 0x3a3aa0, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x3a3a60 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4020, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4020, 8), (... | inferred |
| 46 | 0x3a3a64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x3a3a64 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3a3a68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x3a3a68 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 50 | 0x3a3a6c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4000, 4) | inferred |
| 51 | 0x3a3a70 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x100, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x100, 4) | inferred |
| 52 | 0x3a3a74 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 53 | 0x3a3a74 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 54 | 0x3a3a78 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 55 | 0x3a3a78 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 56 | 0x3a3a90 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x3a3a90 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x3a3aa0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x3a3aa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x150, 8) | inferred |
| 60 | 0x3a3aa8 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 61 | 0x3a3ab4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 62 | 0x3a3ab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x150, 8) | inferred |
| 63 | 0x3a3ad0 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x1000009c, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000009c, 8) | inferred |
| 64 | 0x3a3ad0 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x3a3ad0 | (unique, 0x1000009c, 8) = copy((const, 0x8175f6, 8)) | (unique, 0x1000009c, 8) | (const, 0x8175f6, 8) | inferred |
| 66 | 0x3a3ae0 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000008c, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000008c, 8) | inferred |
| 67 | 0x3a3ae0 | return  |  | (const, 0x1, 4) | inferred |
| 68 | 0x3a3ae0 | (unique, 0x1000008c, 8) = copy((const, 0x8175cf, 8)) | (unique, 0x1000008c, 8) | (const, 0x8175cf, 8) | inferred |
| 69 | 0x3a3af0 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000094, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000094, 8) | inferred |
| 70 | 0x3a3af0 | return  |  | (const, 0x1, 4) | inferred |
| 71 | 0x3a3af0 | (unique, 0x10000094, 8) = copy((const, 0x8175e2, 8)) | (unique, 0x10000094, 8) | (const, 0x8175e2, 8) | inferred |
| 72 | 0x3a3b00 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000084, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000084, 8) | inferred |
| 73 | 0x3a3b00 | return  |  | (const, 0x1, 4) | inferred |
| 74 | 0x3a3b00 | (unique, 0x10000084, 8) = copy((const, 0x8175bd, 8)) | (unique, 0x10000084, 8) | (const, 0x8175bd, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3978\n0x3a39a4"]
    BB1["Block 1\n0x3a39a8\n0x3a39a8"]
    BB2["Block 2\n0x3a39ac\n0x3a39b4"]
    BB3["Block 3\n0x3a3af4\n0x3a3b00"]
    BB4["Block 4\n0x3a39b8\n0x3a39b8"]
    BB5["Block 5\n0x3a39bc\n0x3a39c8"]
    BB6["Block 6\n0x3a39cc\n0x3a39d4"]
    BB7["Block 7\n0x3a39d8\n0x3a39e4"]
    BB8["Block 8\n0x3a3ad4\n0x3a3ae0"]
    BB9["Block 9\n0x3a39e8\n0x3a39e8"]
    BB10["Block 10\n0x3a39ec\n0x3a39f8"]
    BB11["Block 11\n0x3a39fc\n0x3a3a04"]
    BB12["Block 12\n0x3a3a08\n0x3a3a14"]
    BB13["Block 13\n0x3a3ae4\n0x3a3af0"]
    BB14["Block 14\n0x3a3a18\n0x3a3a30"]
    BB15["Block 15\n0x3a3a34\n0x3a3a54"]
    BB16["Block 16\n0x3a3a58\n0x3a3a90"]
    BB17["Block 17\n0x3a3aa0\n0x3a3ab4"]
    BB18["Block 18\n0x3a3ab8\n0x3a3ad0"]
    BB19["Block 19\n0x3a3a7c\n0x3a3a90"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB19
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a3978 | 0x3a39a4 | 0 | 2 |
| 1 | 0x3a39a8 | 0x3a39a8 | 1 | 2 |
| 2 | 0x3a39ac | 0x3a39b4 | 1 | 2 |
| 3 | 0x3a3af4 | 0x3a3b00 | 1 | 0 |
| 4 | 0x3a39b8 | 0x3a39b8 | 1 | 2 |
| 5 | 0x3a39bc | 0x3a39c8 | 1 | 2 |
| 6 | 0x3a39cc | 0x3a39d4 | 1 | 2 |
| 7 | 0x3a39d8 | 0x3a39e4 | 1 | 2 |
| 8 | 0x3a3ad4 | 0x3a3ae0 | 4 | 0 |
| 9 | 0x3a39e8 | 0x3a39e8 | 1 | 2 |
| 10 | 0x3a39ec | 0x3a39f8 | 1 | 2 |
| 11 | 0x3a39fc | 0x3a3a04 | 1 | 2 |
| 12 | 0x3a3a08 | 0x3a3a14 | 1 | 2 |
| 13 | 0x3a3ae4 | 0x3a3af0 | 4 | 0 |
| 14 | 0x3a3a18 | 0x3a3a30 | 1 | 2 |
| 15 | 0x3a3a34 | 0x3a3a54 | 1 | 2 |
| 16 | 0x3a3a58 | 0x3a3a90 | 1 | 0 |
| 17 | 0x3a3aa0 | 0x3a3ab4 | 1 | 1 |
| 18 | 0x3a3ab8 | 0x3a3ad0 | 2 | 0 |
| 19 | 0x3a3a7c | 0x3a3a90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3978\n0x3a39a7"]
    BB1["Block 1\n0x3a39a8\n0x3a39ab"]
    BB2["Block 2\n0x3a39ac\n0x3a39b7"]
    BB3["Block 3\n0x3a39b8\n0x3a39bb"]
    BB4["Block 4\n0x3a39bc\n0x3a39cb"]
    BB5["Block 5\n0x3a39cc\n0x3a39d7"]
    BB6["Block 6\n0x3a39d8\n0x3a39e7"]
    BB7["Block 7\n0x3a39e8\n0x3a39eb"]
    BB8["Block 8\n0x3a39ec\n0x3a39fb"]
    BB9["Block 9\n0x3a39fc\n0x3a3a07"]
    BB10["Block 10\n0x3a3a08\n0x3a3a17"]
    BB11["Block 11\n0x3a3a18\n0x3a3a33"]
    BB12["Block 12\n0x3a3a34\n0x3a3a57"]
    BB13["Block 13\n0x3a3a58\n0x3a3a7b"]
    BB14["Block 14\n0x3a3a7c\n0x3a3a93"]
    BB15["Block 15\n0x3a3a94\n0x3a3a9f"]
    BB16["Block 16\n0x3a3aa0\n0x3a3ab7"]
    BB17["Block 17\n0x3a3ab8\n0x3a3ad3"]
    BB18["Block 18\n0x3a3ad4\n0x3a3ae3"]
    BB19["Block 19\n0x3a3ae4\n0x3a3af3"]
    BB20["Block 20\n0x3a3af4\n0x3a3b03"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a3978 | 0x3a39a7 | 12 |
| 1 | 0x3a39a8 | 0x3a39ab | 1 |
| 2 | 0x3a39ac | 0x3a39b7 | 3 |
| 3 | 0x3a39b8 | 0x3a39bb | 1 |
| 4 | 0x3a39bc | 0x3a39cb | 4 |
| 5 | 0x3a39cc | 0x3a39d7 | 3 |
| 6 | 0x3a39d8 | 0x3a39e7 | 4 |
| 7 | 0x3a39e8 | 0x3a39eb | 1 |
| 8 | 0x3a39ec | 0x3a39fb | 4 |
| 9 | 0x3a39fc | 0x3a3a07 | 3 |
| 10 | 0x3a3a08 | 0x3a3a17 | 4 |
| 11 | 0x3a3a18 | 0x3a3a33 | 7 |
| 12 | 0x3a3a34 | 0x3a3a57 | 9 |
| 13 | 0x3a3a58 | 0x3a3a7b | 9 |
| 14 | 0x3a3a7c | 0x3a3a93 | 6 |
| 15 | 0x3a3a94 | 0x3a3a9f | 3 |
| 16 | 0x3a3aa0 | 0x3a3ab7 | 6 |
| 17 | 0x3a3ab8 | 0x3a3ad3 | 7 |
| 18 | 0x3a3ad4 | 0x3a3ae3 | 4 |
| 19 | 0x3a3ae4 | 0x3a3af3 | 4 |
| 20 | 0x3a3af4 | 0x3a3b03 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | unit | int |
| parameter | swidth | typedef png_const_charp char * |
| parameter | sheight | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31b990, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31b990, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_sCAL_s["png_set_sCAL_s"]
    png_set_sCAL_fixed_caller["png_set_sCAL_fixed"]
    png_set_sCAL_fixed_caller --> png_set_sCAL_s
    png_set_sCAL_s_caller["png_set_sCAL_s"]
    png_set_sCAL_s_caller --> png_set_sCAL_s
    png_set_sCAL_caller["png_set_sCAL"]
    png_set_sCAL_caller --> png_set_sCAL_s
    strlen_callee["strlen"]
    png_set_sCAL_s -->|"call"| strlen_callee
    png_check_fp_string_callee["png_check_fp_string"]
    png_set_sCAL_s -->|"call"| png_check_fp_string_callee
    strlen_callee["strlen"]
    png_set_sCAL_s -->|"call"| strlen_callee
    png_check_fp_string_callee["png_check_fp_string"]
    png_set_sCAL_s -->|"call"| png_check_fp_string_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_set_sCAL_s -->|"call"| png_malloc_warn_callee
    memcpy_callee["memcpy"]
    png_set_sCAL_s -->|"call"| memcpy_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_set_sCAL_s -->|"call"| png_malloc_warn_callee
    memcpy_callee["memcpy"]
    png_set_sCAL_s -->|"call"| memcpy_callee
    png_free_callee["png_free"]
    png_set_sCAL_s -->|"call"| png_free_callee
    png_warning_callee["png_warning"]
    png_set_sCAL_s -->|"call"| png_warning_callee
    png_error_callee["png_error"]
    png_set_sCAL_s -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_set_sCAL_s -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_set_sCAL_s -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_sCAL_fixed` | `—` | `0x3a3bd8` |
| `png_set_sCAL_s` | `—` | `0x31f530` |
| `png_set_sCAL` | `—` | `0x3a3b04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3a39c0` | No | Yes | strlen |
| `png_check_fp_string` | `—` | `0x31b990` | `0x3a39e0` | No | Yes | png_check_fp_string |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3a39f0` | No | Yes | strlen |
| `png_check_fp_string` | `—` | `0x31b990` | `0x3a3a10` | No | Yes | png_check_fp_string |
| `png_malloc_warn` | `—` | `0x325120` | `0x3a3a28` | No | Yes | png_malloc_warn |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a3a3c` | No | Yes | memcpy |
| `png_malloc_warn` | `—` | `0x325120` | `0x3a3a4c` | No | Yes | png_malloc_warn |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a3a60` | No | Yes | memcpy |
| `png_free` | `—` | `0x32cd20` | `0x3a3aa8` | No | Yes | png_free |
| `png_warning` | `—` | `0x323ee0` | `0x3a3ad0` | No | Yes | png_warning |
| `png_error` | `—` | `0x32b3a0` | `0x3a3ae0` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a3af0` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a3b00` | No | Yes | png_error |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940b48` | — | — | DATA | No | Yes |
| `0x31f53c` | png_set_sCAL_s | — | COMPUTED_CALL | Yes | Yes |
| `0x86a4f0` | — | — | INDIRECTION | No | Yes |
| `0x895d60` | — | — | DATA | No | Yes |
| `0x3a3b88` | png_set_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3c54` | png_set_sCAL_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | png_set_sCAL_s | — | WRITE | Yes | Yes |
