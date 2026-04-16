# Function: `per_scan_setup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x668fc8` |
| **Signature** | `void per_scan_setup(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x668fc8` .. `0x66918b` |

## Function Metadata

**Comment:**

JCMASTER.C:308
DWARF DIE: c5d919
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x668fc8
 * Signature: void per_scan_setup(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jdiv_round_up @ 0x31b810 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: long | long
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

/* JCMASTER.C:308
   DWARF DIE: c5d919
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void per_scan_setup(j_compress_ptr cinfo)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  jpeg_component_info *pjVar7;
  long lVar8;
  
                    /* Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: int tmp@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: int mcublks@[???] */
  if (cinfo->comps_in_scan == 1) {
    pjVar7 = cinfo->cur_comp_info[0];
    cinfo->MCUs_per_row = pjVar7->width_in_blocks;
    cinfo->MCU_rows_in_scan = pjVar7->height_in_blocks;
    uVar1 = pjVar7->v_samp_factor;
    pjVar7->MCU_blocks = 1;
    pjVar7->MCU_sample_width = 8;
    pjVar7->MCU_width = 1;
    pjVar7->MCU_height = 1;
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
    lVar8 = jdiv_round_up((ulong)cinfo->image_width,(long)cinfo->max_h_samp_factor << 3);
    cinfo->MCUs_per_row = (JDIMENSION)lVar8;
    lVar8 = jdiv_round_up((ulong)cinfo->image_height,(long)cinfo->max_v_samp_factor << 3);
    cinfo->MCU_rows_in_scan = (JDIMENSION)lVar8;
    cinfo->blocks_in_MCU = 0;
    if (0 < cinfo->comps_in_scan) {
      lVar8 = 0;
      do {
        pjVar7 = cinfo->cur_comp_info[lVar8];
        uVar1 = pjVar7->h_samp_factor;
        uVar3 = pjVar7->v_samp_factor;
        iVar6 = uVar3 * uVar1;
        pjVar7->MCU_blocks = iVar6;
        pjVar7->MCU_sample_width = uVar1 << 3;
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
            cinfo->MCU_membership[iVar2] = (int)lVar8;
          } while (1 < iVar6);
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 < cinfo->comps_in_scan);
    }
  }
  if (0 < cinfo->restart_in_rows) {
                    /* Begin: lexical_block_0
                       Unresolved local var: long nominal@[???] */
    lVar8 = (ulong)cinfo->MCUs_per_row * (long)cinfo->restart_in_rows;
    if (0xfffe < lVar8) {
      lVar8 = 0xffff;
    }
    cinfo->restart_interval = (uint)lVar8;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x668fdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x668fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x668fe0` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x668fe0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 4 | `0x668fe4` | **CBRANCH** | `` | `(ram, 0x669030, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x668fe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x668fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x668ff8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x668ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x668ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 10 | `0x668ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x669000` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x669000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x669004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x669004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x669008` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x669008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66900c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x66900c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x669010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x1, 4)` | Store value to memory address |
| 20 | `0x669010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x1, 4)` | Store value to memory address |
| 21 | `0x669010` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x669010` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x669010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000284, 8), (const, 0x8, 4)` | Store value to memory address |
| 24 | `0x669010` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x669010` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x669010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000294, 8), (const, 0x1, 4)` | Store value to memory address |
| 27 | `0x669014` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x669014` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x669014` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x669014` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 31 | `0x669014` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x669018` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 33 | `0x669018` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x48f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 34 | `0x66901c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x669020` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x669020` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002c4, 4), (unique, 0x100002c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x669020` | **COPY** | `(unique, 0x100002c4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 38 | `0x669020` | **COPY** | `(unique, 0x100002c8, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 39 | `0x669024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4)` | Store value to memory address |
| 40 | `0x669024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 41 | `0x669024` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x669024` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x669028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x1, 4)` | Store value to memory address |
| 44 | `0x669028` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x669028` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x669028` | **PTRADD** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x669028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x66902c` | **BRANCH** | `` | `(ram, 0x669158, 1)` | Unconditional jump to target address |
| 49 | `0x669030` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x7a800, 4)` | Unsigned integer less-than (<) |
| 50 | `0x669034` | **CBRANCH** | `` | `(ram, 0x66906c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x669038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8)` | Load value from memory address |
| 52 | `0x669038` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x669044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4)` | Store value to memory address |
| 54 | `0x669044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x669048` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x669048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x66904c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 58 | `0x66904c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x669050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x669050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x669050` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x669054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000104, 8)` | Load value from memory address |
| 63 | `0x669054` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x66905c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 65 | `0x66905c` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x66905c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002d4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x66905c` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x669060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 69 | `0x669060` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x669064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8)` | Load value from memory address |
| 71 | `0x669064` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x669068` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002dc, 8)` | Indirect (virtual/computed) function call |
| 73 | `0x669068` | **CAST** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 74 | `0x66906c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x66906c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x66906c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x669070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x669070` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x669070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x669074` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 81 | `0x669078` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 82 | `0x66907c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x66907c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x66907c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x669080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x669080` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x669080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x669084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 89 | `0x669084` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x669084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x669088` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 92 | `0x669090` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b810, 8), (register, 0x4040, 8), (register, 0x4008, 8)` | Direct function call |
| 93 | `0x669094` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x669094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x669098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 96 | `0x669098` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x669098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x66909c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x66909c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6690a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 101 | `0x6690a4` | **CBRANCH** | `` | `(ram, 0x669158, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6690a8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x6690b0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6690b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x6690b4` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6690b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6690b8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 108 | `0x6690b8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 109 | `0x6690b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6690b8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6690bc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 112 | `0x6690bc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 113 | `0x6690bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6690bc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6690c0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 116 | `0x6690c4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x47c00, 4), (const, 0x3, 4)` | Left bit shift |
| 117 | `0x6690c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 118 | `0x6690c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 119 | `0x6690c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6690c8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6690cc` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x6690cc` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x6690cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6690cc` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4)` | Unsigned integer division |
| 125 | `0x6690cc` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6690d0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 127 | `0x6690d0` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x47c00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 128 | `0x6690d4` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x6690d4` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 130 | `0x6690d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6690d4` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4)` | Unsigned integer division |
| 132 | `0x6690d4` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6690d8` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 134 | `0x6690d8` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x48000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 135 | `0x6690dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x6690e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 137 | `0x6690e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 138 | `0x6690e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6690e0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6690e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6690e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002bc, 4), (unique, 0x100002c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6690e4` | **COPY** | `(unique, 0x100002bc, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 143 | `0x6690e4` | **COPY** | `(unique, 0x100002c0, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 144 | `0x6690e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x6690ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6690ec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002b4, 4), (unique, 0x100002b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6690ec` | **COPY** | `(unique, 0x100002b4, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 148 | `0x6690ec` | **COPY** | `(unique, 0x100002b8, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 149 | `0x6690f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 150 | `0x6690f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 151 | `0x6690f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6690f0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6690f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x6690f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6690f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x55e00, 4)` | Integer addition |
| 156 | `0x669100` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xa, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 157 | `0x669100` | **CBRANCH** | `` | `(ram, 0x66911c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 158 | `0x669104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8)` | Load value from memory address |
| 159 | `0x669104` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x66910c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd, 4)` | Store value to memory address |
| 161 | `0x66910c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x669110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 163 | `0x669110` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x669114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 165 | `0x669114` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x669118` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002e4, 8)` | Indirect (virtual/computed) function call |
| 167 | `0x669118` | **CAST** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 168 | `0x669120` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 169 | `0x669120` | **CBRANCH** | `` | `(ram, 0x669148, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 170 | `0x669124` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Integer addition |
| 171 | `0x669128` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x669128` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 173 | `0x669128` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x669128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x66912c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 176 | `0x669134` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 177 | `0x66913c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 178 | `0x66913c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x669140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 180 | `0x669140` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x669140` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x669140` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001ac, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x669144` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 184 | `0x669144` | **CBRANCH** | `` | `(ram, 0x669128, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 185 | `0x669148` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x669148` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 187 | `0x669148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x66914c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 189 | `0x669154` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 190 | `0x669154` | **CBRANCH** | `` | `(ram, 0x6690b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 191 | `0x669158` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x669158` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 193 | `0x669158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x669160` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 195 | `0x669160` | **CBRANCH** | `` | `(ram, 0x66917c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 196 | `0x669164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x669164` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x669164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x669168` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 200 | `0x669174` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xfffe, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 201 | `0x669174` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x669174` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xffff, 8)` | Direct copy/assignment of a value |
| 203 | `0x669174` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x669178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 205 | `0x669178` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x669178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10c, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x669188` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 329 | 530 | 201 |
| uVar3 | (unique, 0x48000, 4) | ? | — | 252 | 1056 | 804 |
| uVar3 | (unique, 0x55700, 4) | ? | — | 74 | 1061 | 987 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 73 | 578 | 505 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 68 | 578 | 510 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 71 | 578 | 507 |
| uVar3 | (unique, 0x100002b4, 4) | ? | — | 530 | 1056 | 526 |
| uVar3 | (unique, 0x100002b8, 4) | ? | — | 530 | 1057 | 527 |
| uVar4 | (unique, 0x55700, 4) | ? | — | 280 | 1059 | 779 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 279 | 577 | 298 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 274 | 577 | 303 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 277 | 577 | 300 |
| uVar5 | (unique, 0x55700, 4) | ? | — | 288 | 1057 | 769 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 287 | 574 | 287 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 282 | 574 | 292 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 285 | 574 | 289 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 379 | 915 | 536 |
| iVar6 | (unique, 0x55e00, 4) | ? | — | 264 | 379 | 115 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 386 | 915 | 529 |
| iVar6 | (register, 0x4040, 4) | ? | — | 386 | 915 | 529 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 247 | 1045 | 798 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 43 | 1050 | 1007 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 427 | 826 | 399 |
| lVar8 | (unique, 0x3b500, 8) | ? | — | 535 | 699 | 164 |
| lVar8 | (unique, 0x3b500, 8) | ? | — | 133 | 535 | 402 |
| lVar8 | (register, 0x4000, 8) | ? | — | 203 | 677 | 474 |
| lVar8 | (register, 0x4000, 8) | ? | — | 215 | 678 | 463 |
| lVar8 | (register, 0x4040, 8) | ? | — | 117 | 535 | 418 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 427 | 1031 | 604 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 236 | 826 | 590 |
| cinfo | (register, 0x4000, 8) | ? | — | 983 | 1065 | 82 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 327 | 533 | 206 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 95 | 534 | 439 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 249 | 1058 | 809 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 64 | 1060 | 996 |
| uVar1 | (unique, 0x100002bc, 4) | ? | — | 533 | 1058 | 525 |
| uVar1 | (unique, 0x100002c0, 4) | ? | — | 533 | 1059 | 526 |
| uVar1 | (unique, 0x100002c4, 4) | ? | — | 534 | 1060 | 526 |
| uVar1 | (unique, 0x100002c8, 4) | ? | — | 534 | 1061 | 527 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 384 | 401 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3b200, 4) | 0x6690ec | STORE@0x6690f0 |
| uVar3 | (unique, 0x82b00, 4) | 0x669014 | INT_MULT@0x669018 |
| uVar4 | (unique, 0x82b00, 4) | 0x6690cc | INT_MULT@0x6690d0 |
| uVar5 | (unique, 0x82b00, 4) | 0x6690d4 | INT_MULT@0x6690d8 |
| iVar6 | (register, 0x4040, 4) | 0x669128 | INT_ADD@0x66912c |
| lVar8 | (unique, 0x3b500, 8) | 0x669174 | SUBPIECE@0x669178 |
| lVar8 | (register, 0x40a0, 8) | 0x6690b0 | PTRADD@0x6690b4, SUBPIECE@0x669140, INT_ADD@0x66914c |
| uVar1 | (unique, 0x3b200, 4) | 0x6690e4 | STORE@0x6690f0 |
| uVar1 | (unique, 0x3b200, 4) | 0x669020 | STORE@0x669024 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 154

## Decompiler AST

Nodes: 446 | Edges: 445

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x668fc8 | — |
| block_1 | BlockNode | B1 | 0x669030 | — |
| block_2 | BlockNode | B2 | 0x669038 | — |
| block_3 | BlockNode | B3 | 0x66906c | — |
| block_4 | BlockNode | B4 | 0x6690a8 | — |
| block_5 | BlockNode | B5 | 0x6690b0 | — |
| block_6 | BlockNode | B6 | 0x6690cc | — |
| block_7 | BlockNode | B7 | 0x6690cc | — |
| block_8 | BlockNode | B8 | 0x6690d4 | — |
| block_9 | BlockNode | B9 | 0x6690d4 | — |
| block_10 | BlockNode | B10 | 0x6690e4 | — |
| block_11 | BlockNode | B11 | 0x6690e4 | — |
| block_12 | BlockNode | B12 | 0x6690ec | — |
| block_13 | BlockNode | B13 | 0x6690ec | — |
| block_14 | BlockNode | B14 | 0x669104 | — |
| block_15 | BlockNode | B15 | 0x66911c | — |
| block_16 | BlockNode | B16 | 0x669124 | — |
| block_17 | BlockNode | B17 | 0x669128 | — |
| block_18 | BlockNode | B18 | 0x669148 | — |
| block_19 | BlockNode | B19 | 0x668fe8 | — |
| block_20 | BlockNode | B20 | 0x669014 | — |
| block_21 | BlockNode | B21 | 0x669014 | — |
| block_22 | BlockNode | B22 | 0x669020 | — |
| block_23 | BlockNode | B23 | 0x669020 | — |
| block_24 | BlockNode | B24 | 0x669158 | — |
| block_25 | BlockNode | B25 | 0x669164 | — |
| block_26 | BlockNode | B26 | 0x669174 | — |
| block_27 | BlockNode | B27 | 0x669174 | — |
| block_28 | BlockNode | B28 | 0x66917c | — |
| stmt_0 | StmtNode | load | 0x668fdc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x668fdc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x668fe0 | 2 |
| expr_5 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x668fe0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x668fe4 | 4 |
| expr_9 | ExprNode | None (ram, 0x669030, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x668fe8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x668fe8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_14 | StmtNode | load | 0x668ff8 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x668ff8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x668ffc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x668ffc | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_22 | StmtNode | load | 0x669000 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x669000 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | store | 0x669004 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x669004 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x15c, 8) | — | — |
| stmt_30 | StmtNode | load | 0x669008 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x669008 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | load | 0x66900c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66900c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | store | 0x669010 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | store | 0x669010 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x669010 | 21 |
| expr_43 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x669010 | 22 |
| expr_45 | ExprNode | (unique, 0x10000284, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_46 | StmtNode | store | 0x669010 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000284, 8), (const, 0x8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x669010 | 24 |
| expr_49 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x669010 | 25 |
| expr_51 | ExprNode | (unique, 0x10000294, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_52 | StmtNode | store | 0x669010 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000294, 8), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x669014 | 27 |
| expr_55 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x669014 | 28 |
| expr_57 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x669014 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x669014 | 30 |
| expr_61 | ExprNode | (unique, 0x82b00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x669014 | 31 |
| expr_63 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x669018 | 32 |
| expr_65 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x669018 | 33 |
| expr_67 | ExprNode | (unique, 0x55700, 4) (unique, 0x48f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x66901c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x55700, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x669020 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x669020 | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002c4, 4), (unique, 0x100002c8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x669020 | 37 |
| expr_75 | ExprNode | (unique, 0x100002c4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x669020 | 38 |
| expr_77 | ExprNode | (unique, 0x100002c8, 4) (unique, 0x55700, 4) | — | — |
| stmt_78 | StmtNode | store | 0x669024 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | store | 0x669024 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x669024 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x669024 | 42 |
| expr_85 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_86 | StmtNode | store | 0x669028 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x669028 | 44 |
| expr_89 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x669028 | 45 |
| expr_91 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x669028 | 46 |
| expr_93 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002a4, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_94 | StmtNode | store | 0x669028 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x66902c | 48 |
| expr_97 | ExprNode | None (ram, 0x669158, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x669030 | 49 |
| expr_99 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x7a800, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x669034 | 50 |
| expr_101 | ExprNode | None (ram, 0x66906c, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | load | 0x669038 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ec, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x669038 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x669044 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x669044 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | load | 0x669048 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x669048 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_114 | StmtNode | load | 0x66904c | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66904c | 58 |
| expr_117 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | store | 0x669050 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cc, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x669050 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x669050 | 61 |
| expr_123 | ExprNode | (unique, 0x100002cc, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | load | 0x669054 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000104, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x669054 | 63 |
| expr_127 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | store | 0x66905c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x66905c | 65 |
| expr_131 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66905c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d4, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66905c | 67 |
| expr_135 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100001ec, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | load | 0x669060 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x669060 | 69 |
| expr_139 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x669064 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fc, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x669064 | 71 |
| expr_143 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | call | 0x669068 | 72 |
| expr_145 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002dc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x669068 | 73 |
| expr_147 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | load | 0x66906c | 74 |
| expr_149 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66906c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x66906c | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_154 | StmtNode | load | 0x669070 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x669070 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x669070 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x669074 | 80 |
| expr_161 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_162 | StmtNode | call | 0x669078 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_164 | StmtNode | load | 0x66907c | 82 |
| expr_165 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66907c | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x66907c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_170 | StmtNode | load | 0x669080 | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x669080 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x669080 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_176 | StmtNode | store | 0x669084 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x669084 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x669084 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x669088 | 91 |
| expr_183 | ExprNode | (register, 0x4008, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_184 | StmtNode | call | 0x669090 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x31b810, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_186 | StmtNode | load | 0x669094 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x669094 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_190 | StmtNode | store | 0x669098 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x669098 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x669098 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x15c, 8) | — | — |
| stmt_196 | StmtNode | store | 0x66909c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x66909c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6690a4 | 100 |
| expr_201 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x6690a4 | 101 |
| expr_203 | ExprNode | None (ram, 0x669158, 1), (unique, 0x2400, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6690a8 | 102 |
| expr_205 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6690b0 | 103 |
| expr_207 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6690b4 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6690b4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6690b4 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_214 | StmtNode | load | 0x6690b8 | 107 |
| expr_215 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6690b8 | 108 |
| expr_217 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6690b8 | 109 |
| expr_219 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6690b8 | 110 |
| expr_221 | ExprNode | (unique, 0x47f00, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6690bc | 111 |
| expr_223 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_224 | StmtNode | load | 0x6690bc | 112 |
| expr_225 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6690bc | 113 |
| expr_227 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6690bc | 114 |
| expr_229 | ExprNode | (unique, 0x47f00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6690c0 | 115 |
| expr_231 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6690c4 | 116 |
| expr_233 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x47c00, 4), (const, 0x3, 4) | — | — |
| stmt_234 | StmtNode | store | 0x6690c8 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x55e00, 4) | — | — |
| stmt_236 | StmtNode | store | 0x6690c8 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6690c8 | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6690c8 | 120 |
| expr_241 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6690cc | 121 |
| expr_243 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6690cc | 122 |
| expr_245 | ExprNode | (unique, 0x82c00, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x6690cc | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6690cc | 124 |
| expr_249 | ExprNode | (unique, 0x82b00, 4) (unique, 0x47c00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6690cc | 125 |
| expr_251 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6690d0 | 126 |
| expr_253 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6690d0 | 127 |
| expr_255 | ExprNode | (unique, 0x55700, 4) (unique, 0x47c00, 4), (unique, 0x55500, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6690d4 | 128 |
| expr_257 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6690d4 | 129 |
| expr_259 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x6690d4 | 130 |
| expr_261 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6690d4 | 131 |
| expr_263 | ExprNode | (unique, 0x82b00, 4) (unique, 0x48000, 4), (unique, 0x48000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6690d4 | 132 |
| expr_265 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6690d8 | 133 |
| expr_267 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6690d8 | 134 |
| expr_269 | ExprNode | (unique, 0x55700, 4) (unique, 0x48000, 4), (unique, 0x55500, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6690dc | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x55700, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | store | 0x6690e0 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_274 | StmtNode | store | 0x6690e0 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6690e0 | 138 |
| expr_277 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6690e0 | 139 |
| expr_279 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x6690e4 | 140 |
| expr_281 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6690e4 | 141 |
| expr_283 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002bc, 4), (unique, 0x100002c0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6690e4 | 142 |
| expr_285 | ExprNode | (unique, 0x100002bc, 4) (unique, 0x47c00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6690e4 | 143 |
| expr_287 | ExprNode | (unique, 0x100002c0, 4) (unique, 0x55700, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6690e8 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x55700, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x6690ec | 145 |
| expr_291 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6690ec | 146 |
| expr_293 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002b4, 4), (unique, 0x100002b8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6690ec | 147 |
| expr_295 | ExprNode | (unique, 0x100002b4, 4) (unique, 0x48000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6690ec | 148 |
| expr_297 | ExprNode | (unique, 0x100002b8, 4) (unique, 0x55700, 4) | — | — |
| stmt_298 | StmtNode | store | 0x6690f0 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3b200, 4) | — | — |
| stmt_300 | StmtNode | store | 0x6690f0 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6690f0 | 151 |
| expr_303 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6690f0 | 152 |
| expr_305 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_306 | StmtNode | load | 0x6690f4 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6690f4 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6690f8 | 155 |
| expr_311 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x669100 | 156 |
| expr_313 | ExprNode | (unique, 0x2400, 1) (const, 0xa, 4), (unique, 0x23d00, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x669100 | 157 |
| expr_315 | ExprNode | None (ram, 0x66911c, 1), (unique, 0x2400, 1) | — | — |
| stmt_316 | StmtNode | load | 0x669104 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x669104 | 159 |
| expr_319 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | store | 0x66910c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x66910c | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_324 | StmtNode | load | 0x669110 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x669110 | 163 |
| expr_327 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | load | 0x669114 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000214, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x669114 | 165 |
| expr_331 | ExprNode | (unique, 0x10000214, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | call | 0x669118 | 166 |
| expr_333 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002e4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x669118 | 167 |
| expr_335 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x669120 | 168 |
| expr_337 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x55e00, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x669120 | 169 |
| expr_339 | ExprNode | None (ram, 0x669148, 1), (unique, 0x2400, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x669124 | 170 |
| expr_341 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | load | 0x669128 | 171 |
| expr_343 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x669128 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x669128 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x669128 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x66912c | 175 |
| expr_351 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x669134 | 176 |
| expr_353 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | store | 0x66913c | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x66913c | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_358 | StmtNode | store | 0x669140 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x669140 | 180 |
| expr_361 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x669140 | 181 |
| expr_363 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x669140 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ac, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_366 | StmtNode | assignment | 0x669144 | 183 |
| expr_367 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x669144 | 184 |
| expr_369 | ExprNode | None (ram, 0x669128, 1), (unique, 0x2800, 1) | — | — |
| stmt_370 | StmtNode | load | 0x669148 | 185 |
| expr_371 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x669148 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x669148 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x66914c | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x669154 | 189 |
| expr_379 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x669154 | 190 |
| expr_381 | ExprNode | None (ram, 0x6690b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_382 | StmtNode | load | 0x669158 | 191 |
| expr_383 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x669158 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x669158 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x669160 | 194 |
| expr_389 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x669160 | 195 |
| expr_391 | ExprNode | None (ram, 0x66917c, 1), (unique, 0x2400, 1) | — | — |
| stmt_392 | StmtNode | load | 0x669164 | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x669164 | 197 |
| expr_395 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x669164 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x669168 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x669174 | 200 |
| expr_401 | ExprNode | (unique, 0x3d00, 1) (const, 0xfffe, 8), (register, 0x4040, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x669174 | 201 |
| expr_403 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x669174 | 202 |
| expr_405 | ExprNode | (unique, 0x3b500, 8) (const, 0xffff, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x669174 | 203 |
| expr_407 | ExprNode | (unique, 0x3b500, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_408 | StmtNode | store | 0x669178 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x669178 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 4) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x669178 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10c, 8) | — | — |
| stmt_414 | StmtNode | return | 0x669188 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x668fdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x668fdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 2 | 0x668fe0 | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 3 | 0x668fe0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x668fe4 | if ((register, 0x108, 1)) goto (ram, 0x669030, 1) |  | (ram, 0x669030, 1), (register, 0x108, 1) | inferred |
| 5 | 0x668fe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x668fe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 7 | 0x668ff8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x668ff8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 9 | 0x668ffc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 10 | 0x668ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 11 | 0x669000 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x669000 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 13 | 0x669004 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x669004 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 15 | 0x669008 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x669008 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 17 | 0x66900c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x66900c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 19 | 0x669010 | *((unique, 0x1000027c, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x1, 4) | exact |
| 20 | 0x669010 | *((unique, 0x1000028c, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x1, 4) | exact |
| 21 | 0x669010 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x1000027c, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 22 | 0x669010 | (unique, 0x10000284, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000284, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 23 | 0x669010 | *((unique, 0x10000284, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000284, 8), (const, 0x8, 4) | exact |
| 24 | 0x669010 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1000028c, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 25 | 0x669010 | (unique, 0x10000294, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0x10000294, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 26 | 0x669010 | *((unique, 0x10000294, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000294, 8), (const, 0x1, 4) | exact |
| 27 | 0x669014 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x669014 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x669014 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 30 | 0x669014 | (unique, 0x82b00, 4) = int_div((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 31 | 0x669014 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 32 | 0x669018 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 33 | 0x669018 | (unique, 0x55700, 4) = (unique, 0x48f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x48f00, 4), (unique, 0x55500, 4) | exact |
| 34 | 0x66901c | (register, 0x108, 1) = int_notequal((unique, 0x55700, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 35 | 0x669020 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x669020 | (unique, 0x3b200, 4) = phi((unique, 0x100002c4, 4), (unique, 0x100002c8, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002c4, 4), (unique, 0x100002c8, 4) | inferred |
| 37 | 0x669020 | (unique, 0x100002c4, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100002c4, 4) | (unique, 0x48f00, 4) | inferred |
| 38 | 0x669020 | (unique, 0x100002c8, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100002c8, 4) | (unique, 0x55700, 4) | inferred |
| 39 | 0x669024 | *((unique, 0xef00, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4) | exact |
| 40 | 0x669024 | *((unique, 0x73e00, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4) | exact |
| 41 | 0x669024 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 42 | 0x669024 | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 43 | 0x669028 | *((unique, 0x1000029c, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x1, 4) | exact |
| 44 | 0x669028 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 45 | 0x669028 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 46 | 0x669028 | (unique, 0x100002ac, 8) = ptradd((unique, 0x100002a4, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 47 | 0x669028 | *((unique, 0x100002ac, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x0, 4) | exact |
| 48 | 0x66902c | branch((ram, 0x669158, 1)) |  | (ram, 0x669158, 1) | inferred |
| 49 | 0x669030 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x7a800, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x7a800, 4) | inferred |
| 50 | 0x669034 | if ((register, 0x105, 1)) goto (ram, 0x66906c, 1) |  | (ram, 0x66906c, 1), (register, 0x105, 1) | inferred |
| 51 | 0x669038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ec, 8) | exact |
| 52 | 0x669038 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x669044 | *((unique, 0xc000, 8)) = (const, 0x1a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | exact |
| 54 | 0x669044 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 55 | 0x669048 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x669048 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 57 | 0x66904c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 58 | 0x66904c | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x669050 | *((unique, 0x100002cc, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cc, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x669050 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 61 | 0x669050 | (unique, 0x100002cc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100002cc, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 62 | 0x669054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000104, 8) | exact |
| 63 | 0x669054 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x66905c | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 65 | 0x66905c | (unique, 0x100001ec, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x100001ec, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 66 | 0x66905c | (unique, 0xc000, 8) = ptradd((unique, 0x100002d4, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d4, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 67 | 0x66905c | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 4)) | (unique, 0x100002d4, 8) | (unique, 0x100001ec, 8), (const, 0x0, 4) | inferred |
| 68 | 0x669060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 69 | 0x669060 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x669064 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fc, 8) | exact |
| 71 | 0x669064 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x669068 | (register, 0x4040, 8)((unique, 0x100002dc, 8)) |  | (register, 0x4040, 8), (unique, 0x100002dc, 8) | inferred |
| 73 | 0x669068 | (unique, 0x100002dc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x66906c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x66906c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 76 | 0x66906c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 77 | 0x669070 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x669070 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 79 | 0x669070 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 80 | 0x669074 | (register, 0x4008, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 81 | 0x669078 | (register, 0x4000, 8) = (ram, 0x31b810, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 82 | 0x66907c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x66907c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 84 | 0x66907c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 85 | 0x669080 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x669080 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 87 | 0x669080 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 88 | 0x669084 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 89 | 0x669084 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 90 | 0x669084 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 91 | 0x669088 | (register, 0x4008, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4008, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 92 | 0x669090 | (register, 0x4000, 8) = (ram, 0x31b810, 8)((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b810, 8), (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 93 | 0x669094 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x669094 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 95 | 0x669098 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 96 | 0x669098 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 97 | 0x669098 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 98 | 0x66909c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 99 | 0x66909c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 100 | 0x6690a4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 101 | 0x6690a4 | if ((unique, 0x2400, 1)) goto (ram, 0x669158, 1) |  | (ram, 0x669158, 1), (unique, 0x2400, 1) | inferred |
| 102 | 0x6690a8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x6690b0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x6690b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x6690b4 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 106 | 0x6690b4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000164, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 107 | 0x6690b8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 108 | 0x6690b8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 109 | 0x6690b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 110 | 0x6690b8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 111 | 0x6690bc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 112 | 0x6690bc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 113 | 0x6690bc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 114 | 0x6690bc | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 115 | 0x6690c0 | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 116 | 0x6690c4 | (unique, 0x4fd00, 4) = int_left((unique, 0x47c00, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x47c00, 4), (const, 0x3, 4) | inferred |
| 117 | 0x6690c8 | *((unique, 0xef00, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x55e00, 4) | exact |
| 118 | 0x6690c8 | *((unique, 0x73e00, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x4fd00, 4) | exact |
| 119 | 0x6690c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 120 | 0x6690c8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 121 | 0x6690cc | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 122 | 0x6690cc | (unique, 0x82c00, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 123 | 0x6690cc | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 124 | 0x6690cc | (unique, 0x82b00, 4) = int_div((unique, 0x47c00, 4), (unique, 0x47c00, 4)) | (unique, 0x82b00, 4) | (unique, 0x47c00, 4), (unique, 0x47c00, 4) | inferred |
| 125 | 0x6690cc | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 126 | 0x6690d0 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x47c00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x47c00, 4) | inferred |
| 127 | 0x6690d0 | (unique, 0x55700, 4) = (unique, 0x47c00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x47c00, 4), (unique, 0x55500, 4) | exact |
| 128 | 0x6690d4 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 129 | 0x6690d4 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 130 | 0x6690d4 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 131 | 0x6690d4 | (unique, 0x82b00, 4) = int_div((unique, 0x48000, 4), (unique, 0x48000, 4)) | (unique, 0x82b00, 4) | (unique, 0x48000, 4), (unique, 0x48000, 4) | inferred |
| 132 | 0x6690d4 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 133 | 0x6690d8 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48000, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48000, 4) | inferred |
| 134 | 0x6690d8 | (unique, 0x55700, 4) = (unique, 0x48000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x48000, 4), (unique, 0x55500, 4) | exact |
| 135 | 0x6690dc | (register, 0x108, 1) = int_notequal((unique, 0x55700, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 136 | 0x6690e0 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 137 | 0x6690e0 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 138 | 0x6690e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 139 | 0x6690e0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 140 | 0x6690e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 141 | 0x6690e4 | (unique, 0x3b200, 4) = phi((unique, 0x100002bc, 4), (unique, 0x100002c0, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002bc, 4), (unique, 0x100002c0, 4) | inferred |
| 142 | 0x6690e4 | (unique, 0x100002bc, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x100002bc, 4) | (unique, 0x47c00, 4) | inferred |
| 143 | 0x6690e4 | (unique, 0x100002c0, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100002c0, 4) | (unique, 0x55700, 4) | inferred |
| 144 | 0x6690e8 | (register, 0x108, 1) = int_notequal((unique, 0x55700, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 145 | 0x6690ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 146 | 0x6690ec | (unique, 0x3b200, 4) = phi((unique, 0x100002b4, 4), (unique, 0x100002b8, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002b4, 4), (unique, 0x100002b8, 4) | inferred |
| 147 | 0x6690ec | (unique, 0x100002b4, 4) = copy((unique, 0x48000, 4)) | (unique, 0x100002b4, 4) | (unique, 0x48000, 4) | inferred |
| 148 | 0x6690ec | (unique, 0x100002b8, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100002b8, 4) | (unique, 0x55700, 4) | inferred |
| 149 | 0x6690f0 | *((unique, 0xef00, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3b200, 4) | exact |
| 150 | 0x6690f0 | *((unique, 0x73e00, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4) | exact |
| 151 | 0x6690f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 152 | 0x6690f0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 153 | 0x6690f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x6690f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 155 | 0x6690f8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x55e00, 4) | exact |
| 156 | 0x669100 | (unique, 0x2400, 1) = int_sless((const, 0xa, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0xa, 4), (unique, 0x23d00, 4) | inferred |
| 157 | 0x669100 | if ((unique, 0x2400, 1)) goto (ram, 0x66911c, 1) |  | (ram, 0x66911c, 1), (unique, 0x2400, 1) | inferred |
| 158 | 0x669104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017c, 8) | exact |
| 159 | 0x669104 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x66910c | *((unique, 0xc000, 8)) = (const, 0xd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd, 4) | exact |
| 161 | 0x66910c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 162 | 0x669110 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 163 | 0x669110 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x669114 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 165 | 0x669114 | (unique, 0x10000214, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 166 | 0x669118 | (register, 0x4040, 8)((unique, 0x100002e4, 8)) |  | (register, 0x4040, 8), (unique, 0x100002e4, 8) | inferred |
| 167 | 0x669118 | (unique, 0x100002e4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8) | inferred |
| 168 | 0x669120 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x55e00, 4) | inferred |
| 169 | 0x669120 | if ((unique, 0x2400, 1)) goto (ram, 0x669148, 1) |  | (ram, 0x669148, 1), (unique, 0x2400, 1) | inferred |
| 170 | 0x669124 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | exact |
| 171 | 0x669128 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x669128 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 173 | 0x669128 | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 174 | 0x669128 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 175 | 0x66912c | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 176 | 0x669134 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 177 | 0x66913c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 178 | 0x66913c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 179 | 0x669140 | *((unique, 0xc000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | exact |
| 180 | 0x669140 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 181 | 0x669140 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 182 | 0x669140 | (unique, 0xc000, 8) = ptradd((unique, 0x100001ac, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ac, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 183 | 0x669144 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 184 | 0x669144 | if ((unique, 0x2800, 1)) goto (ram, 0x669128, 1) |  | (ram, 0x669128, 1), (unique, 0x2800, 1) | inferred |
| 185 | 0x669148 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x669148 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 187 | 0x669148 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 188 | 0x66914c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 189 | 0x669154 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 190 | 0x669154 | if ((unique, 0x2400, 1)) goto (ram, 0x6690b0, 1) |  | (ram, 0x6690b0, 1), (unique, 0x2400, 1) | inferred |
| 191 | 0x669158 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x669158 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 193 | 0x669158 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 194 | 0x669160 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 195 | 0x669160 | if ((unique, 0x2400, 1)) goto (ram, 0x66917c, 1) |  | (ram, 0x66917c, 1), (unique, 0x2400, 1) | inferred |
| 196 | 0x669164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x669164 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 198 | 0x669164 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 199 | 0x669168 | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 200 | 0x669174 | (unique, 0x3d00, 1) = int_sless((const, 0xfffe, 8), (register, 0x4040, 8)) | (unique, 0x3d00, 1) | (const, 0xfffe, 8), (register, 0x4040, 8) | inferred |
| 201 | 0x669174 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 202 | 0x669174 | (unique, 0x3b500, 8) = copy((const, 0xffff, 8)) | (unique, 0x3b500, 8) | (const, 0xffff, 8) | inferred |
| 203 | 0x669174 | (unique, 0x3b500, 8) = phi((register, 0x4040, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 204 | 0x669178 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 205 | 0x669178 | (register, 0x4040, 4) = subpiece((unique, 0x3b500, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 206 | 0x669178 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10c, 8) | inferred |
| 207 | 0x669188 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x668fc8\n0x668fe4"]
    BB1["Block 1\n0x669030\n0x669034"]
    BB2["Block 2\n0x669038\n0x669068"]
    BB3["Block 3\n0x66906c\n0x6690a4"]
    BB4["Block 4\n0x6690a8\n0x6690ac"]
    BB5["Block 5\n0x6690b0\n0x6690cc"]
    BB6["Block 6\n0x6690cc\n0x6690cc"]
    BB7["Block 7\n0x6690cc\n0x6690d4"]
    BB8["Block 8\n0x6690d4\n0x6690d4"]
    BB9["Block 9\n0x6690d4\n0x6690e4"]
    BB10["Block 10\n0x6690e4\n0x6690e4"]
    BB11["Block 11\n0x6690e4\n0x6690ec"]
    BB12["Block 12\n0x6690ec\n0x6690ec"]
    BB13["Block 13\n0x6690ec\n0x669100"]
    BB14["Block 14\n0x669104\n0x669118"]
    BB15["Block 15\n0x66911c\n0x669120"]
    BB16["Block 16\n0x669124\n0x669124"]
    BB17["Block 17\n0x669128\n0x669144"]
    BB18["Block 18\n0x669148\n0x669154"]
    BB19["Block 19\n0x668fe8\n0x669014"]
    BB20["Block 20\n0x669014\n0x669014"]
    BB21["Block 21\n0x669014\n0x669020"]
    BB22["Block 22\n0x669020\n0x669020"]
    BB23["Block 23\n0x669020\n0x66902c"]
    BB24["Block 24\n0x669158\n0x669160"]
    BB25["Block 25\n0x669164\n0x669174"]
    BB26["Block 26\n0x669174\n0x669174"]
    BB27["Block 27\n0x669174\n0x669178"]
    BB28["Block 28\n0x66917c\n0x669188"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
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
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x668fc8 | 0x668fe4 | 0 | 2 |
| 1 | 0x669030 | 0x669034 | 1 | 2 |
| 2 | 0x669038 | 0x669068 | 1 | 1 |
| 3 | 0x66906c | 0x6690a4 | 2 | 2 |
| 4 | 0x6690a8 | 0x6690ac | 1 | 1 |
| 5 | 0x6690b0 | 0x6690cc | 2 | 2 |
| 6 | 0x6690cc | 0x6690cc | 1 | 1 |
| 7 | 0x6690cc | 0x6690d4 | 2 | 2 |
| 8 | 0x6690d4 | 0x6690d4 | 1 | 1 |
| 9 | 0x6690d4 | 0x6690e4 | 2 | 2 |
| 10 | 0x6690e4 | 0x6690e4 | 1 | 1 |
| 11 | 0x6690e4 | 0x6690ec | 2 | 2 |
| 12 | 0x6690ec | 0x6690ec | 1 | 1 |
| 13 | 0x6690ec | 0x669100 | 2 | 2 |
| 14 | 0x669104 | 0x669118 | 1 | 1 |
| 15 | 0x66911c | 0x669120 | 2 | 2 |
| 16 | 0x669124 | 0x669124 | 1 | 1 |
| 17 | 0x669128 | 0x669144 | 2 | 2 |
| 18 | 0x669148 | 0x669154 | 2 | 2 |
| 19 | 0x668fe8 | 0x669014 | 1 | 2 |
| 20 | 0x669014 | 0x669014 | 1 | 1 |
| 21 | 0x669014 | 0x669020 | 2 | 2 |
| 22 | 0x669020 | 0x669020 | 1 | 1 |
| 23 | 0x669020 | 0x66902c | 2 | 1 |
| 24 | 0x669158 | 0x669160 | 3 | 2 |
| 25 | 0x669164 | 0x669174 | 1 | 2 |
| 26 | 0x669174 | 0x669174 | 1 | 1 |
| 27 | 0x669174 | 0x669178 | 2 | 1 |
| 28 | 0x66917c | 0x669188 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x668fc8\n0x668fe7"]
    BB1["Block 1\n0x668fe8\n0x66902f"]
    BB2["Block 2\n0x669030\n0x669037"]
    BB3["Block 3\n0x669038\n0x66906b"]
    BB4["Block 4\n0x66906c\n0x6690a7"]
    BB5["Block 5\n0x6690a8\n0x6690af"]
    BB6["Block 6\n0x6690b0\n0x669103"]
    BB7["Block 7\n0x669104\n0x66911b"]
    BB8["Block 8\n0x66911c\n0x669123"]
    BB9["Block 9\n0x669124\n0x669127"]
    BB10["Block 10\n0x669128\n0x669147"]
    BB11["Block 11\n0x669148\n0x669157"]
    BB12["Block 12\n0x669158\n0x669163"]
    BB13["Block 13\n0x669164\n0x66917b"]
    BB14["Block 14\n0x66917c\n0x66918b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB12
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x668fc8 | 0x668fe7 | 8 |
| 1 | 0x668fe8 | 0x66902f | 18 |
| 2 | 0x669030 | 0x669037 | 2 |
| 3 | 0x669038 | 0x66906b | 13 |
| 4 | 0x66906c | 0x6690a7 | 15 |
| 5 | 0x6690a8 | 0x6690af | 2 |
| 6 | 0x6690b0 | 0x669103 | 21 |
| 7 | 0x669104 | 0x66911b | 6 |
| 8 | 0x66911c | 0x669123 | 2 |
| 9 | 0x669124 | 0x669127 | 1 |
| 10 | 0x669128 | 0x669147 | 8 |
| 11 | 0x669148 | 0x669157 | 4 |
| 12 | 0x669158 | 0x669163 | 3 |
| 13 | 0x669164 | 0x66917b | 6 |
| 14 | 0x66917c | 0x66918b | 4 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000027c, 8) |
| global_write | addr: (unique, 0x1000028c, 8) |
| global_write | addr: (unique, 0x10000284, 8) |
| global_write | addr: (unique, 0x10000294, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000029c, 8) |
| global_write | addr: (unique, 0x100002ac, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002cc, 8) |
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
    per_scan_setup["per_scan_setup"]
    prepare_for_pass_caller["prepare_for_pass"]
    prepare_for_pass_caller --> per_scan_setup
    None_callee[""]
    per_scan_setup --->|"indirect"| None_callee
    jdiv_round_up_callee["jdiv_round_up"]
    per_scan_setup -->|"call"| jdiv_round_up_callee
    jdiv_round_up_callee["jdiv_round_up"]
    per_scan_setup -->|"call"| jdiv_round_up_callee
    None_callee[""]
    per_scan_setup --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `prepare_for_pass` | `—` | `0x668b68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x669068` | Yes | No |  |
| `jdiv_round_up` | `—` | `0x31b810` | `0x669078` | No | Yes | jdiv_round_up |
| `jdiv_round_up` | `—` | `0x31b810` | `0x669090` | No | Yes | jdiv_round_up |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x669118` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b930` | — | — | INDIRECTION | No | Yes |
| `0x8dd590` | — | — | DATA | No | Yes |
| `0x668c24` | prepare_for_pass | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668d60` | prepare_for_pass | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668e70` | prepare_for_pass | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | per_scan_setup | — | WRITE | Yes | Yes |
