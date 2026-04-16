# Function: `decompress_onepass`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66c000` |
| **Signature** | `int decompress_onepass(j_decompress_ptr cinfo, JSAMPIMAGE output_buf)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 184 |
| **Body Range** | `0x66c000` .. `0x66c2df` |

## Function Metadata

**Comment:**

JDCOEFCT.C:147
DWARF DIE: c7ab33
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66c000
 * Signature: int decompress_onepass(j_decompress_ptr cinfo, JSAMPIMAGE output_buf)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jzero_far @ 0x31c700 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x40d8, 8) | (global)
 * TYPE: _func_void_j_decompress_ptr * * | _func_void_j_decompress_ptr
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: typedef inverse_DCT_method_ptr _func_void_j_decompress_ptr_jpeg_component_info_ptr_JCOEFPTR_JSAMPARR | typedef inverse_DCT_method_ptr _func_void_j_decompress_ptr_jpeg_component_info_ptr_JCOEFPTR_JSAMPARRAY_JDIMENSION
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: jpeg_d_coef_controller * | jpeg_d_coef_controller
 * TYPE: long | long
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* JDCOEFCT.C:147
   DWARF DIE: c7ab33
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int decompress_onepass(j_decompress_ptr cinfo,JSAMPIMAGE output_buf)

{
  _func_void_j_decompress_ptr **pp_Var1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  boolean bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  JDIMENSION JVar10;
  jpeg_d_coef_controller *pjVar11;
  long lVar12;
  long lVar13;
  jpeg_component_info *pjVar14;
  uint uVar15;
  JSAMPARRAY ppJVar16;
  JDIMENSION JVar17;
  inverse_DCT_method_ptr p_Var18;
  int iVar19;
  int local_7c;
  
                    /* Unresolved local var: my_coef_ptr.conflict1 coef@[???]
                       Unresolved local var: int yoffset@[???]
                       Unresolved local var: JDIMENSION last_iMCU_row@[???]
                       Unresolved local var: JDIMENSION last_MCU_col@[???]
                       Unresolved local var: JDIMENSION MCU_col_num@[???]
                       Unresolved local var: int blkn@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: int yindex@[???]
                       Unresolved local var: JDIMENSION start_col@[???]
                       Unresolved local var: JDIMENSION output_col@[???]
                       Unresolved local var: inverse_DCT_method_ptr inverse_DCT@[???]
                       Unresolved local var: JSAMPARRAY output_ptr@[???]
                       Unresolved local var: int xindex@[???]
                       Unresolved local var: int useful_width@[???] */
  pjVar11 = cinfo->coef;
  JVar10 = cinfo->total_iMCU_rows;
  local_7c = *(int *)((long)&pjVar11[1].start_input_pass + 4);
  iVar7 = *(int *)&pjVar11[1].consume_data;
  if (local_7c < iVar7) {
    uVar15 = *(uint *)&pjVar11[1].start_input_pass;
    uVar5 = cinfo->MCUs_per_row - 1;
    pp_Var1 = &pjVar11[1].start_output_pass;
    do {
      if (uVar15 <= uVar5) {
        do {
          jzero_far(*pp_Var1,(long)cinfo->blocks_in_MCU << 7);
          bVar6 = (*cinfo->entropy->decode_mcu)(cinfo,(JBLOCKROW *)pp_Var1);
          if (bVar6 == '\0') {
            *(uint *)&pjVar11[1].start_input_pass = uVar15;
            *(int *)((long)&pjVar11[1].start_input_pass + 4) = local_7c;
            return 0;
          }
          iVar7 = cinfo->comps_in_scan;
          if (0 < iVar7) {
            lVar12 = 0;
            iVar19 = 0;
            do {
              pjVar14 = cinfo->cur_comp_info[lVar12];
              if (pjVar14->component_needed == '\0') {
                iVar19 = pjVar14->MCU_blocks + iVar19;
              }
              else {
                iVar8 = pjVar14->MCU_height;
                piVar2 = &pjVar14->MCU_width;
                if (uVar5 <= uVar15) {
                  piVar2 = &pjVar14->last_col_width;
                }
                if (0 < iVar8) {
                  iVar3 = pjVar14->MCU_sample_width;
                  iVar4 = *piVar2;
                  iVar9 = pjVar14->DCT_scaled_size;
                  p_Var18 = cinfo->idct->inverse_DCT[pjVar14->component_index];
                  iVar7 = 0;
                  ppJVar16 = output_buf[pjVar14->component_index] + iVar9 * local_7c;
                  do {
                    if (cinfo->input_iMCU_row < JVar10 - 1) {
                      if (0 < iVar4) {
LAB_0066c178:
                        lVar13 = 0;
                        JVar17 = iVar3 * uVar15;
                        do {
                          (*p_Var18)(cinfo,pjVar14,(JCOEFPTR)pp_Var1[iVar19 + lVar13],ppJVar16,
                                     JVar17);
                          iVar9 = pjVar14->DCT_scaled_size;
                          lVar13 = lVar13 + 1;
                          JVar17 = iVar9 + JVar17;
                        } while (lVar13 < iVar4);
                        iVar8 = pjVar14->MCU_height;
                      }
                    }
                    else if (iVar7 + local_7c < pjVar14->last_row_height && 0 < iVar4)
                    goto LAB_0066c178;
                    iVar7 = iVar7 + 1;
                    ppJVar16 = ppJVar16 + iVar9;
                    iVar19 = pjVar14->MCU_width + iVar19;
                  } while (iVar7 < iVar8);
                  iVar7 = cinfo->comps_in_scan;
                }
              }
              lVar12 = lVar12 + 1;
            } while (lVar12 < iVar7);
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 <= uVar5);
        iVar7 = *(int *)&pjVar11[1].consume_data;
      }
      uVar15 = 0;
      local_7c = local_7c + 1;
      *(undefined4 *)&pjVar11[1].start_input_pass = 0;
    } while (local_7c < iVar7);
    JVar10 = cinfo->total_iMCU_rows;
  }
  uVar15 = cinfo->input_iMCU_row + 1;
  cinfo->output_iMCU_row = cinfo->output_iMCU_row + 1;
  cinfo->input_iMCU_row = uVar15;
  if (uVar15 < JVar10) {
                    /* Begin: inline void start_iMCU_row(j_decompress_ptr cinfo)
                       Unresolved local var: my_coef_ptr.conflict1 coef@[???] */
    pjVar11 = cinfo->coef;
    if (cinfo->comps_in_scan < 2) {
      if (uVar15 < JVar10 - 1) {
        iVar7 = cinfo->cur_comp_info[0]->v_samp_factor;
      }
      else {
        iVar7 = cinfo->cur_comp_info[0]->last_row_height;
      }
    }
    else {
      iVar7 = 1;
    }
    *(int *)&pjVar11[1].consume_data = iVar7;
    pjVar11[1].start_input_pass = (_func_void_j_decompress_ptr *)0x0;
    iVar7 = 3;
  }
  else {
    (*cinfo->inputctl->finish_input_pass)(cinfo);
    iVar7 = 4;
  }
  return iVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66c024` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66c024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66c028` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x66c028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66c02c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x66c02c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8)` | Load value from memory address |
| 6 | `0x66c02c` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x66c02c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66c02c` | **INT_ADD** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002da, 8), (const, 0x4, 8)` | Integer addition |
| 9 | `0x66c02c` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x66c02c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66c02c` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 12 | `0x66c02c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100002e2, 8)` | Type cast without changing bit representation |
| 13 | `0x66c02c` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 14 | `0x66c03c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 15 | `0x66c03c` | **CBRANCH** | `` | `(ram, 0x66c230, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 16 | `0x66c040` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x66c040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x66c044` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8)` | Load value from memory address |
| 19 | `0x66c044` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x66c044` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66c044` | **CAST** | `(unique, 0x100002f2, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 22 | `0x66c048` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 23 | `0x66c050` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 24 | `0x66c058` | **PTRADD** | `(unique, 0x100000de, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x66c058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x66c068` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48000, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x66c068` | **MULTIEQUAL** | `(unique, 0x10000038, 4)` | `(unique, 0x48f00, 4), (unique, 0x0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x66c068` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x66c070` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x10000038, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 30 | `0x66c070` | **CBRANCH** | `` | `(ram, 0x66c210, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x66c074` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000038, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x66c078` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x66c078` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x66c078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x66c07c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 36 | `0x66c080` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Left bit shift |
| 37 | `0x66c084` | **CALL** | `` | `(ram, 0x31c700, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 38 | `0x66c088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x66c088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x66c094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x66c094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x66c098` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002fa, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x66c098` | **CAST** | `(unique, 0x100002fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x66c0a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x66c0a0` | **CBRANCH** | `` | `(ram, 0x66c268, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x66c0a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x66c0a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x66c0ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 49 | `0x66c0ac` | **CBRANCH** | `` | `(ram, 0x66c1f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x66c0b0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x66c0b4` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x66c0bc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x66c0bc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x66c0bc` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x66c0c0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x66c0c0` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x66c0c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011e, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x66c0c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x66c0c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x66c0c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x66c0c8` | **CBRANCH** | `` | `(ram, 0x66c1e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x66c0d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x66c0d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x66c0d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x66c0d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x66c0dc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (register, 0x40b8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 67 | `0x66c0e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 68 | `0x66c0e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002c6, 8), (unique, 0x100002ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x66c0e0` | **COPY** | `(unique, 0x100002c6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 70 | `0x66c0e0` | **COPY** | `(unique, 0x100002ce, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 71 | `0x66c0ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 72 | `0x66c0ec` | **CBRANCH** | `` | `(ram, 0x66c1ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x66c0f4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x66c0f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x66c0f8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x66c0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x66c0f8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x66c0f8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x66c0fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x66c0fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x66c100` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 82 | `0x66c100` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x66c104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x66c104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x66c10c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | Integer multiplication |
| 86 | `0x66c118` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x66c118` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x66c118` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x66c120` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x66c124` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 91 | `0x66c124` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x66c12c` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 93 | `0x66c134` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff84, 4)` | Integer multiplication |
| 94 | `0x66c138` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x66c138` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x66c13c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x66c13c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x22800, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x66c13c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x66c13c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x66c13c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x66c13c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x66c13c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x66c144` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 104 | `0x66c148` | **CBRANCH** | `` | `(ram, 0x66c158, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 105 | `0x66c150` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 106 | `0x66c150` | **CBRANCH** | `` | `(ram, 0x66c178, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 107 | `0x66c15c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x66c15c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x66c160` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d0, 4), (stack, 0xffffffffffffff84, 4)` | Integer addition |
| 110 | `0x66c16c` | **INT_SLESS** | `(unique, 0x5400, 1)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 111 | `0x66c174` | **CBRANCH** | `` | `(ram, 0x66c1b8, 1), (unique, 0x1000008b, 1)` | Conditional branch based on boolean condition |
| 112 | `0x66c174` | **BOOL_AND** | `(unique, 0x1000008b, 1)` | `(unique, 0x5400, 1), (unique, 0x5600, 1)` | Boolean AND |
| 113 | `0x66c180` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 114 | `0x66c184` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x66c184` | **COPY** | `(unique, 0x100002d6, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 116 | `0x66c188` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 117 | `0x66c188` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x66c188` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100002d6, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x66c188` | **INT_ADD** | `(unique, 0x10000176, 8)` | `(unique, 0xb700, 8), (register, 0x40a0, 8)` | Integer addition |
| 120 | `0x66c188` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (unique, 0x10000176, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x66c19c` | **CALLIND** | `` | `(register, 0x40d8, 8), (register, 0x4000, 8), (register, 0x40b0, 8), ...` | Indirect (virtual/computed) function call |
| 122 | `0x66c19c` | **CAST** | `(unique, 0x1000031a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 123 | `0x66c1a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x66c1a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x66c1a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 126 | `0x66c1ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40c0, 4)` | Integer addition |
| 127 | `0x66c1b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 128 | `0x66c1b0` | **CBRANCH** | `` | `(ram, 0x66c188, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 129 | `0x66c1b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x66c1b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x66c1b8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x66c1b8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x66c1bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 134 | `0x66c1c4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 135 | `0x66c1c4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40b8, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x66c1c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 137 | `0x66c1cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40e0, 4)` | Integer addition |
| 138 | `0x66c1d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 139 | `0x66c1d0` | **CBRANCH** | `` | `(ram, 0x66c13c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 140 | `0x66c1d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x66c1d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x66c1e0` | **BRANCH** | `` | `(ram, 0x66c1ec, 1)` | Unconditional jump to target address |
| 143 | `0x66c1e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x66c1e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x66c1e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40e0, 4)` | Integer addition |
| 146 | `0x66c1ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 147 | `0x66c1ec` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x66c1ec` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x66c1f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 150 | `0x66c1f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 151 | `0x66c1f4` | **CBRANCH** | `` | `(ram, 0x66c0bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 152 | `0x66c1fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 153 | `0x66c204` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 154 | `0x66c204` | **CBRANCH** | `` | `(ram, 0x66c074, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 155 | `0x66c20c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000322, 8)` | Load value from memory address |
| 156 | `0x66c20c` | **PTRADD** | `(unique, 0x10000196, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x66c20c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000196, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x66c20c` | **CAST** | `(unique, 0x10000322, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 159 | `0x66c210` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x66c214` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x66c218` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1, 4)` | Integer addition |
| 162 | `0x66c224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x0, 4)` | Store value to memory address |
| 163 | `0x66c224` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x66c224` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x66c224` | **CAST** | `(unique, 0x1000032a, 8)` | `(unique, 0x100001ae, 8)` | Type cast without changing bit representation |
| 166 | `0x66c228` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 167 | `0x66c228` | **CBRANCH** | `` | `(ram, 0x66c068, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 168 | `0x66c22c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x66c22c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x66c230` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x66c230` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x66c230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x66c234` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x66c234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x66c238` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 176 | `0x66c23c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 177 | `0x66c240` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 178 | `0x66c244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 179 | `0x66c244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x66c248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 181 | `0x66c248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x66c24c` | **CBRANCH** | `` | `(ram, 0x66c280, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 183 | `0x66c250` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x66c250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x66c254` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x66c254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x66c25c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 188 | `0x66c25c` | **CBRANCH** | `` | `(ram, 0x66c298, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 189 | `0x66c260` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 190 | `0x66c264` | **BRANCH** | `` | `(ram, 0x66c2b4, 1)` | Unconditional jump to target address |
| 191 | `0x66c270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000302, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 192 | `0x66c270` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x66c270` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x66c270` | **CAST** | `(unique, 0x10000302, 8)` | `(unique, 0x100001f6, 8)` | Type cast without changing bit representation |
| 195 | `0x66c278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff84, 4)` | Store value to memory address |
| 196 | `0x66c278` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x66c278` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x66c278` | **INT_ADD** | `(unique, 0x10000312, 8)` | `(unique, 0x1000030a, 8), (const, 0x4, 8)` | Integer addition |
| 199 | `0x66c278` | **CAST** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000206, 8)` | Type cast without changing bit representation |
| 200 | `0x66c278` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000312, 8)` | Type cast without changing bit representation |
| 201 | `0x66c280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x66c280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x66c288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x66c288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x66c28c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 206 | `0x66c290` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 207 | `0x66c294` | **BRANCH** | `` | `(ram, 0x66c2c0, 1)` | Unconditional jump to target address |
| 208 | `0x66c298` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x66c298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x66c29c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 211 | `0x66c2a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 212 | `0x66c2a4` | **CBRANCH** | `` | `(ram, 0x66c2b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 213 | `0x66c2a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x66c2a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x66c2ac` | **BRANCH** | `` | `(ram, 0x66c2b4, 1)` | Unconditional jump to target address |
| 216 | `0x66c2b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x66c2b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x66c2b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000332, 8), (register, 0x4048, 4)` | Store value to memory address |
| 219 | `0x66c2b4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x66c2b4` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x66c2b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x66c2b4` | **CAST** | `(unique, 0x10000332, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 223 | `0x66c2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 8)` | Store value to memory address |
| 224 | `0x66c2b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x66c2b8` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x66c2bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 227 | `0x66c2c0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x66c2dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 229 | `0x66c2dc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 230 | `0x66c2dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 231 | `0x66c2dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_AND | Boolean AND |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pp_Var1 | (unique, 0x23700, 8) | ? | — | 120 | 2254 | 2134 |
| piVar2 | (unique, 0x3b500, 8) | ? | — | 231 | 1089 | 858 |
| piVar2 | (unique, 0x100002c6, 8) | ? | — | 1089 | 2247 | 1158 |
| piVar2 | (unique, 0x100002ce, 8) | ? | — | 1089 | 2248 | 1159 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 228 | 244 | 16 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 231 | 314 | 83 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 83 | 407 | 324 |
| local_7c | (unique, 0x22f00, 4) | ? | — | 422 | 1917 | 1495 |
| local_7c | (unique, 0x47c00, 4) | ? | — | 51 | 1917 | 1866 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 276 | 1917 | 1641 |
| pjVar14 | (register, 0x40b0, 8) | ? | — | 166 | 2241 | 2075 |
| uVar15 | (unique, 0x0, 4) | ? | — | 417 | 1737 | 1320 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 393 | 1725 | 1332 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 454 | 556 | 102 |
| uVar15 | (unique, 0x48f00, 4) | ? | — | 77 | 1737 | 1660 |
| uVar15 | (unique, 0x10000038, 4) | ? | — | 112 | 1737 | 1625 |
| uVar15 | (register, 0x40b8, 4) | ? | — | 192 | 1725 | 1533 |
| ppJVar16 | (unique, 0x22800, 8) | ? | — | 1630 | 2197 | 567 |
| ppJVar16 | (unique, 0x22800, 8) | ? | — | 1630 | 2202 | 572 |
| ppJVar16 | (register, 0x40b8, 8) | ? | — | 610 | 2202 | 1592 |
| JVar17 | (unique, 0x23d00, 4) | ? | — | 633 | 1781 | 1148 |
| JVar17 | (unique, 0x100002d6, 4) | ? | — | 1781 | 2249 | 468 |
| JVar17 | (register, 0x40c0, 4) | ? | — | 610 | 1781 | 1171 |
| p_Var18 | (register, 0x40d8, 8) | ? | — | 251 | 610 | 359 |
| iVar19 | (unique, 0x23d00, 4) | ? | — | 351 | 1751 | 1400 |
| iVar19 | (unique, 0x23d00, 4) | ? | — | 682 | 1751 | 1069 |
| iVar19 | (register, 0x40e0, 4) | ? | — | 351 | 1749 | 1398 |
| iVar19 | (register, 0x40e0, 4) | ? | — | 682 | 1751 | 1069 |
| iVar19 | (register, 0x40e0, 4) | ? | — | 1747 | 1748 | 1 |
| iVar19 | (register, 0x40e0, 4) | ? | — | 1748 | 1751 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 132 | 135 | 3 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 322 | 1767 | 1445 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 54 | 1718 | 1664 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 412 | 1719 | 1307 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 138 | 1743 | 1605 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 358 | 1744 | 1386 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 567 | 1807 | 1240 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 571 | 1807 | 1236 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1312 | 1800 | 488 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1800 | 1802 | 2 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1800 | 1801 | 1 |
| iVar7 | (register, 0x4040, 4) | ? | — | 1718 | 1719 | 1 |
| iVar7 | (register, 0x4040, 4) | ? | — | 440 | 1719 | 1279 |
| iVar7 | (register, 0x4048, 4) | ? | — | 1743 | 1744 | 1 |
| iVar7 | (register, 0x4048, 4) | ? | — | 373 | 1744 | 1371 |
| iVar7 | (register, 0x4048, 4) | ? | — | 500 | 1807 | 1307 |
| iVar7 | (register, 0x4048, 4) | ? | — | 1807 | 1809 | 2 |
| iVar7 | (register, 0x40d0, 4) | ? | — | 322 | 1767 | 1445 |
| iVar7 | (register, 0x40d0, 4) | ? | — | 1766 | 1767 | 1 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 176 | 1755 | 1579 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 640 | 1756 | 1116 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1755 | 1756 | 1 |
| iVar8 | (register, 0x4040, 4) | ? | — | 355 | 1756 | 1401 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 234 | 1761 | 1527 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 612 | 1762 | 1150 |
| iVar9 | (register, 0x4048, 4) | ? | — | 1761 | 1762 | 1 |
| iVar9 | (register, 0x4048, 4) | ? | — | 335 | 1762 | 1427 |
| JVar10 | (unique, 0x48f00, 4) | ? | — | 48 | 1712 | 1664 |
| JVar10 | (unique, 0x48f00, 4) | ? | — | 443 | 1712 | 1269 |
| JVar10 | (register, 0x4048, 4) | ? | — | 465 | 1712 | 1247 |
| pjVar11 | (register, 0x4040, 8) | ? | — | 483 | 2227 | 1744 |
| pjVar11 | (register, 0x4058, 8) | ? | — | 46 | 2217 | 2171 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 369 | 1560 | 1191 |
| lVar12 | (register, 0x4060, 8) | ? | — | 369 | 2229 | 1860 |
| lVar12 | (register, 0x4060, 8) | ? | — | 152 | 1560 | 1408 |
| output_buf | (register, 0x4008, 8) | ? | — | 2196 | 2196 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 132 | 2222 | 2090 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 617 | 1582 | 965 |
| lVar13 | (register, 0x40a0, 8) | ? | — | 617 | 2200 | 1583 |
| lVar13 | (register, 0x40a0, 8) | ? | — | 588 | 1582 | 994 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| output_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (unique, 0x3b500, 8) | 0x66c0e0 | LOAD@0x66c100 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x66c068 | STORE@0x66c278, INT_MULT@0x66c134, INT_ADD@0x66c160, INT_ADD@0x66c218 |
| uVar15 | (unique, 0x10000038, 4) | 0x66c068 | INT_LESSEQUAL@0x66c070, MULTIEQUAL@0x66c074 |
| uVar15 | (register, 0x40b8, 4) | 0x66c074 | STORE@0x66c270, INT_LESSEQUAL@0x66c0dc, INT_MULT@0x66c10c, INT_ADD@0x66c1fc |
| ppJVar16 | (register, 0x40b8, 8) | 0x66c13c | CALLIND@0x66c19c, PTRADD@0x66c1c4 |
| JVar17 | (register, 0x40c0, 4) | 0x66c188 | CALLIND@0x66c19c, INT_ADD@0x66c1ac |
| iVar19 | (register, 0x40e0, 4) | 0x66c13c | INT_SEXT@0x66c184, INT_ADD@0x66c1cc |
| iVar19 | (register, 0x40e0, 4) | 0x66c0bc | INT_ADD@0x66c1e8, MULTIEQUAL@0x66c13c, MULTIEQUAL@0x66c1ec |
| iVar19 | (register, 0x40e0, 4) | 0x66c1ec | MULTIEQUAL@0x66c0bc |
| iVar7 | (register, 0x4000, 4) | 0x66c2c0 | COPY@0x66c2dc |
| iVar7 | (register, 0x4040, 4) | 0x66c068 | MULTIEQUAL@0x66c210 |
| iVar7 | (register, 0x4040, 4) | 0x66c210 | MULTIEQUAL@0x66c068, INT_SLESS@0x66c228 |
| iVar7 | (register, 0x4048, 4) | 0x66c0bc | MULTIEQUAL@0x66c1ec, MULTIEQUAL@0x66c1ec |
| iVar7 | (register, 0x4048, 4) | 0x66c1ec | MULTIEQUAL@0x66c0bc, INT_SEXT@0x66c1f0 |
| iVar7 | (register, 0x4048, 4) | 0x66c2b4 | STORE@0x66c2b4 |
| iVar7 | (register, 0x40d0, 4) | 0x66c13c | INT_ADD@0x66c160, INT_ADD@0x66c1bc |
| iVar8 | (register, 0x4040, 4) | 0x66c13c | MULTIEQUAL@0x66c1b8, MULTIEQUAL@0x66c1b8 |
| iVar8 | (register, 0x4040, 4) | 0x66c1b8 | MULTIEQUAL@0x66c13c, INT_SLESS@0x66c1d0 |
| iVar9 | (register, 0x4048, 4) | 0x66c13c | MULTIEQUAL@0x66c1b8, MULTIEQUAL@0x66c1b8 |
| iVar9 | (register, 0x4048, 4) | 0x66c1b8 | MULTIEQUAL@0x66c13c, INT_SEXT@0x66c1c4 |
| JVar10 | (register, 0x4048, 4) | 0x66c230 | INT_LESS@0x66c240, INT_SUB@0x66c29c |
| lVar12 | (register, 0x4060, 8) | 0x66c0bc | PTRADD@0x66c0c0, INT_ADD@0x66c1ec |
| lVar13 | (register, 0x40a0, 8) | 0x66c188 | INT_ADD@0x66c188, INT_ADD@0x66c1a4 |

### SSA Def-Use Graph

Nodes: 70 | Edges: 222

## Decompiler AST

Nodes: 500 | Edges: 499

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66c000 | — |
| block_1 | BlockNode | B1 | 0x66c040 | — |
| block_2 | BlockNode | B2 | 0x66c068 | — |
| block_3 | BlockNode | B3 | 0x66c074 | — |
| block_4 | BlockNode | B4 | 0x66c268 | — |
| block_5 | BlockNode | B5 | 0x66c0a4 | — |
| block_6 | BlockNode | B6 | 0x66c0b0 | — |
| block_7 | BlockNode | B7 | 0x66c0bc | — |
| block_8 | BlockNode | B8 | 0x66c1e4 | — |
| block_9 | BlockNode | B9 | 0x66c0cc | — |
| block_10 | BlockNode | B10 | 0x66c0e0 | — |
| block_11 | BlockNode | B11 | 0x66c0e0 | — |
| block_12 | BlockNode | B12 | 0x66c0f0 | — |
| block_13 | BlockNode | B13 | 0x66c13c | — |
| block_14 | BlockNode | B14 | 0x66c158 | — |
| block_15 | BlockNode | B15 | 0x66c14c | — |
| block_16 | BlockNode | B16 | 0x66c178 | — |
| block_17 | BlockNode | B17 | 0x66c188 | — |
| block_18 | BlockNode | B18 | 0x66c1b4 | — |
| block_19 | BlockNode | B19 | 0x66c1b8 | — |
| block_20 | BlockNode | B20 | 0x66c1d4 | — |
| block_21 | BlockNode | B21 | 0x66c1ec | — |
| block_22 | BlockNode | B22 | 0x66c1f8 | — |
| block_23 | BlockNode | B23 | 0x66c208 | — |
| block_24 | BlockNode | B24 | 0x66c210 | — |
| block_25 | BlockNode | B25 | 0x66c22c | — |
| block_26 | BlockNode | B26 | 0x66c230 | — |
| block_27 | BlockNode | B27 | 0x66c280 | — |
| block_28 | BlockNode | B28 | 0x66c250 | — |
| block_29 | BlockNode | B29 | 0x66c298 | — |
| block_30 | BlockNode | B30 | 0x66c2b0 | — |
| block_31 | BlockNode | B31 | 0x66c2a8 | — |
| block_32 | BlockNode | B32 | 0x66c260 | — |
| block_33 | BlockNode | B33 | 0x66c2b4 | — |
| block_34 | BlockNode | B34 | 0x66c2c0 | — |
| stmt_0 | StmtNode | load | 0x66c024 | 0 |
| expr_1 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66c024 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66c028 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66c028 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x184, 8) | — | — |
| stmt_8 | StmtNode | load | 0x66c02c | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x66c02c | 5 |
| expr_11 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x100002ea, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66c02c | 6 |
| expr_13 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66c02c | 7 |
| expr_15 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66c02c | 8 |
| expr_17 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002da, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66c02c | 9 |
| expr_19 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66c02c | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66c02c | 11 |
| expr_23 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66c02c | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002e2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66c02c | 13 |
| expr_27 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x47f00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66c03c | 14 |
| expr_29 | ExprNode | (unique, 0x2200, 1) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x66c03c | 15 |
| expr_31 | ExprNode | None (ram, 0x66c230, 1), (unique, 0x2200, 1) | — | — |
| stmt_32 | StmtNode | load | 0x66c040 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66c040 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x66c044 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002f2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66c044 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66c044 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66c044 | 21 |
| expr_43 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66c048 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x66c050 | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x66c058 | 24 |
| expr_49 | ExprNode | (unique, 0x100000de, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66c058 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000de, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66c068 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (unique, 0x48000, 4), (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x66c068 | 27 |
| expr_55 | ExprNode | (unique, 0x10000038, 4) (unique, 0x48f00, 4), (unique, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x66c068 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x66c070 | 29 |
| expr_59 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000038, 4), (unique, 0x78c00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x66c070 | 30 |
| expr_61 | ExprNode | None (ram, 0x66c210, 1), (unique, 0x1d00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x66c074 | 31 |
| expr_63 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000038, 4), (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | load | 0x66c078 | 32 |
| expr_65 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66c078 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x66c078 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x66c07c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66c080 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_74 | StmtNode | call | 0x66c084 | 37 |
| expr_75 | ExprNode | None (ram, 0x31c700, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | load | 0x66c088 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66c088 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_80 | StmtNode | load | 0x66c094 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66c094 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x66c098 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_86 | StmtNode | assignment | 0x66c098 | 43 |
| expr_87 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x66c0a0 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x66c0a0 | 45 |
| expr_91 | ExprNode | None (ram, 0x66c268, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | load | 0x66c0a4 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66c0a4 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66c0ac | 48 |
| expr_97 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x66c0ac | 49 |
| expr_99 | ExprNode | None (ram, 0x66c1f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x66c0b0 | 50 |
| expr_101 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66c0b4 | 51 |
| expr_103 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x66c0bc | 52 |
| expr_105 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66c0bc | 53 |
| expr_107 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x66c0bc | 54 |
| expr_109 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_110 | StmtNode | load | 0x66c0c0 | 55 |
| expr_111 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66c0c0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66c0c0 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011e, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | load | 0x66c0c4 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x66c0c4 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x66c0c8 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x66c0c8 | 61 |
| expr_123 | ExprNode | None (ram, 0x66c1e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | load | 0x66c0d0 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66c0d0 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x38, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x66c0d4 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x44, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66c0d8 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x34, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66c0dc | 66 |
| expr_133 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (register, 0x40b8, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x66c0e0 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x66c0e0 | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002c6, 8), (unique, 0x100002ce, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66c0e0 | 69 |
| expr_139 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x66c0e0 | 70 |
| expr_141 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66c0ec | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x66c0ec | 72 |
| expr_145 | ExprNode | None (ram, 0x66c1ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | load | 0x66c0f4 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66c0f4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_150 | StmtNode | load | 0x66c0f8 | 75 |
| expr_151 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x66c0f8 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x66c0f8 | 77 |
| expr_155 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x66c0f8 | 78 |
| expr_157 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_158 | StmtNode | load | 0x66c0fc | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66c0fc | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x40, 8) | — | — |
| stmt_162 | StmtNode | load | 0x66c100 | 81 |
| expr_163 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x66c100 | 82 |
| expr_165 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_166 | StmtNode | load | 0x66c104 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x66c104 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x24, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x66c10c | 85 |
| expr_171 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x40b8, 4) | — | — |
| stmt_172 | StmtNode | load | 0x66c118 | 86 |
| expr_173 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x66c118 | 87 |
| expr_175 | ExprNode | (unique, 0x10000146, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x66c118 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x66c120 | 89 |
| expr_179 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | load | 0x66c124 | 90 |
| expr_181 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x66c124 | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4060, 8), (const, 0x8... | — | — |
| stmt_184 | StmtNode | assignment | 0x66c12c | 92 |
| expr_185 | ExprNode | (unique, 0x5600, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x66c134 | 93 |
| expr_187 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x66c138 | 94 |
| expr_189 | ExprNode | (unique, 0xb700, 8) (unique, 0x55e00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x66c138 | 95 |
| expr_191 | ExprNode | (unique, 0x22800, 8) (register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | load | 0x66c13c | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x66c13c | 97 |
| expr_195 | ExprNode | (register, 0x40b8, 8) (unique, 0x22800, 8), (unique, 0x22800, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x66c13c | 98 |
| expr_197 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x66c13c | 99 |
| expr_199 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x66c13c | 100 |
| expr_201 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x66c13c | 101 |
| expr_203 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x66c13c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x66c144 | 103 |
| expr_207 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x66c148 | 104 |
| expr_209 | ExprNode | None (ram, 0x66c158, 1), (register, 0x105, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x66c150 | 105 |
| expr_211 | ExprNode | (unique, 0x2200, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x66c150 | 106 |
| expr_213 | ExprNode | None (ram, 0x66c178, 1), (unique, 0x2200, 1) | — | — |
| stmt_214 | StmtNode | load | 0x66c15c | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x66c15c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x48, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x66c160 | 109 |
| expr_219 | ExprNode | (unique, 0x23d00, 4) (register, 0x40d0, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x66c16c | 110 |
| expr_221 | ExprNode | (unique, 0x5400, 1) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x66c174 | 111 |
| expr_223 | ExprNode | None (ram, 0x66c1b8, 1), (unique, 0x1000008b, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x66c174 | 112 |
| expr_225 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x5400, 1), (unique, 0x5600, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x66c180 | 113 |
| expr_227 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x66c184 | 114 |
| expr_229 | ExprNode | (unique, 0xb700, 8) (register, 0x40e0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x66c184 | 115 |
| expr_231 | ExprNode | (unique, 0x100002d6, 4) (unique, 0x55e00, 4) | — | — |
| stmt_232 | StmtNode | load | 0x66c188 | 116 |
| expr_233 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x66c188 | 117 |
| expr_235 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x66c188 | 118 |
| expr_237 | ExprNode | (register, 0x40c0, 4) (unique, 0x100002d6, 4), (unique, 0x23d00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x66c188 | 119 |
| expr_239 | ExprNode | (unique, 0x10000176, 8) (unique, 0xb700, 8), (register, 0x40a0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x66c188 | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (unique, 0x23700, 8), (unique, 0x10000176, 8), (const, 0x... | — | — |
| stmt_242 | StmtNode | call | 0x66c19c | 121 |
| expr_243 | ExprNode | None (register, 0x40d8, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (un... | — | — |
| stmt_244 | StmtNode | assignment | 0x66c19c | 122 |
| expr_245 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4010, 8) | — | — |
| stmt_246 | StmtNode | load | 0x66c1a0 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x66c1a0 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x24, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x66c1a4 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x66c1ac | 126 |
| expr_253 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x40c0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x66c1b0 | 127 |
| expr_255 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x66c1b0 | 128 |
| expr_257 | ExprNode | None (ram, 0x66c188, 1), (unique, 0x2400, 1) | — | — |
| stmt_258 | StmtNode | load | 0x66c1b4 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x66c1b4 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x38, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x66c1b8 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4), (register,... | — | — |
| stmt_264 | StmtNode | assignment | 0x66c1b8 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (register, 0x4048, 4), (register,... | — | — |
| stmt_266 | StmtNode | assignment | 0x66c1bc | 133 |
| expr_267 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x66c1c4 | 134 |
| expr_269 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x66c1c4 | 135 |
| expr_271 | ExprNode | (unique, 0x22800, 8) (register, 0x40b8, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | load | 0x66c1c8 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x66c1cc | 137 |
| expr_275 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x40e0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x66c1d0 | 138 |
| expr_277 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x66c1d0 | 139 |
| expr_279 | ExprNode | None (ram, 0x66c13c, 1), (unique, 0x2400, 1) | — | — |
| stmt_280 | StmtNode | load | 0x66c1d4 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x66c1d4 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x66c1e0 | 142 |
| expr_285 | ExprNode | None (ram, 0x66c1ec, 1) | — | — |
| stmt_286 | StmtNode | load | 0x66c1e4 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x66c1e4 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x3c, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x66c1e8 | 145 |
| expr_291 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x40e0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x66c1ec | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x66c1ec | 147 |
| expr_295 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4), (register,... | — | — |
| stmt_296 | StmtNode | assignment | 0x66c1ec | 148 |
| expr_297 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (unique, 0x23d00, 4), (unique, 0... | — | — |
| stmt_298 | StmtNode | assignment | 0x66c1f0 | 149 |
| expr_299 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x66c1f4 | 150 |
| expr_301 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x66c1f4 | 151 |
| expr_303 | ExprNode | None (ram, 0x66c0bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x66c1fc | 152 |
| expr_305 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x66c204 | 153 |
| expr_307 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x66c204 | 154 |
| expr_309 | ExprNode | None (ram, 0x66c074, 1), (unique, 0x2000, 1) | — | — |
| stmt_310 | StmtNode | load | 0x66c20c | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000322, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x66c20c | 156 |
| expr_313 | ExprNode | (unique, 0x10000196, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x66c20c | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000196, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x66c20c | 158 |
| expr_317 | ExprNode | (unique, 0x10000322, 8) (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x66c210 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x66c214 | 160 |
| expr_321 | ExprNode | (unique, 0x0, 4) (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x66c218 | 161 |
| expr_323 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | store | 0x66c224 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x66c224 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x66c224 | 164 |
| expr_329 | ExprNode | (unique, 0x100001ae, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x66c224 | 165 |
| expr_331 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x100001ae, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x66c228 | 166 |
| expr_333 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x66c228 | 167 |
| expr_335 | ExprNode | None (ram, 0x66c068, 1), (unique, 0x2400, 1) | — | — |
| stmt_336 | StmtNode | load | 0x66c22c | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x66c22c | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x184, 8) | — | — |
| stmt_340 | StmtNode | load | 0x66c230 | 170 |
| expr_341 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x66c230 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x66c230 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_346 | StmtNode | load | 0x66c234 | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x66c234 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x66c238 | 175 |
| expr_351 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x66c23c | 176 |
| expr_353 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x66c240 | 177 |
| expr_355 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_356 | StmtNode | store | 0x66c244 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x66c244 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_360 | StmtNode | store | 0x66c248 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x66c248 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x66c24c | 182 |
| expr_365 | ExprNode | None (ram, 0x66c280, 1), (register, 0x105, 1) | — | — |
| stmt_366 | StmtNode | load | 0x66c250 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x66c250 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_370 | StmtNode | load | 0x66c254 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x66c254 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x66c25c | 187 |
| expr_375 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x66c25c | 188 |
| expr_377 | ExprNode | None (ram, 0x66c298, 1), (unique, 0x2b00, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x66c260 | 189 |
| expr_379 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x66c264 | 190 |
| expr_381 | ExprNode | None (ram, 0x66c2b4, 1) | — | — |
| stmt_382 | StmtNode | store | 0x66c270 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000302, 8), (register, 0x40b8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x66c270 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x66c270 | 193 |
| expr_387 | ExprNode | (unique, 0x100001f6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x66c270 | 194 |
| expr_389 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_390 | StmtNode | store | 0x66c278 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x66c278 | 196 |
| expr_393 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x66c278 | 197 |
| expr_395 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x66c278 | 198 |
| expr_397 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000030a, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x66c278 | 199 |
| expr_399 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000206, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x66c278 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000312, 8) | — | — |
| stmt_402 | StmtNode | load | 0x66c280 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x66c280 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_406 | StmtNode | load | 0x66c288 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x66c288 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_410 | StmtNode | call | 0x66c28c | 205 |
| expr_411 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x66c290 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x66c294 | 207 |
| expr_415 | ExprNode | None (ram, 0x66c2c0, 1) | — | — |
| stmt_416 | StmtNode | load | 0x66c298 | 208 |
| expr_417 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x66c298 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x66c29c | 210 |
| expr_421 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x66c2a0 | 211 |
| expr_423 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x66c2a4 | 212 |
| expr_425 | ExprNode | None (ram, 0x66c2b0, 1), (register, 0x105, 1) | — | — |
| stmt_426 | StmtNode | load | 0x66c2a8 | 213 |
| expr_427 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x66c2a8 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0xc, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x66c2ac | 215 |
| expr_431 | ExprNode | None (ram, 0x66c2b4, 1) | — | — |
| stmt_432 | StmtNode | load | 0x66c2b0 | 216 |
| expr_433 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x66c2b0 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x48, 8) | — | — |
| stmt_436 | StmtNode | store | 0x66c2b4 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000332, 8), (register, 0x4048, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x66c2b4 | 219 |
| expr_439 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0... | — | — |
| stmt_440 | StmtNode | assignment | 0x66c2b4 | 220 |
| expr_441 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x66c2b4 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023e, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x66c2b4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000332, 8) (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | store | 0x66c2b8 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x66c2b8 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x66c2b8 | 225 |
| expr_451 | ExprNode | (unique, 0x10000256, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x66c2bc | 226 |
| expr_453 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x66c2c0 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_456 | StmtNode | return | 0x66c2dc | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x66c2dc | 229 |
| expr_459 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x66c2dc | 230 |
| expr_461 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | return | 0x66c2dc | 231 |
| expr_463 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66c024 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66c024 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 2 | 0x66c028 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x66c028 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x184, 8) | inferred |
| 4 | 0x66c02c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x66c02c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x100002ea, 8) | exact |
| 6 | 0x66c02c | (unique, 0x1000009e, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000009e, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 7 | 0x66c02c | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x66c02c | (unique, 0x100002e2, 8) = (unique, 0x100002da, 8) + (const, 0x4, 8) | (unique, 0x100002e2, 8) | (unique, 0x100002da, 8), (const, 0x4, 8) | exact |
| 9 | 0x66c02c | (unique, 0x100000b6, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000b6, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 10 | 0x66c02c | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 11 | 0x66c02c | (unique, 0x100002da, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0x100002da, 8) | (unique, 0x100000a6, 8) | inferred |
| 12 | 0x66c02c | (unique, 0xef00, 8) = cast((unique, 0x100002e2, 8)) | (unique, 0xef00, 8) | (unique, 0x100002e2, 8) | inferred |
| 13 | 0x66c02c | (unique, 0x100002ea, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x100002ea, 8) | (unique, 0x47f00, 8) | inferred |
| 14 | 0x66c03c | (unique, 0x2200, 1) = int_sless((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x2200, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 15 | 0x66c03c | if ((unique, 0x2200, 1)) goto (ram, 0x66c230, 1) |  | (ram, 0x66c230, 1), (unique, 0x2200, 1) | inferred |
| 16 | 0x66c040 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x66c040 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 18 | 0x66c044 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002f2, 8) | exact |
| 19 | 0x66c044 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 20 | 0x66c044 | (unique, 0x100000d6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x66c044 | (unique, 0x100002f2, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100000d6, 8) | inferred |
| 22 | 0x66c048 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 23 | 0x66c050 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 24 | 0x66c058 | (unique, 0x100000de, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000de, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 25 | 0x66c058 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000de, 8), (const, 0x10, 8) | inferred |
| 26 | 0x66c068 | (register, 0x4040, 4) = phi((unique, 0x48000, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48000, 4), (register, 0x4040, 4) | inferred |
| 27 | 0x66c068 | (unique, 0x10000038, 4) = phi((unique, 0x48f00, 4), (unique, 0x0, 4)) | (unique, 0x10000038, 4) | (unique, 0x48f00, 4), (unique, 0x0, 4) | inferred |
| 28 | 0x66c068 | (stack, 0xffffffffffffff84, 4) = phi((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 29 | 0x66c070 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x10000038, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000038, 4), (unique, 0x78c00, 4) | inferred |
| 30 | 0x66c070 | if ((unique, 0x1d00, 1)) goto (ram, 0x66c210, 1) |  | (ram, 0x66c210, 1), (unique, 0x1d00, 1) | inferred |
| 31 | 0x66c074 | (register, 0x40b8, 4) = phi((unique, 0x10000038, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (unique, 0x10000038, 4), (unique, 0x22f00, 4) | inferred |
| 32 | 0x66c078 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x66c078 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 34 | 0x66c078 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 35 | 0x66c07c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 36 | 0x66c080 | (register, 0x4008, 8) = int_left((register, 0x4040, 8), (const, 0x7, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 37 | 0x66c084 | (ram, 0x31c700, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31c700, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x66c088 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x66c088 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 40 | 0x66c094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x66c094 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 42 | 0x66c098 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100002fa, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002fa, 8) | inferred |
| 43 | 0x66c098 | (unique, 0x100002fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002fa, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x66c0a0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 45 | 0x66c0a0 | if ((unique, 0x31500, 1)) goto (ram, 0x66c268, 1) |  | (ram, 0x66c268, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x66c0a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x66c0a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 48 | 0x66c0ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 49 | 0x66c0ac | if ((unique, 0x2400, 1)) goto (ram, 0x66c1f8, 1) |  | (ram, 0x66c1f8, 1), (unique, 0x2400, 1) | inferred |
| 50 | 0x66c0b0 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x66c0b4 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x66c0bc | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x66c0bc | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 54 | 0x66c0bc | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 55 | 0x66c0c0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x66c0c0 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 57 | 0x66c0c0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000011e, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011e, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 58 | 0x66c0c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x66c0c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 60 | 0x66c0c8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 61 | 0x66c0c8 | if ((unique, 0x31500, 1)) goto (ram, 0x66c1e4, 1) |  | (ram, 0x66c1e4, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x66c0d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x66c0d0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 64 | 0x66c0d4 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x44, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x44, 8) | inferred |
| 65 | 0x66c0d8 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x34, 8) | inferred |
| 66 | 0x66c0dc | (register, 0x105, 1) = int_lessequal((unique, 0x78c00, 4), (register, 0x40b8, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (register, 0x40b8, 4) | inferred |
| 67 | 0x66c0e0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 68 | 0x66c0e0 | (unique, 0x3b500, 8) = phi((unique, 0x100002c6, 8), (unique, 0x100002ce, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002c6, 8), (unique, 0x100002ce, 8) | inferred |
| 69 | 0x66c0e0 | (unique, 0x100002c6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002c6, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x66c0e0 | (unique, 0x100002ce, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002ce, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x66c0ec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 72 | 0x66c0ec | if ((unique, 0x2400, 1)) goto (ram, 0x66c1ec, 1) |  | (ram, 0x66c1ec, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x66c0f4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x66c0f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 75 | 0x66c0f8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x66c0f8 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 77 | 0x66c0f8 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 78 | 0x66c0f8 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 79 | 0x66c0fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x66c0fc | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x40, 8) | inferred |
| 81 | 0x66c100 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 82 | 0x66c100 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 83 | 0x66c104 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x66c104 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x24, 8) | inferred |
| 85 | 0x66c10c | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x40b8, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x40b8, 4) | inferred |
| 86 | 0x66c118 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x66c118 | (unique, 0x10000146, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x10000146, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 88 | 0x66c118 | (unique, 0xc200, 8) = ptradd((unique, 0x10000146, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 89 | 0x66c120 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x66c124 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 91 | 0x66c124 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 92 | 0x66c12c | (unique, 0x5600, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x5600, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 93 | 0x66c134 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 94 | 0x66c138 | (unique, 0xb700, 8) = int_sext((unique, 0x55e00, 4)) | (unique, 0xb700, 8) | (unique, 0x55e00, 4) | inferred |
| 95 | 0x66c138 | (unique, 0x22800, 8) = ptradd((register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 96 | 0x66c13c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x66c13c | (register, 0x40b8, 8) = phi((unique, 0x22800, 8), (unique, 0x22800, 8)) | (register, 0x40b8, 8) | (unique, 0x22800, 8), (unique, 0x22800, 8) | inferred |
| 98 | 0x66c13c | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x23d00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x23d00, 4) | inferred |
| 99 | 0x66c13c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 100 | 0x66c13c | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 101 | 0x66c13c | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 102 | 0x66c13c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 103 | 0x66c144 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 104 | 0x66c148 | if ((register, 0x105, 1)) goto (ram, 0x66c158, 1) |  | (ram, 0x66c158, 1), (register, 0x105, 1) | inferred |
| 105 | 0x66c150 | (unique, 0x2200, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2200, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 106 | 0x66c150 | if ((unique, 0x2200, 1)) goto (ram, 0x66c178, 1) |  | (ram, 0x66c178, 1), (unique, 0x2200, 1) | inferred |
| 107 | 0x66c15c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x66c15c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x48, 8) | inferred |
| 109 | 0x66c160 | (unique, 0x23d00, 4) = (register, 0x40d0, 4) + (stack, 0xffffffffffffff84, 4) | (unique, 0x23d00, 4) | (register, 0x40d0, 4), (stack, 0xffffffffffffff84, 4) | exact |
| 110 | 0x66c16c | (unique, 0x5400, 1) = int_sless((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (unique, 0x5400, 1) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 111 | 0x66c174 | if ((unique, 0x1000008b, 1)) goto (ram, 0x66c1b8, 1) |  | (ram, 0x66c1b8, 1), (unique, 0x1000008b, 1) | inferred |
| 112 | 0x66c174 | (unique, 0x1000008b, 1) = bool_and((unique, 0x5400, 1), (unique, 0x5600, 1)) | (unique, 0x1000008b, 1) | (unique, 0x5400, 1), (unique, 0x5600, 1) | inferred |
| 113 | 0x66c180 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 114 | 0x66c184 | (unique, 0xb700, 8) = int_sext((register, 0x40e0, 4)) | (unique, 0xb700, 8) | (register, 0x40e0, 4) | inferred |
| 115 | 0x66c184 | (unique, 0x100002d6, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x100002d6, 4) | (unique, 0x55e00, 4) | inferred |
| 116 | 0x66c188 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 117 | 0x66c188 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x66c188 | (register, 0x40c0, 4) = phi((unique, 0x100002d6, 4), (unique, 0x23d00, 4)) | (register, 0x40c0, 4) | (unique, 0x100002d6, 4), (unique, 0x23d00, 4) | inferred |
| 119 | 0x66c188 | (unique, 0x10000176, 8) = (unique, 0xb700, 8) + (register, 0x40a0, 8) | (unique, 0x10000176, 8) | (unique, 0xb700, 8), (register, 0x40a0, 8) | exact |
| 120 | 0x66c188 | (unique, 0xe300, 8) = ptradd((unique, 0x23700, 8), (unique, 0x10000176, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x23700, 8), (unique, 0x10000176, 8), (const, 0x8, 8) | inferred |
| 121 | 0x66c19c | (register, 0x40d8, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (unique, 0x1000031a, 8), (register, 0x40b8, 8), (register, 0x40c0, 4)) |  | (register, 0x40d8, 8), (register, 0x4000, 8), (register, 0x40b0, 8)... | inferred |
| 122 | 0x66c19c | (unique, 0x1000031a, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000031a, 8) | (register, 0x4010, 8) | inferred |
| 123 | 0x66c1a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x66c1a0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x24, 8) | inferred |
| 125 | 0x66c1a4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 126 | 0x66c1ac | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40c0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40c0, 4) | exact |
| 127 | 0x66c1b0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 128 | 0x66c1b0 | if ((unique, 0x2400, 1)) goto (ram, 0x66c188, 1) |  | (ram, 0x66c188, 1), (unique, 0x2400, 1) | inferred |
| 129 | 0x66c1b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x66c1b4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 131 | 0x66c1b8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 132 | 0x66c1b8 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 133 | 0x66c1bc | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 134 | 0x66c1c4 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 135 | 0x66c1c4 | (unique, 0x22800, 8) = ptradd((register, 0x40b8, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x40b8, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 136 | 0x66c1c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 137 | 0x66c1cc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40e0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40e0, 4) | exact |
| 138 | 0x66c1d0 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 139 | 0x66c1d0 | if ((unique, 0x2400, 1)) goto (ram, 0x66c13c, 1) |  | (ram, 0x66c13c, 1), (unique, 0x2400, 1) | inferred |
| 140 | 0x66c1d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x66c1d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 142 | 0x66c1e0 | branch((ram, 0x66c1ec, 1)) |  | (ram, 0x66c1ec, 1) | inferred |
| 143 | 0x66c1e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x66c1e4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x3c, 8) | inferred |
| 145 | 0x66c1e8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40e0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40e0, 4) | exact |
| 146 | 0x66c1ec | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 147 | 0x66c1ec | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 148 | 0x66c1ec | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 149 | 0x66c1f0 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 150 | 0x66c1f4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 151 | 0x66c1f4 | if ((unique, 0x2400, 1)) goto (ram, 0x66c0bc, 1) |  | (ram, 0x66c0bc, 1), (unique, 0x2400, 1) | inferred |
| 152 | 0x66c1fc | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 153 | 0x66c204 | (unique, 0x2000, 1) = int_lessequal((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 154 | 0x66c204 | if ((unique, 0x2000, 1)) goto (ram, 0x66c074, 1) |  | (ram, 0x66c074, 1), (unique, 0x2000, 1) | inferred |
| 155 | 0x66c20c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000322, 8) | exact |
| 156 | 0x66c20c | (unique, 0x10000196, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000196, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 157 | 0x66c20c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000196, 8), (const, 0x8, 8) | inferred |
| 158 | 0x66c20c | (unique, 0x10000322, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000322, 8) | (unique, 0xc000, 8) | inferred |
| 159 | 0x66c210 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 160 | 0x66c214 | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 161 | 0x66c218 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff84, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1, 4) | exact |
| 162 | 0x66c224 | *((unique, 0x1000032a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x0, 4) | exact |
| 163 | 0x66c224 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 164 | 0x66c224 | (unique, 0x100001ae, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x66c224 | (unique, 0x1000032a, 8) = cast((unique, 0x100001ae, 8)) | (unique, 0x1000032a, 8) | (unique, 0x100001ae, 8) | inferred |
| 166 | 0x66c228 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 167 | 0x66c228 | if ((unique, 0x2400, 1)) goto (ram, 0x66c068, 1) |  | (ram, 0x66c068, 1), (unique, 0x2400, 1) | inferred |
| 168 | 0x66c22c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x66c22c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x184, 8) | inferred |
| 170 | 0x66c230 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x66c230 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 172 | 0x66c230 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 173 | 0x66c234 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x66c234 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 175 | 0x66c238 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 176 | 0x66c23c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 177 | 0x66c240 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 178 | 0x66c244 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 179 | 0x66c244 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 180 | 0x66c248 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 181 | 0x66c248 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 182 | 0x66c24c | if ((register, 0x105, 1)) goto (ram, 0x66c280, 1) |  | (ram, 0x66c280, 1), (register, 0x105, 1) | inferred |
| 183 | 0x66c250 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x66c250 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 185 | 0x66c254 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x66c254 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 187 | 0x66c25c | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 188 | 0x66c25c | if ((unique, 0x2b00, 1)) goto (ram, 0x66c298, 1) |  | (ram, 0x66c298, 1), (unique, 0x2b00, 1) | inferred |
| 189 | 0x66c260 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 190 | 0x66c264 | branch((ram, 0x66c2b4, 1)) |  | (ram, 0x66c2b4, 1) | inferred |
| 191 | 0x66c270 | *((unique, 0x10000302, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000302, 8), (register, 0x40b8, 4) | exact |
| 192 | 0x66c270 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 193 | 0x66c270 | (unique, 0x100001f6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x66c270 | (unique, 0x10000302, 8) = cast((unique, 0x100001f6, 8)) | (unique, 0x10000302, 8) | (unique, 0x100001f6, 8) | inferred |
| 195 | 0x66c278 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff84, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff84, 4) | exact |
| 196 | 0x66c278 | (unique, 0x100001fe, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100001fe, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 197 | 0x66c278 | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 198 | 0x66c278 | (unique, 0x10000312, 8) = (unique, 0x1000030a, 8) + (const, 0x4, 8) | (unique, 0x10000312, 8) | (unique, 0x1000030a, 8), (const, 0x4, 8) | exact |
| 199 | 0x66c278 | (unique, 0x1000030a, 8) = cast((unique, 0x10000206, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000206, 8) | inferred |
| 200 | 0x66c278 | (unique, 0xc000, 8) = cast((unique, 0x10000312, 8)) | (unique, 0xc000, 8) | (unique, 0x10000312, 8) | inferred |
| 201 | 0x66c280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x66c280 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 203 | 0x66c288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x66c288 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 205 | 0x66c28c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 206 | 0x66c290 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 207 | 0x66c294 | branch((ram, 0x66c2c0, 1)) |  | (ram, 0x66c2c0, 1) | inferred |
| 208 | 0x66c298 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x66c298 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 210 | 0x66c29c | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 211 | 0x66c2a0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 212 | 0x66c2a4 | if ((register, 0x105, 1)) goto (ram, 0x66c2b0, 1) |  | (ram, 0x66c2b0, 1), (register, 0x105, 1) | inferred |
| 213 | 0x66c2a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x66c2a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 215 | 0x66c2ac | branch((ram, 0x66c2b4, 1)) |  | (ram, 0x66c2b4, 1) | inferred |
| 216 | 0x66c2b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x66c2b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 218 | 0x66c2b4 | *((unique, 0x10000332, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x10000332, 8), (register, 0x4048, 4) | exact |
| 219 | 0x66c2b4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 220 | 0x66c2b4 | (unique, 0x1000023e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000023e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 221 | 0x66c2b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023e, 8), (const, 0x8, 8) | inferred |
| 222 | 0x66c2b4 | (unique, 0x10000332, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000332, 8) | (unique, 0xc000, 8) | inferred |
| 223 | 0x66c2b8 | *((unique, 0x10000256, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 8) | exact |
| 224 | 0x66c2b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 225 | 0x66c2b8 | (unique, 0x10000256, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 226 | 0x66c2bc | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 227 | 0x66c2c0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 228 | 0x66c2dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 229 | 0x66c2dc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 230 | 0x66c2dc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 231 | 0x66c2dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x66c000\n0x66c03c"]
    BB1["Block 1\n0x66c040\n0x66c064"]
    BB2["Block 2\n0x66c068\n0x66c070"]
    BB3["Block 3\n0x66c074\n0x66c0a0"]
    BB4["Block 4\n0x66c268\n0x66c2dc"]
    BB5["Block 5\n0x66c0a4\n0x66c0ac"]
    BB6["Block 6\n0x66c0b0\n0x66c0b8"]
    BB7["Block 7\n0x66c0bc\n0x66c0c8"]
    BB8["Block 8\n0x66c1e4\n0x66c1e8"]
    BB9["Block 9\n0x66c0cc\n0x66c0e0"]
    BB10["Block 10\n0x66c0e0\n0x66c0e0"]
    BB11["Block 11\n0x66c0e0\n0x66c0ec"]
    BB12["Block 12\n0x66c0f0\n0x66c138"]
    BB13["Block 13\n0x66c13c\n0x66c148"]
    BB14["Block 14\n0x66c158\n0x66c174"]
    BB15["Block 15\n0x66c14c\n0x66c150"]
    BB16["Block 16\n0x66c178\n0x66c184"]
    BB17["Block 17\n0x66c188\n0x66c1b0"]
    BB18["Block 18\n0x66c1b4\n0x66c1b4"]
    BB19["Block 19\n0x66c1b8\n0x66c1d0"]
    BB20["Block 20\n0x66c1d4\n0x66c1e0"]
    BB21["Block 21\n0x66c1ec\n0x66c1f4"]
    BB22["Block 22\n0x66c1f8\n0x66c204"]
    BB23["Block 23\n0x66c208\n0x66c20c"]
    BB24["Block 24\n0x66c210\n0x66c228"]
    BB25["Block 25\n0x66c22c\n0x66c22c"]
    BB26["Block 26\n0x66c230\n0x66c24c"]
    BB27["Block 27\n0x66c280\n0x66c294"]
    BB28["Block 28\n0x66c250\n0x66c25c"]
    BB29["Block 29\n0x66c298\n0x66c2a4"]
    BB30["Block 30\n0x66c2b0\n0x66c2b0"]
    BB31["Block 31\n0x66c2a8\n0x66c2ac"]
    BB32["Block 32\n0x66c260\n0x66c264"]
    BB33["Block 33\n0x66c2b4\n0x66c2bc"]
    BB34["Block 34\n0x66c2c0\n0x66c2dc"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB21
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB13
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB7
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB3
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB2
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66c000 | 0x66c03c | 0 | 2 |
| 1 | 0x66c040 | 0x66c064 | 1 | 1 |
| 2 | 0x66c068 | 0x66c070 | 2 | 2 |
| 3 | 0x66c074 | 0x66c0a0 | 2 | 2 |
| 4 | 0x66c268 | 0x66c2dc | 1 | 0 |
| 5 | 0x66c0a4 | 0x66c0ac | 1 | 2 |
| 6 | 0x66c0b0 | 0x66c0b8 | 1 | 1 |
| 7 | 0x66c0bc | 0x66c0c8 | 2 | 2 |
| 8 | 0x66c1e4 | 0x66c1e8 | 1 | 1 |
| 9 | 0x66c0cc | 0x66c0e0 | 1 | 2 |
| 10 | 0x66c0e0 | 0x66c0e0 | 1 | 1 |
| 11 | 0x66c0e0 | 0x66c0ec | 2 | 2 |
| 12 | 0x66c0f0 | 0x66c138 | 1 | 1 |
| 13 | 0x66c13c | 0x66c148 | 2 | 2 |
| 14 | 0x66c158 | 0x66c174 | 1 | 2 |
| 15 | 0x66c14c | 0x66c150 | 1 | 2 |
| 16 | 0x66c178 | 0x66c184 | 2 | 1 |
| 17 | 0x66c188 | 0x66c1b0 | 2 | 2 |
| 18 | 0x66c1b4 | 0x66c1b4 | 1 | 1 |
| 19 | 0x66c1b8 | 0x66c1d0 | 3 | 2 |
| 20 | 0x66c1d4 | 0x66c1e0 | 1 | 1 |
| 21 | 0x66c1ec | 0x66c1f4 | 3 | 2 |
| 22 | 0x66c1f8 | 0x66c204 | 2 | 2 |
| 23 | 0x66c208 | 0x66c20c | 1 | 1 |
| 24 | 0x66c210 | 0x66c228 | 2 | 2 |
| 25 | 0x66c22c | 0x66c22c | 1 | 1 |
| 26 | 0x66c230 | 0x66c24c | 2 | 2 |
| 27 | 0x66c280 | 0x66c294 | 1 | 1 |
| 28 | 0x66c250 | 0x66c25c | 1 | 2 |
| 29 | 0x66c298 | 0x66c2a4 | 1 | 2 |
| 30 | 0x66c2b0 | 0x66c2b0 | 1 | 1 |
| 31 | 0x66c2a8 | 0x66c2ac | 1 | 1 |
| 32 | 0x66c260 | 0x66c264 | 1 | 1 |
| 33 | 0x66c2b4 | 0x66c2bc | 3 | 1 |
| 34 | 0x66c2c0 | 0x66c2dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x66c000\n0x66c03f"]
    BB1["Block 1\n0x66c040\n0x66c067"]
    BB2["Block 2\n0x66c068\n0x66c073"]
    BB3["Block 3\n0x66c074\n0x66c0a3"]
    BB4["Block 4\n0x66c0a4\n0x66c0af"]
    BB5["Block 5\n0x66c0b0\n0x66c0bb"]
    BB6["Block 6\n0x66c0bc\n0x66c0cb"]
    BB7["Block 7\n0x66c0cc\n0x66c0ef"]
    BB8["Block 8\n0x66c0f0\n0x66c13b"]
    BB9["Block 9\n0x66c13c\n0x66c14b"]
    BB10["Block 10\n0x66c14c\n0x66c153"]
    BB11["Block 11\n0x66c154\n0x66c157"]
    BB12["Block 12\n0x66c158\n0x66c177"]
    BB13["Block 13\n0x66c178\n0x66c187"]
    BB14["Block 14\n0x66c188\n0x66c1b3"]
    BB15["Block 15\n0x66c1b4\n0x66c1b7"]
    BB16["Block 16\n0x66c1b8\n0x66c1d3"]
    BB17["Block 17\n0x66c1d4\n0x66c1e3"]
    BB18["Block 18\n0x66c1e4\n0x66c1eb"]
    BB19["Block 19\n0x66c1ec\n0x66c1f7"]
    BB20["Block 20\n0x66c1f8\n0x66c207"]
    BB21["Block 21\n0x66c208\n0x66c20f"]
    BB22["Block 22\n0x66c210\n0x66c22b"]
    BB23["Block 23\n0x66c22c\n0x66c22f"]
    BB24["Block 24\n0x66c230\n0x66c24f"]
    BB25["Block 25\n0x66c250\n0x66c25f"]
    BB26["Block 26\n0x66c260\n0x66c267"]
    BB27["Block 27\n0x66c268\n0x66c27f"]
    BB28["Block 28\n0x66c280\n0x66c297"]
    BB29["Block 29\n0x66c298\n0x66c2a7"]
    BB30["Block 30\n0x66c2a8\n0x66c2af"]
    BB31["Block 31\n0x66c2b0\n0x66c2b3"]
    BB32["Block 32\n0x66c2b4\n0x66c2bf"]
    BB33["Block 33\n0x66c2c0\n0x66c2df"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB27
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB9
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB6
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB3
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB2
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB32
    BB27 -->|"UNCONDITIONAL JUMP"| BB33
    BB28 -->|"UNCONDITIONAL JUMP"| BB33
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66c000 | 0x66c03f | 16 |
| 1 | 0x66c040 | 0x66c067 | 10 |
| 2 | 0x66c068 | 0x66c073 | 3 |
| 3 | 0x66c074 | 0x66c0a3 | 12 |
| 4 | 0x66c0a4 | 0x66c0af | 3 |
| 5 | 0x66c0b0 | 0x66c0bb | 3 |
| 6 | 0x66c0bc | 0x66c0cb | 4 |
| 7 | 0x66c0cc | 0x66c0ef | 9 |
| 8 | 0x66c0f0 | 0x66c13b | 19 |
| 9 | 0x66c13c | 0x66c14b | 4 |
| 10 | 0x66c14c | 0x66c153 | 2 |
| 11 | 0x66c154 | 0x66c157 | 1 |
| 12 | 0x66c158 | 0x66c177 | 8 |
| 13 | 0x66c178 | 0x66c187 | 4 |
| 14 | 0x66c188 | 0x66c1b3 | 11 |
| 15 | 0x66c1b4 | 0x66c1b7 | 1 |
| 16 | 0x66c1b8 | 0x66c1d3 | 7 |
| 17 | 0x66c1d4 | 0x66c1e3 | 4 |
| 18 | 0x66c1e4 | 0x66c1eb | 2 |
| 19 | 0x66c1ec | 0x66c1f7 | 3 |
| 20 | 0x66c1f8 | 0x66c207 | 4 |
| 21 | 0x66c208 | 0x66c20f | 2 |
| 22 | 0x66c210 | 0x66c22b | 7 |
| 23 | 0x66c22c | 0x66c22f | 1 |
| 24 | 0x66c230 | 0x66c24f | 8 |
| 25 | 0x66c250 | 0x66c25f | 4 |
| 26 | 0x66c260 | 0x66c267 | 2 |
| 27 | 0x66c268 | 0x66c27f | 6 |
| 28 | 0x66c280 | 0x66c297 | 6 |
| 29 | 0x66c298 | 0x66c2a7 | 4 |
| 30 | 0x66c2a8 | 0x66c2af | 2 |
| 31 | 0x66c2b0 | 0x66c2b3 | 1 |
| 32 | 0x66c2b4 | 0x66c2bf | 3 |
| 33 | 0x66c2c0 | 0x66c2df | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 7 | 8 |
| 7 | 9 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 13 | 19 |
| 19 | 20 |
| 22 | 23 |
| 24 | 25 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 28 | 32 |
| 28 | 33 |
| 26 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | output_buf | typedef JSAMPIMAGE JSAMPARRAY * |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c700, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x40d8, 8) |
| global_write | addr: (unique, 0x1000032a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000302, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000332, 8) |
| global_write | addr: (unique, 0x10000256, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    decompress_onepass["decompress_onepass"]
    jzero_far_callee["jzero_far"]
    decompress_onepass -->|"call"| jzero_far_callee
    None_callee[""]
    decompress_onepass --->|"indirect"| None_callee
    None_callee[""]
    decompress_onepass --->|"indirect"| None_callee
    None_callee[""]
    decompress_onepass --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jzero_far` | `—` | `0x31c700` | `0x66c084` | No | Yes | jzero_far |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66c098` | Yes | No |  |
| `(register, 0x40d8, 8)` | `—` | `(register, 0x40d8, 8)` | `0x66c19c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66c28c` | Yes | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bac8` | — | — | INDIRECTION | No | Yes |
| `0x8ddc60` | — | — | DATA | No | Yes |
| `0x66bf98` | jinit_d_coef_controller | — | DATA | No | Yes |
| `0x66bf6c` | jinit_d_coef_controller | — | DATA | No | Yes |
| `0x66c310` | jinit_color_deconverter | — | DATA | No | Yes |
| `0x66c3dc` | jinit_color_deconverter | — | DATA | No | Yes |
| `0x66c450` | jinit_color_deconverter | — | DATA | No | Yes |
| `0x66c540` | jinit_color_deconverter | — | DATA | No | Yes |
| `0x66c630` | jinit_color_deconverter | — | DATA | No | Yes |
| `0x66c6a0` | jinit_color_deconverter | — | DATA | No | Yes |
| `0x66c6ac` | jinit_color_deconverter | — | DATA | No | Yes |
| `0x66c990` | jinit_inverse_dct | — | DATA | No | Yes |
