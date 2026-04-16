# Function: `jpeg_write_raw_data`

| Property | Value |
| -------- | ----- |
| **Address** | `0x662f74` |
| **Signature** | `JDIMENSION jpeg_write_raw_data(j_compress_ptr cinfo, JSAMPIMAGE data, JDIMENSION num_lines)` |
| **Return Type** | `typedef JDIMENSION uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x662f74` .. `0x6630a3` |

## Function Metadata

**Comment:**

JCAPISTD.C:120
DWARF DIE: c45369
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x662f74
 * Signature: JDIMENSION jpeg_write_raw_data(j_compress_ptr cinfo, JSAMPIMAGE data, JDIMENSION num_lines)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: uint | uint
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 */

/* JCAPISTD.C:120
   DWARF DIE: c45369
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

JDIMENSION jpeg_write_raw_data(j_compress_ptr cinfo,JSAMPIMAGE data,JDIMENSION num_lines)

{
  uint uVar1;
  boolean bVar2;
  
                    /* Unresolved local var: JDIMENSION lines_per_iMCU_row@[???] */
  if (cinfo->global_state != 0x66) {
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  if (cinfo->next_scanline < cinfo->image_height) {
    if (cinfo->progress != (jpeg_progress_mgr *)0x0) {
      cinfo->progress->pass_counter = (ulong)cinfo->next_scanline;
      cinfo->progress->pass_limit = (ulong)cinfo->image_height;
      (*cinfo->progress->progress_monitor)((j_common_ptr)cinfo);
    }
    if (cinfo->master->call_pass_startup != '\0') {
      (*cinfo->master->pass_startup)(cinfo);
    }
    uVar1 = cinfo->max_v_samp_factor * 8;
    if (num_lines < uVar1) {
      cinfo->err->msg_code = 0x17;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    bVar2 = (*cinfo->coef->compress_data)(cinfo,data);
    if (bVar2 != '\0') {
      cinfo->next_scanline = cinfo->next_scanline + uVar1;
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
| 0 | `0x662f88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x662f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x662f94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x66, 4)` | Integer inequality comparison (!=) |
| 3 | `0x662f98` | **CBRANCH** | `` | `(ram, 0x662fc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x662f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 5 | `0x662f9c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x662fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 7 | `0x662fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x662fac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x662fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x662fb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 11 | `0x662fb0` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x662fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x662fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x662fb4` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x662fb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 16 | `0x662fb8` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x662fbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 18 | `0x662fbc` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x662fc0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000157, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x662fc0` | **CAST** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x662fc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x662fc4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x662fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x662fc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x662fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x662fcc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 27 | `0x662fd0` | **CBRANCH** | `` | `(ram, 0x66306c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 28 | `0x662fd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x662fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x662fd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x662fd8` | **CBRANCH** | `` | `(ram, 0x662ffc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x662fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 33 | `0x662fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x662fe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x662fe0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x662fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x662fe4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x662fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x662fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 40 | `0x662fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x662ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x662ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x662ff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 44 | `0x662ff4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x662ff8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000167, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x662ff8` | **CAST** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x662ffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x662ffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x663000` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x663000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x663004` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x663004` | **CBRANCH** | `` | `(ram, 0x663014, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x663008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x663008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x663010` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x663014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x663014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x663018` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer multiplication |
| 59 | `0x663020` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4010, 4), (unique, 0x4fd00, 4)` | Unsigned integer less-than (<) |
| 60 | `0x663020` | **CBRANCH** | `` | `(ram, 0x663040, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 61 | `0x663024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 62 | `0x663024` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x663030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x17, 4)` | Store value to memory address |
| 64 | `0x663030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x663034` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000db, 8)` | Load value from memory address |
| 66 | `0x663034` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x663038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 68 | `0x663038` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x66303c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000016f, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x66303c` | **CAST** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x663040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x663040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x66304c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x66304c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x663050` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x663058` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x663058` | **CBRANCH** | `` | `(ram, 0x66308c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x66305c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x66305c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x663060` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 81 | `0x663064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 82 | `0x663064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x66306c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 84 | `0x66306c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x66307c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7b, 4)` | Store value to memory address |
| 86 | `0x66307c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x663080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 88 | `0x663080` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x663084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x663084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x663088` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000015f, 8), (const, 0xffffffff, 4)` | Indirect (virtual/computed) function call |
| 92 | `0x663088` | **CAST** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x6630a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 94 | `0x6630a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x6630a0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 96 | `0x6630a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| cinfo | (register, 0x4000, 8) | ? | — | 111 | 599 | 488 |
| num_lines | (register, 0x4010, 4) | ? | — | 127 | 127 | 0 |
| uVar1 | (unique, 0x4fd00, 4) | ? | — | 115 | 557 | 442 |
| bVar2 | (register, 0x4000, 1) | ? | — | 150 | 153 | 3 |
| data | (register, 0x4008, 8) | ? | — | 150 | 150 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| num_lines | typedef JDIMENSION uint | 1 |
| data | typedef JSAMPIMAGE JSAMPARRAY * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 34

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x662f74 | — |
| block_1 | BlockNode | B1 | 0x662f9c | — |
| block_2 | BlockNode | B2 | 0x662fc4 | — |
| block_3 | BlockNode | B3 | 0x66306c | — |
| block_4 | BlockNode | B4 | 0x662fd4 | — |
| block_5 | BlockNode | B5 | 0x662fdc | — |
| block_6 | BlockNode | B6 | 0x662ffc | — |
| block_7 | BlockNode | B7 | 0x663008 | — |
| block_8 | BlockNode | B8 | 0x663014 | — |
| block_9 | BlockNode | B9 | 0x663024 | — |
| block_10 | BlockNode | B10 | 0x663040 | — |
| block_11 | BlockNode | B11 | 0x66305c | — |
| block_12 | BlockNode | B12 | 0x66308c | — |
| stmt_0 | StmtNode | load | 0x662f88 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x662f88 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x662f94 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x66, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x662f98 | 3 |
| expr_7 | ExprNode | None (ram, 0x662fc4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x662f9c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x662f9c | 5 |
| expr_11 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x662fa8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x662fa8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x662fac | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x662fac | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | load | 0x662fb0 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x662fb0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x662fb4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x662fb4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x662fb4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000014f, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x662fb8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x662fb8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x662fbc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x662fbc | 18 |
| expr_37 | ExprNode | (unique, 0x10000127, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x662fc0 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000157, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x662fc0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x662fc4 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x662fc4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x662fc4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_48 | StmtNode | load | 0x662fc8 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x662fc8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x662fcc | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x662fd0 | 27 |
| expr_55 | ExprNode | None (ram, 0x66306c, 1), (register, 0x105, 1) | — | — |
| stmt_56 | StmtNode | load | 0x662fd4 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x662fd4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x662fd8 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x662fd8 | 31 |
| expr_63 | ExprNode | None (ram, 0x662ffc, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | store | 0x662fdc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x662fdc | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x662fe0 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x662fe0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x662fe0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_74 | StmtNode | load | 0x662fe4 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x662fe4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | store | 0x662fec | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x662fec | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | load | 0x662ff0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x662ff0 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | load | 0x662ff4 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x662ff4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | call | 0x662ff8 | 45 |
| expr_91 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000167, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x662ff8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | load | 0x662ffc | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x662ffc | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x663000 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x663000 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x663004 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x663004 | 52 |
| expr_105 | ExprNode | None (ram, 0x663014, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | load | 0x663008 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x663008 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x663010 | 55 |
| expr_111 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | load | 0x663014 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x663014 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x663018 | 58 |
| expr_117 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x663020 | 59 |
| expr_119 | ExprNode | (unique, 0x2000, 1) (register, 0x4010, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x663020 | 60 |
| expr_121 | ExprNode | None (ram, 0x663040, 1), (unique, 0x2000, 1) | — | — |
| stmt_122 | StmtNode | load | 0x663024 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x663024 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x663030 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x17, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x663030 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | load | 0x663034 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000db, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x663034 | 66 |
| expr_133 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x663038 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x663038 | 68 |
| expr_137 | ExprNode | (unique, 0x10000137, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | call | 0x66303c | 69 |
| expr_139 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x66303c | 70 |
| expr_141 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | load | 0x663040 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x663040 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_146 | StmtNode | load | 0x66304c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66304c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x663050 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_152 | StmtNode | assignment | 0x663058 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x663058 | 77 |
| expr_155 | ExprNode | None (ram, 0x66308c, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | load | 0x66305c | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66305c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x663060 | 80 |
| expr_161 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_162 | StmtNode | store | 0x663064 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x663064 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_166 | StmtNode | load | 0x66306c | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x66306c | 84 |
| expr_169 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | store | 0x66307c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x66307c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | load | 0x663080 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x663080 | 88 |
| expr_177 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x663084 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x663084 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | call | 0x663088 | 91 |
| expr_183 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000015f, 8), (const, 0xffffffff, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x663088 | 92 |
| expr_185 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | return | 0x6630a0 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6630a0 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6630a0 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_192 | StmtNode | return | 0x6630a0 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x662f88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x662f88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x662f94 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x66, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x66, 4) | inferred |
| 3 | 0x662f98 | if ((register, 0x108, 1)) goto (ram, 0x662fc4, 1) |  | (ram, 0x662fc4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x662f9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 5 | 0x662f9c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x662fa8 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 7 | 0x662fa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x662fac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x662fac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x662fb0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 11 | 0x662fb0 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x662fb4 | *((unique, 0x1000014f, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x662fb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x662fb4 | (unique, 0x1000014f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000014f, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x662fb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 16 | 0x662fb8 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x662fbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 18 | 0x662fbc | (unique, 0x10000127, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x662fc0 | (register, 0x4040, 8)((unique, 0x10000157, 8)) |  | (register, 0x4040, 8), (unique, 0x10000157, 8) | inferred |
| 20 | 0x662fc0 | (unique, 0x10000157, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x662fc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x662fc4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 23 | 0x662fc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 24 | 0x662fc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x662fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 26 | 0x662fcc | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 27 | 0x662fd0 | if ((register, 0x105, 1)) goto (ram, 0x66306c, 1) |  | (ram, 0x66306c, 1), (register, 0x105, 1) | inferred |
| 28 | 0x662fd4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x662fd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 30 | 0x662fd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 31 | 0x662fd8 | if ((unique, 0x31600, 1)) goto (ram, 0x662ffc, 1) |  | (ram, 0x662ffc, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x662fdc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 33 | 0x662fdc | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 34 | 0x662fe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x662fe0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x662fe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 37 | 0x662fe4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x662fe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 39 | 0x662fec | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 40 | 0x662fec | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 41 | 0x662ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x662ff0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x662ff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 44 | 0x662ff4 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x662ff8 | (register, 0x4040, 8)((unique, 0x10000167, 8)) |  | (register, 0x4040, 8), (unique, 0x10000167, 8) | inferred |
| 46 | 0x662ff8 | (unique, 0x10000167, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x662ffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x662ffc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 49 | 0x663000 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x663000 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 51 | 0x663004 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 52 | 0x663004 | if ((unique, 0x31500, 1)) goto (ram, 0x663014, 1) |  | (ram, 0x663014, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x663008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x663008 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 55 | 0x663010 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x663014 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x663014 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 58 | 0x663018 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 59 | 0x663020 | (unique, 0x2000, 1) = int_less((register, 0x4010, 4), (unique, 0x4fd00, 4)) | (unique, 0x2000, 1) | (register, 0x4010, 4), (unique, 0x4fd00, 4) | inferred |
| 60 | 0x663020 | if ((unique, 0x2000, 1)) goto (ram, 0x663040, 1) |  | (ram, 0x663040, 1), (unique, 0x2000, 1) | inferred |
| 61 | 0x663024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 62 | 0x663024 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x663030 | *((unique, 0xc000, 8)) = (const, 0x17, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x17, 4) | exact |
| 64 | 0x663030 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 65 | 0x663034 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000db, 8) | exact |
| 66 | 0x663034 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x663038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 68 | 0x663038 | (unique, 0x10000137, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x66303c | (register, 0x4040, 8)((unique, 0x1000016f, 8)) |  | (register, 0x4040, 8), (unique, 0x1000016f, 8) | inferred |
| 70 | 0x66303c | (unique, 0x1000016f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x663040 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x663040 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 73 | 0x66304c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x66304c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 75 | 0x663050 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 76 | 0x663058 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 77 | 0x663058 | if ((unique, 0x31500, 1)) goto (ram, 0x66308c, 1) |  | (ram, 0x66308c, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x66305c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x66305c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 80 | 0x663060 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x4fd00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x4fd00, 4) | exact |
| 81 | 0x663064 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 82 | 0x663064 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 83 | 0x66306c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 84 | 0x66306c | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x66307c | *((unique, 0xc000, 8)) = (const, 0x7b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7b, 4) | exact |
| 86 | 0x66307c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 87 | 0x663080 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 88 | 0x663080 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x663084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x663084 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 91 | 0x663088 | (register, 0x4040, 8)((unique, 0x1000015f, 8), (const, 0xffffffff, 4)) |  | (register, 0x4040, 8), (unique, 0x1000015f, 8), (const, 0xffffffff, 4) | inferred |
| 92 | 0x663088 | (unique, 0x1000015f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x6630a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 94 | 0x6630a0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x6630a0 | (register, 0x4000, 4) = copy((unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (unique, 0x4fd00, 4) | inferred |
| 96 | 0x6630a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x662f74\n0x662f98"]
    BB1["Block 1\n0x662f9c\n0x662fc0"]
    BB2["Block 2\n0x662fc4\n0x662fd0"]
    BB3["Block 3\n0x66306c\n0x663088"]
    BB4["Block 4\n0x662fd4\n0x662fd8"]
    BB5["Block 5\n0x662fdc\n0x662ff8"]
    BB6["Block 6\n0x662ffc\n0x663004"]
    BB7["Block 7\n0x663008\n0x663010"]
    BB8["Block 8\n0x663014\n0x663020"]
    BB9["Block 9\n0x663024\n0x66303c"]
    BB10["Block 10\n0x663040\n0x663058"]
    BB11["Block 11\n0x66305c\n0x6630a0"]
    BB12["Block 12\n0x66308c\n0x6630a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x662f74 | 0x662f98 | 0 | 2 |
| 1 | 0x662f9c | 0x662fc0 | 1 | 1 |
| 2 | 0x662fc4 | 0x662fd0 | 2 | 2 |
| 3 | 0x66306c | 0x663088 | 1 | 1 |
| 4 | 0x662fd4 | 0x662fd8 | 1 | 2 |
| 5 | 0x662fdc | 0x662ff8 | 1 | 1 |
| 6 | 0x662ffc | 0x663004 | 2 | 2 |
| 7 | 0x663008 | 0x663010 | 1 | 1 |
| 8 | 0x663014 | 0x663020 | 2 | 2 |
| 9 | 0x663024 | 0x66303c | 1 | 1 |
| 10 | 0x663040 | 0x663058 | 2 | 2 |
| 11 | 0x66305c | 0x6630a0 | 1 | 0 |
| 12 | 0x66308c | 0x6630a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x662f74\n0x662f9b"]
    BB1["Block 1\n0x662f9c\n0x662fc3"]
    BB2["Block 2\n0x662fc4\n0x662fd3"]
    BB3["Block 3\n0x662fd4\n0x662fdb"]
    BB4["Block 4\n0x662fdc\n0x662ffb"]
    BB5["Block 5\n0x662ffc\n0x663007"]
    BB6["Block 6\n0x663008\n0x663013"]
    BB7["Block 7\n0x663014\n0x663023"]
    BB8["Block 8\n0x663024\n0x66303f"]
    BB9["Block 9\n0x663040\n0x66305b"]
    BB10["Block 10\n0x66305c\n0x66306b"]
    BB11["Block 11\n0x66306c\n0x66308b"]
    BB12["Block 12\n0x66308c\n0x66308f"]
    BB13["Block 13\n0x663090\n0x6630a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x662f74 | 0x662f9b | 10 |
| 1 | 0x662f9c | 0x662fc3 | 10 |
| 2 | 0x662fc4 | 0x662fd3 | 4 |
| 3 | 0x662fd4 | 0x662fdb | 2 |
| 4 | 0x662fdc | 0x662ffb | 8 |
| 5 | 0x662ffc | 0x663007 | 3 |
| 6 | 0x663008 | 0x663013 | 3 |
| 7 | 0x663014 | 0x663023 | 4 |
| 8 | 0x663024 | 0x66303f | 7 |
| 9 | 0x663040 | 0x66305b | 7 |
| 10 | 0x66305c | 0x66306b | 4 |
| 11 | 0x66306c | 0x66308b | 8 |
| 12 | 0x66308c | 0x66308f | 1 |
| 13 | 0x663090 | 0x6630a3 | 5 |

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
| 8 | 10 |
| 10 | 11 |
| 2 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | num_lines | typedef JDIMENSION uint |
| parameter | data | typedef JSAMPIMAGE JSAMPARRAY * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000014f, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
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
    jpeg_write_raw_data["jpeg_write_raw_data"]
    None_callee[""]
    jpeg_write_raw_data --->|"indirect"| None_callee
    None_callee[""]
    jpeg_write_raw_data --->|"indirect"| None_callee
    None_callee[""]
    jpeg_write_raw_data --->|"indirect"| None_callee
    None_callee[""]
    jpeg_write_raw_data --->|"indirect"| None_callee
    None_callee[""]
    jpeg_write_raw_data --->|"indirect"| None_callee
    None_callee[""]
    jpeg_write_raw_data --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662fc0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662ff8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663010` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66303c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663050` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663088` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b7d0` | — | — | INDIRECTION | No | Yes |
| `0x8dcf20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jpeg_write_raw_data | — | WRITE | Yes | Yes |
