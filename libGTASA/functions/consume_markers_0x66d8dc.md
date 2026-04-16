# Function: `consume_markers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66d8dc` |
| **Signature** | `int consume_markers(j_decompress_ptr cinfo)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 210 |
| **Body Range** | `0x66d8dc` .. `0x66dc23` |

## Function Metadata

**Comment:**

JDINPUT.C:288
DWARF DIE: c865db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66d8dc
 * Signature: int consume_markers(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jdiv_round_up @ 0x31b810 | (global)
 * CALLEE: start_input_pass @ 0x66dc7c | (global)
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: jpeg_input_controller * | jpeg_input_controller
 * TYPE: JDIMENSION * | JDIMENSION
 */

/* JDINPUT.C:288
   DWARF DIE: c865db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int consume_markers(j_decompress_ptr cinfo)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  jpeg_input_controller *pjVar8;
  int iVar9;
  int *piVar10;
  JDIMENSION *pJVar11;
  
                    /* Unresolved local var: my_inputctl_ptr inputctl@[???]
                       Unresolved local var: int val@[???] */
  pjVar8 = cinfo->inputctl;
  if (pjVar8->eoi_reached == '\0') {
    iVar3 = (*cinfo->marker->read_markers)(cinfo);
    if (iVar3 != 2) {
      if (iVar3 != 1) {
        return iVar3;
      }
      if (*(char *)&pjVar8[1].consume_input != '\0') {
                    /* Begin: inline void initial_setup(j_decompress_ptr cinfo)
                       Unresolved local var: int ci@[???] */
        if ((0xffdc < cinfo->image_height) || (0xffdc < cinfo->image_width)) {
          cinfo->err->msg_code = 0x29;
          (cinfo->err->msg_parm).i[0] = 0xffdc;
          (*cinfo->err->error_exit)((j_common_ptr)cinfo);
        }
        if (cinfo->data_precision != 8) {
          cinfo->err->msg_code = 0xf;
          (cinfo->err->msg_parm).i[0] = cinfo->data_precision;
          (*cinfo->err->error_exit)((j_common_ptr)cinfo);
        }
        iVar3 = cinfo->num_components;
        if (4 < iVar3) {
          cinfo->err->msg_code = 0x1a;
          (cinfo->err->msg_parm).i[0] = cinfo->num_components;
          (cinfo->err->msg_parm).i[1] = 4;
          (*cinfo->err->error_exit)((j_common_ptr)cinfo);
          iVar3 = cinfo->num_components;
        }
        cinfo->max_h_samp_factor = 1;
        cinfo->max_v_samp_factor = 1;
        if (iVar3 < 1) {
          cinfo->min_DCT_scaled_size = 8;
          iVar5 = 1;
        }
        else {
          iVar9 = 0;
          iVar5 = 1;
          iVar6 = 1;
          piVar10 = &cinfo->comp_info->v_samp_factor;
          do {
            iVar7 = piVar10[-1];
            if ((3 < iVar7 - 1U) || (3 < *piVar10 - 1U)) {
              cinfo->err->msg_code = 0x12;
              (*cinfo->err->error_exit)((j_common_ptr)cinfo);
              iVar6 = cinfo->max_h_samp_factor;
              iVar7 = piVar10[-1];
              iVar5 = cinfo->max_v_samp_factor;
              iVar3 = cinfo->num_components;
            }
            if (iVar6 <= iVar7) {
              iVar6 = iVar7;
            }
            cinfo->max_h_samp_factor = iVar6;
            iVar9 = iVar9 + 1;
            if (iVar5 <= *piVar10) {
              iVar5 = *piVar10;
            }
            cinfo->max_v_samp_factor = iVar5;
            piVar10 = piVar10 + 0x18;
          } while (iVar9 < iVar3);
          cinfo->min_DCT_scaled_size = 8;
          if (0 < iVar3) {
            iVar3 = 0;
            pJVar11 = &cinfo->comp_info->downsampled_width;
            do {
              pJVar11[-1] = 8;
              lVar4 = jdiv_round_up((long)(int)pJVar11[-8] * (ulong)cinfo->image_width,
                                    (long)cinfo->max_h_samp_factor << 3);
              pJVar11[-3] = (JDIMENSION)lVar4;
              lVar4 = jdiv_round_up((long)(int)pJVar11[-7] * (ulong)cinfo->image_height,
                                    (long)cinfo->max_v_samp_factor << 3);
              pJVar11[-2] = (JDIMENSION)lVar4;
              lVar4 = jdiv_round_up((long)(int)pJVar11[-8] * (ulong)cinfo->image_width,
                                    (long)cinfo->max_h_samp_factor);
              *pJVar11 = (JDIMENSION)lVar4;
              lVar4 = jdiv_round_up((long)(int)pJVar11[-7] * (ulong)cinfo->image_height,
                                    (long)cinfo->max_v_samp_factor);
              pJVar11[1] = (JDIMENSION)lVar4;
              *(boolean *)(pJVar11 + 2) = '\x01';
              *(JQUANT_TBL **)(pJVar11 + 10) = (JQUANT_TBL *)0x0;
              iVar3 = iVar3 + 1;
              pJVar11 = pJVar11 + 0x18;
            } while (iVar3 < cinfo->num_components);
            iVar5 = cinfo->max_v_samp_factor;
          }
        }
        lVar4 = jdiv_round_up((ulong)cinfo->image_height,(long)(iVar5 << 3));
        cinfo->total_iMCU_rows = (JDIMENSION)lVar4;
        if (cinfo->comps_in_scan < cinfo->num_components) {
          bVar2 = true;
        }
        else {
          bVar2 = cinfo->progressive_mode != '\0';
        }
        cinfo->inputctl->has_multiple_scans = bVar2;
        *(undefined1 *)&pjVar8[1].consume_input = 0;
        return 1;
      }
      if (pjVar8->has_multiple_scans == '\0') {
        cinfo->err->msg_code = 0x23;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      start_input_pass(cinfo);
      return 1;
    }
    cVar1 = *(char *)&pjVar8[1].consume_input;
    pjVar8->eoi_reached = '\x01';
    if (cVar1 == '\0') {
      if (cinfo->input_scan_number < cinfo->output_scan_number) {
        cinfo->output_scan_number = cinfo->input_scan_number;
      }
    }
    else if (cinfo->marker->saw_SOF != '\0') {
      cinfo->err->msg_code = 0x3b;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
  }
  return 2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66d8f4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66d8f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66d8f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x66d8f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66d8fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x66d8fc` | **CBRANCH** | `` | `(ram, 0x66d918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x66d914` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x66d914` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 8 | `0x66d914` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 9 | `0x66d914` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x66d914` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 11 | `0x66d914` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x66d914` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 13 | `0x66d914` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x66d918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x66d918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x66d920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x66d920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x66d924` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x66d928` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 20 | `0x66d92c` | **CBRANCH** | `` | `(ram, 0x66db44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x66d930` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 22 | `0x66d934` | **CBRANCH** | `` | `(ram, 0x66d904, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x66d938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000041f, 8)` | Load value from memory address |
| 24 | `0x66d938` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x66d938` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x66d938` | **CAST** | `(unique, 0x1000041f, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 27 | `0x66d93c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x66d93c` | **CBRANCH** | `` | `(ram, 0x66db80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x66d940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x66d940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x66d94c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xffdc, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 32 | `0x66d94c` | **CBRANCH** | `` | `(ram, 0x66d960, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x66d950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x66d950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x66d958` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xffdc, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 36 | `0x66d95c` | **CBRANCH** | `` | `(ram, 0x66d984, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 37 | `0x66d960` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 38 | `0x66d960` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x66d96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x29, 4)` | Store value to memory address |
| 40 | `0x66d96c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66d970` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8)` | Load value from memory address |
| 42 | `0x66d970` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x66d974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042f, 8), (const, 0xffdc, 4)` | Store value to memory address |
| 44 | `0x66d974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66d974` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x66d978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 47 | `0x66d978` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x66d97c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036f, 8)` | Load value from memory address |
| 49 | `0x66d97c` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x66d980` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000437, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x66d980` | **CAST** | `(unique, 0x10000437, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x66d984` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x66d984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x66d988` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 55 | `0x66d98c` | **CBRANCH** | `` | `(ram, 0x66d9b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x66d990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 57 | `0x66d990` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x66d99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4)` | Store value to memory address |
| 59 | `0x66d99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x66d9a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x66d9a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x66d9a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 63 | `0x66d9a4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x66d9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043f, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 65 | `0x66d9a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x66d9a8` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x66d9ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 68 | `0x66d9ac` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x66d9b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000387, 8)` | Load value from memory address |
| 70 | `0x66d9b0` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x66d9b4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000447, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x66d9b4` | **CAST** | `(unique, 0x10000447, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x66d9b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x66d9b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x66d9c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 76 | `0x66d9c0` | **CBRANCH** | `` | `(ram, 0x66d9fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x66d9c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 78 | `0x66d9c4` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x66d9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4)` | Store value to memory address |
| 80 | `0x66d9d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x66d9d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x66d9d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x66d9d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8)` | Load value from memory address |
| 84 | `0x66d9d8` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x66d9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044f, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 86 | `0x66d9dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x66d9dc` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x66d9e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 89 | `0x66d9e0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x66d9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 91 | `0x66d9e8` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x66d9e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000457, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x66d9e8` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x66d9ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 95 | `0x66d9ec` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x66d9f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003af, 8)` | Load value from memory address |
| 97 | `0x66d9f0` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x66d9f4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000045f, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x66d9f4` | **CAST** | `(unique, 0x1000045f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x66d9f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x66d9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x66d9fc` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x66da04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ef, 8), (const, 0x1, 4)` | Store value to memory address |
| 104 | `0x66da04` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x66da04` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x66da04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f7, 8), (const, 0x1, 4)` | Store value to memory address |
| 107 | `0x66da08` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 108 | `0x66da08` | **CBRANCH** | `` | `(ram, 0x66dbcc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x66da0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x66da0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x66da10` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x66da14` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 113 | `0x66da1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x66da20` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 115 | `0x66da20` | **COPY** | `(unique, 0x1000040f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 116 | `0x66da24` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 117 | `0x66da24` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000040f, 8), (unique, 0x10000417, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x66da24` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x66da24` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x66da24` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x66da24` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x66da24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x66da28` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Integer subtraction |
| 124 | `0x66da30` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 125 | `0x66da30` | **CBRANCH** | `` | `(ram, 0x66da44, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x66da34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 127 | `0x66da38` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 128 | `0x66da3c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 129 | `0x66da40` | **CBRANCH** | `` | `(ram, 0x66da6c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 130 | `0x66da44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 131 | `0x66da44` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x66da4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12, 4)` | Store value to memory address |
| 133 | `0x66da4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x66da50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8)` | Load value from memory address |
| 135 | `0x66da50` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x66da54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003bf, 8)` | Load value from memory address |
| 137 | `0x66da54` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x66da58` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000467, 8)` | Indirect (virtual/computed) function call |
| 139 | `0x66da58` | **CAST** | `(unique, 0x10000467, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 140 | `0x66da5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x66da5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x66da60` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 143 | `0x66da60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x66da64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x66da64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x66da68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x66da68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x66da6c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x66da6c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x49100, 4), (unique, 0x49100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x66da6c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x66da6c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x66da70` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Signed integer less-than-or-equal (<=) |
| 153 | `0x66da70` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 154 | `0x66da70` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000407, 4), (unique, 0x1000040b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x66da70` | **COPY** | `(unique, 0x10000407, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 156 | `0x66da70` | **COPY** | `(unique, 0x1000040b, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 157 | `0x66da74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 158 | `0x66da74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x66da78` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 160 | `0x66da78` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x66da7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 162 | `0x66da84` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x4048, 4), (unique, 0x49300, 4)` | Signed integer less-than-or-equal (<=) |
| 163 | `0x66da84` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 164 | `0x66da84` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003ff, 4), (unique, 0x10000403, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x66da84` | **COPY** | `(unique, 0x100003ff, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 166 | `0x66da84` | **COPY** | `(unique, 0x10000403, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 167 | `0x66da8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 168 | `0x66da8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x66da90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 170 | `0x66da90` | **CBRANCH** | `` | `(ram, 0x66da24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 171 | `0x66da90` | **COPY** | `(unique, 0x10000417, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 172 | `0x66da9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 173 | `0x66da9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x66daa0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 175 | `0x66daa0` | **CBRANCH** | `` | `(ram, 0x66dbd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x66daa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x66daa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x66daa8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 179 | `0x66dab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x66dab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x8, 4)` | Store value to memory address |
| 181 | `0x66dab4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x66dab4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x66dab4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x66dab8` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 185 | `0x66dab8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000046f, 4)` | Sign-extend integer to a larger bit-width |
| 186 | `0x66dab8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x66dab8` | **CAST** | `(unique, 0x1000046f, 4)` | `(unique, 0x4d800, 4)` | Type cast without changing bit representation |
| 188 | `0x66dabc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x66dabc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 190 | `0x66dabc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x66dac0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x66dac0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 193 | `0x66dac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x66dac4` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 195 | `0x66dac8` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Left bit shift |
| 196 | `0x66dacc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 197 | `0x66dad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 198 | `0x66dad0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x66dad0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x66dad4` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 201 | `0x66dad4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000473, 4)` | Sign-extend integer to a larger bit-width |
| 202 | `0x66dad4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x66dad4` | **CAST** | `(unique, 0x10000473, 4)` | `(unique, 0x4d800, 4)` | Type cast without changing bit representation |
| 204 | `0x66dad8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x66dad8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 206 | `0x66dad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x66dadc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x66dadc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 209 | `0x66dadc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x66dae0` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 211 | `0x66dae4` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Left bit shift |
| 212 | `0x66dae8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 213 | `0x66daec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 214 | `0x66daec` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x66daec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x66daf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x66daf0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 218 | `0x66daf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x66daf4` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 220 | `0x66daf4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000477, 4)` | Sign-extend integer to a larger bit-width |
| 221 | `0x66daf4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x66daf4` | **CAST** | `(unique, 0x10000477, 4)` | `(unique, 0x4d800, 4)` | Type cast without changing bit representation |
| 223 | `0x66daf8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x66daf8` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 225 | `0x66daf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x66dafc` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 227 | `0x66db00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 228 | `0x66db04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4000, 4)` | Store value to memory address |
| 229 | `0x66db04` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 230 | `0x66db08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x66db08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 232 | `0x66db08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x66db0c` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 234 | `0x66db0c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000047b, 4)` | Sign-extend integer to a larger bit-width |
| 235 | `0x66db0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x66db0c` | **CAST** | `(unique, 0x1000047b, 4)` | `(unique, 0x4d800, 4)` | Type cast without changing bit representation |
| 237 | `0x66db10` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x66db10` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 239 | `0x66db10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x66db14` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 241 | `0x66db18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 242 | `0x66db1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 243 | `0x66db1c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x66db1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x66db20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8), (const, 0x1, 1)` | Store value to memory address |
| 246 | `0x66db20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x66db20` | **CAST** | `(unique, 0x1000047f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 248 | `0x66db24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000487, 8), (const, 0x0, 8)` | Store value to memory address |
| 249 | `0x66db24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x66db24` | **CAST** | `(unique, 0x10000487, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 251 | `0x66db28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x66db28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x66db2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 254 | `0x66db30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x66db38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 256 | `0x66db38` | **CBRANCH** | `` | `(ram, 0x66dab4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 257 | `0x66db3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x66db3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x66db40` | **BRANCH** | `` | `(ram, 0x66dbd8, 1)` | Unconditional jump to target address |
| 260 | `0x66db44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000497, 8)` | Load value from memory address |
| 261 | `0x66db44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x66db44` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x66db44` | **CAST** | `(unique, 0x10000497, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| 264 | `0x66db4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 265 | `0x66db4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x66db50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 267 | `0x66db50` | **CBRANCH** | `` | `(ram, 0x66dbb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 268 | `0x66db54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x66db54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x66db58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 271 | `0x66db58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x66db5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 273 | `0x66db5c` | **CBRANCH** | `` | `(ram, 0x66d900, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 274 | `0x66db60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8)` | Load value from memory address |
| 275 | `0x66db60` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x66db6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3b, 4)` | Store value to memory address |
| 277 | `0x66db6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x66db70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8)` | Load value from memory address |
| 279 | `0x66db70` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x66db74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003cf, 8)` | Load value from memory address |
| 281 | `0x66db74` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x66db78` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000049f, 8)` | Indirect (virtual/computed) function call |
| 283 | `0x66db78` | **CAST** | `(unique, 0x1000049f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 284 | `0x66db7c` | **BRANCH** | `` | `(ram, 0x66d900, 1)` | Unconditional jump to target address |
| 285 | `0x66db80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 286 | `0x66db80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x66db84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 288 | `0x66db84` | **CBRANCH** | `` | `(ram, 0x66dba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 289 | `0x66db88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8)` | Load value from memory address |
| 290 | `0x66db88` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x66db94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x23, 4)` | Store value to memory address |
| 292 | `0x66db94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x66db98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8)` | Load value from memory address |
| 294 | `0x66db98` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x66db9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003df, 8)` | Load value from memory address |
| 296 | `0x66db9c` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x66dba0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000427, 8)` | Indirect (virtual/computed) function call |
| 298 | `0x66dba0` | **CAST** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 299 | `0x66dba8` | **CALL** | `` | `(ram, 0x66dc7c, 8), (register, 0x4000, 8)` | Direct function call |
| 300 | `0x66dbb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 301 | `0x66dbb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x66dbb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 303 | `0x66dbb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x66dbc0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 305 | `0x66dbc0` | **CBRANCH** | `` | `(ram, 0x66d900, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 306 | `0x66dbc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 307 | `0x66dbc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x66dbc8` | **BRANCH** | `` | `(ram, 0x66d900, 1)` | Unconditional jump to target address |
| 309 | `0x66dbd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 310 | `0x66dbd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x66dbd4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 312 | `0x66dbd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 313 | `0x66dbd8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 314 | `0x66dbd8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x3b200, 4), (unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x66dbd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x66dbdc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Left bit shift |
| 317 | `0x66dbe0` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 318 | `0x66dbe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 319 | `0x66dbe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 320 | `0x66dbe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x66dbec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x66dbec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x66dbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 324 | `0x66dbf0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 325 | `0x66dbf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x66dbf8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 327 | `0x66dbf8` | **CBRANCH** | `` | `(ram, 0x66dc04, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 328 | `0x66dbfc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 329 | `0x66dc00` | **BRANCH** | `` | `(ram, 0x66dc10, 1)` | Unconditional jump to target address |
| 330 | `0x66dc04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 331 | `0x66dc04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x66dc08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 333 | `0x66dc10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 334 | `0x66dc10` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x66dc10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x66dc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 337 | `0x66dc18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x66dc1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048f, 8), (const, 0x0, 1)` | Store value to memory address |
| 339 | `0x66dc1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x66dc1c` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x66dc1c` | **CAST** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000355, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 588 | 594 | 6 |
| bVar2 | (register, 0x108, 1) | ? | — | 553 | 1443 | 890 |
| bVar2 | (register, 0x4040, 1) | ? | — | 539 | 1443 | 904 |
| bVar2 | (register, 0x4040, 1) | ? | — | 1443 | 1446 | 3 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 479 | 1424 | 945 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 244 | 1391 | 1147 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 317 | 1386 | 1069 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 188 | 1391 | 1203 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 228 | 1391 | 1163 |
| iVar3 | (register, 0x4000, 4) | ? | — | 74 | 1651 | 1577 |
| iVar3 | (register, 0x4040, 4) | ? | — | 1385 | 1386 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 375 | 1386 | 1011 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 479 | 1424 | 945 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 1423 | 1424 | 1 |
| lVar4 | (register, 0x4000, 8) | ? | — | 419 | 1075 | 656 |
| lVar4 | (register, 0x4000, 8) | ? | — | 435 | 1076 | 641 |
| lVar4 | (register, 0x4000, 8) | ? | — | 450 | 1077 | 627 |
| lVar4 | (register, 0x4000, 8) | ? | — | 464 | 1078 | 614 |
| lVar4 | (register, 0x4000, 8) | ? | — | 512 | 1079 | 567 |
| cinfo | (register, 0x4000, 8) | ? | — | 74 | 1783 | 1709 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 374 | 1414 | 1040 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 314 | 1411 | 1097 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 502 | 1414 | 912 |
| iVar5 | (unique, 0x100003ff, 4) | ? | — | 787 | 1759 | 972 |
| iVar5 | (unique, 0x10000403, 4) | ? | — | 787 | 1760 | 973 |
| iVar5 | (register, 0x4048, 4) | ? | — | 508 | 1414 | 906 |
| iVar5 | (register, 0x4048, 4) | ? | — | 359 | 1759 | 1400 |
| iVar5 | (register, 0x4048, 4) | ? | — | 1411 | 1412 | 1 |
| iVar5 | (register, 0x4048, 4) | ? | — | 1412 | 1417 | 5 |
| iVar5 | (register, 0x4048, 4) | ? | — | 1414 | 1415 | 1 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 336 | 1407 | 1071 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 308 | 1406 | 1098 |
| iVar6 | (unique, 0x10000407, 4) | ? | — | 790 | 1761 | 971 |
| iVar6 | (unique, 0x1000040b, 4) | ? | — | 790 | 1762 | 972 |
| iVar6 | (register, 0x4050, 4) | ? | — | 330 | 1761 | 1431 |
| iVar6 | (register, 0x4050, 4) | ? | — | 1406 | 1407 | 1 |
| iVar6 | (register, 0x4050, 4) | ? | — | 1407 | 1409 | 2 |
| iVar7 | (unique, 0x49100, 4) | ? | — | 261 | 1397 | 1136 |
| iVar7 | (unique, 0x49100, 4) | ? | — | 311 | 1397 | 1086 |
| iVar7 | (register, 0x4058, 4) | ? | — | 330 | 1762 | 1432 |
| pjVar8 | (register, 0x40a0, 8) | ? | — | 33 | 1734 | 1701 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 344 | 1394 | 1050 |
| iVar9 | (register, 0x40a8, 4) | ? | — | 344 | 1394 | 1050 |
| iVar9 | (register, 0x40a8, 4) | ? | — | 1393 | 1394 | 1 |
| piVar10 | (unique, 0x1000040f, 8) | ? | — | 1355 | 1763 | 408 |
| piVar10 | (unique, 0x10000417, 8) | ? | — | 1355 | 1764 | 409 |
| piVar10 | (register, 0x40b8, 8) | ? | — | 279 | 1687 | 1408 |
| pJVar11 | (unique, 0x23700, 8) | ? | — | 1353 | 1691 | 338 |
| pJVar11 | (unique, 0x23700, 8) | ? | — | 1353 | 1711 | 358 |
| pJVar11 | (register, 0x40b8, 8) | ? | — | 452 | 1711 | 1259 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4040, 1) | 0x66dc10 | STORE@0x66dc18 |
| iVar3 | (unique, 0x48f00, 4) | 0x66d9fc | INT_SLESS@0x66da08, MULTIEQUAL@0x66da24 |
| iVar3 | (register, 0x4040, 4) | 0x66da24 | MULTIEQUAL@0x66da6c |
| iVar3 | (register, 0x4040, 4) | 0x66da6c | MULTIEQUAL@0x66da24, INT_SLESS@0x66da90, INT_SLESS@0x66daa0 |
| iVar3 | (register, 0x40b0, 4) | 0x66dab4 | INT_ADD@0x66db2c |
| iVar5 | (unique, 0x3b200, 4) | 0x66da84 | MULTIEQUAL@0x66da24, STORE@0x66da8c, MULTIEQUAL@0x66dbd8 |
| iVar5 | (register, 0x4048, 4) | 0x66dbd8 | INT_LEFT@0x66dbdc |
| iVar5 | (register, 0x4048, 4) | 0x66da6c | INT_SLESSEQUAL@0x66da84, COPY@0x66da84 |
| iVar5 | (register, 0x4048, 4) | 0x66da24 | MULTIEQUAL@0x66da6c |
| iVar6 | (unique, 0x3b200, 4) | 0x66da70 | MULTIEQUAL@0x66da24, STORE@0x66da74 |
| iVar6 | (register, 0x4050, 4) | 0x66da6c | INT_SLESSEQUAL@0x66da70, COPY@0x66da70 |
| iVar6 | (register, 0x4050, 4) | 0x66da24 | MULTIEQUAL@0x66da6c |
| iVar7 | (register, 0x4058, 4) | 0x66da6c | INT_SLESSEQUAL@0x66da70, COPY@0x66da70 |
| iVar9 | (register, 0x40a8, 4) | 0x66da24 | INT_ADD@0x66da7c |
| piVar10 | (register, 0x40b8, 8) | 0x66da24 | PTRADD@0x66da24, LOAD@0x66da34, PTRADD@0x66da60, PTRADD@0x66da78, LOAD@0x66da78 |
| pJVar11 | (register, 0x40b8, 8) | 0x66dab4 | PTRADD@0x66dab4, PTRADD@0x66dab8, PTRADD@0x66dad0, PTRADD@0x66dad4, PTRADD@0x66daec, PT... |

### SSA Def-Use Graph

Nodes: 50 | Edges: 197

## Decompiler AST

Nodes: 725 | Edges: 724

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66d8dc | — |
| block_1 | BlockNode | B1 | 0x66d918 | — |
| block_2 | BlockNode | B2 | 0x66d930 | — |
| block_3 | BlockNode | B3 | 0x66d938 | — |
| block_4 | BlockNode | B4 | 0x66db80 | — |
| block_5 | BlockNode | B5 | 0x66db88 | — |
| block_6 | BlockNode | B6 | 0x66d904 | — |
| block_7 | BlockNode | B7 | 0x66d940 | — |
| block_8 | BlockNode | B8 | 0x66d950 | — |
| block_9 | BlockNode | B9 | 0x66d960 | — |
| block_10 | BlockNode | B10 | 0x66d984 | — |
| block_11 | BlockNode | B11 | 0x66d990 | — |
| block_12 | BlockNode | B12 | 0x66d9b8 | — |
| block_13 | BlockNode | B13 | 0x66d9c4 | — |
| block_14 | BlockNode | B14 | 0x66d9fc | — |
| block_15 | BlockNode | B15 | 0x66dbcc | — |
| block_16 | BlockNode | B16 | 0x66da0c | — |
| block_17 | BlockNode | B17 | 0x66da24 | — |
| block_18 | BlockNode | B18 | 0x66da34 | — |
| block_19 | BlockNode | B19 | 0x66da44 | — |
| block_20 | BlockNode | B20 | 0x66da6c | — |
| block_21 | BlockNode | B21 | 0x66da70 | — |
| block_22 | BlockNode | B22 | 0x66da70 | — |
| block_23 | BlockNode | B23 | 0x66da84 | — |
| block_24 | BlockNode | B24 | 0x66da84 | — |
| block_25 | BlockNode | B25 | 0x66da94 | — |
| block_26 | BlockNode | B26 | 0x66daa4 | — |
| block_27 | BlockNode | B27 | 0x66dab4 | — |
| block_28 | BlockNode | B28 | 0x66db3c | — |
| block_29 | BlockNode | B29 | 0x66dbd8 | — |
| block_30 | BlockNode | B30 | 0x66dc04 | — |
| block_31 | BlockNode | B31 | 0x66dbfc | — |
| block_32 | BlockNode | B32 | 0x66d904 | — |
| block_33 | BlockNode | B33 | 0x66d904 | — |
| block_34 | BlockNode | B34 | 0x66db44 | — |
| block_35 | BlockNode | B35 | 0x66dbb4 | — |
| block_36 | BlockNode | B36 | 0x66dbc4 | — |
| block_37 | BlockNode | B37 | 0x66db54 | — |
| block_38 | BlockNode | B38 | 0x66db60 | — |
| block_39 | BlockNode | B39 | 0x66d900 | — |
| stmt_0 | StmtNode | load | 0x66d8f4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66d8f4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66d8f8 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66d8f8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x21, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x66d8fc | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x66d8fc | 5 |
| expr_11 | ExprNode | None (ram, 0x66d918, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | return | 0x66d914 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x66d914 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x66d914 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | return | 0x66d914 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x66d914 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | return | 0x66d914 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x66d914 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | return | 0x66d914 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | load | 0x66d918 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x66d918 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_32 | StmtNode | load | 0x66d920 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66d920 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x66d924 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66d928 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x66d92c | 20 |
| expr_41 | ExprNode | None (ram, 0x66db44, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x66d930 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x66d934 | 22 |
| expr_45 | ExprNode | None (ram, 0x66d904, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x66d938 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000041f, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66d938 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66d938 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ed, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66d938 | 26 |
| expr_53 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66d93c | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x66d93c | 28 |
| expr_57 | ExprNode | None (ram, 0x66db80, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | load | 0x66d940 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66d940 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66d94c | 31 |
| expr_63 | ExprNode | (unique, 0x1d00, 1) (const, 0xffdc, 4), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x66d94c | 32 |
| expr_65 | ExprNode | None (ram, 0x66d960, 1), (unique, 0x1d00, 1) | — | — |
| stmt_66 | StmtNode | load | 0x66d950 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66d950 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66d958 | 35 |
| expr_71 | ExprNode | (register, 0x105, 1) (const, 0xffdc, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x66d95c | 36 |
| expr_73 | ExprNode | None (ram, 0x66d984, 1), (register, 0x105, 1) | — | — |
| stmt_74 | StmtNode | load | 0x66d960 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66d960 | 38 |
| expr_77 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x66d96c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x29, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x66d96c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | load | 0x66d970 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000010d, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66d970 | 42 |
| expr_85 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x66d974 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042f, 8), (const, 0xffdc, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x66d974 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66d974 | 45 |
| expr_91 | ExprNode | (unique, 0x1000042f, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | load | 0x66d978 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66d978 | 47 |
| expr_95 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x66d97c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000036f, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66d97c | 49 |
| expr_99 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | call | 0x66d980 | 50 |
| expr_101 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000437, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66d980 | 51 |
| expr_103 | ExprNode | (unique, 0x10000437, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | load | 0x66d984 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66d984 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66d988 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x66d98c | 55 |
| expr_111 | ExprNode | None (ram, 0x66d9b8, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x66d990 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66d990 | 57 |
| expr_115 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | store | 0x66d99c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x66d99c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | load | 0x66d9a0 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66d9a0 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_124 | StmtNode | load | 0x66d9a4 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66d9a4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | store | 0x66d9a8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043f, 8), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x66d9a8 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66d9a8 | 66 |
| expr_133 | ExprNode | (unique, 0x1000043f, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | load | 0x66d9ac | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x66d9ac | 68 |
| expr_137 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x66d9b0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000387, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x66d9b0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000387, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | call | 0x66d9b4 | 71 |
| expr_143 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000447, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66d9b4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000447, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | load | 0x66d9b8 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66d9b8 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66d9c0 | 75 |
| expr_151 | ExprNode | (unique, 0x2400, 1) (const, 0x4, 4), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x66d9c0 | 76 |
| expr_153 | ExprNode | None (ram, 0x66d9fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_154 | StmtNode | load | 0x66d9c4 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x66d9c4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | store | 0x66d9d0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x66d9d0 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | load | 0x66d9d4 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x66d9d4 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_166 | StmtNode | load | 0x66d9d8 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000015d, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x66d9d8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | store | 0x66d9dc | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044f, 8), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x66d9dc | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x66d9dc | 87 |
| expr_175 | ExprNode | (unique, 0x1000044f, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | load | 0x66d9e0 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x66d9e0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | store | 0x66d9e8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x66d9e8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x66d9e8 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000457, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x66d9e8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000457, 8) (unique, 0x1000039f, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | load | 0x66d9ec | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x66d9ec | 95 |
| expr_191 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x66d9f0 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003af, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x66d9f0 | 97 |
| expr_195 | ExprNode | (unique, 0x100003af, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | call | 0x66d9f4 | 98 |
| expr_197 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000045f, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x66d9f4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000045f, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | load | 0x66d9f8 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x66d9f8 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x66d9fc | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | store | 0x66da04 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ef, 8), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x66da04 | 104 |
| expr_209 | ExprNode | (unique, 0x100003ef, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x66da04 | 105 |
| expr_211 | ExprNode | (unique, 0x100003f7, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_212 | StmtNode | store | 0x66da04 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f7, 8), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x66da08 | 107 |
| expr_215 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x66da08 | 108 |
| expr_217 | ExprNode | None (ram, 0x66dbcc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_218 | StmtNode | load | 0x66da0c | 109 |
| expr_219 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x66da0c | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x66da10 | 111 |
| expr_223 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x66da14 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x66da1c | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0xc, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x66da20 | 114 |
| expr_229 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x66da20 | 115 |
| expr_231 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | load | 0x66da24 | 116 |
| expr_233 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x66da24 | 117 |
| expr_235 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000040f, 8), (unique, 0x10000417, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x66da24 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x66da24 | 119 |
| expr_239 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x66da24 | 120 |
| expr_241 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x66da24 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x66da24 | 122 |
| expr_245 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_246 | StmtNode | assignment | 0x66da28 | 123 |
| expr_247 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49100, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x66da30 | 124 |
| expr_249 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 4), (unique, 0x78c00, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x66da30 | 125 |
| expr_251 | ExprNode | None (ram, 0x66da44, 1), (unique, 0x1d00, 1) | — | — |
| stmt_252 | StmtNode | load | 0x66da34 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x66da38 | 127 |
| expr_255 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x66da3c | 128 |
| expr_257 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x78c00, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x66da40 | 129 |
| expr_259 | ExprNode | None (ram, 0x66da6c, 1), (register, 0x105, 1) | — | — |
| stmt_260 | StmtNode | load | 0x66da44 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x66da44 | 131 |
| expr_263 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | store | 0x66da4c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x66da4c | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_268 | StmtNode | load | 0x66da50 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a5, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x66da50 | 135 |
| expr_271 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | load | 0x66da54 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003bf, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x66da54 | 137 |
| expr_275 | ExprNode | (unique, 0x100003bf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | call | 0x66da58 | 138 |
| expr_277 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000467, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x66da58 | 139 |
| expr_279 | ExprNode | (unique, 0x10000467, 8) (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | load | 0x66da5c | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x66da5c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_284 | StmtNode | load | 0x66da60 | 142 |
| expr_285 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x66da60 | 143 |
| expr_287 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_288 | StmtNode | load | 0x66da64 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x66da64 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_292 | StmtNode | load | 0x66da68 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x66da68 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x66da6c | 148 |
| expr_297 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x66da6c | 149 |
| expr_299 | ExprNode | (register, 0x4058, 4) (unique, 0x49100, 4), (unique, 0x49100, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x66da6c | 150 |
| expr_301 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x66da6c | 151 |
| expr_303 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x66da70 | 152 |
| expr_305 | ExprNode | (unique, 0x4100, 1) (register, 0x4050, 4), (register, 0x4058, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x66da70 | 153 |
| expr_307 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x66da70 | 154 |
| expr_309 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000407, 4), (unique, 0x1000040b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x66da70 | 155 |
| expr_311 | ExprNode | (unique, 0x10000407, 4) (register, 0x4050, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x66da70 | 156 |
| expr_313 | ExprNode | (unique, 0x1000040b, 4) (register, 0x4058, 4) | — | — |
| stmt_314 | StmtNode | store | 0x66da74 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x66da74 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_318 | StmtNode | load | 0x66da78 | 159 |
| expr_319 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x66da78 | 160 |
| expr_321 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x66da7c | 161 |
| expr_323 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x66da84 | 162 |
| expr_325 | ExprNode | (unique, 0x4100, 1) (register, 0x4048, 4), (unique, 0x49300, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x66da84 | 163 |
| expr_327 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x66da84 | 164 |
| expr_329 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003ff, 4), (unique, 0x10000403, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x66da84 | 165 |
| expr_331 | ExprNode | (unique, 0x100003ff, 4) (register, 0x4048, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x66da84 | 166 |
| expr_333 | ExprNode | (unique, 0x10000403, 4) (unique, 0x49300, 4) | — | — |
| stmt_334 | StmtNode | store | 0x66da8c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x66da8c | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x66da90 | 169 |
| expr_339 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x66da90 | 170 |
| expr_341 | ExprNode | None (ram, 0x66da24, 1), (unique, 0x2400, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x66da90 | 171 |
| expr_343 | ExprNode | (unique, 0x10000417, 8) (register, 0x40b8, 8) | — | — |
| stmt_344 | StmtNode | store | 0x66da9c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x66da9c | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x66daa0 | 174 |
| expr_349 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4040, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x66daa0 | 175 |
| expr_351 | ExprNode | None (ram, 0x66dbd8, 1), (unique, 0x2400, 1) | — | — |
| stmt_352 | StmtNode | load | 0x66daa4 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x66daa4 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x66daa8 | 178 |
| expr_357 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x66dab0 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_360 | StmtNode | store | 0x66dab4 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x66dab4 | 181 |
| expr_363 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x66dab4 | 182 |
| expr_365 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x66dab4 | 183 |
| expr_367 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_368 | StmtNode | load | 0x66dab8 | 184 |
| expr_369 | ExprNode | (unique, 0x4d800, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x66dab8 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (unique, 0x1000046f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x66dab8 | 186 |
| expr_373 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_374 | StmtNode | assignment | 0x66dab8 | 187 |
| expr_375 | ExprNode | (unique, 0x1000046f, 4) (unique, 0x4d800, 4) | — | — |
| stmt_376 | StmtNode | load | 0x66dabc | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x66dabc | 189 |
| expr_379 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x66dabc | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_382 | StmtNode | load | 0x66dac0 | 191 |
| expr_383 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x66dac0 | 192 |
| expr_385 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x66dac0 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x66dac4 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x66dac8 | 195 |
| expr_391 | ExprNode | (register, 0x4008, 8) (register, 0x4050, 8), (const, 0x3, 8) | — | — |
| stmt_392 | StmtNode | call | 0x66dacc | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_394 | StmtNode | store | 0x66dad0 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x66dad0 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x66dad0 | 199 |
| expr_399 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_400 | StmtNode | load | 0x66dad4 | 200 |
| expr_401 | ExprNode | (unique, 0x4d800, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x66dad4 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (unique, 0x10000473, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x66dad4 | 202 |
| expr_405 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_406 | StmtNode | assignment | 0x66dad4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000473, 4) (unique, 0x4d800, 4) | — | — |
| stmt_408 | StmtNode | load | 0x66dad8 | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x66dad8 | 205 |
| expr_411 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x66dad8 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_414 | StmtNode | load | 0x66dadc | 207 |
| expr_415 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x66dadc | 208 |
| expr_417 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x66dadc | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x66dae0 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x66dae4 | 211 |
| expr_423 | ExprNode | (register, 0x4008, 8) (register, 0x4050, 8), (const, 0x3, 8) | — | — |
| stmt_424 | StmtNode | call | 0x66dae8 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_426 | StmtNode | store | 0x66daec | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x66daec | 214 |
| expr_429 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x66daec | 215 |
| expr_431 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_432 | StmtNode | load | 0x66daf0 | 216 |
| expr_433 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x66daf0 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x66daf0 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_438 | StmtNode | load | 0x66daf4 | 219 |
| expr_439 | ExprNode | (unique, 0x4d800, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x66daf4 | 220 |
| expr_441 | ExprNode | (register, 0x4048, 8) (unique, 0x10000477, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x66daf4 | 221 |
| expr_443 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_444 | StmtNode | assignment | 0x66daf4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000477, 4) (unique, 0x4d800, 4) | — | — |
| stmt_446 | StmtNode | load | 0x66daf8 | 223 |
| expr_447 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x66daf8 | 224 |
| expr_449 | ExprNode | (register, 0x4008, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x66daf8 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x66dafc | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_454 | StmtNode | call | 0x66db00 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_456 | StmtNode | store | 0x66db04 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x66db04 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66d8f4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66d8f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 2 | 0x66d8f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x66d8f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x21, 8) | inferred |
| 4 | 0x66d8fc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x66d8fc | if ((unique, 0x31500, 1)) goto (ram, 0x66d918, 1) |  | (ram, 0x66d918, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x66d914 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x66d914 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 8 | 0x66d914 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 9 | 0x66d914 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x66d914 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 11 | 0x66d914 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x66d914 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 13 | 0x66d914 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x66d918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x66d918 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 16 | 0x66d920 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x66d920 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 18 | 0x66d924 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x66d928 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 20 | 0x66d92c | if ((register, 0x108, 1)) goto (ram, 0x66db44, 1) |  | (ram, 0x66db44, 1), (register, 0x108, 1) | inferred |
| 21 | 0x66d930 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 22 | 0x66d934 | if ((register, 0x108, 1)) goto (ram, 0x66d904, 1) |  | (ram, 0x66d904, 1), (register, 0x108, 1) | inferred |
| 23 | 0x66d938 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000041f, 8) | exact |
| 24 | 0x66d938 | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 25 | 0x66d938 | (unique, 0x100000ed, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x66d938 | (unique, 0x1000041f, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0x1000041f, 8) | (unique, 0x100000ed, 8) | inferred |
| 27 | 0x66d93c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x66d93c | if ((unique, 0x31500, 1)) goto (ram, 0x66db80, 1) |  | (ram, 0x66db80, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x66d940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x66d940 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 31 | 0x66d94c | (unique, 0x1d00, 1) = int_less((const, 0xffdc, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0xffdc, 4), (unique, 0x48f00, 4) | inferred |
| 32 | 0x66d94c | if ((unique, 0x1d00, 1)) goto (ram, 0x66d960, 1) |  | (ram, 0x66d960, 1), (unique, 0x1d00, 1) | inferred |
| 33 | 0x66d950 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x66d950 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 35 | 0x66d958 | (register, 0x105, 1) = int_less((const, 0xffdc, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0xffdc, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x66d95c | if ((register, 0x105, 1)) goto (ram, 0x66d984, 1) |  | (ram, 0x66d984, 1), (register, 0x105, 1) | inferred |
| 37 | 0x66d960 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 38 | 0x66d960 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x66d96c | *((unique, 0xc000, 8)) = (const, 0x29, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x29, 4) | exact |
| 40 | 0x66d96c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 41 | 0x66d970 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000010d, 8) | exact |
| 42 | 0x66d970 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x66d974 | *((unique, 0x1000042f, 8)) = (const, 0xffdc, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042f, 8), (const, 0xffdc, 4) | exact |
| 44 | 0x66d974 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 45 | 0x66d974 | (unique, 0x1000042f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000042f, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x66d978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 47 | 0x66d978 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x66d97c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000036f, 8) | exact |
| 49 | 0x66d97c | (unique, 0x1000036f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x66d980 | (register, 0x4040, 8)((unique, 0x10000437, 8)) |  | (register, 0x4040, 8), (unique, 0x10000437, 8) | inferred |
| 51 | 0x66d980 | (unique, 0x10000437, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000437, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x66d984 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x66d984 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 54 | 0x66d988 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 55 | 0x66d98c | if ((register, 0x108, 1)) goto (ram, 0x66d9b8, 1) |  | (ram, 0x66d9b8, 1), (register, 0x108, 1) | inferred |
| 56 | 0x66d990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 57 | 0x66d990 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x66d99c | *((unique, 0xc000, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4) | exact |
| 59 | 0x66d99c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 60 | 0x66d9a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x66d9a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 62 | 0x66d9a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 63 | 0x66d9a4 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x66d9a8 | *((unique, 0x1000043f, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043f, 8), (unique, 0x48f00, 4) | exact |
| 65 | 0x66d9a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 66 | 0x66d9a8 | (unique, 0x1000043f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000043f, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 67 | 0x66d9ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 68 | 0x66d9ac | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x66d9b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000387, 8) | exact |
| 70 | 0x66d9b0 | (unique, 0x10000387, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x66d9b4 | (register, 0x4040, 8)((unique, 0x10000447, 8)) |  | (register, 0x4040, 8), (unique, 0x10000447, 8) | inferred |
| 72 | 0x66d9b4 | (unique, 0x10000447, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000447, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x66d9b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x66d9b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 75 | 0x66d9c0 | (unique, 0x2400, 1) = int_sless((const, 0x4, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x4, 4), (unique, 0x48f00, 4) | inferred |
| 76 | 0x66d9c0 | if ((unique, 0x2400, 1)) goto (ram, 0x66d9fc, 1) |  | (ram, 0x66d9fc, 1), (unique, 0x2400, 1) | inferred |
| 77 | 0x66d9c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 78 | 0x66d9c4 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x66d9d0 | *((unique, 0xc000, 8)) = (const, 0x1a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | exact |
| 80 | 0x66d9d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 81 | 0x66d9d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x66d9d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 83 | 0x66d9d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000015d, 8) | exact |
| 84 | 0x66d9d8 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x66d9dc | *((unique, 0x1000044f, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044f, 8), (unique, 0x48f00, 4) | exact |
| 86 | 0x66d9dc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 87 | 0x66d9dc | (unique, 0x1000044f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000044f, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 88 | 0x66d9e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 89 | 0x66d9e0 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x66d9e8 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 91 | 0x66d9e8 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x1000039f, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 92 | 0x66d9e8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000457, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000457, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 93 | 0x66d9e8 | (unique, 0x10000457, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x0, 4)) | (unique, 0x10000457, 8) | (unique, 0x1000039f, 8), (const, 0x0, 4) | inferred |
| 94 | 0x66d9ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 95 | 0x66d9ec | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x66d9f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003af, 8) | exact |
| 97 | 0x66d9f0 | (unique, 0x100003af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x66d9f4 | (register, 0x4040, 8)((unique, 0x1000045f, 8)) |  | (register, 0x4040, 8), (unique, 0x1000045f, 8) | inferred |
| 99 | 0x66d9f4 | (unique, 0x1000045f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000045f, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x66d9f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x66d9f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 102 | 0x66d9fc | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 103 | 0x66da04 | *((unique, 0x100003ef, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ef, 8), (const, 0x1, 4) | exact |
| 104 | 0x66da04 | (unique, 0x100003ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100003ef, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 105 | 0x66da04 | (unique, 0x100003f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0x100003f7, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 106 | 0x66da04 | *((unique, 0x100003f7, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f7, 8), (const, 0x1, 4) | exact |
| 107 | 0x66da08 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 108 | 0x66da08 | if ((unique, 0x2b00, 1)) goto (ram, 0x66dbcc, 1) |  | (ram, 0x66dbcc, 1), (unique, 0x2b00, 1) | inferred |
| 109 | 0x66da0c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x66da0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 111 | 0x66da10 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x66da14 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 113 | 0x66da1c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 114 | 0x66da20 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 115 | 0x66da20 | (unique, 0x1000040f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000040f, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x66da24 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 117 | 0x66da24 | (register, 0x40b8, 8) = phi((unique, 0x1000040f, 8), (unique, 0x10000417, 8)) | (register, 0x40b8, 8) | (unique, 0x1000040f, 8), (unique, 0x10000417, 8) | inferred |
| 118 | 0x66da24 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 119 | 0x66da24 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 120 | 0x66da24 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 121 | 0x66da24 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 122 | 0x66da24 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 123 | 0x66da28 | (unique, 0x78c00, 4) = (unique, 0x49100, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x49100, 4), (const, 0x1, 4) | exact |
| 124 | 0x66da30 | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 125 | 0x66da30 | if ((unique, 0x1d00, 1)) goto (ram, 0x66da44, 1) |  | (ram, 0x66da44, 1), (unique, 0x1d00, 1) | inferred |
| 126 | 0x66da34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 127 | 0x66da38 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 128 | 0x66da3c | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 129 | 0x66da40 | if ((register, 0x105, 1)) goto (ram, 0x66da6c, 1) |  | (ram, 0x66da6c, 1), (register, 0x105, 1) | inferred |
| 130 | 0x66da44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 131 | 0x66da44 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x66da4c | *((unique, 0xc000, 8)) = (const, 0x12, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12, 4) | exact |
| 133 | 0x66da4c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 134 | 0x66da50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a5, 8) | exact |
| 135 | 0x66da50 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x66da54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003bf, 8) | exact |
| 137 | 0x66da54 | (unique, 0x100003bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x66da58 | (register, 0x4040, 8)((unique, 0x10000467, 8)) |  | (register, 0x4040, 8), (unique, 0x10000467, 8) | inferred |
| 139 | 0x66da58 | (unique, 0x10000467, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000467, 8) | (register, 0x4000, 8) | inferred |
| 140 | 0x66da5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x66da5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 142 | 0x66da60 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 143 | 0x66da60 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 144 | 0x66da64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x66da64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 146 | 0x66da68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x66da68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 148 | 0x66da6c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 149 | 0x66da6c | (register, 0x4058, 4) = phi((unique, 0x49100, 4), (unique, 0x49100, 4)) | (register, 0x4058, 4) | (unique, 0x49100, 4), (unique, 0x49100, 4) | inferred |
| 150 | 0x66da6c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 151 | 0x66da6c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 152 | 0x66da70 | (unique, 0x4100, 1) = int_slessequal((register, 0x4050, 4), (register, 0x4058, 4)) | (unique, 0x4100, 1) | (register, 0x4050, 4), (register, 0x4058, 4) | inferred |
| 153 | 0x66da70 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 154 | 0x66da70 | (unique, 0x3b200, 4) = phi((unique, 0x10000407, 4), (unique, 0x1000040b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000407, 4), (unique, 0x1000040b, 4) | inferred |
| 155 | 0x66da70 | (unique, 0x10000407, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000407, 4) | (register, 0x4050, 4) | inferred |
| 156 | 0x66da70 | (unique, 0x1000040b, 4) = copy((register, 0x4058, 4)) | (unique, 0x1000040b, 4) | (register, 0x4058, 4) | inferred |
| 157 | 0x66da74 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 158 | 0x66da74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 159 | 0x66da78 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 160 | 0x66da78 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x18, 8), (const, 0x4, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 161 | 0x66da7c | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 162 | 0x66da84 | (unique, 0x4100, 1) = int_slessequal((register, 0x4048, 4), (unique, 0x49300, 4)) | (unique, 0x4100, 1) | (register, 0x4048, 4), (unique, 0x49300, 4) | inferred |
| 163 | 0x66da84 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 164 | 0x66da84 | (unique, 0x3b200, 4) = phi((unique, 0x100003ff, 4), (unique, 0x10000403, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003ff, 4), (unique, 0x10000403, 4) | inferred |
| 165 | 0x66da84 | (unique, 0x100003ff, 4) = copy((register, 0x4048, 4)) | (unique, 0x100003ff, 4) | (register, 0x4048, 4) | inferred |
| 166 | 0x66da84 | (unique, 0x10000403, 4) = copy((unique, 0x49300, 4)) | (unique, 0x10000403, 4) | (unique, 0x49300, 4) | inferred |
| 167 | 0x66da8c | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 168 | 0x66da8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 169 | 0x66da90 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 170 | 0x66da90 | if ((unique, 0x2400, 1)) goto (ram, 0x66da24, 1) |  | (ram, 0x66da24, 1), (unique, 0x2400, 1) | inferred |
| 171 | 0x66da90 | (unique, 0x10000417, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000417, 8) | (register, 0x40b8, 8) | inferred |
| 172 | 0x66da9c | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 173 | 0x66da9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 174 | 0x66daa0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 175 | 0x66daa0 | if ((unique, 0x2400, 1)) goto (ram, 0x66dbd8, 1) |  | (ram, 0x66dbd8, 1), (unique, 0x2400, 1) | inferred |
| 176 | 0x66daa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x66daa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 178 | 0x66daa8 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 179 | 0x66dab0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 180 | 0x66dab4 | *((unique, 0xcb00, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x8, 4) | exact |
| 181 | 0x66dab4 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 182 | 0x66dab4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 183 | 0x66dab4 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 184 | 0x66dab8 | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 185 | 0x66dab8 | (register, 0x4040, 8) = int_sext((unique, 0x1000046f, 4)) | (register, 0x4040, 8) | (unique, 0x1000046f, 4) | inferred |
| 186 | 0x66dab8 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8) | inferred |
| 187 | 0x66dab8 | (unique, 0x1000046f, 4) = cast((unique, 0x4d800, 4)) | (unique, 0x1000046f, 4) | (unique, 0x4d800, 4) | inferred |
| 188 | 0x66dabc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x66dabc | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 190 | 0x66dabc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 191 | 0x66dac0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x66dac0 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 193 | 0x66dac0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 194 | 0x66dac4 | (register, 0x4000, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 195 | 0x66dac8 | (register, 0x4008, 8) = int_left((register, 0x4050, 8), (const, 0x3, 8)) | (register, 0x4008, 8) | (register, 0x4050, 8), (const, 0x3, 8) | inferred |
| 196 | 0x66dacc | (register, 0x4000, 8) = (ram, 0x31b810, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 197 | 0x66dad0 | *((unique, 0xcb00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 4) | exact |
| 198 | 0x66dad0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 199 | 0x66dad0 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 200 | 0x66dad4 | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 201 | 0x66dad4 | (register, 0x4040, 8) = int_sext((unique, 0x10000473, 4)) | (register, 0x4040, 8) | (unique, 0x10000473, 4) | inferred |
| 202 | 0x66dad4 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8) | inferred |
| 203 | 0x66dad4 | (unique, 0x10000473, 4) = cast((unique, 0x4d800, 4)) | (unique, 0x10000473, 4) | (unique, 0x4d800, 4) | inferred |
| 204 | 0x66dad8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x66dad8 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 206 | 0x66dad8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 207 | 0x66dadc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x66dadc | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 209 | 0x66dadc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 210 | 0x66dae0 | (register, 0x4000, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 211 | 0x66dae4 | (register, 0x4008, 8) = int_left((register, 0x4050, 8), (const, 0x3, 8)) | (register, 0x4008, 8) | (register, 0x4050, 8), (const, 0x3, 8) | inferred |
| 212 | 0x66dae8 | (register, 0x4000, 8) = (ram, 0x31b810, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 213 | 0x66daec | *((unique, 0xcb00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 4) | exact |
| 214 | 0x66daec | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 215 | 0x66daec | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 216 | 0x66daf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x66daf0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 218 | 0x66daf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 219 | 0x66daf4 | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 220 | 0x66daf4 | (register, 0x4048, 8) = int_sext((unique, 0x10000477, 4)) | (register, 0x4048, 8) | (unique, 0x10000477, 4) | inferred |
| 221 | 0x66daf4 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8) | inferred |
| 222 | 0x66daf4 | (unique, 0x10000477, 4) = cast((unique, 0x4d800, 4)) | (unique, 0x10000477, 4) | (unique, 0x4d800, 4) | inferred |
| 223 | 0x66daf8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x66daf8 | (register, 0x4008, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4008, 8) | (unique, 0x4cd00, 4) | inferred |
| 225 | 0x66daf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 226 | 0x66dafc | (register, 0x4000, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 227 | 0x66db00 | (register, 0x4000, 8) = (ram, 0x31b810, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 228 | 0x66db04 | *((register, 0x40b8, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4000, 4) | exact |
| 229 | 0x66db04 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 230 | 0x66db08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x66db08 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 232 | 0x66db08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 233 | 0x66db0c | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 234 | 0x66db0c | (register, 0x4048, 8) = int_sext((unique, 0x1000047b, 4)) | (register, 0x4048, 8) | (unique, 0x1000047b, 4) | inferred |
| 235 | 0x66db0c | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8) | inferred |
| 236 | 0x66db0c | (unique, 0x1000047b, 4) = cast((unique, 0x4d800, 4)) | (unique, 0x1000047b, 4) | (unique, 0x4d800, 4) | inferred |
| 237 | 0x66db10 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x66db10 | (register, 0x4008, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4008, 8) | (unique, 0x4cd00, 4) | inferred |
| 239 | 0x66db10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 240 | 0x66db14 | (register, 0x4000, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 241 | 0x66db18 | (register, 0x4000, 8) = (ram, 0x31b810, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 242 | 0x66db1c | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 243 | 0x66db1c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 244 | 0x66db1c | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 245 | 0x66db20 | *((unique, 0x1000047f, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000047f, 8), (const, 0x1, 1) | exact |
| 246 | 0x66db20 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 247 | 0x66db20 | (unique, 0x1000047f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000047f, 8) | (unique, 0xbc00, 8) | inferred |
| 248 | 0x66db24 | *((unique, 0x10000487, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000487, 8), (const, 0x0, 8) | exact |
| 249 | 0x66db24 | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 250 | 0x66db24 | (unique, 0x10000487, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000487, 8) | (unique, 0xc200, 8) | inferred |
| 251 | 0x66db28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x66db28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 253 | 0x66db2c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 254 | 0x66db30 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 255 | 0x66db38 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 256 | 0x66db38 | if ((unique, 0x2400, 1)) goto (ram, 0x66dab4, 1) |  | (ram, 0x66dab4, 1), (unique, 0x2400, 1) | inferred |
| 257 | 0x66db3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x66db3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 259 | 0x66db40 | branch((ram, 0x66dbd8, 1)) |  | (ram, 0x66dbd8, 1) | inferred |
| 260 | 0x66db44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000497, 8) | exact |
| 261 | 0x66db44 | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 262 | 0x66db44 | (unique, 0x100002ad, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 263 | 0x66db44 | (unique, 0x10000497, 8) = cast((unique, 0x100002ad, 8)) | (unique, 0x10000497, 8) | (unique, 0x100002ad, 8) | inferred |
| 264 | 0x66db4c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 265 | 0x66db4c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x21, 8) | inferred |
| 266 | 0x66db50 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 267 | 0x66db50 | if ((unique, 0x31500, 1)) goto (ram, 0x66dbb4, 1) |  | (ram, 0x66dbb4, 1), (unique, 0x31500, 1) | inferred |
| 268 | 0x66db54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x66db54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 270 | 0x66db58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 271 | 0x66db58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x19, 8) | inferred |
| 272 | 0x66db5c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 273 | 0x66db5c | if ((unique, 0x31500, 1)) goto (ram, 0x66d900, 1) |  | (ram, 0x66d900, 1), (unique, 0x31500, 1) | inferred |
| 274 | 0x66db60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002cd, 8) | exact |
| 275 | 0x66db60 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x66db6c | *((unique, 0xc000, 8)) = (const, 0x3b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3b, 4) | exact |
| 277 | 0x66db6c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 278 | 0x66db70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002d5, 8) | exact |
| 279 | 0x66db70 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x66db74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003cf, 8) | exact |
| 281 | 0x66db74 | (unique, 0x100003cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 282 | 0x66db78 | (register, 0x4040, 8)((unique, 0x1000049f, 8)) |  | (register, 0x4040, 8), (unique, 0x1000049f, 8) | inferred |
| 283 | 0x66db78 | (unique, 0x1000049f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000049f, 8) | (register, 0x4000, 8) | inferred |
| 284 | 0x66db7c | branch((ram, 0x66d900, 1)) |  | (ram, 0x66d900, 1) | inferred |
| 285 | 0x66db80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 286 | 0x66db80 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 287 | 0x66db84 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 288 | 0x66db84 | if ((unique, 0x31300, 1)) goto (ram, 0x66dba4, 1) |  | (ram, 0x66dba4, 1), (unique, 0x31300, 1) | inferred |
| 289 | 0x66db88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002e5, 8) | exact |
| 290 | 0x66db88 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x66db94 | *((unique, 0xc000, 8)) = (const, 0x23, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x23, 4) | exact |
| 292 | 0x66db94 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 293 | 0x66db98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ed, 8) | exact |
| 294 | 0x66db98 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x66db9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003df, 8) | exact |
| 296 | 0x66db9c | (unique, 0x100003df, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 297 | 0x66dba0 | (register, 0x4040, 8)((unique, 0x10000427, 8)) |  | (register, 0x4040, 8), (unique, 0x10000427, 8) | inferred |
| 298 | 0x66dba0 | (unique, 0x10000427, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000427, 8) | (register, 0x4000, 8) | inferred |
| 299 | 0x66dba8 | (ram, 0x66dc7c, 8)((register, 0x4000, 8)) |  | (ram, 0x66dc7c, 8), (register, 0x4000, 8) | inferred |
| 300 | 0x66dbb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 301 | 0x66dbb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 302 | 0x66dbb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 303 | 0x66dbb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 304 | 0x66dbc0 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 305 | 0x66dbc0 | if ((unique, 0x2b00, 1)) goto (ram, 0x66d900, 1) |  | (ram, 0x66d900, 1), (unique, 0x2b00, 1) | inferred |
| 306 | 0x66dbc4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 307 | 0x66dbc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 308 | 0x66dbc8 | branch((ram, 0x66d900, 1)) |  | (ram, 0x66d900, 1) | inferred |
| 309 | 0x66dbd0 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 310 | 0x66dbd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 311 | 0x66dbd4 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 312 | 0x66dbd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 313 | 0x66dbd8 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 314 | 0x66dbd8 | (register, 0x4048, 4) = phi((unique, 0x3b200, 4), (unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x3b200, 4), (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 315 | 0x66dbd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 316 | 0x66dbdc | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x3, 4) | inferred |
| 317 | 0x66dbe0 | (register, 0x4008, 8) = int_sext((unique, 0x4fd00, 4)) | (register, 0x4008, 8) | (unique, 0x4fd00, 4) | inferred |
| 318 | 0x66dbe4 | (register, 0x4000, 8) = (ram, 0x31b810, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 319 | 0x66dbe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 320 | 0x66dbe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 321 | 0x66dbec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x66dbec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 323 | 0x66dbf0 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 324 | 0x66dbf0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 325 | 0x66dbf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x184, 8) | inferred |
| 326 | 0x66dbf8 | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 327 | 0x66dbf8 | if ((unique, 0x2200, 1)) goto (ram, 0x66dc04, 1) |  | (ram, 0x66dc04, 1), (unique, 0x2200, 1) | inferred |
| 328 | 0x66dbfc | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 329 | 0x66dc00 | branch((ram, 0x66dc10, 1)) |  | (ram, 0x66dc10, 1) | inferred |
| 330 | 0x66dc04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 331 | 0x66dc04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 332 | 0x66dc08 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 333 | 0x66dc10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 334 | 0x66dc10 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x108, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x108, 1) | inferred |
| 335 | 0x66dc10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 336 | 0x66dc18 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 337 | 0x66dc18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 338 | 0x66dc1c | *((unique, 0x1000048f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000048f, 8), (const, 0x0, 1) | exact |
| 339 | 0x66dc1c | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 340 | 0x66dc1c | (unique, 0x10000355, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 341 | 0x66dc1c | (unique, 0x1000048f, 8) = cast((unique, 0x10000355, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000355, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x66d8dc\n0x66d8fc"]
    BB1["Block 1\n0x66d918\n0x66d92c"]
    BB2["Block 2\n0x66d930\n0x66d934"]
    BB3["Block 3\n0x66d938\n0x66d93c"]
    BB4["Block 4\n0x66db80\n0x66db84"]
    BB5["Block 5\n0x66db88\n0x66dba0"]
    BB6["Block 6\n0x66d904\n0x66dbb0"]
    BB7["Block 7\n0x66d940\n0x66d94c"]
    BB8["Block 8\n0x66d950\n0x66d95c"]
    BB9["Block 9\n0x66d960\n0x66d980"]
    BB10["Block 10\n0x66d984\n0x66d98c"]
    BB11["Block 11\n0x66d990\n0x66d9b4"]
    BB12["Block 12\n0x66d9b8\n0x66d9c0"]
    BB13["Block 13\n0x66d9c4\n0x66d9f8"]
    BB14["Block 14\n0x66d9fc\n0x66da08"]
    BB15["Block 15\n0x66dbcc\n0x66dbd4"]
    BB16["Block 16\n0x66da0c\n0x66da20"]
    BB17["Block 17\n0x66da24\n0x66da30"]
    BB18["Block 18\n0x66da34\n0x66da40"]
    BB19["Block 19\n0x66da44\n0x66da68"]
    BB20["Block 20\n0x66da6c\n0x66da70"]
    BB21["Block 21\n0x66da70\n0x66da70"]
    BB22["Block 22\n0x66da70\n0x66da84"]
    BB23["Block 23\n0x66da84\n0x66da84"]
    BB24["Block 24\n0x66da84\n0x66da90"]
    BB25["Block 25\n0x66da94\n0x66daa0"]
    BB26["Block 26\n0x66daa4\n0x66dab0"]
    BB27["Block 27\n0x66dab4\n0x66db38"]
    BB28["Block 28\n0x66db3c\n0x66db40"]
    BB29["Block 29\n0x66dbd8\n0x66dbf8"]
    BB30["Block 30\n0x66dc04\n0x66dc0c"]
    BB31["Block 31\n0x66dbfc\n0x66dc00"]
    BB32["Block 32\n0x66d904\n0x66dc20"]
    BB33["Block 33\n0x66d904\n0x66d914"]
    BB34["Block 34\n0x66db44\n0x66db50"]
    BB35["Block 35\n0x66dbb4\n0x66dbc0"]
    BB36["Block 36\n0x66dbc4\n0x66dbc8"]
    BB37["Block 37\n0x66db54\n0x66db5c"]
    BB38["Block 38\n0x66db60\n0x66db7c"]
    BB39["Block 39\n0x66d900\n0x66d914"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB34
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB33
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB33
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB33
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB29
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB17
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB33
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66d8dc | 0x66d8fc | 0 | 2 |
| 1 | 0x66d918 | 0x66d92c | 1 | 2 |
| 2 | 0x66d930 | 0x66d934 | 1 | 2 |
| 3 | 0x66d938 | 0x66d93c | 1 | 2 |
| 4 | 0x66db80 | 0x66db84 | 1 | 2 |
| 5 | 0x66db88 | 0x66dba0 | 1 | 1 |
| 6 | 0x66d904 | 0x66dbb0 | 2 | 0 |
| 7 | 0x66d940 | 0x66d94c | 1 | 2 |
| 8 | 0x66d950 | 0x66d95c | 1 | 2 |
| 9 | 0x66d960 | 0x66d980 | 2 | 1 |
| 10 | 0x66d984 | 0x66d98c | 2 | 2 |
| 11 | 0x66d990 | 0x66d9b4 | 1 | 1 |
| 12 | 0x66d9b8 | 0x66d9c0 | 2 | 2 |
| 13 | 0x66d9c4 | 0x66d9f8 | 1 | 1 |
| 14 | 0x66d9fc | 0x66da08 | 2 | 2 |
| 15 | 0x66dbcc | 0x66dbd4 | 1 | 1 |
| 16 | 0x66da0c | 0x66da20 | 1 | 1 |
| 17 | 0x66da24 | 0x66da30 | 2 | 2 |
| 18 | 0x66da34 | 0x66da40 | 1 | 2 |
| 19 | 0x66da44 | 0x66da68 | 2 | 1 |
| 20 | 0x66da6c | 0x66da70 | 2 | 2 |
| 21 | 0x66da70 | 0x66da70 | 1 | 1 |
| 22 | 0x66da70 | 0x66da84 | 2 | 2 |
| 23 | 0x66da84 | 0x66da84 | 1 | 1 |
| 24 | 0x66da84 | 0x66da90 | 2 | 2 |
| 25 | 0x66da94 | 0x66daa0 | 1 | 2 |
| 26 | 0x66daa4 | 0x66dab0 | 1 | 1 |
| 27 | 0x66dab4 | 0x66db38 | 2 | 2 |
| 28 | 0x66db3c | 0x66db40 | 1 | 1 |
| 29 | 0x66dbd8 | 0x66dbf8 | 3 | 2 |
| 30 | 0x66dc04 | 0x66dc0c | 1 | 1 |
| 31 | 0x66dbfc | 0x66dc00 | 1 | 1 |
| 32 | 0x66d904 | 0x66dc20 | 2 | 0 |
| 33 | 0x66d904 | 0x66d914 | 1 | 0 |
| 34 | 0x66db44 | 0x66db50 | 1 | 2 |
| 35 | 0x66dbb4 | 0x66dbc0 | 1 | 2 |
| 36 | 0x66dbc4 | 0x66dbc8 | 1 | 1 |
| 37 | 0x66db54 | 0x66db5c | 1 | 2 |
| 38 | 0x66db60 | 0x66db7c | 1 | 1 |
| 39 | 0x66d900 | 0x66d914 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x66d8dc\n0x66d8ff"]
    BB1["Block 1\n0x66d900\n0x66d903"]
    BB2["Block 2\n0x66d904\n0x66d917"]
    BB3["Block 3\n0x66d918\n0x66d92f"]
    BB4["Block 4\n0x66d930\n0x66d937"]
    BB5["Block 5\n0x66d938\n0x66d93f"]
    BB6["Block 6\n0x66d940\n0x66d94f"]
    BB7["Block 7\n0x66d950\n0x66d95f"]
    BB8["Block 8\n0x66d960\n0x66d983"]
    BB9["Block 9\n0x66d984\n0x66d98f"]
    BB10["Block 10\n0x66d990\n0x66d9b7"]
    BB11["Block 11\n0x66d9b8\n0x66d9c3"]
    BB12["Block 12\n0x66d9c4\n0x66d9fb"]
    BB13["Block 13\n0x66d9fc\n0x66da0b"]
    BB14["Block 14\n0x66da0c\n0x66da23"]
    BB15["Block 15\n0x66da24\n0x66da33"]
    BB16["Block 16\n0x66da34\n0x66da43"]
    BB17["Block 17\n0x66da44\n0x66da6b"]
    BB18["Block 18\n0x66da6c\n0x66da93"]
    BB19["Block 19\n0x66da94\n0x66daa3"]
    BB20["Block 20\n0x66daa4\n0x66dab3"]
    BB21["Block 21\n0x66dab4\n0x66db3b"]
    BB22["Block 22\n0x66db3c\n0x66db43"]
    BB23["Block 23\n0x66db44\n0x66db53"]
    BB24["Block 24\n0x66db54\n0x66db5f"]
    BB25["Block 25\n0x66db60\n0x66db7f"]
    BB26["Block 26\n0x66db80\n0x66db87"]
    BB27["Block 27\n0x66db88\n0x66dba3"]
    BB28["Block 28\n0x66dba4\n0x66dbb3"]
    BB29["Block 29\n0x66dbb4\n0x66dbc3"]
    BB30["Block 30\n0x66dbc4\n0x66dbcb"]
    BB31["Block 31\n0x66dbcc\n0x66dbd7"]
    BB32["Block 32\n0x66dbd8\n0x66dbfb"]
    BB33["Block 33\n0x66dbfc\n0x66dc03"]
    BB34["Block 34\n0x66dc04\n0x66dc0f"]
    BB35["Block 35\n0x66dc10\n0x66dc23"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB23
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB26
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB31
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB15
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB32
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB32
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB1
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB1
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB2
    BB29 -->|"CONDITIONAL JUMP"| BB1
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB1
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66d8dc | 0x66d8ff | 9 |
| 1 | 0x66d900 | 0x66d903 | 1 |
| 2 | 0x66d904 | 0x66d917 | 5 |
| 3 | 0x66d918 | 0x66d92f | 6 |
| 4 | 0x66d930 | 0x66d937 | 2 |
| 5 | 0x66d938 | 0x66d93f | 2 |
| 6 | 0x66d940 | 0x66d94f | 4 |
| 7 | 0x66d950 | 0x66d95f | 4 |
| 8 | 0x66d960 | 0x66d983 | 9 |
| 9 | 0x66d984 | 0x66d98f | 3 |
| 10 | 0x66d990 | 0x66d9b7 | 10 |
| 11 | 0x66d9b8 | 0x66d9c3 | 3 |
| 12 | 0x66d9c4 | 0x66d9fb | 14 |
| 13 | 0x66d9fc | 0x66da0b | 4 |
| 14 | 0x66da0c | 0x66da23 | 6 |
| 15 | 0x66da24 | 0x66da33 | 4 |
| 16 | 0x66da34 | 0x66da43 | 4 |
| 17 | 0x66da44 | 0x66da6b | 10 |
| 18 | 0x66da6c | 0x66da93 | 10 |
| 19 | 0x66da94 | 0x66daa3 | 4 |
| 20 | 0x66daa4 | 0x66dab3 | 4 |
| 21 | 0x66dab4 | 0x66db3b | 34 |
| 22 | 0x66db3c | 0x66db43 | 2 |
| 23 | 0x66db44 | 0x66db53 | 4 |
| 24 | 0x66db54 | 0x66db5f | 3 |
| 25 | 0x66db60 | 0x66db7f | 8 |
| 26 | 0x66db80 | 0x66db87 | 2 |
| 27 | 0x66db88 | 0x66dba3 | 7 |
| 28 | 0x66dba4 | 0x66dbb3 | 4 |
| 29 | 0x66dbb4 | 0x66dbc3 | 4 |
| 30 | 0x66dbc4 | 0x66dbcb | 2 |
| 31 | 0x66dbcc | 0x66dbd7 | 3 |
| 32 | 0x66dbd8 | 0x66dbfb | 9 |
| 33 | 0x66dbfc | 0x66dc03 | 2 |
| 34 | 0x66dc04 | 0x66dc0f | 3 |
| 35 | 0x66dc10 | 0x66dc23 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 29 | 30 |
| 29 | 31 |
| 1 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 37 | 38 |
| 0 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000042f, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000043f, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000044f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100003ef, 8) |
| global_write | addr: (unique, 0x100003f7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x31b810, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x31b810, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x31b810, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x31b810, 8) |

## Call Graph

```mermaid
flowchart LR
    consume_markers["consume_markers"]
    None_callee[""]
    consume_markers --->|"indirect"| None_callee
    None_callee[""]
    consume_markers --->|"indirect"| None_callee
    None_callee[""]
    consume_markers --->|"indirect"| None_callee
    None_callee[""]
    consume_markers --->|"indirect"| None_callee
    None_callee[""]
    consume_markers --->|"indirect"| None_callee
    jdiv_round_up_callee["jdiv_round_up"]
    consume_markers -->|"call"| jdiv_round_up_callee
    jdiv_round_up_callee["jdiv_round_up"]
    consume_markers -->|"call"| jdiv_round_up_callee
    jdiv_round_up_callee["jdiv_round_up"]
    consume_markers -->|"call"| jdiv_round_up_callee
    jdiv_round_up_callee["jdiv_round_up"]
    consume_markers -->|"call"| jdiv_round_up_callee
    None_callee[""]
    consume_markers --->|"indirect"| None_callee
    None_callee[""]
    consume_markers --->|"indirect"| None_callee
    start_input_pass_callee["start_input_pass"]
    consume_markers -->|"call"| start_input_pass_callee
    jdiv_round_up_callee["jdiv_round_up"]
    consume_markers -->|"call"| jdiv_round_up_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66d924` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66d980` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66d9b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66d9f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66da58` | Yes | No |  |
| `jdiv_round_up` | `—` | `0x31b810` | `0x66dacc` | No | Yes | jdiv_round_up |
| `jdiv_round_up` | `—` | `0x31b810` | `0x66dae8` | No | Yes | jdiv_round_up |
| `jdiv_round_up` | `—` | `0x31b810` | `0x66db00` | No | Yes | jdiv_round_up |
| `jdiv_round_up` | `—` | `0x31b810` | `0x66db18` | No | Yes | jdiv_round_up |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66db78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66dba0` | Yes | No |  |
| `start_input_pass` | `—` | `0x66dc7c` | `0x66dba8` | No | No |  |
| `jdiv_round_up` | `—` | `0x31b810` | `0x66dbe4` | No | Yes | jdiv_round_up |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bb50` | — | — | INDIRECTION | No | Yes |
| `0x8dded0` | — | — | DATA | No | Yes |
| `0x66d8c0` | jinit_input_controller | — | DATA | No | Yes |
| `0x66dc44` | reset_input_controller | — | DATA | No | Yes |
| `0x66df08` | finish_input_pass | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | consume_markers | — | WRITE | Yes | Yes |
