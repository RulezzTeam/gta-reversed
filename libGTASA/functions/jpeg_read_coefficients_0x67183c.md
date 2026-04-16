# Function: `jpeg_read_coefficients`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67183c` |
| **Signature** | `jvirt_barray_ptr * jpeg_read_coefficients(j_decompress_ptr cinfo)` |
| **Return Type** | `jvirt_barray_ptr *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x67183c` .. `0x671a2f` |

## Function Metadata

**Comment:**

JDTRANS.C:45
DWARF DIE: c9ba84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67183c
 * Signature: jvirt_barray_ptr * jpeg_read_coefficients(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jinit_d_coef_controller @ 0x31ac00 | (global)
 * CALLEE: jinit_huff_decoder @ 0x3206c0 | (global)
 * TYPE: uint | uint
 * TYPE: jpeg_progress_mgr * | jpeg_progress_mgr
 * TYPE: long | long
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: int | int
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* WARNING: Type propagation algorithm not settling */
/* JDTRANS.C:45
   DWARF DIE: c9ba84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

jvirt_barray_ptr * jpeg_read_coefficients(j_decompress_ptr cinfo)

{
  long lVar1;
  boolean bVar2;
  uint uVar3;
  jpeg_progress_mgr *pjVar4;
  int iVar5;
  jpeg_progress_mgr **ppjVar6;
  
  switch(cinfo->global_state) {
  case 0xca:
    break;
  case 0xcf:
  case 0xd2:
    bVar2 = cinfo->buffered_image;
joined_r0x00671874:
    if (bVar2 != '\0') {
      return cinfo->coef->coef_arrays;
    }
  default:
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    return (jvirt_barray_ptr *)0x0;
  case 0xd1:
    goto LAB_00671984;
  }
                    /* Begin: inline void transdecode_master_selection(j_decompress_ptr cinfo) */
  cinfo->buffered_image = '\x01';
  if (cinfo->arith_code == '\0') {
    if (cinfo->progressive_mode != '\0') {
      cinfo->err->msg_code = 0x30;
      goto LAB_006718bc;
    }
    jinit_huff_decoder(cinfo);
  }
  else {
    cinfo->err->msg_code = 1;
LAB_006718bc:
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  jinit_d_coef_controller(cinfo,'\x01');
  (*cinfo->mem->realize_virt_arrays)((j_common_ptr)cinfo);
  (*cinfo->inputctl->start_input_pass)(cinfo);
  if (cinfo->progress != (jpeg_progress_mgr *)0x0) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int nscans@[???] */
    if (cinfo->progressive_mode == '\0') {
      if (cinfo->inputctl->has_multiple_scans == '\0') {
        iVar5 = 1;
      }
      else {
        iVar5 = cinfo->num_components;
      }
    }
    else {
      iVar5 = cinfo->num_components * 3 + 2;
    }
    cinfo->progress->pass_counter = 0;
    cinfo->progress->pass_limit = (ulong)cinfo->total_iMCU_rows * (long)iVar5;
    cinfo->progress->completed_passes = 0;
    cinfo->progress->total_passes = 1;
  }
  cinfo->global_state = 0xd1;
LAB_00671984:
  do {
    ppjVar6 = &cinfo->progress;
    pjVar4 = *ppjVar6;
    do {
      do {
        if (pjVar4 != (jpeg_progress_mgr *)0x0) {
          (*pjVar4->progress_monitor)((j_common_ptr)cinfo);
        }
        uVar3 = (*cinfo->inputctl->consume_input)(cinfo);
        if (uVar3 == 0) {
          return (jvirt_barray_ptr *)0x0;
        }
        if (uVar3 == 2) {
          cinfo->global_state = 0xd2;
          bVar2 = cinfo->buffered_image;
          goto joined_r0x00671874;
        }
        pjVar4 = *ppjVar6;
      } while (((uVar3 | 2) != 3) || (pjVar4 == (jpeg_progress_mgr *)0x0));
      lVar1 = pjVar4->pass_counter + 1;
      pjVar4->pass_counter = lVar1;
      pjVar4 = *ppjVar6;
    } while (lVar1 < pjVar4->pass_limit);
                    /* Begin: lexical_block_1
                       Unresolved local var: int retcode@[???] */
    pjVar4->pass_limit = pjVar4->pass_limit + (ulong)cinfo->total_iMCU_rows;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67184c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x67184c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x67186c` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x671870` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x671870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x671874` | **INT_NOTEQUAL** | `(unique, 0x100001fd, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x671874` | **CBRANCH** | `` | `(ram, 0x6719f8, 1), (unique, 0x100001fd, 1)` | Conditional branch based on boolean condition |
| 7 | `0x671874` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x671878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x671878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x67187c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x67187c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x671884` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x671884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x129, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x67188c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x67188c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x671890` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x671890` | **CBRANCH** | `` | `(ram, 0x6718a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x671894` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 19 | `0x671894` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x671898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 21 | `0x671898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x67189c` | **BRANCH** | `` | `(ram, 0x6718bc, 1)` | Unconditional jump to target address |
| 23 | `0x6718a4` | **BRANCH** | `` | `(ram, 0x671984, 1)` | Unconditional jump to target address |
| 24 | `0x6718a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x6718a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6718ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x6718ac` | **CBRANCH** | `` | `(ram, 0x671930, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6718b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 29 | `0x6718b0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6718b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4)` | Store value to memory address |
| 31 | `0x6718b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6718bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 33 | `0x6718bc` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6718c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001db, 8)` | Load value from memory address |
| 35 | `0x6718c4` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6718c8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001fe, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x6718c8` | **CAST** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x6718d4` | **CALL** | `` | `(ram, 0x31ac00, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 39 | `0x6718d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6718d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6718e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6718e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6718e4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000206, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x6718e4` | **CAST** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x6718e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6718e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6718f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6718f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6718f4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x6718fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 51 | `0x6718fc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x671900` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x671900` | **CBRANCH** | `` | `(ram, 0x67196c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x671904` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x671904` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x671908` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x671908` | **CBRANCH** | `` | `(ram, 0x67191c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x67190c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x67190c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x671910` | **INT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 61 | `0x671914` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000060, 4), (const, 0x2, 4)` | Integer addition |
| 62 | `0x671918` | **BRANCH** | `` | `(ram, 0x671940, 1)` | Unconditional jump to target address |
| 63 | `0x67191c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x67191c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x671920` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x671920` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x671924` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 68 | `0x671924` | **CBRANCH** | `` | `(ram, 0x67193c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x671928` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x671928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x67192c` | **BRANCH** | `` | `(ram, 0x671940, 1)` | Unconditional jump to target address |
| 72 | `0x671934` | **CALL** | `` | `(ram, 0x3206c0, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x671938` | **BRANCH** | `` | `(ram, 0x6718cc, 1)` | Unconditional jump to target address |
| 74 | `0x67193c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 75 | `0x671940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x671940` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x671940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x671944` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x671944` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x671944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x671948` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x671948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x67194c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x671950` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 85 | `0x671954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 86 | `0x671954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x671958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x671958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x671960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x671960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x671964` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x671964` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x671968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 94 | `0x671968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x671970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd1, 4)` | Store value to memory address |
| 96 | `0x671970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x671974` | **BRANCH** | `` | `(ram, 0x671984, 1)` | Unconditional jump to target address |
| 98 | `0x671978` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x671978` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x671978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x67197c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 102 | `0x671980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 103 | `0x671980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x671984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 105 | `0x671984` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x671988` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x671988` | **CBRANCH** | `` | `(ram, 0x671998, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x671988` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x67198c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 110 | `0x67198c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x671994` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000020e, 8)` | Indirect (virtual/computed) function call |
| 112 | `0x671994` | **CAST** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 113 | `0x671998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x671998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6719a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 116 | `0x6719a0` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6719a4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x6719a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 119 | `0x6719a8` | **CBRANCH** | `` | `(ram, 0x671a20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 120 | `0x6719ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 121 | `0x6719b0` | **CBRANCH** | `` | `(ram, 0x6719e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6719b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 123 | `0x6719b8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise OR |
| 124 | `0x6719bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 125 | `0x6719c0` | **CBRANCH** | `` | `(ram, 0x671988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6719c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 127 | `0x6719c4` | **CBRANCH** | `` | `(ram, 0x671988, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x6719c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x6719c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6719cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 131 | `0x6719d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 132 | `0x6719d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6719d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 134 | `0x6719d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x6719d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6719e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 137 | `0x6719e0` | **CBRANCH** | `` | `(ram, 0x671988, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 138 | `0x6719ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd2, 4)` | Store value to memory address |
| 139 | `0x6719ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6719f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x6719f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6719f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 143 | `0x6719f8` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x671a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 145 | `0x671a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x671a08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x671a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x671a0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 149 | `0x671a0c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x671a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000216, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 151 | `0x671a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x671a10` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x671a14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 154 | `0x671a14` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x671a18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8)` | Load value from memory address |
| 156 | `0x671a18` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x671a1c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000021e, 8)` | Indirect (virtual/computed) function call |
| 158 | `0x671a1c` | **CAST** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 159 | `0x671a24` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 160 | `0x671a24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 161 | `0x671a24` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 162 | `0x671a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 163 | `0x671a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 164 | `0x671a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 4) | ? | — | 132 | 148 | 16 |
| pjVar4 | (register, 0x4040, 8) | ? | — | 117 | 960 | 843 |
| pjVar4 | (register, 0x4040, 8) | ? | — | 116 | 765 | 649 |
| pjVar4 | (register, 0x4040, 8) | ? | — | 147 | 964 | 817 |
| pjVar4 | (register, 0x4040, 8) | ? | — | 176 | 965 | 789 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 169 | 188 | 19 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 100 | 984 | 884 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 98 | 984 | 886 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 207 | 984 | 777 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 277 | 848 | 571 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 316 | 848 | 532 |
| iVar5 | (register, 0x4048, 4) | ? | — | 290 | 848 | 558 |
| iVar5 | (register, 0x4048, 4) | ? | — | 848 | 849 | 1 |
| ppjVar6 | (register, 0x40a0, 8) | ? | — | 116 | 959 | 843 |
| cinfo | (register, 0x4000, 8) | ? | — | 132 | 991 | 859 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pjVar4 | (register, 0x4040, 8) | 0x671988 | INT_NOTEQUAL@0x671988, PTRSUB@0x67198c |
| bVar2 | (unique, 0x4a100, 1) | 0x671874 | INT_NOTEQUAL@0x671874 |
| iVar5 | (register, 0x4048, 4) | 0x671940 | INT_SEXT@0x67194c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 78

## Decompiler AST

Nodes: 362 | Edges: 361

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67183c | — |
| block_1 | BlockNode | B1 | 0x6718a0 | — |
| block_2 | BlockNode | B2 | 0x671870 | — |
| block_3 | BlockNode | B3 | 0x671884 | — |
| block_4 | BlockNode | B4 | 0x6718a8 | — |
| block_5 | BlockNode | B5 | 0x6718b0 | — |
| block_6 | BlockNode | B6 | 0x671930 | — |
| block_7 | BlockNode | B7 | 0x671894 | — |
| block_8 | BlockNode | B8 | 0x6718bc | — |
| block_9 | BlockNode | B9 | 0x6718cc | — |
| block_10 | BlockNode | B10 | 0x671904 | — |
| block_11 | BlockNode | B11 | 0x67191c | — |
| block_12 | BlockNode | B12 | 0x67193c | — |
| block_13 | BlockNode | B13 | 0x671928 | — |
| block_14 | BlockNode | B14 | 0x67190c | — |
| block_15 | BlockNode | B15 | 0x671940 | — |
| block_16 | BlockNode | B16 | 0x67196c | — |
| block_17 | BlockNode | B17 | 0x671984 | — |
| block_18 | BlockNode | B18 | 0x671988 | — |
| block_19 | BlockNode | B19 | 0x67198c | — |
| block_20 | BlockNode | B20 | 0x671998 | — |
| block_21 | BlockNode | B21 | 0x671a20 | — |
| block_22 | BlockNode | B22 | 0x6719ac | — |
| block_23 | BlockNode | B23 | 0x6719e8 | — |
| block_24 | BlockNode | B24 | 0x671874 | — |
| block_25 | BlockNode | B25 | 0x671878 | — |
| block_26 | BlockNode | B26 | 0x6719f8 | — |
| block_27 | BlockNode | B27 | 0x6719b4 | — |
| block_28 | BlockNode | B28 | 0x6719c4 | — |
| block_29 | BlockNode | B29 | 0x6719c8 | — |
| block_30 | BlockNode | B30 | 0x671978 | — |
| stmt_0 | StmtNode | load | 0x67184c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67184c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x67186c | 2 |
| expr_5 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | load | 0x671870 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x671870 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x671874 | 5 |
| expr_11 | ExprNode | (unique, 0x100001fd, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x671874 | 6 |
| expr_13 | ExprNode | None (ram, 0x6719f8, 1), (unique, 0x100001fd, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x671874 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | load | 0x671878 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x671878 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_20 | StmtNode | load | 0x67187c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x67187c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | load | 0x671884 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x671884 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x129, 8) | — | — |
| stmt_28 | StmtNode | store | 0x67188c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x67188c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x671890 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x671890 | 17 |
| expr_35 | ExprNode | None (ram, 0x6718a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x671894 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x671894 | 19 |
| expr_39 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x671898 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x671898 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x67189c | 22 |
| expr_45 | ExprNode | None (ram, 0x6718bc, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x6718a4 | 23 |
| expr_47 | ExprNode | None (ram, 0x671984, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6718a8 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6718a8 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6718ac | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x6718ac | 27 |
| expr_55 | ExprNode | None (ram, 0x671930, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6718b0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6718b0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6718b8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6718b8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6718bc | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6718bc | 33 |
| expr_67 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6718c4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001db, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6718c4 | 35 |
| expr_71 | ExprNode | (unique, 0x100001db, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6718c8 | 36 |
| expr_73 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001fe, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6718c8 | 37 |
| expr_75 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | call | 0x6718d4 | 38 |
| expr_77 | ExprNode | None (ram, 0x31ac00, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6718d8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6718d8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6718e0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6718e0 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6718e4 | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000206, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6718e4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6718e8 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6718e8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6718f0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6718f0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | call | 0x6718f4 | 49 |
| expr_99 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6718fc | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6718fc | 51 |
| expr_103 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x671900 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x671900 | 53 |
| expr_107 | ExprNode | None (ram, 0x67196c, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x671904 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x671904 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x671908 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x671908 | 57 |
| expr_115 | ExprNode | None (ram, 0x67191c, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | load | 0x67190c | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x67190c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x671910 | 60 |
| expr_121 | ExprNode | (unique, 0x10000060, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x671914 | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000060, 4), (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x671918 | 62 |
| expr_125 | ExprNode | None (ram, 0x671940, 1) | — | — |
| stmt_126 | StmtNode | load | 0x67191c | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x67191c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_130 | StmtNode | load | 0x671920 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x671920 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x671924 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x671924 | 68 |
| expr_137 | ExprNode | None (ram, 0x67193c, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | load | 0x671928 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x671928 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x67192c | 71 |
| expr_143 | ExprNode | None (ram, 0x671940, 1) | — | — |
| stmt_144 | StmtNode | call | 0x671934 | 72 |
| expr_145 | ExprNode | None (ram, 0x3206c0, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x671938 | 73 |
| expr_147 | ExprNode | None (ram, 0x6718cc, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x67193c | 74 |
| expr_149 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | store | 0x671940 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x671940 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 4) (unique, 0x22f00, 4), (unique, 0x48f00, 4), (register, ... | — | — |
| stmt_154 | StmtNode | assignment | 0x671940 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | load | 0x671944 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x671944 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x671944 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x184, 8) | — | — |
| stmt_162 | StmtNode | load | 0x671948 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x671948 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x67194c | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x671950 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_170 | StmtNode | store | 0x671954 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x671954 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | load | 0x671958 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x671958 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | store | 0x671960 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x671960 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | load | 0x671964 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x671964 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | store | 0x671968 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x671968 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_190 | StmtNode | store | 0x671970 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x671970 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x671974 | 97 |
| expr_195 | ExprNode | None (ram, 0x671984, 1) | — | — |
| stmt_196 | StmtNode | load | 0x671978 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x671978 | 99 |
| expr_199 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x671978 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x184, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x67197c | 101 |
| expr_203 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_204 | StmtNode | store | 0x671980 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x671980 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | load | 0x671984 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x671984 | 105 |
| expr_211 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x671988 | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x671988 | 107 |
| expr_215 | ExprNode | None (ram, 0x671998, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x671988 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_218 | StmtNode | load | 0x67198c | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x67198c | 110 |
| expr_221 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | call | 0x671994 | 111 |
| expr_223 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000020e, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x671994 | 112 |
| expr_225 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | load | 0x671998 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x671998 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6719a0 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6719a0 | 116 |
| expr_233 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | call | 0x6719a4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6719a8 | 118 |
| expr_237 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x6719a8 | 119 |
| expr_239 | ExprNode | None (ram, 0x671a20, 1), (unique, 0x31500, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6719ac | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x6719b0 | 121 |
| expr_243 | ExprNode | None (ram, 0x6719e8, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | load | 0x6719b4 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6719b8 | 123 |
| expr_247 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6719bc | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x6719c0 | 125 |
| expr_251 | ExprNode | None (ram, 0x671988, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6719c4 | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x6719c4 | 127 |
| expr_255 | ExprNode | None (ram, 0x671988, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | load | 0x6719c8 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6719c8 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6719cc | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | store | 0x6719d0 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6719d0 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6719d4 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_268 | StmtNode | load | 0x6719d8 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6719d8 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6719e0 | 136 |
| expr_273 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x6719e0 | 137 |
| expr_275 | ExprNode | None (ram, 0x671988, 1), (unique, 0x2400, 1) | — | — |
| stmt_276 | StmtNode | store | 0x6719ec | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6719ec | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_280 | StmtNode | load | 0x6719f0 | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6719f0 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6719f8 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6719f8 | 143 |
| expr_287 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | store | 0x671a04 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x671a04 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_292 | StmtNode | load | 0x671a08 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x671a08 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_296 | StmtNode | load | 0x671a0c | 148 |
| expr_297 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x671a0c | 149 |
| expr_299 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | store | 0x671a10 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000216, 8), (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x671a10 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x671a10 | 152 |
| expr_305 | ExprNode | (unique, 0x10000216, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | load | 0x671a14 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c2, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x671a14 | 154 |
| expr_309 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | load | 0x671a18 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f3, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x671a18 | 156 |
| expr_313 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | call | 0x671a1c | 157 |
| expr_315 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000021e, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x671a1c | 158 |
| expr_317 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x671a24 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x671a24 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x671a24 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | return | 0x671a2c | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | return | 0x671a2c | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | return | 0x671a2c | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67184c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x67184c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x67186c | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 3 | 0x671870 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x671870 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 5 | 0x671874 | (unique, 0x100001fd, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100001fd, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x671874 | if ((unique, 0x100001fd, 1)) goto (ram, 0x6719f8, 1) |  | (ram, 0x6719f8, 1), (unique, 0x100001fd, 1) | inferred |
| 7 | 0x671874 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 8 | 0x671878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x671878 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 10 | 0x67187c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x67187c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 12 | 0x671884 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x671884 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x129, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x129, 8) | inferred |
| 14 | 0x67188c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 15 | 0x67188c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 16 | 0x671890 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x671890 | if ((unique, 0x31500, 1)) goto (ram, 0x6718a8, 1) |  | (ram, 0x6718a8, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x671894 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 19 | 0x671894 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x671898 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 21 | 0x671898 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 22 | 0x67189c | branch((ram, 0x6718bc, 1)) |  | (ram, 0x6718bc, 1) | inferred |
| 23 | 0x6718a4 | branch((ram, 0x671984, 1)) |  | (ram, 0x671984, 1) | inferred |
| 24 | 0x6718a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x6718a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 26 | 0x6718ac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x6718ac | if ((unique, 0x31500, 1)) goto (ram, 0x671930, 1) |  | (ram, 0x671930, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x6718b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 29 | 0x6718b0 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6718b8 | *((unique, 0xc000, 8)) = (const, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | exact |
| 31 | 0x6718b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 32 | 0x6718bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 33 | 0x6718bc | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6718c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001db, 8) | exact |
| 35 | 0x6718c4 | (unique, 0x100001db, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6718c8 | (register, 0x4040, 8)((unique, 0x100001fe, 8)) |  | (register, 0x4040, 8), (unique, 0x100001fe, 8) | inferred |
| 37 | 0x6718c8 | (unique, 0x100001fe, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x6718d4 | (ram, 0x31ac00, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x31ac00, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 39 | 0x6718d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6718d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6718e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6718e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 43 | 0x6718e4 | (register, 0x4040, 8)((unique, 0x10000206, 8)) |  | (register, 0x4040, 8), (unique, 0x10000206, 8) | inferred |
| 44 | 0x6718e4 | (unique, 0x10000206, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x6718e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6718e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 47 | 0x6718f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6718f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 49 | 0x6718f4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x6718fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 51 | 0x6718fc | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 52 | 0x671900 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x671900 | if ((unique, 0x31600, 1)) goto (ram, 0x67196c, 1) |  | (ram, 0x67196c, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x671904 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x671904 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 56 | 0x671908 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 57 | 0x671908 | if ((unique, 0x31500, 1)) goto (ram, 0x67191c, 1) |  | (ram, 0x67191c, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x67190c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x67190c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 60 | 0x671910 | (unique, 0x10000060, 4) = int_mult((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x10000060, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 61 | 0x671914 | (unique, 0x22f00, 4) = (unique, 0x10000060, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x10000060, 4), (const, 0x2, 4) | exact |
| 62 | 0x671918 | branch((ram, 0x671940, 1)) |  | (ram, 0x671940, 1) | inferred |
| 63 | 0x67191c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x67191c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 65 | 0x671920 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x671920 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 67 | 0x671924 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 68 | 0x671924 | if ((unique, 0x31500, 1)) goto (ram, 0x67193c, 1) |  | (ram, 0x67193c, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x671928 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x671928 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 71 | 0x67192c | branch((ram, 0x671940, 1)) |  | (ram, 0x671940, 1) | inferred |
| 72 | 0x671934 | (ram, 0x3206c0, 8)((register, 0x4000, 8)) |  | (ram, 0x3206c0, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x671938 | branch((ram, 0x6718cc, 1)) |  | (ram, 0x6718cc, 1) | inferred |
| 74 | 0x67193c | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 75 | 0x671940 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 76 | 0x671940 | (register, 0x4048, 4) = phi((unique, 0x22f00, 4), (unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 77 | 0x671940 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 78 | 0x671944 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x671944 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 80 | 0x671944 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x184, 8) | inferred |
| 81 | 0x671948 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x671948 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 83 | 0x67194c | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 84 | 0x671950 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 85 | 0x671954 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 86 | 0x671954 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 87 | 0x671958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x671958 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 89 | 0x671960 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 90 | 0x671960 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 91 | 0x671964 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x671964 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 93 | 0x671968 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 94 | 0x671968 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 95 | 0x671970 | *((unique, 0xc000, 8)) = (const, 0xd1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd1, 4) | exact |
| 96 | 0x671970 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 97 | 0x671974 | branch((ram, 0x671984, 1)) |  | (ram, 0x671984, 1) | inferred |
| 98 | 0x671978 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x671978 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 100 | 0x671978 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x184, 8) | inferred |
| 101 | 0x67197c | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 102 | 0x671980 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 103 | 0x671980 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 104 | 0x671984 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 105 | 0x671984 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 106 | 0x671988 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x671988 | if ((unique, 0x31600, 1)) goto (ram, 0x671998, 1) |  | (ram, 0x671998, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x671988 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 109 | 0x67198c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 110 | 0x67198c | (unique, 0x1000016a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 111 | 0x671994 | (register, 0x4040, 8)((unique, 0x1000020e, 8)) |  | (register, 0x4040, 8), (unique, 0x1000020e, 8) | inferred |
| 112 | 0x671994 | (unique, 0x1000020e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8) | inferred |
| 113 | 0x671998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x671998 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 115 | 0x6719a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 116 | 0x6719a0 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6719a4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x6719a8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 119 | 0x6719a8 | if ((unique, 0x31500, 1)) goto (ram, 0x671a20, 1) |  | (ram, 0x671a20, 1), (unique, 0x31500, 1) | inferred |
| 120 | 0x6719ac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 121 | 0x6719b0 | if ((register, 0x108, 1)) goto (ram, 0x6719e8, 1) |  | (ram, 0x6719e8, 1), (register, 0x108, 1) | inferred |
| 122 | 0x6719b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 123 | 0x6719b8 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 124 | 0x6719bc | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 125 | 0x6719c0 | if ((register, 0x108, 1)) goto (ram, 0x671988, 1) |  | (ram, 0x671988, 1), (register, 0x108, 1) | inferred |
| 126 | 0x6719c4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6719c4 | if ((unique, 0x31600, 1)) goto (ram, 0x671988, 1) |  | (ram, 0x671988, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x6719c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x6719c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 130 | 0x6719cc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 131 | 0x6719d0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 132 | 0x6719d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 133 | 0x6719d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 134 | 0x6719d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x6719d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 136 | 0x6719e0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 137 | 0x6719e0 | if ((unique, 0x2400, 1)) goto (ram, 0x671988, 1) |  | (ram, 0x671988, 1), (unique, 0x2400, 1) | inferred |
| 138 | 0x6719ec | *((unique, 0xc000, 8)) = (const, 0xd2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd2, 4) | exact |
| 139 | 0x6719ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 140 | 0x6719f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x6719f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 142 | 0x6719f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 143 | 0x6719f8 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x671a04 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 145 | 0x671a04 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 146 | 0x671a08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x671a08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 148 | 0x671a0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 149 | 0x671a0c | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x671a10 | *((unique, 0x10000216, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000216, 8), (unique, 0x48f00, 4) | exact |
| 151 | 0x671a10 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 152 | 0x671a10 | (unique, 0x10000216, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000216, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 153 | 0x671a14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 154 | 0x671a14 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x671a18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f3, 8) | exact |
| 156 | 0x671a18 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x671a1c | (register, 0x4040, 8)((unique, 0x1000021e, 8)) |  | (register, 0x4040, 8), (unique, 0x1000021e, 8) | inferred |
| 158 | 0x671a1c | (unique, 0x1000021e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8) | inferred |
| 159 | 0x671a24 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 160 | 0x671a24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 161 | 0x671a24 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 162 | 0x671a2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x671a2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x671a2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x67183c\n0x67186c"]
    BB1["Block 1\n0x6718a0\n0x6718a4"]
    BB2["Block 2\n0x671870\n0x671874"]
    BB3["Block 3\n0x671884\n0x671890"]
    BB4["Block 4\n0x6718a8\n0x6718ac"]
    BB5["Block 5\n0x6718b0\n0x6718b8"]
    BB6["Block 6\n0x671930\n0x671938"]
    BB7["Block 7\n0x671894\n0x67189c"]
    BB8["Block 8\n0x6718bc\n0x6718c8"]
    BB9["Block 9\n0x6718cc\n0x671900"]
    BB10["Block 10\n0x671904\n0x671908"]
    BB11["Block 11\n0x67191c\n0x671924"]
    BB12["Block 12\n0x67193c\n0x67193c"]
    BB13["Block 13\n0x671928\n0x67192c"]
    BB14["Block 14\n0x67190c\n0x671918"]
    BB15["Block 15\n0x671940\n0x671968"]
    BB16["Block 16\n0x67196c\n0x671974"]
    BB17["Block 17\n0x671984\n0x671984"]
    BB18["Block 18\n0x671988\n0x671988"]
    BB19["Block 19\n0x67198c\n0x671994"]
    BB20["Block 20\n0x671998\n0x6719a8"]
    BB21["Block 21\n0x671a20\n0x671a2c"]
    BB22["Block 22\n0x6719ac\n0x6719b0"]
    BB23["Block 23\n0x6719e8\n0x6719f4"]
    BB24["Block 24\n0x671874\n0x671874"]
    BB25["Block 25\n0x671878\n0x671a2c"]
    BB26["Block 26\n0x6719f8\n0x671a2c"]
    BB27["Block 27\n0x6719b4\n0x6719c0"]
    BB28["Block 28\n0x6719c4\n0x6719c4"]
    BB29["Block 29\n0x6719c8\n0x6719e0"]
    BB30["Block 30\n0x671978\n0x6719e4"]
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"fallthrough"| BB24
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB18
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB18
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB18
    BB30 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67183c | 0x67186c | 0 | 4 |
| 1 | 0x6718a0 | 0x6718a4 | 1 | 1 |
| 2 | 0x671870 | 0x671874 | 1 | 1 |
| 3 | 0x671884 | 0x671890 | 1 | 2 |
| 4 | 0x6718a8 | 0x6718ac | 1 | 2 |
| 5 | 0x6718b0 | 0x6718b8 | 1 | 1 |
| 6 | 0x671930 | 0x671938 | 1 | 1 |
| 7 | 0x671894 | 0x67189c | 1 | 1 |
| 8 | 0x6718bc | 0x6718c8 | 2 | 1 |
| 9 | 0x6718cc | 0x671900 | 2 | 2 |
| 10 | 0x671904 | 0x671908 | 1 | 2 |
| 11 | 0x67191c | 0x671924 | 1 | 2 |
| 12 | 0x67193c | 0x67193c | 1 | 1 |
| 13 | 0x671928 | 0x67192c | 1 | 1 |
| 14 | 0x67190c | 0x671918 | 1 | 1 |
| 15 | 0x671940 | 0x671968 | 3 | 1 |
| 16 | 0x67196c | 0x671974 | 2 | 1 |
| 17 | 0x671984 | 0x671984 | 3 | 1 |
| 18 | 0x671988 | 0x671988 | 4 | 2 |
| 19 | 0x67198c | 0x671994 | 1 | 1 |
| 20 | 0x671998 | 0x6719a8 | 2 | 2 |
| 21 | 0x671a20 | 0x671a2c | 1 | 0 |
| 22 | 0x6719ac | 0x6719b0 | 1 | 2 |
| 23 | 0x6719e8 | 0x6719f4 | 1 | 1 |
| 24 | 0x671874 | 0x671874 | 2 | 2 |
| 25 | 0x671878 | 0x671a2c | 1 | 0 |
| 26 | 0x6719f8 | 0x671a2c | 2 | 0 |
| 27 | 0x6719b4 | 0x6719c0 | 1 | 2 |
| 28 | 0x6719c4 | 0x6719c4 | 1 | 2 |
| 29 | 0x6719c8 | 0x6719e0 | 1 | 2 |
| 30 | 0x671978 | 0x6719e4 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x67183c\n0x67185b"]
    BB1["Block 1\n0x67185c\n0x67186b"]
    BB2["Block 2\n0x67186c\n0x67186f"]
    BB3["Block 3\n0x671870\n0x671877"]
    BB4["Block 4\n0x671878\n0x671883"]
    BB5["Block 5\n0x671884\n0x671893"]
    BB6["Block 6\n0x671894\n0x67189f"]
    BB7["Block 7\n0x6718a0\n0x6718a7"]
    BB8["Block 8\n0x6718a8\n0x6718af"]
    BB9["Block 9\n0x6718b0\n0x6718bb"]
    BB10["Block 10\n0x6718bc\n0x6718cb"]
    BB11["Block 11\n0x6718cc\n0x671903"]
    BB12["Block 12\n0x671904\n0x67190b"]
    BB13["Block 13\n0x67190c\n0x67191b"]
    BB14["Block 14\n0x67191c\n0x671927"]
    BB15["Block 15\n0x671928\n0x67192f"]
    BB16["Block 16\n0x671930\n0x67193b"]
    BB17["Block 17\n0x67193c\n0x67193f"]
    BB18["Block 18\n0x671940\n0x67196b"]
    BB19["Block 19\n0x67196c\n0x671977"]
    BB20["Block 20\n0x671978\n0x671983"]
    BB21["Block 21\n0x671984\n0x671987"]
    BB22["Block 22\n0x671988\n0x67198b"]
    BB23["Block 23\n0x67198c\n0x671997"]
    BB24["Block 24\n0x671998\n0x6719ab"]
    BB25["Block 25\n0x6719ac\n0x6719b3"]
    BB26["Block 26\n0x6719b4\n0x6719c3"]
    BB27["Block 27\n0x6719c4\n0x6719c7"]
    BB28["Block 28\n0x6719c8\n0x6719e3"]
    BB29["Block 29\n0x6719e4\n0x6719e7"]
    BB30["Block 30\n0x6719e8\n0x6719f7"]
    BB31["Block 31\n0x6719f8\n0x671a1f"]
    BB32["Block 32\n0x671a20\n0x671a23"]
    BB33["Block 33\n0x671a24\n0x671a2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB31
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB31
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB31
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB33
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB21
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB11
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB22
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB22
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB22
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB20
    BB30 -->|"CONDITIONAL JUMP"| BB4
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67183c | 0x67185b | 8 |
| 1 | 0x67185c | 0x67186b | 4 |
| 2 | 0x67186c | 0x67186f | 1 |
| 3 | 0x671870 | 0x671877 | 2 |
| 4 | 0x671878 | 0x671883 | 3 |
| 5 | 0x671884 | 0x671893 | 4 |
| 6 | 0x671894 | 0x67189f | 3 |
| 7 | 0x6718a0 | 0x6718a7 | 2 |
| 8 | 0x6718a8 | 0x6718af | 2 |
| 9 | 0x6718b0 | 0x6718bb | 3 |
| 10 | 0x6718bc | 0x6718cb | 4 |
| 11 | 0x6718cc | 0x671903 | 14 |
| 12 | 0x671904 | 0x67190b | 2 |
| 13 | 0x67190c | 0x67191b | 4 |
| 14 | 0x67191c | 0x671927 | 3 |
| 15 | 0x671928 | 0x67192f | 2 |
| 16 | 0x671930 | 0x67193b | 3 |
| 17 | 0x67193c | 0x67193f | 1 |
| 18 | 0x671940 | 0x67196b | 11 |
| 19 | 0x67196c | 0x671977 | 3 |
| 20 | 0x671978 | 0x671983 | 3 |
| 21 | 0x671984 | 0x671987 | 1 |
| 22 | 0x671988 | 0x67198b | 1 |
| 23 | 0x67198c | 0x671997 | 3 |
| 24 | 0x671998 | 0x6719ab | 5 |
| 25 | 0x6719ac | 0x6719b3 | 2 |
| 26 | 0x6719b4 | 0x6719c3 | 4 |
| 27 | 0x6719c4 | 0x6719c7 | 1 |
| 28 | 0x6719c8 | 0x6719e3 | 7 |
| 29 | 0x6719e4 | 0x6719e7 | 1 |
| 30 | 0x6719e8 | 0x6719f7 | 4 |
| 31 | 0x6719f8 | 0x671a1f | 10 |
| 32 | 0x671a20 | 0x671a23 | 1 |
| 33 | 0x671a24 | 0x671a2f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 3 | 8 |
| 3 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 10 | 15 |
| 9 | 16 |
| 0 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 0 | 24 |
| 24 | 25 |
| 0 | 26 |
| 22 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 4 | 0..3 | 3, 26, 2, 1 | out_edges=4 |
| jump_table_candidate | 0 | 0x67186c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ac00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3206c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000216, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_read_coefficients["jpeg_read_coefficients"]
    None_callee[""]
    jpeg_read_coefficients --->|"indirect"| None_callee
    jinit_d_coef_controller_callee["jinit_d_coef_controller"]
    jpeg_read_coefficients -->|"call"| jinit_d_coef_controller_callee
    None_callee[""]
    jpeg_read_coefficients --->|"indirect"| None_callee
    None_callee[""]
    jpeg_read_coefficients --->|"indirect"| None_callee
    jinit_huff_decoder_callee["jinit_huff_decoder"]
    jpeg_read_coefficients -->|"call"| jinit_huff_decoder_callee
    None_callee[""]
    jpeg_read_coefficients --->|"indirect"| None_callee
    None_callee[""]
    jpeg_read_coefficients --->|"indirect"| None_callee
    None_callee[""]
    jpeg_read_coefficients --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6718c8` | Yes | No |  |
| `jinit_d_coef_controller` | `—` | `0x31ac00` | `0x6718d4` | No | Yes | jinit_d_coef_controller |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6718e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6718f4` | Yes | No |  |
| `jinit_huff_decoder` | `—` | `0x3206c0` | `0x671934` | No | Yes | jinit_huff_decoder |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x671994` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6719a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x671a1c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bc68` | — | — | INDIRECTION | No | Yes |
| `0x8de3b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jpeg_read_coefficients | — | WRITE | Yes | Yes |
