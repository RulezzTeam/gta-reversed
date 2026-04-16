# Function: `png_set_iCCP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a3eb8` |
| **Signature** | `void png_set_iCCP(png_const_structrp png_ptr, png_inforp info_ptr, png_const_charp name, int compression_type, png_const_bytep profile, png_uint_32 proflen)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x3a3eb8` .. `0x3a4023` |

## Function Metadata

**Comment:**

pngset.c:688
DWARF DIE: 183842
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a3eb8
 * Signature: void png_set_iCCP(png_const_structrp png_ptr, png_inforp info_ptr, png_const_charp name, int compression_type, png_const_bytep profile, png_uint_32 proflen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * CALLEE: png_colorspace_set_ICC @ 0x31ad00 | (global)
 * CALLEE: png_colorspace_sync_info @ 0x321a80 | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: png_malloc_warn @ 0x325120 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_free_data @ 0x3203b0 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_benign_error @ 0x327a10 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: int | int
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef png_charp char * | typedef png_charp char
 */

/* pngset.c:688
   DWARF DIE: 183842
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_iCCP(png_const_structrp png_ptr,png_inforp info_ptr,png_const_charp name,
                 int compression_type,png_const_bytep profile,png_uint_32 proflen)

{
  int iVar1;
  size_t sVar2;
  png_charp __dest;
  png_bytep __dest_00;
  char *error_message;
  
                    /* Unresolved local var: png_size_t length@[???]
                       Unresolved local var: png_charp new_iccp_name@[???]
                       Unresolved local var: png_bytep new_iccp_profile@[???] */
  if ((((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) &&
      (name != (png_const_charp)0x0)) && (profile != (png_const_bytep)0x0)) {
    if (compression_type != 0) {
      png_app_error(png_ptr,"Invalid iCCP compression method");
    }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int result@[???] */
    iVar1 = png_colorspace_set_ICC
                      (png_ptr,&info_ptr->colorspace,name,proflen,profile,(uint)info_ptr->color_type
                      );
    png_colorspace_sync_info(png_ptr,info_ptr);
    if (iVar1 != 0) {
      (info_ptr->colorspace).flags = (info_ptr->colorspace).flags | 0x18;
      sVar2 = strlen(name);
      __dest = png_malloc_warn(png_ptr,sVar2 + 1);
      if (__dest == (png_charp)0x0) {
        error_message = "Insufficient memory to process iCCP chunk";
      }
      else {
        memcpy(__dest,name,sVar2 + 1);
        __dest_00 = png_malloc_warn(png_ptr,(ulong)proflen);
        if (__dest_00 != (png_bytep)0x0) {
          memcpy(__dest_00,profile,(ulong)proflen);
          png_free_data(png_ptr,info_ptr,0x10,0);
          info_ptr->iccp_proflen = proflen;
          info_ptr->iccp_name = __dest;
          info_ptr->iccp_profile = __dest_00;
          info_ptr->free_me = info_ptr->free_me | 0x10;
          info_ptr->valid = info_ptr->valid | 0x1000;
          return;
        }
        png_free(png_ptr,__dest);
        error_message = "Insufficient memory to process iCCP profile";
      }
      png_benign_error(png_ptr,error_message);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a3ed0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4028, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3a3ee4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3a3ee4` | **CBRANCH** | `` | `(ram, 0x3a3fd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3a3ee8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3a3ee8` | **CBRANCH** | `` | `(ram, 0x3a3fd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3a3eec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3a3eec` | **CBRANCH** | `` | `(ram, 0x3a3fd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3a3ef0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3a3ef0` | **CBRANCH** | `` | `(ram, 0x3a3fd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3a3ef4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x3a3ef4` | **CBRANCH** | `` | `(ram, 0x3a3f08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3a3f04` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8)` | Direct function call |
| 12 | `0x3a3f04` | **COPY** | `(unique, 0x1000006a, 8)` | `(const, 0x817683, 8)` | Direct copy/assignment of a value |
| 13 | `0x3a3f08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x3a3f08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3a3f0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3a3f20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ad00, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 17 | `0x3a3f20` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x3a3f30` | **CALL** | `` | `(ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x3a3f34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x3a3f34` | **CBRANCH** | `` | `(ram, 0x3a3fd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3a3f38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x3a3f38` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a3f38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000082, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3a3f40` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x18, 2)` | Bitwise OR |
| 25 | `0x3a3f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 26 | `0x3a3f44` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3a3f44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000092, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3a3f48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4010, 8)` | Direct function call |
| 29 | `0x3a3f4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 30 | `0x3a3f58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 31 | `0x3a3f60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x3a3f60` | **CBRANCH** | `` | `(ram, 0x3a3fe8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3a3f70` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (un...` | Direct function call |
| 34 | `0x3a3f80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 35 | `0x3a3f88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x3a3f88` | **CBRANCH** | `` | `(ram, 0x3a3ff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3a3f98` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4020, 8), (re...` | Direct function call |
| 38 | `0x3a3fac` | **CALL** | `` | `(ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 39 | `0x3a3fb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x3a3fb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3a3fb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x3a3fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3a3fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4)` | Store value to memory address |
| 44 | `0x3a3fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3a3fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 46 | `0x3a3fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 47 | `0x3a3fbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3a3fbc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4008, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3a3fc0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Bitwise OR |
| 50 | `0x3a3fc4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1000, 4)` | Bitwise OR |
| 51 | `0x3a3fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 52 | `0x3a3fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3a3fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 54 | `0x3a3fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3a3fe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x3a3fe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x3a3fec` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8176a3, 8)` | Direct copy/assignment of a value |
| 58 | `0x3a3ff0` | **BRANCH** | `` | `(ram, 0x3a4008, 1)` | Unconditional jump to target address |
| 59 | `0x3a3ffc` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x3a4004` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8176cd, 8)` | Direct copy/assignment of a value |
| 61 | `0x3a4008` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3a4020` | **CALL** | `` | `(ram, 0x327a10, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 63 | `0x3a4020` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 39 | 224 | 185 |
| info_ptr | (register, 0x4008, 8) | ? | — | 41 | 653 | 612 |
| name | (register, 0x4010, 8) | ? | — | 43 | 112 | 69 |
| compression_type | (register, 0x4018, 4) | ? | — | 47 | 47 | 0 |
| profile | (register, 0x4020, 8) | ? | — | 45 | 125 | 80 |
| proflen | (register, 0x4028, 4) | ? | — | 34 | 140 | 106 |
| __dest_00 | (register, 0x4000, 8) | ? | — | 117 | 146 | 29 |
| error_message | (unique, 0x23700, 8) | ? | — | 192 | 377 | 185 |
| error_message | (unique, 0x23700, 8) | ? | — | 230 | 377 | 147 |
| error_message | (register, 0x4008, 8) | ? | — | 224 | 377 | 153 |
| iVar1 | (register, 0x4000, 4) | ? | — | 75 | 81 | 6 |
| sVar2 | (register, 0x4000, 8) | ? | — | 93 | 97 | 4 |
| __dest | (register, 0x4000, 8) | ? | — | 104 | 187 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| name | typedef png_const_charp char * | 1 |
| compression_type | int | 1 |
| profile | typedef png_const_bytep png_byte * | 1 |
| proflen | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error_message | (register, 0x4008, 8) | 0x3a4008 | CALL@0x3a4020 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 53

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a3eb8 | — |
| block_1 | BlockNode | B1 | 0x3a3ee8 | — |
| block_2 | BlockNode | B2 | 0x3a3eec | — |
| block_3 | BlockNode | B3 | 0x3a3ef0 | — |
| block_4 | BlockNode | B4 | 0x3a3ef4 | — |
| block_5 | BlockNode | B5 | 0x3a3ef8 | — |
| block_6 | BlockNode | B6 | 0x3a3f08 | — |
| block_7 | BlockNode | B7 | 0x3a3f38 | — |
| block_8 | BlockNode | B8 | 0x3a3fe8 | — |
| block_9 | BlockNode | B9 | 0x3a3f64 | — |
| block_10 | BlockNode | B10 | 0x3a3f8c | — |
| block_11 | BlockNode | B11 | 0x3a3ff4 | — |
| block_12 | BlockNode | B12 | 0x3a4008 | — |
| block_13 | BlockNode | B13 | 0x3a3fd0 | — |
| stmt_0 | StmtNode | assignment | 0x3a3ed0 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (register, 0x4028, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a3ee4 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3a3ee4 | 2 |
| expr_5 | ExprNode | None (ram, 0x3a3fd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a3ee8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3a3ee8 | 4 |
| expr_9 | ExprNode | None (ram, 0x3a3fd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a3eec | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3a3eec | 6 |
| expr_13 | ExprNode | None (ram, 0x3a3fd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a3ef0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3a3ef0 | 8 |
| expr_17 | ExprNode | None (ram, 0x3a3fd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a3ef4 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3a3ef4 | 10 |
| expr_21 | ExprNode | None (ram, 0x3a3f08, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x3a3f04 | 11 |
| expr_23 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a3f04 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006a, 8) (const, 0x817683, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3a3f08 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a3f08 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a3f0c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3a3f20 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x31ad00, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_34 | StmtNode | assignment | 0x3a3f20 | 17 |
| expr_35 | ExprNode | (register, 0x4028, 4) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | call | 0x3a3f30 | 18 |
| expr_37 | ExprNode | None (ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a3f34 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3a3f34 | 20 |
| expr_41 | ExprNode | None (ram, 0x3a3fd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3a3f38 | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a3f38 | 22 |
| expr_45 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a3f38 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000082, 8), (const, 0x4a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a3f40 | 24 |
| expr_49 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x18, 2) | — | — |
| stmt_50 | StmtNode | store | 0x3a3f44 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a3f44 | 26 |
| expr_53 | ExprNode | (unique, 0x10000092, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a3f44 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000092, 8), (const, 0x4a, 8) | — | — |
| stmt_56 | StmtNode | call | 0x3a3f48 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a3f4c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | call | 0x3a3f58 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_62 | StmtNode | assignment | 0x3a3f60 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3a3f60 | 32 |
| expr_65 | ExprNode | None (ram, 0x3a3fe8, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x3a3f70 | 33 |
| expr_67 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (uniqu... | — | — |
| stmt_68 | StmtNode | call | 0x3a3f80 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x3a3f88 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3a3f88 | 36 |
| expr_73 | ExprNode | None (ram, 0x3a3ff4, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x3a3f98 | 37 |
| expr_75 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4020, 8), (regis... | — | — |
| stmt_76 | StmtNode | call | 0x3a3fac | 38 |
| expr_77 | ExprNode | None (ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_78 | StmtNode | load | 0x3a3fb0 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a3fb0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3a3fb4 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a3fb4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3a3fb8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a3fb8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x90, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3a3fbc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3a3fbc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a3fbc | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a3fbc | 48 |
| expr_97 | ExprNode | (unique, 0x74100, 8) (register, 0x4008, 8), (const, 0x88, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a3fc0 | 49 |
| expr_99 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a3fc4 | 50 |
| expr_101 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1000, 4) | — | — |
| stmt_102 | StmtNode | store | 0x3a3fc8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a3fc8 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3a3fcc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a3fcc | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | return | 0x3a3fe4 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | return | 0x3a3fe4 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a3fec | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (const, 0x8176a3, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x3a3ff0 | 58 |
| expr_117 | ExprNode | None (ram, 0x3a4008, 1) | — | — |
| stmt_118 | StmtNode | call | 0x3a3ffc | 59 |
| expr_119 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a4004 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (const, 0x8176cd, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a4008 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | call | 0x3a4020 | 62 |
| expr_125 | ExprNode | None (ram, 0x327a10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | return | 0x3a4020 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a3ed0 | (register, 0x40a8, 8) = int_zext((register, 0x4028, 4)) | (register, 0x40a8, 8) | (register, 0x4028, 4) | inferred |
| 1 | 0x3a3ee4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3a3ee4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3fd0, 1) |  | (ram, 0x3a3fd0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3a3ee8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3a3ee8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3fd0, 1) |  | (ram, 0x3a3fd0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3a3eec | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3a3eec | if ((unique, 0x31600, 1)) goto (ram, 0x3a3fd0, 1) |  | (ram, 0x3a3fd0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3a3ef0 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3a3ef0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3fd0, 1) |  | (ram, 0x3a3fd0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3a3ef4 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3a3ef4 | if ((unique, 0x31500, 1)) goto (ram, 0x3a3f08, 1) |  | (ram, 0x3a3f08, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x3a3f04 | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x1000006a, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8) | inferred |
| 12 | 0x3a3f04 | (unique, 0x1000006a, 8) = copy((const, 0x817683, 8)) | (unique, 0x1000006a, 8) | (const, 0x817683, 8) | inferred |
| 13 | 0x3a3f08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x3a3f08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 15 | 0x3a3f0c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 16 | 0x3a3f20 | (register, 0x4000, 4) = (ram, 0x31ad00, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4028, 4), (register, 0x4020, 8), (register, 0x4028, 4)) | (register, 0x4000, 4) | (ram, 0x31ad00, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 17 | 0x3a3f20 | (register, 0x4028, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 4) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x3a3f30 | (ram, 0x321a80, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x3a3f34 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3a3f34 | if ((unique, 0x31500, 1)) goto (ram, 0x3a3fd0, 1) |  | (ram, 0x3a3fd0, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x3a3f38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x3a3f38 | (unique, 0x10000082, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000082, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 23 | 0x3a3f38 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000082, 8), (const, 0x4a, 8) | inferred |
| 24 | 0x3a3f40 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x18, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x18, 2) | inferred |
| 25 | 0x3a3f44 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 26 | 0x3a3f44 | (unique, 0x10000092, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000092, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 27 | 0x3a3f44 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000092, 8), (const, 0x4a, 8) | inferred |
| 28 | 0x3a3f48 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4010, 8) | inferred |
| 29 | 0x3a3f4c | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 30 | 0x3a3f58 | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x3a3f60 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3a3f60 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3fe8, 1) |  | (ram, 0x3a3fe8, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x3a3f70 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4010, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 34 | 0x3a3f80 | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 35 | 0x3a3f88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3a3f88 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3ff4, 1) |  | (ram, 0x3a3ff4, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x3a3f98 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4020, 8), (register, 0x40a8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4020, 8), (... | inferred |
| 38 | 0x3a3fac | (ram, 0x3203b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x10, 4), (const, 0x0, 4)) |  | (ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 39 | 0x3a3fb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x3a3fb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 41 | 0x3a3fb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x3a3fb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 43 | 0x3a3fb8 | *((unique, 0xc000, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | exact |
| 44 | 0x3a3fb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x90, 8) | inferred |
| 45 | 0x3a3fbc | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 46 | 0x3a3fbc | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 47 | 0x3a3fbc | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x80, 8) | inferred |
| 48 | 0x3a3fbc | (unique, 0x74100, 8) = ptrsub((register, 0x4008, 8), (const, 0x88, 8)) | (unique, 0x74100, 8) | (register, 0x4008, 8), (const, 0x88, 8) | inferred |
| 49 | 0x3a3fc0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 50 | 0x3a3fc4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1000, 4) | inferred |
| 51 | 0x3a3fc8 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 52 | 0x3a3fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 53 | 0x3a3fcc | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 54 | 0x3a3fcc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 55 | 0x3a3fe4 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x3a3fe4 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x3a3fec | (unique, 0x23700, 8) = copy((const, 0x8176a3, 8)) | (unique, 0x23700, 8) | (const, 0x8176a3, 8) | inferred |
| 58 | 0x3a3ff0 | branch((ram, 0x3a4008, 1)) |  | (ram, 0x3a4008, 1) | inferred |
| 59 | 0x3a3ffc | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x3a4004 | (unique, 0x23700, 8) = copy((const, 0x8176cd, 8)) | (unique, 0x23700, 8) | (const, 0x8176cd, 8) | inferred |
| 61 | 0x3a4008 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x3a4020 | (ram, 0x327a10, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x327a10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 63 | 0x3a4020 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3eb8\n0x3a3ee4"]
    BB1["Block 1\n0x3a3ee8\n0x3a3ee8"]
    BB2["Block 2\n0x3a3eec\n0x3a3eec"]
    BB3["Block 3\n0x3a3ef0\n0x3a3ef0"]
    BB4["Block 4\n0x3a3ef4\n0x3a3ef4"]
    BB5["Block 5\n0x3a3ef8\n0x3a3f04"]
    BB6["Block 6\n0x3a3f08\n0x3a3f34"]
    BB7["Block 7\n0x3a3f38\n0x3a3f60"]
    BB8["Block 8\n0x3a3fe8\n0x3a3ff0"]
    BB9["Block 9\n0x3a3f64\n0x3a3f88"]
    BB10["Block 10\n0x3a3f8c\n0x3a3fe4"]
    BB11["Block 11\n0x3a3ff4\n0x3a4004"]
    BB12["Block 12\n0x3a4008\n0x3a4020"]
    BB13["Block 13\n0x3a3fd0\n0x3a3fe4"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a3eb8 | 0x3a3ee4 | 0 | 2 |
| 1 | 0x3a3ee8 | 0x3a3ee8 | 1 | 2 |
| 2 | 0x3a3eec | 0x3a3eec | 1 | 2 |
| 3 | 0x3a3ef0 | 0x3a3ef0 | 1 | 2 |
| 4 | 0x3a3ef4 | 0x3a3ef4 | 1 | 2 |
| 5 | 0x3a3ef8 | 0x3a3f04 | 1 | 1 |
| 6 | 0x3a3f08 | 0x3a3f34 | 2 | 2 |
| 7 | 0x3a3f38 | 0x3a3f60 | 1 | 2 |
| 8 | 0x3a3fe8 | 0x3a3ff0 | 1 | 1 |
| 9 | 0x3a3f64 | 0x3a3f88 | 1 | 2 |
| 10 | 0x3a3f8c | 0x3a3fe4 | 1 | 0 |
| 11 | 0x3a3ff4 | 0x3a4004 | 1 | 1 |
| 12 | 0x3a4008 | 0x3a4020 | 2 | 0 |
| 13 | 0x3a3fd0 | 0x3a3fe4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3eb8\n0x3a3ee7"]
    BB1["Block 1\n0x3a3ee8\n0x3a3eeb"]
    BB2["Block 2\n0x3a3eec\n0x3a3eef"]
    BB3["Block 3\n0x3a3ef0\n0x3a3ef3"]
    BB4["Block 4\n0x3a3ef4\n0x3a3ef7"]
    BB5["Block 5\n0x3a3ef8\n0x3a3f07"]
    BB6["Block 6\n0x3a3f08\n0x3a3f37"]
    BB7["Block 7\n0x3a3f38\n0x3a3f63"]
    BB8["Block 8\n0x3a3f64\n0x3a3f8b"]
    BB9["Block 9\n0x3a3f8c\n0x3a3fcf"]
    BB10["Block 10\n0x3a3fd0\n0x3a3fe7"]
    BB11["Block 11\n0x3a3fe8\n0x3a3ff3"]
    BB12["Block 12\n0x3a3ff4\n0x3a4007"]
    BB13["Block 13\n0x3a4008\n0x3a4023"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a3eb8 | 0x3a3ee7 | 12 |
| 1 | 0x3a3ee8 | 0x3a3eeb | 1 |
| 2 | 0x3a3eec | 0x3a3eef | 1 |
| 3 | 0x3a3ef0 | 0x3a3ef3 | 1 |
| 4 | 0x3a3ef4 | 0x3a3ef7 | 1 |
| 5 | 0x3a3ef8 | 0x3a3f07 | 4 |
| 6 | 0x3a3f08 | 0x3a3f37 | 12 |
| 7 | 0x3a3f38 | 0x3a3f63 | 11 |
| 8 | 0x3a3f64 | 0x3a3f8b | 10 |
| 9 | 0x3a3f8c | 0x3a3fcf | 17 |
| 10 | 0x3a3fd0 | 0x3a3fe7 | 6 |
| 11 | 0x3a3fe8 | 0x3a3ff3 | 3 |
| 12 | 0x3a3ff4 | 0x3a4007 | 5 |
| 13 | 0x3a4008 | 0x3a4023 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | name | typedef png_const_charp char * |
| parameter | compression_type | int |
| parameter | profile | typedef png_const_bytep png_byte * |
| parameter | proflen | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3278e0, 8) |
| call_arg | callee: (ram, 0x31ad00, 8) |
| call_arg | callee: (ram, 0x321a80, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x3203b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x327a10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_iCCP["png_set_iCCP"]
    png_app_error_callee["png_app_error"]
    png_set_iCCP -->|"call"| png_app_error_callee
    png_colorspace_set_ICC_callee["png_colorspace_set_ICC"]
    png_set_iCCP -->|"call"| png_colorspace_set_ICC_callee
    png_colorspace_sync_info_callee["png_colorspace_sync_info"]
    png_set_iCCP -->|"call"| png_colorspace_sync_info_callee
    strlen_callee["strlen"]
    png_set_iCCP -->|"call"| strlen_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_set_iCCP -->|"call"| png_malloc_warn_callee
    memcpy_callee["memcpy"]
    png_set_iCCP -->|"call"| memcpy_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_set_iCCP -->|"call"| png_malloc_warn_callee
    memcpy_callee["memcpy"]
    png_set_iCCP -->|"call"| memcpy_callee
    png_free_data_callee["png_free_data"]
    png_set_iCCP -->|"call"| png_free_data_callee
    png_free_callee["png_free"]
    png_set_iCCP -->|"call"| png_free_callee
    png_benign_error_callee["png_benign_error"]
    png_set_iCCP -->|"call"| png_benign_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_error` | `—` | `0x3278e0` | `0x3a3f04` | No | Yes | png_app_error |
| `png_colorspace_set_ICC` | `—` | `0x31ad00` | `0x3a3f20` | No | Yes | png_colorspace_set_ICC |
| `png_colorspace_sync_info` | `—` | `0x321a80` | `0x3a3f30` | No | Yes | png_colorspace_sync_info |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3a3f48` | No | Yes | strlen |
| `png_malloc_warn` | `—` | `0x325120` | `0x3a3f58` | No | Yes | png_malloc_warn |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a3f70` | No | Yes | memcpy |
| `png_malloc_warn` | `—` | `0x325120` | `0x3a3f80` | No | Yes | png_malloc_warn |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a3f98` | No | Yes | memcpy |
| `png_free_data` | `—` | `0x3203b0` | `0x3a3fac` | No | Yes | png_free_data |
| `png_free` | `—` | `0x32cd20` | `0x3a3ffc` | No | Yes | png_free |
| `png_benign_error` | `—` | `0x327a10` | `0x3a4020` | No | Yes | png_benign_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a530` | — | — | INDIRECTION | No | Yes |
| `0x895e70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | png_set_iCCP | — | WRITE | Yes | Yes |
