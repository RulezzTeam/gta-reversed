# Function: `jpeg_start_decompress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b750` |
| **Signature** | `boolean jpeg_start_decompress(j_decompress_ptr cinfo)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x66b750` .. `0x66b88b` |

## Function Metadata

**Comment:**

JDAPISTD.C:38
DWARF DIE: c729f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66b750
 * Signature: boolean jpeg_start_decompress(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jinit_master_decompress @ 0x32b750 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* JDAPISTD.C:38
   DWARF DIE: c729f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean jpeg_start_decompress(j_decompress_ptr cinfo)

{
  boolean bVar1;
  int iVar2;
  
  iVar2 = cinfo->global_state;
  if (iVar2 == 0xca) {
    jinit_master_decompress(cinfo);
    if (cinfo->buffered_image != '\0') {
      iVar2 = 0xcf;
      goto LAB_0066b874;
    }
    cinfo->global_state = 0xcb;
LAB_0066b7d4:
    if (cinfo->inputctl->has_multiple_scans != '\0') {
      cinfo->err->msg_code = 0x30;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    cinfo->output_scan_number = cinfo->input_scan_number;
LAB_0066b804:
                    /* Begin: inline boolean output_pass_setup(j_decompress_ptr cinfo) */
    if (cinfo->global_state != 0xcc) {
      (*cinfo->master->prepare_for_output_pass)(cinfo);
      cinfo->output_scanline = 0;
      cinfo->global_state = 0xcc;
    }
  }
  else {
    if (iVar2 == 0xcb) goto LAB_0066b7d4;
    if (iVar2 != 0xcc) {
      cinfo->err->msg_code = 0x14;
      (cinfo->err->msg_parm).i[0] = cinfo->global_state;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      goto LAB_0066b804;
    }
  }
  bVar1 = cinfo->master->is_dummy_pass;
  while (bVar1 != '\0') {
    cinfo->err->msg_code = 0x30;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    bVar1 = cinfo->master->is_dummy_pass;
  }
  iVar2 = 0xcd;
  if (cinfo->raw_data_out != '\0') {
    iVar2 = 0xce;
  }
LAB_0066b874:
  cinfo->global_state = iVar2;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66b764` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66b764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66b768` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 3 | `0x66b76c` | **CBRANCH** | `` | `(ram, 0x66b788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x66b770` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 5 | `0x66b774` | **CBRANCH** | `` | `(ram, 0x66b7d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x66b778` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xcc, 4)` | Integer inequality comparison (!=) |
| 7 | `0x66b77c` | **CBRANCH** | `` | `(ram, 0x66b7a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x66b78c` | **CALL** | `` | `(ram, 0x32b750, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x66b790` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x66b790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66b794` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x66b794` | **CBRANCH** | `` | `(ram, 0x66b7cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x66b798` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xcf, 4)` | Direct copy/assignment of a value |
| 14 | `0x66b79c` | **BRANCH** | `` | `(ram, 0x66b874, 1)` | Unconditional jump to target address |
| 15 | `0x66b7a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 16 | `0x66b7a0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66b7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 18 | `0x66b7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66b7b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x66b7b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66b7b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 22 | `0x66b7b4` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x66b7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x66b7b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x66b7b8` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x66b7bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 27 | `0x66b7bc` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x66b7c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 29 | `0x66b7c0` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x66b7c4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000157, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x66b7c4` | **CAST** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x66b7c8` | **BRANCH** | `` | `(ram, 0x66b804, 1)` | Unconditional jump to target address |
| 33 | `0x66b7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xcb, 4)` | Store value to memory address |
| 34 | `0x66b7d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x66b7d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x66b7d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x66b7d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x66b7d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x66b7dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x66b7dc` | **CBRANCH** | `` | `(ram, 0x66b7fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x66b7e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 42 | `0x66b7e0` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x66b7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4)` | Store value to memory address |
| 44 | `0x66b7ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66b7f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 46 | `0x66b7f0` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x66b7f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 48 | `0x66b7f4` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x66b7f8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000147, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x66b7f8` | **CAST** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x66b7fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x66b7fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x66b800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 54 | `0x66b800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x66b804` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x66b804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x66b80c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xcc, 4)` | Integer inequality comparison (!=) |
| 58 | `0x66b810` | **CBRANCH** | `` | `(ram, 0x66b830, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x66b814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x66b814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x66b81c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000be, 8)` | Load value from memory address |
| 62 | `0x66b81c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x66b820` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 64 | `0x66b828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x66b828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x66b82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xcc, 4)` | Store value to memory address |
| 67 | `0x66b82c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x66b830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 69 | `0x66b830` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x66b834` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x66b834` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x66b838` | **INT_NOTEQUAL** | `(unique, 0x1000010e, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x66b838` | **CBRANCH** | `` | `(ram, 0x66b864, 1), (unique, 0x1000010e, 1)` | Conditional branch based on boolean condition |
| 74 | `0x66b838` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x66b840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 76 | `0x66b840` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x66b848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4)` | Store value to memory address |
| 78 | `0x66b848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x66b84c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 80 | `0x66b84c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x66b850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8)` | Load value from memory address |
| 82 | `0x66b850` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x66b854` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000015f, 8)` | Indirect (virtual/computed) function call |
| 84 | `0x66b854` | **CAST** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x66b858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 86 | `0x66b85c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x66b85c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x66b864` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x66b864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x66b868` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x66b870` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x66b870` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0xce, 4)` | Direct copy/assignment of a value |
| 93 | `0x66b870` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xcd, 4)` | Direct copy/assignment of a value |
| 94 | `0x66b874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 95 | `0x66b874` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x66b874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x66b888` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 98 | `0x66b888` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x34700, 4) | ? | — | 115 | 509 | 394 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 24 | 53 | 29 |
| iVar2 | (register, 0x4040, 4) | ? | — | 118 | 509 | 391 |
| iVar2 | (register, 0x4040, 4) | ? | — | 509 | 510 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 447 | 509 | 62 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 73 | 602 | 529 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 71 | 602 | 531 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 93 | 602 | 509 |
| cinfo | (register, 0x4000, 8) | ? | — | 186 | 613 | 427 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x66b874 | STORE@0x66b874 |
| bVar1 | (unique, 0x4a100, 1) | 0x66b838 | INT_NOTEQUAL@0x66b838 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 44

## Decompiler AST

Nodes: 217 | Edges: 216

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66b750 | — |
| block_1 | BlockNode | B1 | 0x66b788 | — |
| block_2 | BlockNode | B2 | 0x66b798 | — |
| block_3 | BlockNode | B3 | 0x66b7cc | — |
| block_4 | BlockNode | B4 | 0x66b770 | — |
| block_5 | BlockNode | B5 | 0x66b7d4 | — |
| block_6 | BlockNode | B6 | 0x66b7e0 | — |
| block_7 | BlockNode | B7 | 0x66b7fc | — |
| block_8 | BlockNode | B8 | 0x66b778 | — |
| block_9 | BlockNode | B9 | 0x66b7a0 | — |
| block_10 | BlockNode | B10 | 0x66b804 | — |
| block_11 | BlockNode | B11 | 0x66b814 | — |
| block_12 | BlockNode | B12 | 0x66b830 | — |
| block_13 | BlockNode | B13 | 0x66b838 | — |
| block_14 | BlockNode | B14 | 0x66b840 | — |
| block_15 | BlockNode | B15 | 0x66b864 | — |
| block_16 | BlockNode | B16 | 0x66b870 | — |
| block_17 | BlockNode | B17 | 0x66b874 | — |
| stmt_0 | StmtNode | load | 0x66b764 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66b764 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x66b768 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xca, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x66b76c | 3 |
| expr_7 | ExprNode | None (ram, 0x66b788, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x66b770 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xcb, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x66b774 | 5 |
| expr_11 | ExprNode | None (ram, 0x66b7d4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x66b778 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xcc, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x66b77c | 7 |
| expr_15 | ExprNode | None (ram, 0x66b7a0, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x66b78c | 8 |
| expr_17 | ExprNode | None (ram, 0x32b750, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x66b790 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66b790 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66b794 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x66b794 | 12 |
| expr_25 | ExprNode | None (ram, 0x66b7cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x66b798 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (const, 0xcf, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x66b79c | 14 |
| expr_29 | ExprNode | None (ram, 0x66b874, 1) | — | — |
| stmt_30 | StmtNode | load | 0x66b7a0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66b7a0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x66b7ac | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x66b7ac | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | load | 0x66b7b0 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66b7b0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_42 | StmtNode | load | 0x66b7b4 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66b7b4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x66b7b8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x66b7b8 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66b7b8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014f, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | load | 0x66b7bc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66b7bc | 27 |
| expr_55 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x66b7c0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66b7c0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x66b7c4 | 30 |
| expr_61 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000157, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66b7c4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x66b7c8 | 32 |
| expr_65 | ExprNode | None (ram, 0x66b804, 1) | — | — |
| stmt_66 | StmtNode | store | 0x66b7d0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xcb, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x66b7d0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_70 | StmtNode | load | 0x66b7d4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66b7d4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_74 | StmtNode | load | 0x66b7d8 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66b7d8 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66b7dc | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x66b7dc | 40 |
| expr_81 | ExprNode | None (ram, 0x66b7fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | load | 0x66b7e0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66b7e0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x66b7ec | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x66b7ec | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | load | 0x66b7f0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66b7f0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x66b7f4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66b7f4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | call | 0x66b7f8 | 49 |
| expr_99 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000147, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66b7f8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | load | 0x66b7fc | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66b7fc | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_106 | StmtNode | store | 0x66b800 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x66b800 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x66b804 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66b804 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66b80c | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xcc, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x66b810 | 58 |
| expr_117 | ExprNode | None (ram, 0x66b830, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x66b814 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x66b814 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_122 | StmtNode | load | 0x66b81c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000be, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66b81c | 62 |
| expr_125 | ExprNode | (unique, 0x100000be, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | call | 0x66b820 | 63 |
| expr_127 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | store | 0x66b828 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x66b828 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_132 | StmtNode | store | 0x66b82c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xcc, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x66b82c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_136 | StmtNode | load | 0x66b830 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66b830 | 69 |
| expr_139 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_140 | StmtNode | load | 0x66b834 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66b834 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66b838 | 72 |
| expr_145 | ExprNode | (unique, 0x1000010e, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x66b838 | 73 |
| expr_147 | ExprNode | None (ram, 0x66b864, 1), (unique, 0x1000010e, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x66b838 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_150 | StmtNode | load | 0x66b840 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x66b840 | 76 |
| expr_153 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | store | 0x66b848 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x66b848 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_158 | StmtNode | load | 0x66b84c | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66b84c | 80 |
| expr_161 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x66b850 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013f, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x66b850 | 82 |
| expr_165 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | call | 0x66b854 | 83 |
| expr_167 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000015f, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x66b854 | 84 |
| expr_169 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | load | 0x66b858 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x66b85c | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x66b85c | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | load | 0x66b864 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x66b864 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x66b868 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x66b870 | 91 |
| expr_183 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x66b870 | 92 |
| expr_185 | ExprNode | (unique, 0x34700, 4) (const, 0xce, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x66b870 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (const, 0xcd, 4) | — | — |
| stmt_188 | StmtNode | store | 0x66b874 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x66b874 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_192 | StmtNode | assignment | 0x66b874 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_194 | StmtNode | return | 0x66b888 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x66b888 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66b764 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66b764 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x66b768 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xca, 4) | inferred |
| 3 | 0x66b76c | if ((register, 0x108, 1)) goto (ram, 0x66b788, 1) |  | (ram, 0x66b788, 1), (register, 0x108, 1) | inferred |
| 4 | 0x66b770 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xcb, 4) | inferred |
| 5 | 0x66b774 | if ((register, 0x108, 1)) goto (ram, 0x66b7d4, 1) |  | (ram, 0x66b7d4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x66b778 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xcc, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xcc, 4) | inferred |
| 7 | 0x66b77c | if ((register, 0x108, 1)) goto (ram, 0x66b7a0, 1) |  | (ram, 0x66b7a0, 1), (register, 0x108, 1) | inferred |
| 8 | 0x66b78c | (ram, 0x32b750, 8)((register, 0x4000, 8)) |  | (ram, 0x32b750, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x66b790 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x66b790 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 11 | 0x66b794 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x66b794 | if ((unique, 0x31500, 1)) goto (ram, 0x66b7cc, 1) |  | (ram, 0x66b7cc, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x66b798 | (register, 0x4040, 4) = copy((const, 0xcf, 4)) | (register, 0x4040, 4) | (const, 0xcf, 4) | inferred |
| 14 | 0x66b79c | branch((ram, 0x66b874, 1)) |  | (ram, 0x66b874, 1) | inferred |
| 15 | 0x66b7a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 16 | 0x66b7a0 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x66b7ac | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 18 | 0x66b7ac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 19 | 0x66b7b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x66b7b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 21 | 0x66b7b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 22 | 0x66b7b4 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x66b7b8 | *((unique, 0x1000014f, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x66b7b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x66b7b8 | (unique, 0x1000014f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000014f, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x66b7bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 27 | 0x66b7bc | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x66b7c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 29 | 0x66b7c0 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x66b7c4 | (register, 0x4040, 8)((unique, 0x10000157, 8)) |  | (register, 0x4040, 8), (unique, 0x10000157, 8) | inferred |
| 31 | 0x66b7c4 | (unique, 0x10000157, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x66b7c8 | branch((ram, 0x66b804, 1)) |  | (ram, 0x66b804, 1) | inferred |
| 33 | 0x66b7d0 | *((unique, 0xc000, 8)) = (const, 0xcb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xcb, 4) | exact |
| 34 | 0x66b7d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 35 | 0x66b7d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x66b7d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 37 | 0x66b7d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x66b7d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 39 | 0x66b7dc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 40 | 0x66b7dc | if ((unique, 0x31500, 1)) goto (ram, 0x66b7fc, 1) |  | (ram, 0x66b7fc, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x66b7e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 42 | 0x66b7e0 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x66b7ec | *((unique, 0xc000, 8)) = (const, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | exact |
| 44 | 0x66b7ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 45 | 0x66b7f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 46 | 0x66b7f0 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x66b7f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 48 | 0x66b7f4 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x66b7f8 | (register, 0x4040, 8)((unique, 0x10000147, 8)) |  | (register, 0x4040, 8), (unique, 0x10000147, 8) | inferred |
| 50 | 0x66b7f8 | (unique, 0x10000147, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x66b7fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x66b7fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 53 | 0x66b800 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 54 | 0x66b800 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 55 | 0x66b804 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x66b804 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 57 | 0x66b80c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xcc, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xcc, 4) | inferred |
| 58 | 0x66b810 | if ((register, 0x108, 1)) goto (ram, 0x66b830, 1) |  | (ram, 0x66b830, 1), (register, 0x108, 1) | inferred |
| 59 | 0x66b814 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x66b814 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 61 | 0x66b81c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000be, 8) | exact |
| 62 | 0x66b81c | (unique, 0x100000be, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x66b820 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x66b828 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 65 | 0x66b828 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 66 | 0x66b82c | *((unique, 0xc000, 8)) = (const, 0xcc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xcc, 4) | exact |
| 67 | 0x66b82c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 68 | 0x66b830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 69 | 0x66b830 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 70 | 0x66b834 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x66b834 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 72 | 0x66b838 | (unique, 0x1000010e, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000010e, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 73 | 0x66b838 | if ((unique, 0x1000010e, 1)) goto (ram, 0x66b864, 1) |  | (ram, 0x66b864, 1), (unique, 0x1000010e, 1) | inferred |
| 74 | 0x66b838 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 75 | 0x66b840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 76 | 0x66b840 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x66b848 | *((unique, 0xc000, 8)) = (const, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | exact |
| 78 | 0x66b848 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 79 | 0x66b84c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 80 | 0x66b84c | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x66b850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013f, 8) | exact |
| 82 | 0x66b850 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x66b854 | (register, 0x4040, 8)((unique, 0x1000015f, 8)) |  | (register, 0x4040, 8), (unique, 0x1000015f, 8) | inferred |
| 84 | 0x66b854 | (unique, 0x1000015f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x66b858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 86 | 0x66b85c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x66b85c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 88 | 0x66b864 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x66b864 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 90 | 0x66b868 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 91 | 0x66b870 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 92 | 0x66b870 | (unique, 0x34700, 4) = copy((const, 0xce, 4)) | (unique, 0x34700, 4) | (const, 0xce, 4) | inferred |
| 93 | 0x66b870 | (register, 0x4040, 4) = copy((const, 0xcd, 4)) | (register, 0x4040, 4) | (const, 0xcd, 4) | inferred |
| 94 | 0x66b874 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 95 | 0x66b874 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 96 | 0x66b874 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 97 | 0x66b888 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 98 | 0x66b888 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x66b750\n0x66b76c"]
    BB1["Block 1\n0x66b788\n0x66b794"]
    BB2["Block 2\n0x66b798\n0x66b79c"]
    BB3["Block 3\n0x66b7cc\n0x66b7d0"]
    BB4["Block 4\n0x66b770\n0x66b774"]
    BB5["Block 5\n0x66b7d4\n0x66b7dc"]
    BB6["Block 6\n0x66b7e0\n0x66b7f8"]
    BB7["Block 7\n0x66b7fc\n0x66b800"]
    BB8["Block 8\n0x66b778\n0x66b77c"]
    BB9["Block 9\n0x66b7a0\n0x66b7c8"]
    BB10["Block 10\n0x66b804\n0x66b810"]
    BB11["Block 11\n0x66b814\n0x66b82c"]
    BB12["Block 12\n0x66b830\n0x66b838"]
    BB13["Block 13\n0x66b838\n0x66b838"]
    BB14["Block 14\n0x66b840\n0x66b860"]
    BB15["Block 15\n0x66b864\n0x66b870"]
    BB16["Block 16\n0x66b870\n0x66b870"]
    BB17["Block 17\n0x66b874\n0x66b888"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB17
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66b750 | 0x66b76c | 0 | 2 |
| 1 | 0x66b788 | 0x66b794 | 1 | 2 |
| 2 | 0x66b798 | 0x66b79c | 1 | 1 |
| 3 | 0x66b7cc | 0x66b7d0 | 1 | 1 |
| 4 | 0x66b770 | 0x66b774 | 1 | 2 |
| 5 | 0x66b7d4 | 0x66b7dc | 2 | 2 |
| 6 | 0x66b7e0 | 0x66b7f8 | 1 | 1 |
| 7 | 0x66b7fc | 0x66b800 | 2 | 1 |
| 8 | 0x66b778 | 0x66b77c | 1 | 2 |
| 9 | 0x66b7a0 | 0x66b7c8 | 1 | 1 |
| 10 | 0x66b804 | 0x66b810 | 2 | 2 |
| 11 | 0x66b814 | 0x66b82c | 1 | 1 |
| 12 | 0x66b830 | 0x66b838 | 3 | 1 |
| 13 | 0x66b838 | 0x66b838 | 2 | 2 |
| 14 | 0x66b840 | 0x66b860 | 1 | 1 |
| 15 | 0x66b864 | 0x66b870 | 1 | 2 |
| 16 | 0x66b870 | 0x66b870 | 1 | 1 |
| 17 | 0x66b874 | 0x66b888 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x66b750\n0x66b76f"]
    BB1["Block 1\n0x66b770\n0x66b777"]
    BB2["Block 2\n0x66b778\n0x66b77f"]
    BB3["Block 3\n0x66b780\n0x66b787"]
    BB4["Block 4\n0x66b788\n0x66b797"]
    BB5["Block 5\n0x66b798\n0x66b79f"]
    BB6["Block 6\n0x66b7a0\n0x66b7cb"]
    BB7["Block 7\n0x66b7cc\n0x66b7d3"]
    BB8["Block 8\n0x66b7d4\n0x66b7df"]
    BB9["Block 9\n0x66b7e0\n0x66b7fb"]
    BB10["Block 10\n0x66b7fc\n0x66b803"]
    BB11["Block 11\n0x66b804\n0x66b813"]
    BB12["Block 12\n0x66b814\n0x66b82f"]
    BB13["Block 13\n0x66b830\n0x66b83b"]
    BB14["Block 14\n0x66b83c\n0x66b83f"]
    BB15["Block 15\n0x66b840\n0x66b863"]
    BB16["Block 16\n0x66b864\n0x66b873"]
    BB17["Block 17\n0x66b874\n0x66b88b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB17
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66b750 | 0x66b76f | 8 |
| 1 | 0x66b770 | 0x66b777 | 2 |
| 2 | 0x66b778 | 0x66b77f | 2 |
| 3 | 0x66b780 | 0x66b787 | 2 |
| 4 | 0x66b788 | 0x66b797 | 4 |
| 5 | 0x66b798 | 0x66b79f | 2 |
| 6 | 0x66b7a0 | 0x66b7cb | 11 |
| 7 | 0x66b7cc | 0x66b7d3 | 2 |
| 8 | 0x66b7d4 | 0x66b7df | 3 |
| 9 | 0x66b7e0 | 0x66b7fb | 7 |
| 10 | 0x66b7fc | 0x66b803 | 2 |
| 11 | 0x66b804 | 0x66b813 | 4 |
| 12 | 0x66b814 | 0x66b82f | 7 |
| 13 | 0x66b830 | 0x66b83b | 3 |
| 14 | 0x66b83c | 0x66b83f | 1 |
| 15 | 0x66b840 | 0x66b863 | 9 |
| 16 | 0x66b864 | 0x66b873 | 4 |
| 17 | 0x66b874 | 0x66b88b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 0 | 10 |
| 10 | 11 |
| 0 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b750, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000014f, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_start_decompress["jpeg_start_decompress"]
    jpeg_start_decompress_caller["jpeg_start_decompress"]
    jpeg_start_decompress_caller --> jpeg_start_decompress
    jinit_master_decompress_callee["jinit_master_decompress"]
    jpeg_start_decompress -->|"call"| jinit_master_decompress_callee
    None_callee[""]
    jpeg_start_decompress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_start_decompress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_start_decompress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_start_decompress --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_start_decompress` | `—` | `0x32dc70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jinit_master_decompress` | `—` | `0x32b750` | `0x66b78c` | No | Yes | jinit_master_decompress |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b7c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b7f8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b820` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b854` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ee8` | — | — | DATA | No | Yes |
| `0x32dc7c` | jpeg_start_decompress | — | COMPUTED_CALL | Yes | Yes |
| `0x87ba48` | — | — | INDIRECTION | No | Yes |
| `0x8dda70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jpeg_start_decompress | — | WRITE | Yes | Yes |
