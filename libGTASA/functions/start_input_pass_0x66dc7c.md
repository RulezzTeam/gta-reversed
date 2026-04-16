# Function: `start_input_pass`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66dc7c` |
| **Signature** | `void start_input_pass(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 160 |
| **Body Range** | `0x66dc7c` .. `0x66defb` |

## Function Metadata

**Comment:**

JDINPUT.C:254
DWARF DIE: c8670c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66dc7c
 * Signature: void start_input_pass(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jdiv_round_up @ 0x31b810 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: JQUANT_TBL * | JQUANT_TBL
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* JDINPUT.C:254
   DWARF DIE: c8670c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void start_input_pass(j_decompress_ptr cinfo)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  JQUANT_TBL *__dest;
  int iVar6;
  jpeg_component_info *pjVar7;
  ulong uVar8;
  long lVar9;
  
                    /* Begin: inline void per_scan_setup(j_decompress_ptr cinfo)
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: int tmp@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: int mcublks@[???] */
  if (cinfo->comps_in_scan == 1) {
    pjVar7 = cinfo->cur_comp_info[0];
    cinfo->MCUs_per_row = pjVar7->width_in_blocks;
    cinfo->MCU_rows_in_scan = pjVar7->height_in_blocks;
    pjVar7->MCU_width = 1;
    pjVar7->MCU_height = 1;
    uVar1 = pjVar7->v_samp_factor;
    pjVar7->MCU_blocks = 1;
    pjVar7->MCU_sample_width = pjVar7->DCT_scaled_size;
    uVar3 = 0;
    if (uVar1 != 0) {
      uVar3 = pjVar7->height_in_blocks / uVar1;
    }
    uVar3 = pjVar7->height_in_blocks - uVar3 * uVar1;
    if (uVar3 != 0) {
      uVar1 = uVar3;
    }
    pjVar7->last_col_width = 1;
    pjVar7->last_row_height = uVar1;
                    /* Begin: inline void latch_quant_tables(j_decompress_ptr cinfo)
                       Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: int qtblno@[???]
                       Unresolved local var: JQUANT_TBL * qtbl@[???] */
    uVar1 = cinfo->comps_in_scan;
    uVar8 = (ulong)uVar1;
    cinfo->blocks_in_MCU = 1;
    cinfo->MCU_membership[0] = 0;
  }
  else {
    if (3 < cinfo->comps_in_scan - 1U) {
      cinfo->err->msg_code = 0x1a;
      (cinfo->err->msg_parm).i[0] = cinfo->comps_in_scan;
      (cinfo->err->msg_parm).i[1] = 4;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    lVar9 = jdiv_round_up((ulong)cinfo->image_width,(long)cinfo->max_h_samp_factor << 3);
    cinfo->MCUs_per_row = (JDIMENSION)lVar9;
    lVar9 = jdiv_round_up((ulong)cinfo->image_height,(long)cinfo->max_v_samp_factor << 3);
    cinfo->MCU_rows_in_scan = (JDIMENSION)lVar9;
    cinfo->blocks_in_MCU = 0;
    if (cinfo->comps_in_scan < 1) goto LAB_0066deb8;
    lVar9 = 0;
    do {
      pjVar7 = cinfo->cur_comp_info[lVar9];
      uVar1 = pjVar7->h_samp_factor;
      uVar3 = pjVar7->v_samp_factor;
      iVar6 = uVar3 * uVar1;
      pjVar7->MCU_blocks = iVar6;
      pjVar7->MCU_sample_width = pjVar7->DCT_scaled_size * uVar1;
      uVar4 = 0;
      if (uVar1 != 0) {
        uVar4 = pjVar7->width_in_blocks / uVar1;
      }
      uVar4 = pjVar7->width_in_blocks - uVar4 * uVar1;
      uVar5 = 0;
      if (uVar3 != 0) {
        uVar5 = pjVar7->height_in_blocks / uVar3;
      }
      uVar5 = pjVar7->height_in_blocks - uVar5 * uVar3;
      pjVar7->MCU_width = uVar1;
      pjVar7->MCU_height = uVar3;
      if (uVar4 != 0) {
        uVar1 = uVar4;
      }
      if (uVar5 != 0) {
        uVar3 = uVar5;
      }
      pjVar7->last_col_width = uVar1;
      pjVar7->last_row_height = uVar3;
      if (10 < cinfo->blocks_in_MCU + iVar6) {
        cinfo->err->msg_code = 0xd;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      if (0 < iVar6) {
        iVar6 = iVar6 + 1;
        do {
          iVar2 = cinfo->blocks_in_MCU;
          iVar6 = iVar6 + -1;
          cinfo->blocks_in_MCU = iVar2 + 1;
          cinfo->MCU_membership[iVar2] = (int)lVar9;
        } while (1 < iVar6);
      }
      uVar1 = cinfo->comps_in_scan;
      uVar8 = (ulong)(int)uVar1;
      lVar9 = lVar9 + 1;
    } while (lVar9 < (long)uVar8);
  }
  if (0 < (int)uVar1) {
    lVar9 = 0;
    do {
      pjVar7 = cinfo->cur_comp_info[lVar9];
      if (pjVar7->quant_table == (JQUANT_TBL *)0x0) {
        uVar1 = pjVar7->quant_tbl_no;
        if ((3 < uVar1) || (cinfo->quant_tbl_ptrs[(int)uVar1] == (JQUANT_TBL *)0x0)) {
          cinfo->err->msg_code = 0x34;
          (cinfo->err->msg_parm).i[0] = uVar1;
          (*cinfo->err->error_exit)((j_common_ptr)cinfo);
        }
        __dest = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x82);
        memcpy(__dest,cinfo->quant_tbl_ptrs[(int)uVar1],0x82);
        pjVar7->quant_table = __dest;
        uVar8 = (ulong)(uint)cinfo->comps_in_scan;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 < (int)uVar8);
  }
LAB_0066deb8:
  (*cinfo->entropy->start_pass)(cinfo);
  (*cinfo->coef->start_input_pass)(cinfo);
  cinfo->inputctl->consume_input = cinfo->coef->consume_data;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66dc94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66dc94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66dc98` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x66dc98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 4 | `0x66dc9c` | **CBRANCH** | `` | `(ram, 0x66dcf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x66dca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x66dca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x66dcac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x66dcac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x66dcb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 10 | `0x66dcb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66dcb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x66dcb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x66dcb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x66dcbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x1, 4)` | Store value to memory address |
| 16 | `0x66dcbc` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66dcbc` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x66dcbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0x1, 4)` | Store value to memory address |
| 19 | `0x66dcc0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 20 | `0x66dcc0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 21 | `0x66dcc0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66dcc0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x66dcc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x66dcc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x66dcc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4)` | Store value to memory address |
| 26 | `0x66dcc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 27 | `0x66dcc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x66dcc8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x66dccc` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x66dccc` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x66dccc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x66dccc` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 33 | `0x66dccc` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x66dcd0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 35 | `0x66dcd0` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x47c00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 36 | `0x66dcd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x66dcd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x66dcd8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003fb, 4), (unique, 0x100003ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x66dcd8` | **COPY** | `(unique, 0x100003fb, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 40 | `0x66dcd8` | **COPY** | `(unique, 0x100003ff, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 41 | `0x66dcdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4)` | Store value to memory address |
| 42 | `0x66dcdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 43 | `0x66dcdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x66dcdc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66dce0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x66dce0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x66dce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x66dce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d3, 8), (const, 0x1, 4)` | Store value to memory address |
| 49 | `0x66dce4` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x66dce4` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x66dce4` | **PTRADD** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x66dce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x66dcf4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x7a800, 4)` | Unsigned integer less-than (<) |
| 54 | `0x66dcf8` | **CBRANCH** | `` | `(ram, 0x66dd30, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x66dcfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 56 | `0x66dcfc` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x66dd08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4)` | Store value to memory address |
| 58 | `0x66dd08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x66dd0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x66dd0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x66dd10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 62 | `0x66dd10` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x66dd14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000403, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 64 | `0x66dd14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x66dd14` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x66dd18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 67 | `0x66dd18` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x66dd20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 69 | `0x66dd20` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x66dd20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000040b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x66dd20` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x66dd24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 73 | `0x66dd24` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x66dd28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8)` | Load value from memory address |
| 75 | `0x66dd28` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x66dd2c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000413, 8)` | Indirect (virtual/computed) function call |
| 77 | `0x66dd2c` | **CAST** | `(unique, 0x10000413, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 78 | `0x66dd30` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x66dd30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x66dd30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x66dd34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x66dd34` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x66dd34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x66dd38` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 85 | `0x66dd3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 86 | `0x66dd40` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x66dd40` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x66dd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x66dd44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x66dd44` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x66dd44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x66dd48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 93 | `0x66dd48` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x66dd48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x66dd4c` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 96 | `0x66dd54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b810, 8), (register, 0x4040, 8), (register, 0x4008, 8)` | Direct function call |
| 97 | `0x66dd58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x66dd58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x66dd5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 100 | `0x66dd5c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x66dd5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x66dd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x66dd60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x66dd68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 105 | `0x66dd68` | **CBRANCH** | `` | `(ram, 0x66deb8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x66dd6c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 107 | `0x66dd74` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x66dd78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x66dd78` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x66dd78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a1, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x66dd7c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 112 | `0x66dd7c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 113 | `0x66dd7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x66dd7c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x66dd80` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 116 | `0x66dd80` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 117 | `0x66dd80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x66dd80` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x66dd84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x66dd84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x66dd88` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 122 | `0x66dd8c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 123 | `0x66dd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 124 | `0x66dd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 125 | `0x66dd90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x66dd90` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x66dd94` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x66dd94` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x66dd94` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x66dd94` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x48f00, 4), (unique, 0x47c00, 4)` | Unsigned integer division |
| 131 | `0x66dd94` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x66dd98` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 133 | `0x66dd98` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x48f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 134 | `0x66dd9c` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x66dd9c` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x66dd9c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x66dd9c` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Unsigned integer division |
| 138 | `0x66dd9c` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x66dda0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 140 | `0x66dda0` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x47c00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 141 | `0x66dda4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x66dda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 143 | `0x66dda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 144 | `0x66dda8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x66dda8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x66ddac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x66ddac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003f3, 4), (unique, 0x100003f7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x66ddac` | **COPY** | `(unique, 0x100003f3, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 149 | `0x66ddac` | **COPY** | `(unique, 0x100003f7, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 150 | `0x66ddb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 151 | `0x66ddb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x66ddb4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003eb, 4), (unique, 0x100003ef, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x66ddb4` | **COPY** | `(unique, 0x100003eb, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 154 | `0x66ddb4` | **COPY** | `(unique, 0x100003ef, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 155 | `0x66ddb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 156 | `0x66ddb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 157 | `0x66ddb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x66ddb8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x66ddbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x66ddbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x66ddc0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x55e00, 4)` | Integer addition |
| 162 | `0x66ddc8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xa, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 163 | `0x66ddc8` | **CBRANCH** | `` | `(ram, 0x66dde4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 164 | `0x66ddcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 165 | `0x66ddcc` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x66ddd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd, 4)` | Store value to memory address |
| 167 | `0x66ddd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x66ddd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 169 | `0x66ddd8` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x66dddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000312, 8)` | Load value from memory address |
| 171 | `0x66dddc` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x66dde0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000041b, 8)` | Indirect (virtual/computed) function call |
| 173 | `0x66dde0` | **CAST** | `(unique, 0x1000041b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 174 | `0x66dde8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 175 | `0x66dde8` | **CBRANCH** | `` | `(ram, 0x66de10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x66ddec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Integer addition |
| 177 | `0x66ddf0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x66ddf0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 179 | `0x66ddf0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x66ddf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x66ddf4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 182 | `0x66ddfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 183 | `0x66de04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 184 | `0x66de04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x66de08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 186 | `0x66de08` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x66de08` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x66de08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001e9, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x66de0c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 190 | `0x66de0c` | **CBRANCH** | `` | `(ram, 0x66ddf0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 191 | `0x66de10` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x66de10` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000423, 4)` | Sign-extend integer to a larger bit-width |
| 193 | `0x66de10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x66de10` | **CAST** | `(unique, 0x10000423, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 195 | `0x66de14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 196 | `0x66de1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000427, 8)` | Signed integer less-than (<) |
| 197 | `0x66de1c` | **CBRANCH** | `` | `(ram, 0x66dd74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 198 | `0x66de1c` | **CAST** | `(unique, 0x10000427, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 199 | `0x66de24` | **INT_SLESS** | `(unique, 0x100002d1, 1)` | `(const, 0x0, 4), (unique, 0x1000042f, 4)` | Signed integer less-than (<) |
| 200 | `0x66de24` | **CBRANCH** | `` | `(ram, 0x66deb8, 1), (unique, 0x100002d1, 1)` | Conditional branch based on boolean condition |
| 201 | `0x66de24` | **MULTIEQUAL** | `(unique, 0x100002c9, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x66de24` | **MULTIEQUAL** | `(unique, 0x100002d2, 4)` | `(unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x66de24` | **CAST** | `(unique, 0x1000042f, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| 204 | `0x66de28` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 205 | `0x66de34` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 206 | `0x66de34` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100002c9, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x66de34` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x66de34` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x66de34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000211, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x66de38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x66de38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x66de3c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 213 | `0x66de3c` | **CBRANCH** | `` | `(ram, 0x66deac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x66de40` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x66de40` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000433, 4)` | Sign-extend integer to a larger bit-width |
| 216 | `0x66de40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x66de40` | **CAST** | `(unique, 0x10000433, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 218 | `0x66de4c` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x66de4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000241, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x66de50` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x4cd00, 4)` | Unsigned integer less-than (<) |
| 221 | `0x66de50` | **CBRANCH** | `` | `(ram, 0x66de5c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x66de54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 223 | `0x66de58` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 224 | `0x66de58` | **CBRANCH** | `` | `(ram, 0x66de7c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 225 | `0x66de5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000251, 8)` | Load value from memory address |
| 226 | `0x66de5c` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x66de64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x34, 4)` | Store value to memory address |
| 228 | `0x66de64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x66de68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000259, 8)` | Load value from memory address |
| 230 | `0x66de68` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x66de6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000437, 8), (unique, 0x4cd00, 4)` | Store value to memory address |
| 232 | `0x66de6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x66de6c` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x66de70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000261, 8)` | Load value from memory address |
| 235 | `0x66de70` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x66de74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000342, 8)` | Load value from memory address |
| 237 | `0x66de74` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x66de78` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000043f, 8)` | Indirect (virtual/computed) function call |
| 239 | `0x66de78` | **CAST** | `(unique, 0x1000043f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 240 | `0x66de7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x66de7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x66de8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000271, 8)` | Load value from memory address |
| 243 | `0x66de8c` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x66de90` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000447, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 245 | `0x66de90` | **CAST** | `(unique, 0x10000447, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 246 | `0x66de94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 247 | `0x66dea0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 248 | `0x66dea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 249 | `0x66dea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x66dea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x66dea8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000044f, 4)` | Zero-extend integer to a larger bit-width |
| 252 | `0x66dea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x66dea8` | **CAST** | `(unique, 0x1000044f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 254 | `0x66deac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 255 | `0x66deac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x66deb0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 257 | `0x66deb0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x66deb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 259 | `0x66deb4` | **CBRANCH** | `` | `(ram, 0x66de34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 260 | `0x66deb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x66deb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x66dec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000291, 8)` | Load value from memory address |
| 263 | `0x66dec0` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x66dec4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 265 | `0x66dec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x66dec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x66ded0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8)` | Load value from memory address |
| 268 | `0x66ded0` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x66ded4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 270 | `0x66ded8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x66ded8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x66dedc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x66dedc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x66dee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x66dee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x66dee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8), (register, 0x4040, 8)` | Store value to memory address |
| 277 | `0x66dee4` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x66def8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 462 | 752 | 290 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 109 | 753 | 644 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 381 | 1575 | 1194 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 111 | 1534 | 1423 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 74 | 1577 | 1503 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 557 | 1583 | 1026 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 198 | 1586 | 1388 |
| uVar1 | (unique, 0x100002d2, 4) | ? | — | 1534 | 1585 | 51 |
| uVar1 | (unique, 0x100003f3, 4) | ? | — | 752 | 1575 | 823 |
| uVar1 | (unique, 0x100003f7, 4) | ? | — | 752 | 1576 | 824 |
| uVar1 | (unique, 0x100003fb, 4) | ? | — | 753 | 1577 | 824 |
| uVar1 | (unique, 0x100003ff, 4) | ? | — | 753 | 1578 | 825 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 519 | 536 | 17 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 464 | 748 | 284 |
| uVar3 | (unique, 0x48000, 4) | ? | — | 384 | 1573 | 1189 |
| uVar3 | (unique, 0x55700, 4) | ? | — | 88 | 1578 | 1490 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 87 | 812 | 725 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 82 | 812 | 730 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 85 | 812 | 727 |
| uVar3 | (unique, 0x100003eb, 4) | ? | — | 748 | 1573 | 825 |
| uVar3 | (unique, 0x100003ef, 4) | ? | — | 748 | 1574 | 826 |
| uVar4 | (unique, 0x55700, 4) | ? | — | 415 | 1576 | 1161 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 414 | 811 | 397 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 409 | 811 | 402 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 412 | 811 | 399 |
| uVar5 | (unique, 0x55700, 4) | ? | — | 423 | 1574 | 1151 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 422 | 807 | 385 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 417 | 807 | 390 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 420 | 807 | 387 |
| __dest | (register, 0x4000, 8) | ? | — | 257 | 265 | 8 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 514 | 1307 | 793 |
| iVar6 | (unique, 0x55e00, 4) | ? | — | 399 | 514 | 115 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 521 | 1307 | 786 |
| iVar6 | (register, 0x4040, 4) | ? | — | 521 | 1307 | 786 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 379 | 1562 | 1183 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 49 | 1567 | 1518 |
| pjVar7 | (register, 0x40c0, 8) | ? | — | 192 | 1565 | 1373 |
| uVar8 | (unique, 0x100002c9, 8) | ? | — | 1083 | 1532 | 449 |
| uVar8 | (register, 0x4040, 8) | ? | — | 1045 | 1083 | 38 |
| uVar8 | (register, 0x4040, 8) | ? | — | 1081 | 1083 | 2 |
| uVar8 | (register, 0x4040, 8) | ? | — | 268 | 1081 | 813 |
| uVar8 | (register, 0x4040, 8) | ? | — | 112 | 1532 | 1420 |
| uVar8 | (register, 0x4040, 8) | ? | — | 558 | 1584 | 1026 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 562 | 1230 | 668 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 272 | 1237 | 965 |
| lVar9 | (register, 0x4000, 8) | ? | — | 335 | 985 | 650 |
| lVar9 | (register, 0x4000, 8) | ? | — | 347 | 986 | 639 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 562 | 1541 | 979 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 368 | 1230 | 862 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 272 | 1545 | 1273 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 179 | 1237 | 1058 |
| cinfo | (register, 0x4000, 8) | ? | — | 135 | 1589 | 1454 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x66ddac | STORE@0x66ddb8 |
| uVar1 | (unique, 0x3b200, 4) | 0x66dcd8 | STORE@0x66dcdc |
| uVar1 | (unique, 0x100002d2, 4) | 0x66de24 | CAST@0x66de24 |
| uVar3 | (unique, 0x3b200, 4) | 0x66ddb4 | STORE@0x66ddb8 |
| uVar3 | (unique, 0x82b00, 4) | 0x66dccc | INT_MULT@0x66dcd0 |
| uVar4 | (unique, 0x82b00, 4) | 0x66dd94 | INT_MULT@0x66dd98 |
| uVar5 | (unique, 0x82b00, 4) | 0x66dd9c | INT_MULT@0x66dda0 |
| iVar6 | (register, 0x4040, 4) | 0x66ddf0 | INT_ADD@0x66ddf4 |
| uVar8 | (unique, 0x100002c9, 8) | 0x66de24 | MULTIEQUAL@0x66de34 |
| uVar8 | (register, 0x4040, 8) | 0x66deac | MULTIEQUAL@0x66de34, SUBPIECE@0x66deb0 |
| uVar8 | (register, 0x4040, 8) | 0x66de34 | MULTIEQUAL@0x66deac |
| lVar9 | (register, 0x40a0, 8) | 0x66dd74 | PTRADD@0x66dd78, SUBPIECE@0x66de08, INT_ADD@0x66de14 |
| lVar9 | (register, 0x40a8, 8) | 0x66de34 | PTRADD@0x66de34, INT_ADD@0x66deac |

### SSA Def-Use Graph

Nodes: 52 | Edges: 203

## Decompiler AST

Nodes: 592 | Edges: 591

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66dc7c | — |
| block_1 | BlockNode | B1 | 0x66dcf4 | — |
| block_2 | BlockNode | B2 | 0x66dcfc | — |
| block_3 | BlockNode | B3 | 0x66dd30 | — |
| block_4 | BlockNode | B4 | 0x66dd6c | — |
| block_5 | BlockNode | B5 | 0x66dd74 | — |
| block_6 | BlockNode | B6 | 0x66dd94 | — |
| block_7 | BlockNode | B7 | 0x66dd94 | — |
| block_8 | BlockNode | B8 | 0x66dd9c | — |
| block_9 | BlockNode | B9 | 0x66dd9c | — |
| block_10 | BlockNode | B10 | 0x66ddac | — |
| block_11 | BlockNode | B11 | 0x66ddac | — |
| block_12 | BlockNode | B12 | 0x66ddb4 | — |
| block_13 | BlockNode | B13 | 0x66ddb4 | — |
| block_14 | BlockNode | B14 | 0x66ddcc | — |
| block_15 | BlockNode | B15 | 0x66dde4 | — |
| block_16 | BlockNode | B16 | 0x66ddec | — |
| block_17 | BlockNode | B17 | 0x66ddf0 | — |
| block_18 | BlockNode | B18 | 0x66de10 | — |
| block_19 | BlockNode | B19 | 0x66dca0 | — |
| block_20 | BlockNode | B20 | 0x66dccc | — |
| block_21 | BlockNode | B21 | 0x66dccc | — |
| block_22 | BlockNode | B22 | 0x66dcd8 | — |
| block_23 | BlockNode | B23 | 0x66dcd8 | — |
| block_24 | BlockNode | B24 | 0x66de24 | — |
| block_25 | BlockNode | B25 | 0x66de28 | — |
| block_26 | BlockNode | B26 | 0x66de34 | — |
| block_27 | BlockNode | B27 | 0x66de40 | — |
| block_28 | BlockNode | B28 | 0x66de54 | — |
| block_29 | BlockNode | B29 | 0x66de5c | — |
| block_30 | BlockNode | B30 | 0x66de7c | — |
| block_31 | BlockNode | B31 | 0x66deac | — |
| block_32 | BlockNode | B32 | 0x66deb8 | — |
| stmt_0 | StmtNode | load | 0x66dc94 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66dc94 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x66dc98 | 2 |
| expr_5 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x66dc98 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x66dc9c | 4 |
| expr_9 | ExprNode | None (ram, 0x66dcf4, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x66dca0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66dca0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_14 | StmtNode | load | 0x66dcac | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66dcac | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x66dcb0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x66dcb0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x66dcb4 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66dcb4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | store | 0x66dcb8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x66dcb8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_30 | StmtNode | store | 0x66dcbc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x66dcbc | 16 |
| expr_33 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66dcbc | 17 |
| expr_35 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | store | 0x66dcbc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | load | 0x66dcc0 | 19 |
| expr_39 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_40 | StmtNode | load | 0x66dcc0 | 20 |
| expr_41 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66dcc0 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66dcc0 | 22 |
| expr_45 | ExprNode | (unique, 0x47f00, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_46 | StmtNode | load | 0x66dcc4 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66dcc4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | store | 0x66dcc8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | store | 0x66dcc8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x66dcc8 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66dcc8 | 28 |
| expr_57 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66dccc | 29 |
| expr_59 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x66dccc | 30 |
| expr_61 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x66dccc | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x66dccc | 32 |
| expr_65 | ExprNode | (unique, 0x82b00, 4) (unique, 0x47c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x66dccc | 33 |
| expr_67 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x66dcd0 | 34 |
| expr_69 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x66dcd0 | 35 |
| expr_71 | ExprNode | (unique, 0x55700, 4) (unique, 0x47c00, 4), (unique, 0x55500, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x66dcd4 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x55700, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x66dcd8 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x66dcd8 | 38 |
| expr_77 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003fb, 4), (unique, 0x100003ff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x66dcd8 | 39 |
| expr_79 | ExprNode | (unique, 0x100003fb, 4) (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x66dcd8 | 40 |
| expr_81 | ExprNode | (unique, 0x100003ff, 4) (unique, 0x55700, 4) | — | — |
| stmt_82 | StmtNode | store | 0x66dcdc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | store | 0x66dcdc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x66dcdc | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x66dcdc | 44 |
| expr_89 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_90 | StmtNode | load | 0x66dce0 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66dce0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x66dce0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_96 | StmtNode | store | 0x66dce4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d3, 8), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x66dce4 | 49 |
| expr_99 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66dce4 | 50 |
| expr_101 | ExprNode | (unique, 0x100003db, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66dce4 | 51 |
| expr_103 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003db, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_104 | StmtNode | store | 0x66dce4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x66dcf4 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x7a800, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x66dcf8 | 54 |
| expr_109 | ExprNode | None (ram, 0x66dd30, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | load | 0x66dcfc | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66dcfc | 56 |
| expr_113 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x66dd08 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x66dd08 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | load | 0x66dd0c | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x66dd0c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_122 | StmtNode | load | 0x66dd10 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66dd10 | 62 |
| expr_125 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x66dd14 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000403, 8), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x66dd14 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66dd14 | 65 |
| expr_131 | ExprNode | (unique, 0x10000403, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | load | 0x66dd18 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66dd18 | 67 |
| expr_135 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x66dd20 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x66dd20 | 69 |
| expr_139 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x66dd20 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000040b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66dd20 | 71 |
| expr_143 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x100002ea, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | load | 0x66dd24 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x66dd24 | 73 |
| expr_147 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x66dd28 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002fa, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66dd28 | 75 |
| expr_151 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | call | 0x66dd2c | 76 |
| expr_153 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000413, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x66dd2c | 77 |
| expr_155 | ExprNode | (unique, 0x10000413, 8) (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | load | 0x66dd30 | 78 |
| expr_157 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66dd30 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x66dd30 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_162 | StmtNode | load | 0x66dd34 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x66dd34 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x66dd34 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x66dd38 | 84 |
| expr_169 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_170 | StmtNode | call | 0x66dd3c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_172 | StmtNode | load | 0x66dd40 | 86 |
| expr_173 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x66dd40 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x66dd40 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_178 | StmtNode | load | 0x66dd44 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x66dd44 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x66dd44 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_184 | StmtNode | store | 0x66dd48 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x66dd48 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x66dd48 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x66dd4c | 95 |
| expr_191 | ExprNode | (register, 0x4008, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_192 | StmtNode | call | 0x66dd54 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x31b810, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_194 | StmtNode | load | 0x66dd58 | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x66dd58 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_198 | StmtNode | store | 0x66dd5c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x66dd5c | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x66dd5c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_204 | StmtNode | store | 0x66dd60 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x66dd60 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x66dd68 | 104 |
| expr_209 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x66dd68 | 105 |
| expr_211 | ExprNode | None (ram, 0x66deb8, 1), (unique, 0x2400, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x66dd6c | 106 |
| expr_213 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x66dd74 | 107 |
| expr_215 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | load | 0x66dd78 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x66dd78 | 109 |
| expr_219 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x66dd78 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a1, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_222 | StmtNode | load | 0x66dd7c | 111 |
| expr_223 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_224 | StmtNode | load | 0x66dd7c | 112 |
| expr_225 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x66dd7c | 113 |
| expr_227 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x66dd7c | 114 |
| expr_229 | ExprNode | (unique, 0x47f00, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_230 | StmtNode | load | 0x66dd80 | 115 |
| expr_231 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_232 | StmtNode | load | 0x66dd80 | 116 |
| expr_233 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x66dd80 | 117 |
| expr_235 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x66dd80 | 118 |
| expr_237 | ExprNode | (unique, 0x47f00, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_238 | StmtNode | load | 0x66dd84 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x66dd84 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x66dd88 | 121 |
| expr_243 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x66dd8c | 122 |
| expr_245 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_246 | StmtNode | store | 0x66dd90 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x55e00, 4) | — | — |
| stmt_248 | StmtNode | store | 0x66dd90 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x55e00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x66dd90 | 125 |
| expr_251 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x66dd90 | 126 |
| expr_253 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x66dd94 | 127 |
| expr_255 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x66dd94 | 128 |
| expr_257 | ExprNode | (unique, 0x82c00, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x66dd94 | 129 |
| expr_259 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x66dd94 | 130 |
| expr_261 | ExprNode | (unique, 0x82b00, 4) (unique, 0x48f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x66dd94 | 131 |
| expr_263 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x66dd98 | 132 |
| expr_265 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x66dd98 | 133 |
| expr_267 | ExprNode | (unique, 0x55700, 4) (unique, 0x48f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x66dd9c | 134 |
| expr_269 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x66dd9c | 135 |
| expr_271 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x66dd9c | 136 |
| expr_273 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x66dd9c | 137 |
| expr_275 | ExprNode | (unique, 0x82b00, 4) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x66dd9c | 138 |
| expr_277 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x66dda0 | 139 |
| expr_279 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x66dda0 | 140 |
| expr_281 | ExprNode | (unique, 0x55700, 4) (unique, 0x47c00, 4), (unique, 0x55500, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x66dda4 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (unique, 0x55700, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | store | 0x66dda8 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_286 | StmtNode | store | 0x66dda8 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x66dda8 | 144 |
| expr_289 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x66dda8 | 145 |
| expr_291 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x66ddac | 146 |
| expr_293 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x66ddac | 147 |
| expr_295 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003f3, 4), (unique, 0x100003f7, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x66ddac | 148 |
| expr_297 | ExprNode | (unique, 0x100003f3, 4) (unique, 0x47c00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x66ddac | 149 |
| expr_299 | ExprNode | (unique, 0x100003f7, 4) (unique, 0x55700, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x66ddb0 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (unique, 0x55700, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x66ddb4 | 151 |
| expr_303 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x66ddb4 | 152 |
| expr_305 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003eb, 4), (unique, 0x100003ef, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x66ddb4 | 153 |
| expr_307 | ExprNode | (unique, 0x100003eb, 4) (unique, 0x48000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x66ddb4 | 154 |
| expr_309 | ExprNode | (unique, 0x100003ef, 4) (unique, 0x55700, 4) | — | — |
| stmt_310 | StmtNode | store | 0x66ddb8 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3b200, 4) | — | — |
| stmt_312 | StmtNode | store | 0x66ddb8 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x66ddb8 | 157 |
| expr_315 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x66ddb8 | 158 |
| expr_317 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_318 | StmtNode | load | 0x66ddbc | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x66ddbc | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x66ddc0 | 161 |
| expr_323 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x66ddc8 | 162 |
| expr_325 | ExprNode | (unique, 0x2400, 1) (const, 0xa, 4), (unique, 0x23d00, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x66ddc8 | 163 |
| expr_327 | ExprNode | None (ram, 0x66dde4, 1), (unique, 0x2400, 1) | — | — |
| stmt_328 | StmtNode | load | 0x66ddcc | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b9, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x66ddcc | 165 |
| expr_331 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | store | 0x66ddd4 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x66ddd4 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_336 | StmtNode | load | 0x66ddd8 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c1, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x66ddd8 | 169 |
| expr_339 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | load | 0x66dddc | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000312, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x66dddc | 171 |
| expr_343 | ExprNode | (unique, 0x10000312, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | call | 0x66dde0 | 172 |
| expr_345 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000041b, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x66dde0 | 173 |
| expr_347 | ExprNode | (unique, 0x1000041b, 8) (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x66dde8 | 174 |
| expr_349 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x55e00, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x66dde8 | 175 |
| expr_351 | ExprNode | None (ram, 0x66de10, 1), (unique, 0x2400, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x66ddec | 176 |
| expr_353 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | load | 0x66ddf0 | 177 |
| expr_355 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x66ddf0 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x66ddf0 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x66ddf0 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x66ddf4 | 181 |
| expr_363 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x66ddfc | 182 |
| expr_365 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_366 | StmtNode | store | 0x66de04 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x66de04 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_370 | StmtNode | store | 0x66de08 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x66de08 | 186 |
| expr_373 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x66de08 | 187 |
| expr_375 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x66de08 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e9, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_378 | StmtNode | assignment | 0x66de0c | 189 |
| expr_379 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x66de0c | 190 |
| expr_381 | ExprNode | None (ram, 0x66ddf0, 1), (unique, 0x2800, 1) | — | — |
| stmt_382 | StmtNode | load | 0x66de10 | 191 |
| expr_383 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x66de10 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (unique, 0x10000423, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x66de10 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x66de10 | 194 |
| expr_389 | ExprNode | (unique, 0x10000423, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x66de14 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x66de1c | 196 |
| expr_393 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000427, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x66de1c | 197 |
| expr_395 | ExprNode | None (ram, 0x66dd74, 1), (unique, 0x2400, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x66de1c | 198 |
| expr_397 | ExprNode | (unique, 0x10000427, 8) (register, 0x4040, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x66de24 | 199 |
| expr_399 | ExprNode | (unique, 0x100002d1, 1) (const, 0x0, 4), (unique, 0x1000042f, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x66de24 | 200 |
| expr_401 | ExprNode | None (ram, 0x66deb8, 1), (unique, 0x100002d1, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x66de24 | 201 |
| expr_403 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x66de24 | 202 |
| expr_405 | ExprNode | (unique, 0x100002d2, 4) (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x66de24 | 203 |
| expr_407 | ExprNode | (unique, 0x1000042f, 4) (unique, 0x100002d2, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x66de28 | 204 |
| expr_409 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | load | 0x66de34 | 205 |
| expr_411 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x66de34 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (unique, 0x100002c9, 8), (register, 0x4040, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x66de34 | 207 |
| expr_415 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x66de34 | 208 |
| expr_417 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x66de34 | 209 |
| expr_419 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000211, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_420 | StmtNode | load | 0x66de38 | 210 |
| expr_421 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x66de38 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x50, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x66de3c | 212 |
| expr_425 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x66de3c | 213 |
| expr_427 | ExprNode | None (ram, 0x66deac, 1), (unique, 0x31400, 1) | — | — |
| stmt_428 | StmtNode | load | 0x66de40 | 214 |
| expr_429 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x66de40 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (unique, 0x10000433, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x66de40 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x10, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x66de40 | 217 |
| expr_435 | ExprNode | (unique, 0x10000433, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x66de4c | 218 |
| expr_437 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x66de4c | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000241, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_440 | StmtNode | assignment | 0x66de50 | 220 |
| expr_441 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x66de50 | 221 |
| expr_443 | ExprNode | None (ram, 0x66de5c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_444 | StmtNode | load | 0x66de54 | 222 |
| expr_445 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x66de58 | 223 |
| expr_447 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | branch | 0x66de58 | 224 |
| expr_449 | ExprNode | None (ram, 0x66de7c, 1), (unique, 0x31400, 1) | — | — |
| stmt_450 | StmtNode | load | 0x66de5c | 225 |
| expr_451 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000251, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x66de5c | 226 |
| expr_453 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | store | 0x66de64 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x34, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x66de64 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_458 | StmtNode | load | 0x66de68 | 229 |
| expr_459 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000259, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x66de68 | 230 |
| expr_461 | ExprNode | (unique, 0x10000259, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | store | 0x66de6c | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000437, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x66de6c | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66dc94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66dc94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 2 | 0x66dc98 | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 3 | 0x66dc98 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x66dc9c | if ((register, 0x108, 1)) goto (ram, 0x66dcf4, 1) |  | (ram, 0x66dcf4, 1), (register, 0x108, 1) | inferred |
| 5 | 0x66dca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x66dca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 7 | 0x66dcac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x66dcac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 9 | 0x66dcb0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 10 | 0x66dcb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 11 | 0x66dcb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x66dcb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 13 | 0x66dcb8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x66dcb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 15 | 0x66dcbc | *((unique, 0x100003c3, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x1, 4) | exact |
| 16 | 0x66dcbc | (unique, 0x100003c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x100003c3, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 17 | 0x66dcbc | (unique, 0x100003cb, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0x100003cb, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 18 | 0x66dcbc | *((unique, 0x100003cb, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0x1, 4) | exact |
| 19 | 0x66dcc0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 20 | 0x66dcc0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 21 | 0x66dcc0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 22 | 0x66dcc0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 23 | 0x66dcc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x66dcc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 25 | 0x66dcc8 | *((unique, 0xef00, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4) | exact |
| 26 | 0x66dcc8 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 27 | 0x66dcc8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 28 | 0x66dcc8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 29 | 0x66dccc | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x66dccc | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x66dccc | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 32 | 0x66dccc | (unique, 0x82b00, 4) = int_div((unique, 0x47c00, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (unique, 0x47c00, 4), (unique, 0x48f00, 4) | inferred |
| 33 | 0x66dccc | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 34 | 0x66dcd0 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 35 | 0x66dcd0 | (unique, 0x55700, 4) = (unique, 0x47c00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x47c00, 4), (unique, 0x55500, 4) | exact |
| 36 | 0x66dcd4 | (register, 0x108, 1) = int_notequal((unique, 0x55700, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 37 | 0x66dcd8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x66dcd8 | (unique, 0x3b200, 4) = phi((unique, 0x100003fb, 4), (unique, 0x100003ff, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003fb, 4), (unique, 0x100003ff, 4) | inferred |
| 39 | 0x66dcd8 | (unique, 0x100003fb, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100003fb, 4) | (unique, 0x48f00, 4) | inferred |
| 40 | 0x66dcd8 | (unique, 0x100003ff, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100003ff, 4) | (unique, 0x55700, 4) | inferred |
| 41 | 0x66dcdc | *((unique, 0xef00, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4) | exact |
| 42 | 0x66dcdc | *((unique, 0x73e00, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4) | exact |
| 43 | 0x66dcdc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 44 | 0x66dcdc | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 45 | 0x66dce0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x66dce0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 47 | 0x66dce0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 48 | 0x66dce4 | *((unique, 0x100003d3, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d3, 8), (const, 0x1, 4) | exact |
| 49 | 0x66dce4 | (unique, 0x100003d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0x100003d3, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 50 | 0x66dce4 | (unique, 0x100003db, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0x100003db, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 51 | 0x66dce4 | (unique, 0x100003e3, 8) = ptradd((unique, 0x100003db, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003db, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 52 | 0x66dce4 | *((unique, 0x100003e3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0x0, 4) | exact |
| 53 | 0x66dcf4 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x7a800, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x7a800, 4) | inferred |
| 54 | 0x66dcf8 | if ((register, 0x105, 1)) goto (ram, 0x66dd30, 1) |  | (ram, 0x66dd30, 1), (register, 0x105, 1) | inferred |
| 55 | 0x66dcfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 56 | 0x66dcfc | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x66dd08 | *((unique, 0xc000, 8)) = (const, 0x1a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | exact |
| 58 | 0x66dd08 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 59 | 0x66dd0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x66dd0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 61 | 0x66dd10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 62 | 0x66dd10 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x66dd14 | *((unique, 0x10000403, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000403, 8), (unique, 0x48f00, 4) | exact |
| 64 | 0x66dd14 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 65 | 0x66dd14 | (unique, 0x10000403, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000403, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 66 | 0x66dd18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 67 | 0x66dd18 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x66dd20 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 69 | 0x66dd20 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x100002ea, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 70 | 0x66dd20 | (unique, 0xc000, 8) = ptradd((unique, 0x1000040b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 71 | 0x66dd20 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 4)) | (unique, 0x1000040b, 8) | (unique, 0x100002ea, 8), (const, 0x0, 4) | inferred |
| 72 | 0x66dd24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 73 | 0x66dd24 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x66dd28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002fa, 8) | exact |
| 75 | 0x66dd28 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x66dd2c | (register, 0x4040, 8)((unique, 0x10000413, 8)) |  | (register, 0x4040, 8), (unique, 0x10000413, 8) | inferred |
| 77 | 0x66dd2c | (unique, 0x10000413, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000413, 8) | (register, 0x4000, 8) | inferred |
| 78 | 0x66dd30 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x66dd30 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 80 | 0x66dd30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 81 | 0x66dd34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x66dd34 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 83 | 0x66dd34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 84 | 0x66dd38 | (register, 0x4008, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 85 | 0x66dd3c | (register, 0x4000, 8) = (ram, 0x31b810, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 86 | 0x66dd40 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x66dd40 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 88 | 0x66dd40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 89 | 0x66dd44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x66dd44 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 91 | 0x66dd44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 92 | 0x66dd48 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 93 | 0x66dd48 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x66dd48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 95 | 0x66dd4c | (register, 0x4008, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4008, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 96 | 0x66dd54 | (register, 0x4000, 8) = (ram, 0x31b810, 8)((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b810, 8), (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 97 | 0x66dd58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x66dd58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 99 | 0x66dd5c | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 100 | 0x66dd5c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 101 | 0x66dd5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 102 | 0x66dd60 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 103 | 0x66dd60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 104 | 0x66dd68 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 105 | 0x66dd68 | if ((unique, 0x2400, 1)) goto (ram, 0x66deb8, 1) |  | (ram, 0x66deb8, 1), (unique, 0x2400, 1) | inferred |
| 106 | 0x66dd6c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 107 | 0x66dd74 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x66dd78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x66dd78 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 110 | 0x66dd78 | (unique, 0xc200, 8) = ptradd((unique, 0x100001a1, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a1, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 111 | 0x66dd7c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 112 | 0x66dd7c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 113 | 0x66dd7c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 114 | 0x66dd7c | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 115 | 0x66dd80 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 116 | 0x66dd80 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 117 | 0x66dd80 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 118 | 0x66dd80 | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 119 | 0x66dd84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x66dd84 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 121 | 0x66dd88 | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 122 | 0x66dd8c | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 123 | 0x66dd90 | *((unique, 0xef00, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x55e00, 4) | exact |
| 124 | 0x66dd90 | *((unique, 0x73e00, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x55e00, 4) | exact |
| 125 | 0x66dd90 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 126 | 0x66dd90 | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 127 | 0x66dd94 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 128 | 0x66dd94 | (unique, 0x82c00, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 129 | 0x66dd94 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 130 | 0x66dd94 | (unique, 0x82b00, 4) = int_div((unique, 0x48f00, 4), (unique, 0x47c00, 4)) | (unique, 0x82b00, 4) | (unique, 0x48f00, 4), (unique, 0x47c00, 4) | inferred |
| 131 | 0x66dd94 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 132 | 0x66dd98 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x47c00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x47c00, 4) | inferred |
| 133 | 0x66dd98 | (unique, 0x55700, 4) = (unique, 0x48f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x48f00, 4), (unique, 0x55500, 4) | exact |
| 134 | 0x66dd9c | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x66dd9c | (unique, 0x82c00, 1) = int_notequal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 136 | 0x66dd9c | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 137 | 0x66dd9c | (unique, 0x82b00, 4) = int_div((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x82b00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 138 | 0x66dd9c | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 139 | 0x66dda0 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48000, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48000, 4) | inferred |
| 140 | 0x66dda0 | (unique, 0x55700, 4) = (unique, 0x47c00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x47c00, 4), (unique, 0x55500, 4) | exact |
| 141 | 0x66dda4 | (register, 0x108, 1) = int_notequal((unique, 0x55700, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 142 | 0x66dda8 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 143 | 0x66dda8 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 144 | 0x66dda8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 145 | 0x66dda8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 146 | 0x66ddac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 147 | 0x66ddac | (unique, 0x3b200, 4) = phi((unique, 0x100003f3, 4), (unique, 0x100003f7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003f3, 4), (unique, 0x100003f7, 4) | inferred |
| 148 | 0x66ddac | (unique, 0x100003f3, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x100003f3, 4) | (unique, 0x47c00, 4) | inferred |
| 149 | 0x66ddac | (unique, 0x100003f7, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100003f7, 4) | (unique, 0x55700, 4) | inferred |
| 150 | 0x66ddb0 | (register, 0x108, 1) = int_notequal((unique, 0x55700, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 151 | 0x66ddb4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 152 | 0x66ddb4 | (unique, 0x3b200, 4) = phi((unique, 0x100003eb, 4), (unique, 0x100003ef, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003eb, 4), (unique, 0x100003ef, 4) | inferred |
| 153 | 0x66ddb4 | (unique, 0x100003eb, 4) = copy((unique, 0x48000, 4)) | (unique, 0x100003eb, 4) | (unique, 0x48000, 4) | inferred |
| 154 | 0x66ddb4 | (unique, 0x100003ef, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100003ef, 4) | (unique, 0x55700, 4) | inferred |
| 155 | 0x66ddb8 | *((unique, 0xef00, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3b200, 4) | exact |
| 156 | 0x66ddb8 | *((unique, 0x73e00, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4) | exact |
| 157 | 0x66ddb8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 158 | 0x66ddb8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 159 | 0x66ddbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x66ddbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 161 | 0x66ddc0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x55e00, 4) | exact |
| 162 | 0x66ddc8 | (unique, 0x2400, 1) = int_sless((const, 0xa, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0xa, 4), (unique, 0x23d00, 4) | inferred |
| 163 | 0x66ddc8 | if ((unique, 0x2400, 1)) goto (ram, 0x66dde4, 1) |  | (ram, 0x66dde4, 1), (unique, 0x2400, 1) | inferred |
| 164 | 0x66ddcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 165 | 0x66ddcc | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x66ddd4 | *((unique, 0xc000, 8)) = (const, 0xd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd, 4) | exact |
| 167 | 0x66ddd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 168 | 0x66ddd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 169 | 0x66ddd8 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x66dddc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000312, 8) | exact |
| 171 | 0x66dddc | (unique, 0x10000312, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 172 | 0x66dde0 | (register, 0x4040, 8)((unique, 0x1000041b, 8)) |  | (register, 0x4040, 8), (unique, 0x1000041b, 8) | inferred |
| 173 | 0x66dde0 | (unique, 0x1000041b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000041b, 8) | (register, 0x4000, 8) | inferred |
| 174 | 0x66dde8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x55e00, 4) | inferred |
| 175 | 0x66dde8 | if ((unique, 0x2400, 1)) goto (ram, 0x66de10, 1) |  | (ram, 0x66de10, 1), (unique, 0x2400, 1) | inferred |
| 176 | 0x66ddec | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | exact |
| 177 | 0x66ddf0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x66ddf0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 179 | 0x66ddf0 | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 180 | 0x66ddf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 181 | 0x66ddf4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 182 | 0x66ddfc | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 183 | 0x66de04 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 184 | 0x66de04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 185 | 0x66de08 | *((unique, 0xc000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | exact |
| 186 | 0x66de08 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 187 | 0x66de08 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 188 | 0x66de08 | (unique, 0xc000, 8) = ptradd((unique, 0x100001e9, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e9, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 189 | 0x66de0c | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 190 | 0x66de0c | if ((unique, 0x2800, 1)) goto (ram, 0x66ddf0, 1) |  | (ram, 0x66ddf0, 1), (unique, 0x2800, 1) | inferred |
| 191 | 0x66de10 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x66de10 | (register, 0x4040, 8) = int_sext((unique, 0x10000423, 4)) | (register, 0x4040, 8) | (unique, 0x10000423, 4) | inferred |
| 193 | 0x66de10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 194 | 0x66de10 | (unique, 0x10000423, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000423, 4) | (unique, 0x4cd00, 4) | inferred |
| 195 | 0x66de14 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 196 | 0x66de1c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000427, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000427, 8) | inferred |
| 197 | 0x66de1c | if ((unique, 0x2400, 1)) goto (ram, 0x66dd74, 1) |  | (ram, 0x66dd74, 1), (unique, 0x2400, 1) | inferred |
| 198 | 0x66de1c | (unique, 0x10000427, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000427, 8) | (register, 0x4040, 8) | inferred |
| 199 | 0x66de24 | (unique, 0x100002d1, 1) = int_sless((const, 0x0, 4), (unique, 0x1000042f, 4)) | (unique, 0x100002d1, 1) | (const, 0x0, 4), (unique, 0x1000042f, 4) | inferred |
| 200 | 0x66de24 | if ((unique, 0x100002d1, 1)) goto (ram, 0x66deb8, 1) |  | (ram, 0x66deb8, 1), (unique, 0x100002d1, 1) | inferred |
| 201 | 0x66de24 | (unique, 0x100002c9, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100002c9, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 202 | 0x66de24 | (unique, 0x100002d2, 4) = phi((unique, 0x48f00, 4), (unique, 0x4cd00, 4)) | (unique, 0x100002d2, 4) | (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | inferred |
| 203 | 0x66de24 | (unique, 0x1000042f, 4) = cast((unique, 0x100002d2, 4)) | (unique, 0x1000042f, 4) | (unique, 0x100002d2, 4) | inferred |
| 204 | 0x66de28 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 205 | 0x66de34 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 206 | 0x66de34 | (register, 0x4040, 8) = phi((unique, 0x100002c9, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100002c9, 8), (register, 0x4040, 8) | inferred |
| 207 | 0x66de34 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 208 | 0x66de34 | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 209 | 0x66de34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000211, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000211, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 210 | 0x66de38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x66de38 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x50, 8) | inferred |
| 212 | 0x66de3c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 213 | 0x66de3c | if ((unique, 0x31400, 1)) goto (ram, 0x66deac, 1) |  | (ram, 0x66deac, 1), (unique, 0x31400, 1) | inferred |
| 214 | 0x66de40 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x66de40 | (register, 0x4040, 8) = int_sext((unique, 0x10000433, 4)) | (register, 0x4040, 8) | (unique, 0x10000433, 4) | inferred |
| 216 | 0x66de40 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 217 | 0x66de40 | (unique, 0x10000433, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000433, 4) | (unique, 0x4cd00, 4) | inferred |
| 218 | 0x66de4c | (unique, 0x10000241, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 219 | 0x66de4c | (unique, 0x23700, 8) = ptradd((unique, 0x10000241, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000241, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 220 | 0x66de50 | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x4cd00, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x4cd00, 4) | inferred |
| 221 | 0x66de50 | if ((unique, 0x1d00, 1)) goto (ram, 0x66de5c, 1) |  | (ram, 0x66de5c, 1), (unique, 0x1d00, 1) | inferred |
| 222 | 0x66de54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 223 | 0x66de58 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 224 | 0x66de58 | if ((unique, 0x31400, 1)) goto (ram, 0x66de7c, 1) |  | (ram, 0x66de7c, 1), (unique, 0x31400, 1) | inferred |
| 225 | 0x66de5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000251, 8) | exact |
| 226 | 0x66de5c | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x66de64 | *((unique, 0xc000, 8)) = (const, 0x34, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x34, 4) | exact |
| 228 | 0x66de64 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 229 | 0x66de68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000259, 8) | exact |
| 230 | 0x66de68 | (unique, 0x10000259, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x66de6c | *((unique, 0x10000437, 8)) = (unique, 0x4cd00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000437, 8), (unique, 0x4cd00, 4) | exact |
| 232 | 0x66de6c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 233 | 0x66de6c | (unique, 0x10000437, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000437, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 234 | 0x66de70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000261, 8) | exact |
| 235 | 0x66de70 | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x66de74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000342, 8) | exact |
| 237 | 0x66de74 | (unique, 0x10000342, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 238 | 0x66de78 | (register, 0x4040, 8)((unique, 0x1000043f, 8)) |  | (register, 0x4040, 8), (unique, 0x1000043f, 8) | inferred |
| 239 | 0x66de78 | (unique, 0x1000043f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000043f, 8) | (register, 0x4000, 8) | inferred |
| 240 | 0x66de7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x66de7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 242 | 0x66de8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000271, 8) | exact |
| 243 | 0x66de8c | (unique, 0x10000271, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 244 | 0x66de90 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000447, 8), (const, 0x1, 4), (const, 0x82, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000447, 8), (const, 0x1, 4), (c... | inferred |
| 245 | 0x66de90 | (unique, 0x10000447, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000447, 8) | (register, 0x4000, 8) | inferred |
| 246 | 0x66de94 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 247 | 0x66dea0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x82, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 248 | 0x66dea4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 249 | 0x66dea4 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x50, 8) | inferred |
| 250 | 0x66dea8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x66dea8 | (register, 0x4040, 8) = int_zext((unique, 0x1000044f, 4)) | (register, 0x4040, 8) | (unique, 0x1000044f, 4) | inferred |
| 252 | 0x66dea8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 253 | 0x66dea8 | (unique, 0x1000044f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000044f, 4) | (unique, 0x48f00, 4) | inferred |
| 254 | 0x66deac | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 255 | 0x66deac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 256 | 0x66deb0 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 257 | 0x66deb0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 258 | 0x66deb4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 259 | 0x66deb4 | if ((unique, 0x2400, 1)) goto (ram, 0x66de34, 1) |  | (ram, 0x66de34, 1), (unique, 0x2400, 1) | inferred |
| 260 | 0x66deb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x66deb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 262 | 0x66dec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000291, 8) | exact |
| 263 | 0x66dec0 | (unique, 0x10000291, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 264 | 0x66dec4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 265 | 0x66dec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x66dec8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 267 | 0x66ded0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a1, 8) | exact |
| 268 | 0x66ded0 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 269 | 0x66ded4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 270 | 0x66ded8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x66ded8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 272 | 0x66dedc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x66dedc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 274 | 0x66dee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x66dee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 276 | 0x66dee4 | *((unique, 0x100002c1, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c1, 8), (register, 0x4040, 8) | exact |
| 277 | 0x66dee4 | (unique, 0x100002c1, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 278 | 0x66def8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x66dc7c\n0x66dc9c"]
    BB1["Block 1\n0x66dcf4\n0x66dcf8"]
    BB2["Block 2\n0x66dcfc\n0x66dd2c"]
    BB3["Block 3\n0x66dd30\n0x66dd68"]
    BB4["Block 4\n0x66dd6c\n0x66dd70"]
    BB5["Block 5\n0x66dd74\n0x66dd94"]
    BB6["Block 6\n0x66dd94\n0x66dd94"]
    BB7["Block 7\n0x66dd94\n0x66dd9c"]
    BB8["Block 8\n0x66dd9c\n0x66dd9c"]
    BB9["Block 9\n0x66dd9c\n0x66ddac"]
    BB10["Block 10\n0x66ddac\n0x66ddac"]
    BB11["Block 11\n0x66ddac\n0x66ddb4"]
    BB12["Block 12\n0x66ddb4\n0x66ddb4"]
    BB13["Block 13\n0x66ddb4\n0x66ddc8"]
    BB14["Block 14\n0x66ddcc\n0x66dde0"]
    BB15["Block 15\n0x66dde4\n0x66dde8"]
    BB16["Block 16\n0x66ddec\n0x66ddec"]
    BB17["Block 17\n0x66ddf0\n0x66de0c"]
    BB18["Block 18\n0x66de10\n0x66de1c"]
    BB19["Block 19\n0x66dca0\n0x66dccc"]
    BB20["Block 20\n0x66dccc\n0x66dccc"]
    BB21["Block 21\n0x66dccc\n0x66dcd8"]
    BB22["Block 22\n0x66dcd8\n0x66dcd8"]
    BB23["Block 23\n0x66dcd8\n0x66dcec"]
    BB24["Block 24\n0x66de24\n0x66de24"]
    BB25["Block 25\n0x66de28\n0x66de30"]
    BB26["Block 26\n0x66de34\n0x66de3c"]
    BB27["Block 27\n0x66de40\n0x66de50"]
    BB28["Block 28\n0x66de54\n0x66de58"]
    BB29["Block 29\n0x66de5c\n0x66de78"]
    BB30["Block 30\n0x66de7c\n0x66dea8"]
    BB31["Block 31\n0x66deac\n0x66deb4"]
    BB32["Block 32\n0x66deb8\n0x66def8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB32
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB5
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66dc7c | 0x66dc9c | 0 | 2 |
| 1 | 0x66dcf4 | 0x66dcf8 | 1 | 2 |
| 2 | 0x66dcfc | 0x66dd2c | 1 | 1 |
| 3 | 0x66dd30 | 0x66dd68 | 2 | 2 |
| 4 | 0x66dd6c | 0x66dd70 | 1 | 1 |
| 5 | 0x66dd74 | 0x66dd94 | 2 | 2 |
| 6 | 0x66dd94 | 0x66dd94 | 1 | 1 |
| 7 | 0x66dd94 | 0x66dd9c | 2 | 2 |
| 8 | 0x66dd9c | 0x66dd9c | 1 | 1 |
| 9 | 0x66dd9c | 0x66ddac | 2 | 2 |
| 10 | 0x66ddac | 0x66ddac | 1 | 1 |
| 11 | 0x66ddac | 0x66ddb4 | 2 | 2 |
| 12 | 0x66ddb4 | 0x66ddb4 | 1 | 1 |
| 13 | 0x66ddb4 | 0x66ddc8 | 2 | 2 |
| 14 | 0x66ddcc | 0x66dde0 | 1 | 1 |
| 15 | 0x66dde4 | 0x66dde8 | 2 | 2 |
| 16 | 0x66ddec | 0x66ddec | 1 | 1 |
| 17 | 0x66ddf0 | 0x66de0c | 2 | 2 |
| 18 | 0x66de10 | 0x66de1c | 2 | 2 |
| 19 | 0x66dca0 | 0x66dccc | 1 | 2 |
| 20 | 0x66dccc | 0x66dccc | 1 | 1 |
| 21 | 0x66dccc | 0x66dcd8 | 2 | 2 |
| 22 | 0x66dcd8 | 0x66dcd8 | 1 | 1 |
| 23 | 0x66dcd8 | 0x66dcec | 2 | 1 |
| 24 | 0x66de24 | 0x66de24 | 2 | 2 |
| 25 | 0x66de28 | 0x66de30 | 1 | 1 |
| 26 | 0x66de34 | 0x66de3c | 2 | 2 |
| 27 | 0x66de40 | 0x66de50 | 1 | 2 |
| 28 | 0x66de54 | 0x66de58 | 1 | 2 |
| 29 | 0x66de5c | 0x66de78 | 2 | 1 |
| 30 | 0x66de7c | 0x66dea8 | 2 | 1 |
| 31 | 0x66deac | 0x66deb4 | 2 | 2 |
| 32 | 0x66deb8 | 0x66def8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x66dc7c\n0x66dc9f"]
    BB1["Block 1\n0x66dca0\n0x66dcef"]
    BB2["Block 2\n0x66dcf0\n0x66dcf3"]
    BB3["Block 3\n0x66dcf4\n0x66dcfb"]
    BB4["Block 4\n0x66dcfc\n0x66dd2f"]
    BB5["Block 5\n0x66dd30\n0x66dd6b"]
    BB6["Block 6\n0x66dd6c\n0x66dd73"]
    BB7["Block 7\n0x66dd74\n0x66ddcb"]
    BB8["Block 8\n0x66ddcc\n0x66dde3"]
    BB9["Block 9\n0x66dde4\n0x66ddeb"]
    BB10["Block 10\n0x66ddec\n0x66ddef"]
    BB11["Block 11\n0x66ddf0\n0x66de0f"]
    BB12["Block 12\n0x66de10\n0x66de1f"]
    BB13["Block 13\n0x66de20\n0x66de27"]
    BB14["Block 14\n0x66de28\n0x66de33"]
    BB15["Block 15\n0x66de34\n0x66de3f"]
    BB16["Block 16\n0x66de40\n0x66de53"]
    BB17["Block 17\n0x66de54\n0x66de5b"]
    BB18["Block 18\n0x66de5c\n0x66de7b"]
    BB19["Block 19\n0x66de7c\n0x66deab"]
    BB20["Block 20\n0x66deac\n0x66deb7"]
    BB21["Block 21\n0x66deb8\n0x66defb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB21
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB15
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66dc7c | 0x66dc9f | 9 |
| 1 | 0x66dca0 | 0x66dcef | 20 |
| 2 | 0x66dcf0 | 0x66dcf3 | 1 |
| 3 | 0x66dcf4 | 0x66dcfb | 2 |
| 4 | 0x66dcfc | 0x66dd2f | 13 |
| 5 | 0x66dd30 | 0x66dd6b | 15 |
| 6 | 0x66dd6c | 0x66dd73 | 2 |
| 7 | 0x66dd74 | 0x66ddcb | 22 |
| 8 | 0x66ddcc | 0x66dde3 | 6 |
| 9 | 0x66dde4 | 0x66ddeb | 2 |
| 10 | 0x66ddec | 0x66ddef | 1 |
| 11 | 0x66ddf0 | 0x66de0f | 8 |
| 12 | 0x66de10 | 0x66de1f | 4 |
| 13 | 0x66de20 | 0x66de27 | 2 |
| 14 | 0x66de28 | 0x66de33 | 3 |
| 15 | 0x66de34 | 0x66de3f | 3 |
| 16 | 0x66de40 | 0x66de53 | 5 |
| 17 | 0x66de54 | 0x66de5b | 2 |
| 18 | 0x66de5c | 0x66de7b | 8 |
| 19 | 0x66de7c | 0x66deab | 12 |
| 20 | 0x66deac | 0x66deb7 | 3 |
| 21 | 0x66deb8 | 0x66defb | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 0 | 19 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 26 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003c3, 8) |
| global_write | addr: (unique, 0x100003cb, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100003d3, 8) |
| global_write | addr: (unique, 0x100003e3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000403, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b810, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b810, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    start_input_pass["start_input_pass"]
    consume_markers_caller["consume_markers"]
    consume_markers_caller --> start_input_pass
    None_callee[""]
    start_input_pass --->|"indirect"| None_callee
    jdiv_round_up_callee["jdiv_round_up"]
    start_input_pass -->|"call"| jdiv_round_up_callee
    jdiv_round_up_callee["jdiv_round_up"]
    start_input_pass -->|"call"| jdiv_round_up_callee
    None_callee[""]
    start_input_pass --->|"indirect"| None_callee
    None_callee[""]
    start_input_pass --->|"indirect"| None_callee
    None_callee[""]
    start_input_pass --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    start_input_pass -->|"call"| memcpy_callee
    None_callee[""]
    start_input_pass --->|"indirect"| None_callee
    None_callee[""]
    start_input_pass --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `consume_markers` | `—` | `0x66d8dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66dd2c` | Yes | No |  |
| `jdiv_round_up` | `—` | `0x31b810` | `0x66dd3c` | No | Yes | jdiv_round_up |
| `jdiv_round_up` | `—` | `0x31b810` | `0x66dd54` | No | Yes | jdiv_round_up |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66dde0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66de78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66de90` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x66dea0` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66dec4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ded4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bb60` | — | — | INDIRECTION | No | Yes |
| `0x8ddf18` | — | — | DATA | No | Yes |
| `0x66dba8` | consume_markers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d8c8` | jinit_input_controller | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | start_input_pass | — | WRITE | Yes | Yes |
