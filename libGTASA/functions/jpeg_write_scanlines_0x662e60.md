# Function: `jpeg_write_scanlines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x662e60` |
| **Signature** | `JDIMENSION jpeg_write_scanlines(j_compress_ptr cinfo, JSAMPARRAY scanlines, JDIMENSION num_lines)` |
| **Return Type** | `typedef JDIMENSION uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x662e60` .. `0x662f73` |

## Function Metadata

**Comment:**

JCAPISTD.C:77
DWARF DIE: c45300
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x662e60
 * Signature: JDIMENSION jpeg_write_scanlines(j_compress_ptr cinfo, JSAMPARRAY scanlines, JDIMENSION num_lines)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

/* JCAPISTD.C:77
   DWARF DIE: c45300
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

JDIMENSION jpeg_write_scanlines(j_compress_ptr cinfo,JSAMPARRAY scanlines,JDIMENSION num_lines)

{
  JDIMENSION JVar1;
  JDIMENSION local_24;
  
                    /* Unresolved local var: JDIMENSION rows_left@[???]
                       Unresolved local var: JDIMENSION row_ctr@[???] */
  if (cinfo->global_state != 0x65) {
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  if (cinfo->image_height <= cinfo->next_scanline) {
    cinfo->err->msg_code = 0x7b;
    (*cinfo->err->emit_message)((j_common_ptr)cinfo,-1);
  }
  if (cinfo->progress != (jpeg_progress_mgr *)0x0) {
    cinfo->progress->pass_counter = (ulong)cinfo->next_scanline;
    cinfo->progress->pass_limit = (ulong)cinfo->image_height;
    (*cinfo->progress->progress_monitor)((j_common_ptr)cinfo);
  }
  if (cinfo->master->call_pass_startup != '\0') {
    (*cinfo->master->pass_startup)(cinfo);
  }
  local_24 = 0;
  JVar1 = cinfo->image_height - cinfo->next_scanline;
  if (num_lines <= JVar1) {
    JVar1 = num_lines;
  }
  (*cinfo->main->process_data)(cinfo,scanlines,&local_24,JVar1);
  cinfo->next_scanline = cinfo->next_scanline + local_24;
  return local_24;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x662e74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x662e74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x662e80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x65, 4)` | Integer inequality comparison (!=) |
| 3 | `0x662e84` | **CBRANCH** | `` | `(ram, 0x662eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x662e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 5 | `0x662e88` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x662e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 7 | `0x662e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x662e98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x662e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x662e9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 11 | `0x662e9c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x662ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000146, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x662ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x662ea0` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x662ea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 16 | `0x662ea4` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x662ea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 18 | `0x662ea8` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x662eac` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000014e, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x662eac` | **CAST** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x662eb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x662eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x662eb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x662eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x662eb8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 26 | `0x662ebc` | **CBRANCH** | `` | `(ram, 0x662ee0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 27 | `0x662ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 28 | `0x662ec0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x662ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7b, 4)` | Store value to memory address |
| 30 | `0x662ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x662ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 32 | `0x662ed4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x662ed8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x662ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x662edc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000156, 8), (const, 0xffffffff, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x662edc` | **CAST** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x662ee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x662ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x662ee4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x662ee4` | **CBRANCH** | `` | `(ram, 0x662f0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x662ee8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x662ee8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x662ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x662ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 45 | `0x662ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x662ef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x662ef4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x662ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x662ef8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x662ef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x662efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 52 | `0x662efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x662f00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x662f00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x662f04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 56 | `0x662f04` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x662f08` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000015e, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x662f08` | **CAST** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x662f0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x662f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x662f10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x662f10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x662f14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x662f14` | **CBRANCH** | `` | `(ram, 0x662f24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x662f18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x662f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x662f20` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 68 | `0x662f24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x662f24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x662f28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x662f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x662f2c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x662f30` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x662f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x662f34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x662f38` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 77 | `0x662f3c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 78 | `0x662f40` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x662f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x662f44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 81 | `0x662f44` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000142, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x662f44` | **COPY** | `(unique, 0x1000013e, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 83 | `0x662f44` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 84 | `0x662f50` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 85 | `0x662f50` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x662f58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x662f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x662f5c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffdc, 4)` | Integer addition |
| 89 | `0x662f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 90 | `0x662f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x662f70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 92 | `0x662f70` | **COPY** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |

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
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| num_lines | (register, 0x4010, 4) | ? | — | 147 | 507 | 360 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 135 | 426 | 291 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 177 | 426 | 249 |
| JVar1 | (unique, 0x3b200, 4) | ? | — | 167 | 220 | 53 |
| JVar1 | (unique, 0x79a00, 4) | ? | — | 145 | 506 | 361 |
| JVar1 | (unique, 0x1000013e, 4) | ? | — | 220 | 506 | 286 |
| JVar1 | (unique, 0x10000142, 4) | ? | — | 220 | 507 | 287 |
| scanlines | (register, 0x4008, 8) | ? | — | 167 | 167 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 126 | 511 | 385 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num_lines | typedef JDIMENSION uint | 1 |
| scanlines | typedef JSAMPARRAY JSAMPROW * | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| JVar1 | (unique, 0x3b200, 4) | 0x662f44 | CALLIND@0x662f50 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 42

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x662e60 | — |
| block_1 | BlockNode | B1 | 0x662e88 | — |
| block_2 | BlockNode | B2 | 0x662eb0 | — |
| block_3 | BlockNode | B3 | 0x662ec0 | — |
| block_4 | BlockNode | B4 | 0x662ee0 | — |
| block_5 | BlockNode | B5 | 0x662ee8 | — |
| block_6 | BlockNode | B6 | 0x662f0c | — |
| block_7 | BlockNode | B7 | 0x662f18 | — |
| block_8 | BlockNode | B8 | 0x662f24 | — |
| block_9 | BlockNode | B9 | 0x662f44 | — |
| block_10 | BlockNode | B10 | 0x662f44 | — |
| stmt_0 | StmtNode | load | 0x662e74 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x662e74 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x662e80 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x65, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x662e84 | 3 |
| expr_7 | ExprNode | None (ram, 0x662eb0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x662e88 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x662e88 | 5 |
| expr_11 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x662e94 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x662e94 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x662e98 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x662e98 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | load | 0x662e9c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x662e9c | 11 |
| expr_23 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x662ea0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000146, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x662ea0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x662ea0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000146, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x662ea4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x662ea4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x662ea8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x662ea8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000126, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x662eac | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x662eac | 20 |
| expr_41 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x662eb0 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x662eb0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_46 | StmtNode | load | 0x662eb4 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x662eb4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x662eb8 | 25 |
| expr_51 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x662ebc | 26 |
| expr_53 | ExprNode | None (ram, 0x662ee0, 1), (register, 0x105, 1) | — | — |
| stmt_54 | StmtNode | load | 0x662ec0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x662ec0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x662ed0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x662ed0 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | load | 0x662ed4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x662ed4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x662ed8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x662ed8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x662edc | 35 |
| expr_71 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000156, 8), (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x662edc | 36 |
| expr_73 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | load | 0x662ee0 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x662ee0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x662ee4 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x662ee4 | 40 |
| expr_81 | ExprNode | None (ram, 0x662f0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x662ee8 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x662ee8 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x662ee8 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_88 | StmtNode | store | 0x662ef0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x662ef0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x662ef4 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x662ef4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x662ef4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_98 | StmtNode | load | 0x662ef8 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x662ef8 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | store | 0x662efc | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x662efc | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | load | 0x662f00 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x662f00 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | load | 0x662f04 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x662f04 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | call | 0x662f08 | 57 |
| expr_115 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000015e, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x662f08 | 58 |
| expr_117 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | load | 0x662f0c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x662f0c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x662f10 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x662f10 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x662f14 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x662f14 | 64 |
| expr_129 | ExprNode | None (ram, 0x662f24, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | load | 0x662f18 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x662f18 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x662f20 | 67 |
| expr_135 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | load | 0x662f24 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x662f24 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_140 | StmtNode | load | 0x662f28 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x662f28 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x662f2c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | load | 0x662f30 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x662f30 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x662f34 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x662f38 | 76 |
| expr_153 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x662f3c | 77 |
| expr_155 | ExprNode | (register, 0x105, 1) (register, 0x4010, 4), (unique, 0x79a00, 4) | — | — |
| stmt_156 | StmtNode | load | 0x662f40 | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x662f40 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x662f44 | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x662f44 | 81 |
| expr_163 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000013e, 4), (unique, 0x10000142, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x662f44 | 82 |
| expr_165 | ExprNode | (unique, 0x1000013e, 4) (unique, 0x79a00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x662f44 | 83 |
| expr_167 | ExprNode | (unique, 0x10000142, 4) (register, 0x4010, 4) | — | — |
| stmt_168 | StmtNode | call | 0x662f50 | 84 |
| expr_169 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un... | — | — |
| stmt_170 | StmtNode | assignment | 0x662f50 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4) | — | — |
| stmt_172 | StmtNode | load | 0x662f58 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x662f58 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x662f5c | 88 |
| expr_177 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_178 | StmtNode | store | 0x662f60 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x662f60 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_182 | StmtNode | return | 0x662f70 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x662f70 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (stack, 0xffffffffffffffdc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x662e74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x662e74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x662e80 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x65, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x65, 4) | inferred |
| 3 | 0x662e84 | if ((register, 0x108, 1)) goto (ram, 0x662eb0, 1) |  | (ram, 0x662eb0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x662e88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 5 | 0x662e88 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x662e94 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 7 | 0x662e94 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x662e98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x662e98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x662e9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 11 | 0x662e9c | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x662ea0 | *((unique, 0x10000146, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000146, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x662ea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x662ea0 | (unique, 0x10000146, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000146, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x662ea4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 16 | 0x662ea4 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x662ea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 18 | 0x662ea8 | (unique, 0x10000126, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x662eac | (register, 0x4040, 8)((unique, 0x1000014e, 8)) |  | (register, 0x4040, 8), (unique, 0x1000014e, 8) | inferred |
| 20 | 0x662eac | (unique, 0x1000014e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x662eb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x662eb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 23 | 0x662eb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x662eb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 25 | 0x662eb8 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x662ebc | if ((register, 0x105, 1)) goto (ram, 0x662ee0, 1) |  | (ram, 0x662ee0, 1), (register, 0x105, 1) | inferred |
| 27 | 0x662ec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 28 | 0x662ec0 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x662ed0 | *((unique, 0xc000, 8)) = (const, 0x7b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7b, 4) | exact |
| 30 | 0x662ed0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 31 | 0x662ed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 32 | 0x662ed4 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x662ed8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x662ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 35 | 0x662edc | (register, 0x4040, 8)((unique, 0x10000156, 8), (const, 0xffffffff, 4)) |  | (register, 0x4040, 8), (unique, 0x10000156, 8), (const, 0xffffffff, 4) | inferred |
| 36 | 0x662edc | (unique, 0x10000156, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x662ee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x662ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 39 | 0x662ee4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x662ee4 | if ((unique, 0x31600, 1)) goto (ram, 0x662f0c, 1) |  | (ram, 0x662f0c, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x662ee8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x662ee8 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 43 | 0x662ee8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 44 | 0x662ef0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 45 | 0x662ef0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 46 | 0x662ef4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x662ef4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 48 | 0x662ef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 49 | 0x662ef8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x662ef8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 51 | 0x662efc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 52 | 0x662efc | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 53 | 0x662f00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x662f00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 55 | 0x662f04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 56 | 0x662f04 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x662f08 | (register, 0x4040, 8)((unique, 0x1000015e, 8)) |  | (register, 0x4040, 8), (unique, 0x1000015e, 8) | inferred |
| 58 | 0x662f08 | (unique, 0x1000015e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x662f0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x662f0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 61 | 0x662f10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x662f10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 63 | 0x662f14 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 64 | 0x662f14 | if ((unique, 0x31500, 1)) goto (ram, 0x662f24, 1) |  | (ram, 0x662f24, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x662f18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x662f18 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 67 | 0x662f20 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x662f24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x662f24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 70 | 0x662f28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x662f28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 72 | 0x662f2c | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x662f30 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x662f30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 75 | 0x662f34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 76 | 0x662f38 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 77 | 0x662f3c | (register, 0x105, 1) = int_lessequal((register, 0x4010, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (register, 0x4010, 4), (unique, 0x79a00, 4) | inferred |
| 78 | 0x662f40 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x662f40 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 80 | 0x662f44 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 81 | 0x662f44 | (unique, 0x3b200, 4) = phi((unique, 0x1000013e, 4), (unique, 0x10000142, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000013e, 4), (unique, 0x10000142, 4) | inferred |
| 82 | 0x662f44 | (unique, 0x1000013e, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000013e, 4) | (unique, 0x79a00, 4) | inferred |
| 83 | 0x662f44 | (unique, 0x10000142, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000142, 4) | (register, 0x4010, 4) | inferred |
| 84 | 0x662f50 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x3b200, 4)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 85 | 0x662f50 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4) | inferred |
| 86 | 0x662f58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x662f58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 88 | 0x662f5c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (stack, 0xffffffffffffffdc, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffdc, 4) | exact |
| 89 | 0x662f60 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 90 | 0x662f60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 91 | 0x662f70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 92 | 0x662f70 | (register, 0x4000, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x662e60\n0x662e84"]
    BB1["Block 1\n0x662e88\n0x662eac"]
    BB2["Block 2\n0x662eb0\n0x662ebc"]
    BB3["Block 3\n0x662ec0\n0x662edc"]
    BB4["Block 4\n0x662ee0\n0x662ee4"]
    BB5["Block 5\n0x662ee8\n0x662f08"]
    BB6["Block 6\n0x662f0c\n0x662f14"]
    BB7["Block 7\n0x662f18\n0x662f20"]
    BB8["Block 8\n0x662f24\n0x662f44"]
    BB9["Block 9\n0x662f44\n0x662f44"]
    BB10["Block 10\n0x662f44\n0x662f70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x662e60 | 0x662e84 | 0 | 2 |
| 1 | 0x662e88 | 0x662eac | 1 | 1 |
| 2 | 0x662eb0 | 0x662ebc | 2 | 2 |
| 3 | 0x662ec0 | 0x662edc | 1 | 1 |
| 4 | 0x662ee0 | 0x662ee4 | 2 | 2 |
| 5 | 0x662ee8 | 0x662f08 | 1 | 1 |
| 6 | 0x662f0c | 0x662f14 | 2 | 2 |
| 7 | 0x662f18 | 0x662f20 | 1 | 1 |
| 8 | 0x662f24 | 0x662f44 | 2 | 2 |
| 9 | 0x662f44 | 0x662f44 | 1 | 1 |
| 10 | 0x662f44 | 0x662f70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x662e60\n0x662e87"]
    BB1["Block 1\n0x662e88\n0x662eaf"]
    BB2["Block 2\n0x662eb0\n0x662ebf"]
    BB3["Block 3\n0x662ec0\n0x662edf"]
    BB4["Block 4\n0x662ee0\n0x662ee7"]
    BB5["Block 5\n0x662ee8\n0x662f0b"]
    BB6["Block 6\n0x662f0c\n0x662f17"]
    BB7["Block 7\n0x662f18\n0x662f23"]
    BB8["Block 8\n0x662f24\n0x662f73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x662e60 | 0x662e87 | 10 |
| 1 | 0x662e88 | 0x662eaf | 10 |
| 2 | 0x662eb0 | 0x662ebf | 4 |
| 3 | 0x662ec0 | 0x662edf | 8 |
| 4 | 0x662ee0 | 0x662ee7 | 2 |
| 5 | 0x662ee8 | 0x662f0b | 9 |
| 6 | 0x662f0c | 0x662f17 | 3 |
| 7 | 0x662f18 | 0x662f23 | 3 |
| 8 | 0x662f24 | 0x662f73 | 20 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num_lines | typedef JDIMENSION uint |
| parameter | scanlines | typedef JSAMPARRAY JSAMPROW * |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000146, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_write_scanlines["jpeg_write_scanlines"]
    jpeg_write_scanlines_caller["jpeg_write_scanlines"]
    jpeg_write_scanlines_caller --> jpeg_write_scanlines
    None_callee[""]
    jpeg_write_scanlines --->|"indirect"| None_callee
    None_callee[""]
    jpeg_write_scanlines --->|"indirect"| None_callee
    None_callee[""]
    jpeg_write_scanlines --->|"indirect"| None_callee
    None_callee[""]
    jpeg_write_scanlines --->|"indirect"| None_callee
    None_callee[""]
    jpeg_write_scanlines --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_write_scanlines` | `—` | `0x329290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662eac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662edc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662f08` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662f20` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x662f50` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9459f8` | — | — | DATA | No | Yes |
| `0x32929c` | jpeg_write_scanlines | — | COMPUTED_CALL | Yes | Yes |
| `0x87b7c8` | — | — | INDIRECTION | No | Yes |
| `0x8dcf00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jpeg_write_scanlines | — | WRITE | Yes | Yes |
