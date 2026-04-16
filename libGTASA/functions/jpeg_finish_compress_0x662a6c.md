# Function: `jpeg_finish_compress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x662a6c` |
| **Signature** | `void jpeg_finish_compress(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x662a6c` .. `0x662bdf` |

## Function Metadata

**Comment:**

Jcapimin.c:147
DWARF DIE: c42a5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x662a6c
 * Signature: void jpeg_finish_compress(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jpeg_abort @ 0x3200c0 | (global)
 * TYPE: uint | uint
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: _func_void_j_compress_ptr * | _func_void_j_compress_ptr
 * TYPE: jpeg_comp_master * | jpeg_comp_master
 */

/* Jcapimin.c:147
   DWARF DIE: c42a5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_finish_compress(j_compress_ptr cinfo)

{
  boolean bVar1;
  _func_void_j_compress_ptr *p_Var2;
  jpeg_comp_master *pjVar3;
  uint uVar4;
  
                    /* Unresolved local var: JDIMENSION iMCU_row@[???] */
  if (cinfo->global_state - 0x65U < 2) {
    if (cinfo->next_scanline < cinfo->image_height) {
      cinfo->err->msg_code = 0x43;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    p_Var2 = cinfo->master->finish_pass;
  }
  else {
    if (cinfo->global_state == 0x67) goto LAB_00662af8;
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    p_Var2 = (_func_void_j_compress_ptr *)cinfo->err->error_exit;
  }
  (*p_Var2)(cinfo);
LAB_00662af8:
  pjVar3 = cinfo->master;
  bVar1 = pjVar3->is_last_pass;
  while (bVar1 == '\0') {
    (*pjVar3->prepare_for_pass)(cinfo);
    if (cinfo->total_iMCU_rows != 0) {
      uVar4 = 0;
      do {
        if (cinfo->progress != (jpeg_progress_mgr *)0x0) {
          cinfo->progress->pass_counter = (ulong)uVar4;
          cinfo->progress->pass_limit = (ulong)cinfo->total_iMCU_rows;
          (*cinfo->progress->progress_monitor)((j_common_ptr)cinfo);
        }
        bVar1 = (*cinfo->coef->compress_data)(cinfo,(JSAMPIMAGE)0x0);
        if (bVar1 == '\0') {
          cinfo->err->msg_code = 0x18;
          (*cinfo->err->error_exit)((j_common_ptr)cinfo);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < cinfo->total_iMCU_rows);
    }
    (*cinfo->master->finish_pass)(cinfo);
    pjVar3 = cinfo->master;
    bVar1 = pjVar3->is_last_pass;
  }
  (*cinfo->marker->write_file_trailer)(cinfo);
  (*cinfo->dest->term_destination)(cinfo);
  jpeg_abort((j_common_ptr)cinfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x662a80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x662a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x662a84` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x65, 4)` | Integer subtraction |
| 3 | `0x662a88` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 4 | `0x662a8c` | **CBRANCH** | `` | `(ram, 0x662ac8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x662a90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x662a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x662a94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x662a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x662a98` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 10 | `0x662a9c` | **CBRANCH** | `` | `(ram, 0x662abc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x662aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 12 | `0x662aa0` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x662aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43, 4)` | Store value to memory address |
| 14 | `0x662aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x662ab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 16 | `0x662ab0` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x662ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000190, 8)` | Load value from memory address |
| 18 | `0x662ab4` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x662ab8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001d0, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x662ab8` | **CAST** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x662abc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x662abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x662ac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x662ac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x662ac4` | **BRANCH** | `` | `(ram, 0x662af0, 1)` | Unconditional jump to target address |
| 26 | `0x662ac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x67, 4)` | Integer equality comparison (==) |
| 27 | `0x662acc` | **CBRANCH** | `` | `(ram, 0x662af8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x662ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 29 | `0x662ad0` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x662ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 31 | `0x662ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x662adc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x662adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x662ae0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 35 | `0x662ae0` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x662ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x662ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x662ae4` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x662ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 40 | `0x662ae8` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x662aec` | **LOAD** | `(unique, 0x100001c8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 42 | `0x662aec` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x662aec` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 44 | `0x662af0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x662af4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x662af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x662af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x662afc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x662afc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x662b00` | **INT_EQUAL** | `(unique, 0x10000187, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x662b00` | **CBRANCH** | `` | `(ram, 0x662bac, 1), (unique, 0x10000187, 1)` | Conditional branch based on boolean condition |
| 52 | `0x662b00` | **MULTIEQUAL** | `(unique, 0x1000017f, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x662b00` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x662b08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 55 | `0x662b08` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x662b10` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x662b14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x662b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x662b18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x662b18` | **CBRANCH** | `` | `(ram, 0x662b90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x662b1c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x662b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x662b20` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x662b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x662b24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x662b24` | **CBRANCH** | `` | `(ram, 0x662b4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x662b28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x662b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 69 | `0x662b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x662b30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x662b30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x662b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x662b34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x662b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x662b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 76 | `0x662b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x662b40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x662b40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x662b44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 80 | `0x662b44` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x662b48` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001d8, 8)` | Indirect (virtual/computed) function call |
| 82 | `0x662b48` | **CAST** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 83 | `0x662b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x662b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x662b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x662b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x662b5c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 88 | `0x662b64` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x662b64` | **CBRANCH** | `` | `(ram, 0x662b80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x662b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 91 | `0x662b68` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x662b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 93 | `0x662b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x662b74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 95 | `0x662b74` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x662b78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8)` | Load value from memory address |
| 97 | `0x662b78` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x662b7c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001e0, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x662b7c` | **CAST** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x662b80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x662b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x662b84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x662b88` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 104 | `0x662b8c` | **CBRANCH** | `` | `(ram, 0x662b20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 105 | `0x662b90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x662b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x662b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x662b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x662b9c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x662ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x662ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x662ba4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x662ba4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x662bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x662bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x662bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x662bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x662bb8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 119 | `0x662bbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x662bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x662bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x662bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x662bc8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 124 | `0x662bdc` | **CALL** | `` | `(ram, 0x3200c0, 8), (unique, 0x100001e8, 8)` | Direct function call |
| 125 | `0x662bdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 126 | `0x662bdc` | **CAST** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 153 | 644 | 491 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 104 | 644 | 540 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 643 | 644 | 1 |
| cinfo | (register, 0x4000, 8) | ? | — | 76 | 801 | 725 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 82 | 788 | 706 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 80 | 788 | 708 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 179 | 788 | 609 |
| bVar1 | (register, 0x4000, 1) | ? | — | 130 | 133 | 3 |
| p_Var2 | (register, 0x4040, 8) | ? | — | 76 | 580 | 504 |
| p_Var2 | (register, 0x4040, 8) | ? | — | 71 | 580 | 509 |
| p_Var2 | (register, 0x4040, 8) | ? | — | 580 | 797 | 217 |
| pjVar3 | (unique, 0x1000017f, 8) | ? | — | 764 | 786 | 22 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 78 | 786 | 708 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 177 | 786 | 609 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x40a8, 4) | 0x662b20 | INT_ZEXT@0x662b28, INT_ADD@0x662b84 |
| bVar1 | (unique, 0x4a100, 1) | 0x662b00 | INT_EQUAL@0x662b00 |
| p_Var2 | (register, 0x4040, 8) | 0x662af0 | CALLIND@0x662af4 |
| pjVar3 | (unique, 0x1000017f, 8) | 0x662b00 | PTRSUB@0x662b08 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 64

## Decompiler AST

Nodes: 273 | Edges: 272

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x662a6c | — |
| block_1 | BlockNode | B1 | 0x662ac8 | — |
| block_2 | BlockNode | B2 | 0x662ad0 | — |
| block_3 | BlockNode | B3 | 0x662a90 | — |
| block_4 | BlockNode | B4 | 0x662aa0 | — |
| block_5 | BlockNode | B5 | 0x662abc | — |
| block_6 | BlockNode | B6 | 0x662af0 | — |
| block_7 | BlockNode | B7 | 0x662af8 | — |
| block_8 | BlockNode | B8 | 0x662b00 | — |
| block_9 | BlockNode | B9 | 0x662b08 | — |
| block_10 | BlockNode | B10 | 0x662b1c | — |
| block_11 | BlockNode | B11 | 0x662b20 | — |
| block_12 | BlockNode | B12 | 0x662b28 | — |
| block_13 | BlockNode | B13 | 0x662b4c | — |
| block_14 | BlockNode | B14 | 0x662b68 | — |
| block_15 | BlockNode | B15 | 0x662b80 | — |
| block_16 | BlockNode | B16 | 0x662b90 | — |
| block_17 | BlockNode | B17 | 0x662bac | — |
| stmt_0 | StmtNode | load | 0x662a80 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x662a80 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x662a84 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x65, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x662a88 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x662a8c | 4 |
| expr_9 | ExprNode | None (ram, 0x662ac8, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | load | 0x662a90 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x662a90 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_14 | StmtNode | load | 0x662a94 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x662a94 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x662a98 | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x662a9c | 10 |
| expr_21 | ExprNode | None (ram, 0x662abc, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | load | 0x662aa0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x662aa0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x662aac | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x662aac | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | load | 0x662ab0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x662ab0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x662ab4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000190, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x662ab4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000190, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x662ab8 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001d0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x662ab8 | 20 |
| expr_41 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x662abc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x662abc | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x662ac0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x662ac0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x662ac4 | 25 |
| expr_51 | ExprNode | None (ram, 0x662af0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x662ac8 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x67, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x662acc | 27 |
| expr_55 | ExprNode | None (ram, 0x662af8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x662ad0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x662ad0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x662ad8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x662ad8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | load | 0x662adc | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x662adc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_68 | StmtNode | load | 0x662ae0 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x662ae0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x662ae4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x662ae4 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x662ae4 | 38 |
| expr_77 | ExprNode | (unique, 0x100001c0, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | load | 0x662ae8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x662ae8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x662aec | 41 |
| expr_83 | ExprNode | (unique, 0x100001c8, 8) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x662aec | 42 |
| expr_85 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x662aec | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x662af0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | call | 0x662af4 | 45 |
| expr_91 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | load | 0x662af8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x662af8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x662afc | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x662afc | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x19, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x662b00 | 50 |
| expr_101 | ExprNode | (unique, 0x10000187, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x662b00 | 51 |
| expr_103 | ExprNode | None (ram, 0x662bac, 1), (unique, 0x10000187, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x662b00 | 52 |
| expr_105 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x662b00 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | load | 0x662b08 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x662b08 | 55 |
| expr_111 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | call | 0x662b10 | 56 |
| expr_113 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | load | 0x662b14 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x662b14 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x662b18 | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x662b18 | 60 |
| expr_121 | ExprNode | None (ram, 0x662b90, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x662b1c | 61 |
| expr_123 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | load | 0x662b20 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x662b20 | 63 |
| expr_127 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x662b20 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x662b24 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x662b24 | 66 |
| expr_133 | ExprNode | None (ram, 0x662b4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x662b28 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (register, 0x40a8, 4) | — | — |
| stmt_136 | StmtNode | store | 0x662b2c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x662b2c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x662b30 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x662b30 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x662b30 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_146 | StmtNode | load | 0x662b34 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x662b34 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | store | 0x662b3c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x662b3c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | load | 0x662b40 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x662b40 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | load | 0x662b44 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x662b44 | 80 |
| expr_161 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | call | 0x662b48 | 81 |
| expr_163 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001d8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x662b48 | 82 |
| expr_165 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | load | 0x662b4c | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x662b4c | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x662b58 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x662b58 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | call | 0x662b5c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x662b64 | 88 |
| expr_177 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x662b64 | 89 |
| expr_179 | ExprNode | None (ram, 0x662b80, 1), (unique, 0x31300, 1) | — | — |
| stmt_180 | StmtNode | load | 0x662b68 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x662b68 | 91 |
| expr_183 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x662b70 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x662b70 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_188 | StmtNode | load | 0x662b74 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x662b74 | 95 |
| expr_191 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x662b78 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x662b78 | 97 |
| expr_195 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | call | 0x662b7c | 98 |
| expr_197 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001e0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x662b7c | 99 |
| expr_199 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | load | 0x662b80 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x662b80 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x662b84 | 102 |
| expr_205 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x662b88 | 103 |
| expr_207 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x662b8c | 104 |
| expr_209 | ExprNode | None (ram, 0x662b20, 1), (register, 0x105, 1) | — | — |
| stmt_210 | StmtNode | load | 0x662b90 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x662b90 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x662b98 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x662b98 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | call | 0x662b9c | 109 |
| expr_219 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | load | 0x662ba0 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x662ba0 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x662ba4 | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x662ba4 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x19, 8) | — | — |
| stmt_228 | StmtNode | load | 0x662bac | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x662bac | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_232 | StmtNode | load | 0x662bb4 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x662bb4 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | call | 0x662bb8 | 118 |
| expr_237 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | load | 0x662bbc | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x662bbc | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | load | 0x662bc4 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x662bc4 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | call | 0x662bc8 | 123 |
| expr_247 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | call | 0x662bdc | 124 |
| expr_249 | ExprNode | None (ram, 0x3200c0, 8), (unique, 0x100001e8, 8) | — | — |
| stmt_250 | StmtNode | return | 0x662bdc | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x662bdc | 126 |
| expr_253 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x662a80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x662a80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x662a84 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x65, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x65, 4) | exact |
| 3 | 0x662a88 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 4 | 0x662a8c | if ((register, 0x105, 1)) goto (ram, 0x662ac8, 1) |  | (ram, 0x662ac8, 1), (register, 0x105, 1) | inferred |
| 5 | 0x662a90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x662a90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 7 | 0x662a94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x662a94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 9 | 0x662a98 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 10 | 0x662a9c | if ((register, 0x105, 1)) goto (ram, 0x662abc, 1) |  | (ram, 0x662abc, 1), (register, 0x105, 1) | inferred |
| 11 | 0x662aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 12 | 0x662aa0 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x662aac | *((unique, 0xc000, 8)) = (const, 0x43, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43, 4) | exact |
| 14 | 0x662aac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 15 | 0x662ab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 16 | 0x662ab0 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x662ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000190, 8) | exact |
| 18 | 0x662ab4 | (unique, 0x10000190, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x662ab8 | (register, 0x4040, 8)((unique, 0x100001d0, 8)) |  | (register, 0x4040, 8), (unique, 0x100001d0, 8) | inferred |
| 20 | 0x662ab8 | (unique, 0x100001d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x662abc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x662abc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 23 | 0x662ac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x662ac0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 25 | 0x662ac4 | branch((ram, 0x662af0, 1)) |  | (ram, 0x662af0, 1) | inferred |
| 26 | 0x662ac8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x67, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x67, 4) | inferred |
| 27 | 0x662acc | if ((register, 0x108, 1)) goto (ram, 0x662af8, 1) |  | (ram, 0x662af8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x662ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 29 | 0x662ad0 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x662ad8 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 31 | 0x662ad8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 32 | 0x662adc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x662adc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 34 | 0x662ae0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 35 | 0x662ae0 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x662ae4 | *((unique, 0x100001c0, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x662ae4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x662ae4 | (unique, 0x100001c0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100001c0, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 39 | 0x662ae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 40 | 0x662ae8 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x662aec | (unique, 0x100001c8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c8, 8) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 42 | 0x662aec | (unique, 0x100001a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x662aec | (register, 0x4040, 8) = cast((unique, 0x100001c8, 8)) | (register, 0x4040, 8) | (unique, 0x100001c8, 8) | inferred |
| 44 | 0x662af0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x662af4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x662af8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x662af8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 48 | 0x662afc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x662afc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x19, 8) | inferred |
| 50 | 0x662b00 | (unique, 0x10000187, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000187, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 51 | 0x662b00 | if ((unique, 0x10000187, 1)) goto (ram, 0x662bac, 1) |  | (ram, 0x662bac, 1), (unique, 0x10000187, 1) | inferred |
| 52 | 0x662b00 | (unique, 0x1000017f, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000017f, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 53 | 0x662b00 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 54 | 0x662b08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 55 | 0x662b08 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 56 | 0x662b10 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x662b14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x662b14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 59 | 0x662b18 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x662b18 | if ((unique, 0x31500, 1)) goto (ram, 0x662b90, 1) |  | (ram, 0x662b90, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x662b1c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x662b20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x662b20 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 64 | 0x662b20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 65 | 0x662b24 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x662b24 | if ((unique, 0x31600, 1)) goto (ram, 0x662b4c, 1) |  | (ram, 0x662b4c, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x662b28 | (register, 0x4048, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x4048, 8) | (register, 0x40a8, 4) | inferred |
| 68 | 0x662b2c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 69 | 0x662b2c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 70 | 0x662b30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x662b30 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 72 | 0x662b30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 73 | 0x662b34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x662b34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 75 | 0x662b3c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 76 | 0x662b3c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 77 | 0x662b40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x662b40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 79 | 0x662b44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 80 | 0x662b44 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x662b48 | (register, 0x4040, 8)((unique, 0x100001d8, 8)) |  | (register, 0x4040, 8), (unique, 0x100001d8, 8) | inferred |
| 82 | 0x662b48 | (unique, 0x100001d8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8) | inferred |
| 83 | 0x662b4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x662b4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 85 | 0x662b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x662b58 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 87 | 0x662b5c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x662b64 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 89 | 0x662b64 | if ((unique, 0x31300, 1)) goto (ram, 0x662b80, 1) |  | (ram, 0x662b80, 1), (unique, 0x31300, 1) | inferred |
| 90 | 0x662b68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 91 | 0x662b68 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x662b70 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 93 | 0x662b70 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 94 | 0x662b74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 95 | 0x662b74 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x662b78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b8, 8) | exact |
| 97 | 0x662b78 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x662b7c | (register, 0x4040, 8)((unique, 0x100001e0, 8)) |  | (register, 0x4040, 8), (unique, 0x100001e0, 8) | inferred |
| 99 | 0x662b7c | (unique, 0x100001e0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x662b80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x662b80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 102 | 0x662b84 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 103 | 0x662b88 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 104 | 0x662b8c | if ((register, 0x105, 1)) goto (ram, 0x662b20, 1) |  | (ram, 0x662b20, 1), (register, 0x105, 1) | inferred |
| 105 | 0x662b90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x662b90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 107 | 0x662b98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x662b98 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 109 | 0x662b9c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x662ba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x662ba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 112 | 0x662ba4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x662ba4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x19, 8) | inferred |
| 114 | 0x662bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x662bac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 116 | 0x662bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x662bb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 118 | 0x662bb8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x662bbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x662bbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 121 | 0x662bc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x662bc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 123 | 0x662bc8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x662bdc | (ram, 0x3200c0, 8)((unique, 0x100001e8, 8)) |  | (ram, 0x3200c0, 8), (unique, 0x100001e8, 8) | inferred |
| 125 | 0x662bdc | return  |  | (const, 0x0, 8) | inferred |
| 126 | 0x662bdc | (unique, 0x100001e8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x662a6c\n0x662a8c"]
    BB1["Block 1\n0x662ac8\n0x662acc"]
    BB2["Block 2\n0x662ad0\n0x662aec"]
    BB3["Block 3\n0x662a90\n0x662a9c"]
    BB4["Block 4\n0x662aa0\n0x662ab8"]
    BB5["Block 5\n0x662abc\n0x662ac4"]
    BB6["Block 6\n0x662af0\n0x662af4"]
    BB7["Block 7\n0x662af8\n0x662b00"]
    BB8["Block 8\n0x662b00\n0x662b00"]
    BB9["Block 9\n0x662b08\n0x662b18"]
    BB10["Block 10\n0x662b1c\n0x662b1c"]
    BB11["Block 11\n0x662b20\n0x662b24"]
    BB12["Block 12\n0x662b28\n0x662b48"]
    BB13["Block 13\n0x662b4c\n0x662b64"]
    BB14["Block 14\n0x662b68\n0x662b7c"]
    BB15["Block 15\n0x662b80\n0x662b8c"]
    BB16["Block 16\n0x662b90\n0x662ba8"]
    BB17["Block 17\n0x662bac\n0x662bdc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB11
    BB16 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x662a6c | 0x662a8c | 0 | 2 |
| 1 | 0x662ac8 | 0x662acc | 1 | 2 |
| 2 | 0x662ad0 | 0x662aec | 1 | 1 |
| 3 | 0x662a90 | 0x662a9c | 1 | 2 |
| 4 | 0x662aa0 | 0x662ab8 | 1 | 1 |
| 5 | 0x662abc | 0x662ac4 | 2 | 1 |
| 6 | 0x662af0 | 0x662af4 | 2 | 1 |
| 7 | 0x662af8 | 0x662b00 | 2 | 1 |
| 8 | 0x662b00 | 0x662b00 | 2 | 2 |
| 9 | 0x662b08 | 0x662b18 | 1 | 2 |
| 10 | 0x662b1c | 0x662b1c | 1 | 1 |
| 11 | 0x662b20 | 0x662b24 | 2 | 2 |
| 12 | 0x662b28 | 0x662b48 | 1 | 1 |
| 13 | 0x662b4c | 0x662b64 | 2 | 2 |
| 14 | 0x662b68 | 0x662b7c | 1 | 1 |
| 15 | 0x662b80 | 0x662b8c | 2 | 2 |
| 16 | 0x662b90 | 0x662ba8 | 2 | 1 |
| 17 | 0x662bac | 0x662bdc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x662a6c\n0x662a8f"]
    BB1["Block 1\n0x662a90\n0x662a9f"]
    BB2["Block 2\n0x662aa0\n0x662abb"]
    BB3["Block 3\n0x662abc\n0x662ac7"]
    BB4["Block 4\n0x662ac8\n0x662acf"]
    BB5["Block 5\n0x662ad0\n0x662aef"]
    BB6["Block 6\n0x662af0\n0x662af7"]
    BB7["Block 7\n0x662af8\n0x662b03"]
    BB8["Block 8\n0x662b04\n0x662b07"]
    BB9["Block 9\n0x662b08\n0x662b1b"]
    BB10["Block 10\n0x662b1c\n0x662b1f"]
    BB11["Block 11\n0x662b20\n0x662b27"]
    BB12["Block 12\n0x662b28\n0x662b4b"]
    BB13["Block 13\n0x662b4c\n0x662b67"]
    BB14["Block 14\n0x662b68\n0x662b7f"]
    BB15["Block 15\n0x662b80\n0x662b8f"]
    BB16["Block 16\n0x662b90\n0x662bab"]
    BB17["Block 17\n0x662bac\n0x662bdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB11
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB9
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x662a6c | 0x662a8f | 9 |
| 1 | 0x662a90 | 0x662a9f | 4 |
| 2 | 0x662aa0 | 0x662abb | 7 |
| 3 | 0x662abc | 0x662ac7 | 3 |
| 4 | 0x662ac8 | 0x662acf | 2 |
| 5 | 0x662ad0 | 0x662aef | 8 |
| 6 | 0x662af0 | 0x662af7 | 2 |
| 7 | 0x662af8 | 0x662b03 | 3 |
| 8 | 0x662b04 | 0x662b07 | 1 |
| 9 | 0x662b08 | 0x662b1b | 5 |
| 10 | 0x662b1c | 0x662b1f | 1 |
| 11 | 0x662b20 | 0x662b27 | 2 |
| 12 | 0x662b28 | 0x662b4b | 9 |
| 13 | 0x662b4c | 0x662b67 | 7 |
| 14 | 0x662b68 | 0x662b7f | 6 |
| 15 | 0x662b80 | 0x662b8f | 4 |
| 16 | 0x662b90 | 0x662bab | 7 |
| 17 | 0x662bac | 0x662bdf | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 9 | 16 |
| 8 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3200c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_finish_compress["jpeg_finish_compress"]
    jpeg_finish_compress_caller["jpeg_finish_compress"]
    jpeg_finish_compress_caller --> jpeg_finish_compress
    None_callee[""]
    jpeg_finish_compress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_finish_compress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_finish_compress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_finish_compress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_finish_compress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_finish_compress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_finish_compress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_finish_compress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_finish_compress --->|"indirect"| None_callee
    jpeg_abort_callee["jpeg_abort"]
    jpeg_finish_compress -->|"call"| jpeg_abort_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_finish_compress` | `—` | `0x326e40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662ab8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662af4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662b10` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662b48` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662b5c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662b7c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662b9c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662bb8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662bc8` | Yes | No |  |
| `jpeg_abort` | `—` | `0x3200c0` | `0x662bdc` | No | Yes | jpeg_abort |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9447d0` | — | — | DATA | No | Yes |
| `0x326e4c` | jpeg_finish_compress | — | COMPUTED_CALL | Yes | Yes |
| `0x87b798` | — | — | INDIRECTION | No | Yes |
| `0x8dce40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jpeg_finish_compress | — | WRITE | Yes | Yes |
