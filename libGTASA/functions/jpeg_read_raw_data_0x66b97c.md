# Function: `jpeg_read_raw_data`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b97c` |
| **Signature** | `JDIMENSION jpeg_read_raw_data(j_decompress_ptr cinfo, JSAMPIMAGE data, JDIMENSION max_lines)` |
| **Return Type** | `typedef JDIMENSION uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x66b97c` .. `0x66ba93` |

## Function Metadata

**Comment:**

JDAPISTD.C:185
DWARF DIE: c72a8f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66b97c
 * Signature: JDIMENSION jpeg_read_raw_data(j_decompress_ptr cinfo, JSAMPIMAGE data, JDIMENSION max_lines)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 * TYPE: uint | uint
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: int | int
 */

/* JDAPISTD.C:185
   DWARF DIE: c72a8f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

JDIMENSION jpeg_read_raw_data(j_decompress_ptr cinfo,JSAMPIMAGE data,JDIMENSION max_lines)

{
  uint uVar1;
  int iVar2;
  
                    /* Unresolved local var: JDIMENSION lines_per_iMCU_row@[???] */
  if (cinfo->global_state != 0xce) {
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  if (cinfo->output_scanline < cinfo->output_height) {
    if (cinfo->progress != (jpeg_progress_mgr *)0x0) {
      cinfo->progress->pass_counter = (ulong)cinfo->output_scanline;
      cinfo->progress->pass_limit = (ulong)cinfo->output_height;
      (*cinfo->progress->progress_monitor)((j_common_ptr)cinfo);
    }
    uVar1 = cinfo->min_DCT_scaled_size * cinfo->max_v_samp_factor;
    if (max_lines < uVar1) {
      cinfo->err->msg_code = 0x17;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    iVar2 = (*cinfo->coef->decompress_data)(cinfo,data);
    if (iVar2 != 0) {
      cinfo->output_scanline = cinfo->output_scanline + uVar1;
      return uVar1;
    }
  }
  else {
    cinfo->err->msg_code = 0x7b;
    (*cinfo->err->emit_message)((j_common_ptr)cinfo,-1);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66b990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66b990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66b99c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xce, 4)` | Integer inequality comparison (!=) |
| 3 | `0x66b9a0` | **CBRANCH** | `` | `(ram, 0x66b9cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x66b9a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 5 | `0x66b9a4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66b9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 7 | `0x66b9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66b9b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x66b9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66b9b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 11 | `0x66b9b8` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66b9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000135, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x66b9bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66b9bc` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x66b9c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 16 | `0x66b9c0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66b9c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8)` | Load value from memory address |
| 18 | `0x66b9c4` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66b9c8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000013d, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x66b9c8` | **CAST** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x66b9cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x66b9cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x66b9cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x66b9d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x66b9d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x66b9d4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 27 | `0x66b9d8` | **CBRANCH** | `` | `(ram, 0x66ba5c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 28 | `0x66b9dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x66b9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x66b9e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x66b9e0` | **CBRANCH** | `` | `(ram, 0x66ba04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x66b9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 33 | `0x66b9e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x66b9e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x66b9e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x66b9e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x66b9ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x66b9ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x66b9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 40 | `0x66b9f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66b9f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x66b9f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x66b9fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 44 | `0x66b9fc` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66ba00` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000014d, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x66ba00` | **CAST** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x66ba04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x66ba04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x66ba08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x66ba08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x66ba0c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 52 | `0x66ba14` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4010, 4), (unique, 0x55e00, 4)` | Unsigned integer less-than (<) |
| 53 | `0x66ba14` | **CBRANCH** | `` | `(ram, 0x66ba34, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 54 | `0x66ba18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 55 | `0x66ba18` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x66ba24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x17, 4)` | Store value to memory address |
| 57 | `0x66ba24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x66ba28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 59 | `0x66ba28` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x66ba2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8)` | Load value from memory address |
| 61 | `0x66ba2c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x66ba30` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000155, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x66ba30` | **CAST** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 64 | `0x66ba34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x66ba34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x66ba40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x66ba40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x66ba44` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x66ba48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x66ba48` | **CBRANCH** | `` | `(ram, 0x66ba7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x66ba4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x66ba4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x66ba50` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x55e00, 4)` | Integer addition |
| 74 | `0x66ba54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 75 | `0x66ba54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x66ba5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 77 | `0x66ba5c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x66ba6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7b, 4)` | Store value to memory address |
| 79 | `0x66ba6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x66ba70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 81 | `0x66ba70` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x66ba74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x66ba74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x66ba78` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000145, 8), (const, 0xffffffff, 4)` | Indirect (virtual/computed) function call |
| 85 | `0x66ba78` | **CAST** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x66ba90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 87 | `0x66ba90` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x66ba90` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 89 | `0x66ba90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| max_lines | (register, 0x4010, 4) | ? | — | 117 | 117 | 0 |
| data | (register, 0x4008, 8) | ? | — | 140 | 140 | 0 |
| uVar1 | (unique, 0x55e00, 4) | ? | — | 105 | 493 | 388 |
| cinfo | (register, 0x4000, 8) | ? | — | 140 | 531 | 391 |
| iVar2 | (register, 0x4000, 4) | ? | — | 140 | 141 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| max_lines | typedef JDIMENSION uint | 1 |
| data | typedef JSAMPIMAGE JSAMPARRAY * | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 33

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66b97c | — |
| block_1 | BlockNode | B1 | 0x66b9a4 | — |
| block_2 | BlockNode | B2 | 0x66b9cc | — |
| block_3 | BlockNode | B3 | 0x66ba5c | — |
| block_4 | BlockNode | B4 | 0x66b9dc | — |
| block_5 | BlockNode | B5 | 0x66b9e4 | — |
| block_6 | BlockNode | B6 | 0x66ba04 | — |
| block_7 | BlockNode | B7 | 0x66ba18 | — |
| block_8 | BlockNode | B8 | 0x66ba34 | — |
| block_9 | BlockNode | B9 | 0x66ba4c | — |
| block_10 | BlockNode | B10 | 0x66ba7c | — |
| stmt_0 | StmtNode | load | 0x66b990 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66b990 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x66b99c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xce, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x66b9a0 | 3 |
| expr_7 | ExprNode | None (ram, 0x66b9cc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x66b9a4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66b9a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x66b9b0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x66b9b0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x66b9b4 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66b9b4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | load | 0x66b9b8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66b9b8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x66b9bc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000135, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x66b9bc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66b9bc | 14 |
| expr_29 | ExprNode | (unique, 0x10000135, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x66b9c0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66b9c0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x66b9c4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66b9c4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x66b9c8 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000013d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66b9c8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x66b9cc | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66b9cc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x66b9cc | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_48 | StmtNode | load | 0x66b9d0 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66b9d0 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66b9d4 | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x66b9d8 | 27 |
| expr_55 | ExprNode | None (ram, 0x66ba5c, 1), (register, 0x105, 1) | — | — |
| stmt_56 | StmtNode | load | 0x66b9dc | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66b9dc | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66b9e0 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x66b9e0 | 31 |
| expr_63 | ExprNode | None (ram, 0x66ba04, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | store | 0x66b9e4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66b9e4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x66b9e8 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66b9e8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x66b9e8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_74 | StmtNode | load | 0x66b9ec | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66b9ec | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | store | 0x66b9f4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66b9f4 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | load | 0x66b9f8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66b9f8 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | load | 0x66b9fc | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x66b9fc | 44 |
| expr_89 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | call | 0x66ba00 | 45 |
| expr_91 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000014d, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66ba00 | 46 |
| expr_93 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | load | 0x66ba04 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66ba04 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_98 | StmtNode | load | 0x66ba08 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66ba08 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66ba0c | 51 |
| expr_103 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x66ba14 | 52 |
| expr_105 | ExprNode | (unique, 0x2000, 1) (register, 0x4010, 4), (unique, 0x55e00, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x66ba14 | 53 |
| expr_107 | ExprNode | None (ram, 0x66ba34, 1), (unique, 0x2000, 1) | — | — |
| stmt_108 | StmtNode | load | 0x66ba18 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66ba18 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x66ba24 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x17, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x66ba24 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | load | 0x66ba28 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x66ba28 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x66ba2c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011d, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66ba2c | 61 |
| expr_123 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x66ba30 | 62 |
| expr_125 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000155, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66ba30 | 63 |
| expr_127 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | load | 0x66ba34 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66ba34 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_132 | StmtNode | load | 0x66ba40 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66ba40 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | call | 0x66ba44 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_138 | StmtNode | assignment | 0x66ba48 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x66ba48 | 70 |
| expr_141 | ExprNode | None (ram, 0x66ba7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | load | 0x66ba4c | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66ba4c | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x66ba50 | 73 |
| expr_147 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_148 | StmtNode | store | 0x66ba54 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x66ba54 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_152 | StmtNode | load | 0x66ba5c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x66ba5c | 77 |
| expr_155 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | store | 0x66ba6c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x66ba6c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | load | 0x66ba70 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x66ba70 | 81 |
| expr_163 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x66ba74 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66ba74 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | call | 0x66ba78 | 84 |
| expr_169 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000145, 8), (const, 0xffffffff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x66ba78 | 85 |
| expr_171 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | return | 0x66ba90 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x66ba90 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x66ba90 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (unique, 0x55e00, 4) | — | — |
| stmt_178 | StmtNode | return | 0x66ba90 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66b990 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66b990 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x66b99c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xce, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xce, 4) | inferred |
| 3 | 0x66b9a0 | if ((register, 0x108, 1)) goto (ram, 0x66b9cc, 1) |  | (ram, 0x66b9cc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x66b9a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 5 | 0x66b9a4 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x66b9b0 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 7 | 0x66b9b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x66b9b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x66b9b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x66b9b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 11 | 0x66b9b8 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x66b9bc | *((unique, 0x10000135, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000135, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x66b9bc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x66b9bc | (unique, 0x10000135, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000135, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x66b9c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 16 | 0x66b9c0 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x66b9c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010d, 8) | exact |
| 18 | 0x66b9c4 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x66b9c8 | (register, 0x4040, 8)((unique, 0x1000013d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000013d, 8) | inferred |
| 20 | 0x66b9c8 | (unique, 0x1000013d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x66b9cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x66b9cc | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 23 | 0x66b9cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 24 | 0x66b9d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x66b9d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 26 | 0x66b9d4 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 27 | 0x66b9d8 | if ((register, 0x105, 1)) goto (ram, 0x66ba5c, 1) |  | (ram, 0x66ba5c, 1), (register, 0x105, 1) | inferred |
| 28 | 0x66b9dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x66b9dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 30 | 0x66b9e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 31 | 0x66b9e0 | if ((unique, 0x31600, 1)) goto (ram, 0x66ba04, 1) |  | (ram, 0x66ba04, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x66b9e4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 33 | 0x66b9e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 34 | 0x66b9e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x66b9e8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x66b9e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 37 | 0x66b9ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x66b9ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 39 | 0x66b9f4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 40 | 0x66b9f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 41 | 0x66b9f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x66b9f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x66b9fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 44 | 0x66b9fc | (unique, 0x100000a1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x66ba00 | (register, 0x4040, 8)((unique, 0x1000014d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000014d, 8) | inferred |
| 46 | 0x66ba00 | (unique, 0x1000014d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x66ba04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x66ba04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 49 | 0x66ba08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x66ba08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 51 | 0x66ba0c | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 52 | 0x66ba14 | (unique, 0x2000, 1) = int_less((register, 0x4010, 4), (unique, 0x55e00, 4)) | (unique, 0x2000, 1) | (register, 0x4010, 4), (unique, 0x55e00, 4) | inferred |
| 53 | 0x66ba14 | if ((unique, 0x2000, 1)) goto (ram, 0x66ba34, 1) |  | (ram, 0x66ba34, 1), (unique, 0x2000, 1) | inferred |
| 54 | 0x66ba18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 55 | 0x66ba18 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x66ba24 | *((unique, 0xc000, 8)) = (const, 0x17, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x17, 4) | exact |
| 57 | 0x66ba24 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 58 | 0x66ba28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 59 | 0x66ba28 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x66ba2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011d, 8) | exact |
| 61 | 0x66ba2c | (unique, 0x1000011d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x66ba30 | (register, 0x4040, 8)((unique, 0x10000155, 8)) |  | (register, 0x4040, 8), (unique, 0x10000155, 8) | inferred |
| 63 | 0x66ba30 | (unique, 0x10000155, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x66ba34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x66ba34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 66 | 0x66ba40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x66ba40 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 68 | 0x66ba44 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 69 | 0x66ba48 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 70 | 0x66ba48 | if ((unique, 0x31500, 1)) goto (ram, 0x66ba7c, 1) |  | (ram, 0x66ba7c, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x66ba4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x66ba4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 73 | 0x66ba50 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x55e00, 4) | exact |
| 74 | 0x66ba54 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 75 | 0x66ba54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 76 | 0x66ba5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 77 | 0x66ba5c | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x66ba6c | *((unique, 0xc000, 8)) = (const, 0x7b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7b, 4) | exact |
| 79 | 0x66ba6c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 80 | 0x66ba70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 81 | 0x66ba70 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x66ba74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x66ba74 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 84 | 0x66ba78 | (register, 0x4040, 8)((unique, 0x10000145, 8), (const, 0xffffffff, 4)) |  | (register, 0x4040, 8), (unique, 0x10000145, 8), (const, 0xffffffff, 4) | inferred |
| 85 | 0x66ba78 | (unique, 0x10000145, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x66ba90 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 87 | 0x66ba90 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x66ba90 | (register, 0x4000, 4) = copy((unique, 0x55e00, 4)) | (register, 0x4000, 4) | (unique, 0x55e00, 4) | inferred |
| 89 | 0x66ba90 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x66b97c\n0x66b9a0"]
    BB1["Block 1\n0x66b9a4\n0x66b9c8"]
    BB2["Block 2\n0x66b9cc\n0x66b9d8"]
    BB3["Block 3\n0x66ba5c\n0x66ba78"]
    BB4["Block 4\n0x66b9dc\n0x66b9e0"]
    BB5["Block 5\n0x66b9e4\n0x66ba00"]
    BB6["Block 6\n0x66ba04\n0x66ba14"]
    BB7["Block 7\n0x66ba18\n0x66ba30"]
    BB8["Block 8\n0x66ba34\n0x66ba48"]
    BB9["Block 9\n0x66ba4c\n0x66ba90"]
    BB10["Block 10\n0x66ba7c\n0x66ba90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66b97c | 0x66b9a0 | 0 | 2 |
| 1 | 0x66b9a4 | 0x66b9c8 | 1 | 1 |
| 2 | 0x66b9cc | 0x66b9d8 | 2 | 2 |
| 3 | 0x66ba5c | 0x66ba78 | 1 | 1 |
| 4 | 0x66b9dc | 0x66b9e0 | 1 | 2 |
| 5 | 0x66b9e4 | 0x66ba00 | 1 | 1 |
| 6 | 0x66ba04 | 0x66ba14 | 2 | 2 |
| 7 | 0x66ba18 | 0x66ba30 | 1 | 1 |
| 8 | 0x66ba34 | 0x66ba48 | 2 | 2 |
| 9 | 0x66ba4c | 0x66ba90 | 1 | 0 |
| 10 | 0x66ba7c | 0x66ba90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x66b97c\n0x66b9a3"]
    BB1["Block 1\n0x66b9a4\n0x66b9cb"]
    BB2["Block 2\n0x66b9cc\n0x66b9db"]
    BB3["Block 3\n0x66b9dc\n0x66b9e3"]
    BB4["Block 4\n0x66b9e4\n0x66ba03"]
    BB5["Block 5\n0x66ba04\n0x66ba17"]
    BB6["Block 6\n0x66ba18\n0x66ba33"]
    BB7["Block 7\n0x66ba34\n0x66ba4b"]
    BB8["Block 8\n0x66ba4c\n0x66ba5b"]
    BB9["Block 9\n0x66ba5c\n0x66ba7b"]
    BB10["Block 10\n0x66ba7c\n0x66ba7f"]
    BB11["Block 11\n0x66ba80\n0x66ba93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66b97c | 0x66b9a3 | 10 |
| 1 | 0x66b9a4 | 0x66b9cb | 10 |
| 2 | 0x66b9cc | 0x66b9db | 4 |
| 3 | 0x66b9dc | 0x66b9e3 | 2 |
| 4 | 0x66b9e4 | 0x66ba03 | 8 |
| 5 | 0x66ba04 | 0x66ba17 | 5 |
| 6 | 0x66ba18 | 0x66ba33 | 7 |
| 7 | 0x66ba34 | 0x66ba4b | 6 |
| 8 | 0x66ba4c | 0x66ba5b | 4 |
| 9 | 0x66ba5c | 0x66ba7b | 8 |
| 10 | 0x66ba7c | 0x66ba7f | 1 |
| 11 | 0x66ba80 | 0x66ba93 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 2 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | max_lines | typedef JDIMENSION uint |
| parameter | data | typedef JSAMPIMAGE JSAMPARRAY * |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000135, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_read_raw_data["jpeg_read_raw_data"]
    None_callee[""]
    jpeg_read_raw_data --->|"indirect"| None_callee
    None_callee[""]
    jpeg_read_raw_data --->|"indirect"| None_callee
    None_callee[""]
    jpeg_read_raw_data --->|"indirect"| None_callee
    None_callee[""]
    jpeg_read_raw_data --->|"indirect"| None_callee
    None_callee[""]
    jpeg_read_raw_data --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b9c8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ba00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ba30` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ba44` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ba78` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ba58` | — | — | INDIRECTION | No | Yes |
| `0x8ddab0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jpeg_read_raw_data | — | WRITE | Yes | Yes |
