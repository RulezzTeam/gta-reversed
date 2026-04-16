# Function: `compress_output`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6638e0` |
| **Signature** | `boolean compress_output(j_compress_ptr cinfo, JSAMPIMAGE input_buf)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x6638e0` .. `0x663ad3` |

## Function Metadata

**Comment:**

JCCOEFCT.C:341
DWARF DIE: c4889f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6638e0
 * Signature: boolean compress_output(j_compress_ptr cinfo, JSAMPIMAGE input_buf)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef JBLOCKARRAY JBLOCKROW * | typedef JBLOCKARRAY JBLOCKROW
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: uint | uint
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: jpeg_c_coef_controller * | jpeg_c_coef_controller
 * TYPE: typedef JBLOCKROW JBLOCK * | typedef JBLOCKROW JBLOCK
 */

/* JCCOEFCT.C:341
   DWARF DIE: c4889f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean compress_output(j_compress_ptr cinfo,JSAMPIMAGE input_buf)

{
  JDIMENSION JVar1;
  uint uVar2;
  boolean bVar3;
  JBLOCKARRAY ppaJVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  jpeg_component_info *pjVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  JBLOCKROW paJVar13;
  long lVar14;
  jpeg_c_coef_controller *pjVar15;
  uint uVar16;
  long local_60 [4];
  
                    /* Unresolved local var: JBLOCKARRAY[4] buffer@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: my_coef_ptr coef@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: int yoffset@[???]
                       Unresolved local var: JDIMENSION MCU_col_num@[???]
                       Unresolved local var: int blkn@[???]
                       Unresolved local var: int yindex@[???]
                       Unresolved local var: JDIMENSION start_col@[???]
                       Unresolved local var: int xindex@[???]
                       Unresolved local var: JBLOCKROW buffer_ptr@[???] */
  pjVar15 = cinfo->coef;
  if (0 < cinfo->comps_in_scan) {
    lVar14 = 0;
    do {
      JVar1 = cinfo->cur_comp_info[lVar14]->v_samp_factor;
      ppaJVar4 = (*cinfo->mem->access_virt_barray)
                           ((j_common_ptr)cinfo,
                            (jvirt_barray_ptr)
                            (&pjVar15[7].start_pass)[cinfo->cur_comp_info[lVar14]->component_index],
                            JVar1 * *(int *)&pjVar15[1].start_pass,JVar1,'\0');
      local_60[lVar14] = (long)ppaJVar4;
      lVar14 = lVar14 + 1;
    } while (lVar14 < cinfo->comps_in_scan);
  }
  iVar5 = *(int *)((long)&pjVar15[1].compress_data + 4);
  lVar14 = (long)*(int *)&pjVar15[1].compress_data;
  if (*(int *)&pjVar15[1].compress_data < iVar5) {
    uVar16 = *(uint *)((long)&pjVar15[1].start_pass + 4);
    do {
      if (uVar16 < cinfo->MCUs_per_row) {
        do {
          iVar5 = cinfo->comps_in_scan;
          if (0 < iVar5) {
            lVar6 = 0;
            iVar7 = 0;
            do {
              pjVar8 = cinfo->cur_comp_info[lVar6];
              iVar11 = pjVar8->MCU_height;
              if (0 < iVar11) {
                iVar5 = pjVar8->MCU_width;
                lVar10 = local_60[lVar6];
                lVar9 = 0;
                uVar2 = iVar5 * uVar16;
                do {
                  if (0 < iVar5) {
                    lVar12 = 0;
                    paJVar13 = (JBLOCKROW)
                               (*(long *)(lVar10 + (lVar9 + lVar14) * 8) + (ulong)uVar2 * 0x80);
                    do {
                      (&pjVar15[2].start_pass)[iVar7 + lVar12] =
                           (_func_void_j_compress_ptr_J_BUF_MODE *)paJVar13;
                      iVar5 = pjVar8->MCU_width;
                      lVar12 = lVar12 + 1;
                      paJVar13 = paJVar13 + 1;
                    } while ((int)lVar12 < iVar5);
                    iVar11 = pjVar8->MCU_height;
                    iVar7 = iVar7 + (int)lVar12;
                  }
                  lVar9 = lVar9 + 1;
                } while (lVar9 < iVar11);
                iVar5 = cinfo->comps_in_scan;
              }
              lVar6 = lVar6 + 1;
            } while (lVar6 < iVar5);
          }
          bVar3 = (*cinfo->entropy->encode_mcu)(cinfo,(JBLOCKROW *)(pjVar15 + 2));
          if (bVar3 == '\0') {
            *(uint *)((long)&pjVar15[1].start_pass + 4) = uVar16;
            *(int *)&pjVar15[1].compress_data = (int)lVar14;
            return '\0';
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < cinfo->MCUs_per_row);
        iVar5 = *(int *)((long)&pjVar15[1].compress_data + 4);
      }
      lVar14 = lVar14 + 1;
      uVar16 = 0;
      *(undefined4 *)((long)&pjVar15[1].start_pass + 4) = 0;
    } while (lVar14 < iVar5);
  }
  *(int *)&pjVar15[1].start_pass = *(int *)&pjVar15[1].start_pass + 1;
                    /* Begin: inline void start_iMCU_row(j_compress_ptr cinfo)
                       Unresolved local var: my_coef_ptr coef@[???] */
  pjVar15 = cinfo->coef;
  if (cinfo->comps_in_scan < 2) {
    if (*(uint *)&pjVar15[1].start_pass < cinfo->total_iMCU_rows - 1) {
      iVar5 = cinfo->cur_comp_info[0]->v_samp_factor;
    }
    else {
      iVar5 = cinfo->cur_comp_info[0]->last_row_height;
    }
  }
  else {
    iVar5 = 1;
  }
  *(int *)((long)&pjVar15[1].compress_data + 4) = iVar5;
  *(undefined8 *)((long)&pjVar15[1].start_pass + 4) = 0;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6638fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6638fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x663900` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x663900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x663908` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 5 | `0x663908` | **CBRANCH** | `` | `(ram, 0x663960, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x66390c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x663918` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x66391c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x66391c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66391c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000095, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x663920` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x663920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x663924` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000335, 8)` | Load value from memory address |
| 14 | `0x663924` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x663924` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x663924` | **CAST** | `(unique, 0x10000335, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 17 | `0x66392c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x66392c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x66392c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x663930` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x663930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x663934` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x663934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x663940` | **LOAD** | `(unique, 0x1000033d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x663940` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(register, 0x40a8, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x663940` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x663940` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e5, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x663940` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000033d, 8)` | Type cast without changing bit representation |
| 29 | `0x663944` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 30 | `0x663948` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (unique, 0x10000345, 8), (register, 0x4008, 8)...` | Indirect (virtual/computed) function call |
| 31 | `0x663948` | **CAST** | `(unique, 0x10000345, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x66394c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000034d, 8)` | Store value to memory address |
| 33 | `0x66394c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x66394c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fd, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x66394c` | **CAST** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x663950` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x663950` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x663950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x663954` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 40 | `0x66395c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 41 | `0x66395c` | **CBRANCH** | `` | `(ram, 0x663918, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x663960` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000355, 8)` | Load value from memory address |
| 43 | `0x663960` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 44 | `0x663960` | **PTRADD** | `(unique, 0x10000115, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x663960` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000115, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x663960` | **PTRADD** | `(unique, 0x10000125, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x663960` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x663960` | **INT_ADD** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0x4, 8)` | Integer addition |
| 49 | `0x663960` | **CAST** | `(unique, 0x10000355, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 50 | `0x663960` | **CAST** | `(unique, 0x1000035d, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 51 | `0x663960` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000365, 8)` | Type cast without changing bit representation |
| 52 | `0x663964` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x66396c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 54 | `0x66396c` | **CBRANCH** | `` | `(ram, 0x663a5c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 55 | `0x663970` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x663970` | **PTRADD** | `(unique, 0x1000013d, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x663970` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x663970` | **INT_ADD** | `(unique, 0x10000375, 8)` | `(unique, 0x1000036d, 8), (const, 0x4, 8)` | Integer addition |
| 59 | `0x663970` | **CAST** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 60 | `0x663970` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000375, 8)` | Type cast without changing bit representation |
| 61 | `0x663974` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x66397c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x66397c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x66397c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48000, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x66397c` | **MULTIEQUAL** | `(unique, 0x1000002a, 4)` | `(unique, 0x48f00, 4), (unique, 0x0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x66397c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x663980` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000002a, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 68 | `0x663984` | **CBRANCH** | `` | `(ram, 0x663a48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 69 | `0x663988` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x663988` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x1000002a, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x663988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x663990` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 73 | `0x663990` | **CBRANCH** | `` | `(ram, 0x663a18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x663994` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x663998` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x66399c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x66399c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x66399c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6639a0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x6639a0` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6639a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000017d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6639a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x6639a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6639ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 85 | `0x6639ac` | **CBRANCH** | `` | `(ram, 0x663a0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6639b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x6639b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6639b4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 89 | `0x6639b4` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6639b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000195, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6639b8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x6639bc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | Integer multiplication |
| 93 | `0x6639bc` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x6639c0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6639c0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6639c0` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x48f00, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6639c0` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x48f00, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6639c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4070, 4)` | Signed integer less-than (<) |
| 99 | `0x6639c4` | **CBRANCH** | `` | `(ram, 0x6639fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6639c8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x40b0, 8)` | Integer addition |
| 101 | `0x6639cc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer multiplication |
| 102 | `0x6639cc` | **INT_ADD** | `(unique, 0x1000037d, 8)` | `(register, 0x4060, 8), (unique, 0xda00, 8)` | Integer addition |
| 103 | `0x6639cc` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x6639cc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000037d, 8)` | Type cast without changing bit representation |
| 105 | `0x6639d0` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 106 | `0x6639d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x6639d8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4068, 8), (const, 0x80, 8)` | Integer multiplication |
| 108 | `0x6639d8` | **INT_ADD** | `(unique, 0x10000385, 8)` | `(register, 0x4070, 8), (unique, 0x8800, 8)` | Integer addition |
| 109 | `0x6639d8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000385, 8)` | Type cast without changing bit representation |
| 110 | `0x6639dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000038d, 8)` | Store value to memory address |
| 111 | `0x6639dc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6639dc` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6639dc` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6639dc` | **INT_ADD** | `(unique, 0x100002ed, 8)` | `(unique, 0xb700, 8), (register, 0x4080, 8)` | Integer addition |
| 115 | `0x6639dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ad, 8), (unique, 0x100002ed, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6639dc` | **CAST** | `(unique, 0x1000038d, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 117 | `0x6639e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x6639e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6639e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 120 | `0x6639e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6639ec` | **SUBPIECE** | `(register, 0x4080, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x6639f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4080, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 123 | `0x6639f0` | **CBRANCH** | `` | `(ram, 0x6639dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6639f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x6639f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6639f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4080, 4)` | Integer addition |
| 127 | `0x6639fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 128 | `0x6639fc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6639fc` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6639fc` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x663a00` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x663a04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 133 | `0x663a04` | **CBRANCH** | `` | `(ram, 0x6639c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x663a08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x663a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x663a0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 137 | `0x663a0c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x663a0c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x663a10` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 140 | `0x663a14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 141 | `0x663a14` | **CBRANCH** | `` | `(ram, 0x66399c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 142 | `0x663a18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x663a18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x663a24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x663a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x663a28` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000395, 8)` | Indirect (virtual/computed) function call |
| 147 | `0x663a28` | **CAST** | `(unique, 0x10000395, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 148 | `0x663a30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 149 | `0x663a30` | **CBRANCH** | `` | `(ram, 0x663a80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 150 | `0x663a34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x663a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x663a38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 153 | `0x663a3c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 154 | `0x663a40` | **CBRANCH** | `` | `(ram, 0x663988, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 155 | `0x663a44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x663a44` | **PTRADD** | `(unique, 0x100001dd, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x663a44` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x663a44` | **INT_ADD** | `(unique, 0x100003bd, 8)` | `(unique, 0x100003b5, 8), (const, 0x4, 8)` | Integer addition |
| 159 | `0x663a44` | **CAST** | `(unique, 0x100003b5, 8)` | `(unique, 0x100001e5, 8)` | Type cast without changing bit representation |
| 160 | `0x663a44` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003bd, 8)` | Type cast without changing bit representation |
| 161 | `0x663a48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 162 | `0x663a48` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x663a4c` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 164 | `0x663a50` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 165 | `0x663a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x663a54` | **PTRADD** | `(unique, 0x100001f5, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x663a54` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x663a54` | **INT_ADD** | `(unique, 0x100003cd, 8)` | `(unique, 0x100003c5, 8), (const, 0x4, 8)` | Integer addition |
| 169 | `0x663a54` | **CAST** | `(unique, 0x100003c5, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 170 | `0x663a54` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003cd, 8)` | Type cast without changing bit representation |
| 171 | `0x663a58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 172 | `0x663a58` | **CBRANCH** | `` | `(ram, 0x66397c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 173 | `0x663a5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8)` | Load value from memory address |
| 174 | `0x663a5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x663a5c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x663a5c` | **CAST** | `(unique, 0x100003d5, 8)` | `(unique, 0x10000215, 8)` | Type cast without changing bit representation |
| 177 | `0x663a60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 178 | `0x663a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 179 | `0x663a64` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x663a64` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x663a64` | **CAST** | `(unique, 0x100003dd, 8)` | `(unique, 0x10000225, 8)` | Type cast without changing bit representation |
| 182 | `0x663a68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x663a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x663a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x663a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x663a74` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 187 | `0x663a74` | **CBRANCH** | `` | `(ram, 0x663a8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x663a78` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 189 | `0x663a7c` | **BRANCH** | `` | `(ram, 0x663ab0, 1)` | Unconditional jump to target address |
| 190 | `0x663a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 191 | `0x663a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 192 | `0x663a84` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x663a84` | **PTRADD** | `(unique, 0x1000023d, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x663a84` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x663a84` | **INT_ADD** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000039d, 8), (const, 0x4, 8)` | Integer addition |
| 196 | `0x663a84` | **PTRADD** | `(unique, 0x10000255, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x663a84` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000255, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x663a84` | **CAST** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 199 | `0x663a84` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003a5, 8)` | Type cast without changing bit representation |
| 200 | `0x663a84` | **CAST** | `(unique, 0x100003ad, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 201 | `0x663a8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x663a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x663a90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8)` | Load value from memory address |
| 204 | `0x663a90` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x663a90` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x663a90` | **CAST** | `(unique, 0x100003e5, 8)` | `(unique, 0x10000275, 8)` | Type cast without changing bit representation |
| 207 | `0x663a94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x663a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x663a98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 210 | `0x663a9c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 211 | `0x663aa0` | **CBRANCH** | `` | `(ram, 0x663aac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 212 | `0x663aa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x663aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x663aa8` | **BRANCH** | `` | `(ram, 0x663ab0, 1)` | Unconditional jump to target address |
| 215 | `0x663aac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x663aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x663ab0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x663ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 219 | `0x663ab4` | **PTRADD** | `(unique, 0x10000295, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x663ab4` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000295, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x663ab4` | **INT_ADD** | `(unique, 0x100003f5, 8)` | `(unique, 0x100003ed, 8), (const, 0x4, 8)` | Integer addition |
| 222 | `0x663ab4` | **CAST** | `(unique, 0x100003ed, 8)` | `(unique, 0x1000029d, 8)` | Type cast without changing bit representation |
| 223 | `0x663ab4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003f5, 8)` | Type cast without changing bit representation |
| 224 | `0x663ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 225 | `0x663ab8` | **PTRADD** | `(unique, 0x100002ad, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x663ab8` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x663ab8` | **INT_ADD** | `(unique, 0x10000405, 8)` | `(unique, 0x100003fd, 8), (const, 0x4, 8)` | Integer addition |
| 228 | `0x663ab8` | **CAST** | `(unique, 0x100003fd, 8)` | `(unique, 0x100002b5, 8)` | Type cast without changing bit representation |
| 229 | `0x663ab8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000405, 8)` | Type cast without changing bit representation |
| 230 | `0x663ad0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 231 | `0x663ad0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 232 | `0x663ad0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 233 | `0x663ad0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| input_buf | (register, 0x4008, 8) | ? | — | — | — | — |
| cinfo | (register, 0x4000, 8) | ? | — | 361 | 1529 | 1168 |
| pjVar8 | (register, 0x4050, 8) | ? | — | 194 | 1526 | 1332 |
| iVar7 | (unique, 0x23d00, 4) | ? | — | 304 | 1295 | 991 |
| iVar7 | (register, 0x4048, 4) | ? | — | 246 | 1295 | 1049 |
| iVar7 | (register, 0x4048, 4) | ? | — | 1293 | 1297 | 4 |
| iVar7 | (register, 0x4048, 4) | ? | — | 1292 | 1293 | 1 |
| iVar7 | (register, 0x4048, 4) | ? | — | 1293 | 1297 | 4 |
| iVar7 | (register, 0x4048, 4) | ? | — | 1294 | 1297 | 3 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 335 | 1057 | 722 |
| lVar6 | (register, 0x4040, 8) | ? | — | 335 | 1517 | 1182 |
| lVar6 | (register, 0x4040, 8) | ? | — | 182 | 1057 | 875 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 127 | 1276 | 1149 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 388 | 1277 | 889 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 168 | 1288 | 1120 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 330 | 1289 | 959 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 211 | 1304 | 1093 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 271 | 1305 | 1034 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 509 | 1327 | 818 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 513 | 1327 | 814 |
| iVar5 | (register, 0x4040, 4) | ? | — | 1276 | 1277 | 1 |
| iVar5 | (register, 0x4040, 4) | ? | — | 399 | 1277 | 878 |
| iVar5 | (register, 0x4048, 4) | ? | — | 450 | 1327 | 877 |
| iVar5 | (register, 0x4048, 4) | ? | — | 1327 | 1329 | 2 |
| iVar5 | (register, 0x4058, 4) | ? | — | 1288 | 1289 | 1 |
| iVar5 | (register, 0x4058, 4) | ? | — | 339 | 1289 | 950 |
| iVar5 | (register, 0x4070, 4) | ? | — | 231 | 1305 | 1074 |
| iVar5 | (register, 0x4070, 4) | ? | — | 1304 | 1305 | 1 |
| ppaJVar4 | (register, 0x4000, 8) | ? | — | 95 | 1530 | 1435 |
| bVar3 | (register, 0x4000, 1) | ? | — | 361 | 364 | 3 |
| uVar2 | (unique, 0x55e00, 4) | ? | — | 219 | 220 | 1 |
| JVar1 | (unique, 0x48f00, 4) | ? | — | 75 | 95 | 20 |
| uVar16 | (unique, 0x0, 4) | ? | — | 397 | 1286 | 889 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 372 | 1282 | 910 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 144 | 1286 | 1142 |
| uVar16 | (unique, 0x1000002a, 4) | ? | — | 157 | 1286 | 1129 |
| uVar16 | (register, 0x40b8, 4) | ? | — | 219 | 1282 | 1063 |
| pjVar15 | (register, 0x4040, 8) | ? | — | 432 | 1510 | 1078 |
| pjVar15 | (register, 0x40a8, 8) | ? | — | 37 | 1499 | 1462 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 108 | 1229 | 1121 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 393 | 1236 | 843 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 108 | 1515 | 1407 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 50 | 1229 | 1179 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 236 | 1236 | 1000 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 131 | 1236 | 1105 |
| paJVar13 | (unique, 0x23700, 8) | ? | — | 1213 | 1525 | 312 |
| paJVar13 | (unique, 0x24100, 8) | ? | — | 1213 | 1537 | 324 |
| paJVar13 | (register, 0x4088, 8) | ? | — | 1213 | 1538 | 325 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 276 | 1198 | 922 |
| lVar12 | (register, 0x4080, 8) | ? | — | 276 | 1518 | 1242 |
| lVar12 | (register, 0x4080, 8) | ? | — | 245 | 1198 | 953 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 196 | 1299 | 1103 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 299 | 1300 | 1001 |
| iVar11 | (register, 0x4078, 4) | ? | — | 1299 | 1300 | 1 |
| iVar11 | (register, 0x4078, 4) | ? | — | 315 | 1300 | 985 |
| lVar10 | (register, 0x4060, 8) | ? | — | 217 | 243 | 26 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 311 | 1117 | 806 |
| lVar9 | (register, 0x4058, 8) | ? | — | 236 | 1117 | 881 |
| lVar9 | (register, 0x4058, 8) | ? | — | 218 | 1117 | 899 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| input_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | typedef boolean uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x4048, 4) | 0x6639c0 | INT_SEXT@0x6639d4, INT_ADD@0x6639f8, MULTIEQUAL@0x6639fc |
| iVar7 | (register, 0x4048, 4) | 0x66399c | MULTIEQUAL@0x6639c0, MULTIEQUAL@0x663a0c |
| iVar7 | (register, 0x4048, 4) | 0x663a0c | MULTIEQUAL@0x66399c |
| iVar7 | (register, 0x4048, 4) | 0x6639fc | MULTIEQUAL@0x6639c0, MULTIEQUAL@0x663a0c |
| lVar6 | (register, 0x4040, 8) | 0x66399c | PTRADD@0x6639a0, PTRADD@0x6639b4, INT_ADD@0x663a0c |
| iVar5 | (register, 0x4040, 4) | 0x66397c | MULTIEQUAL@0x663a48 |
| iVar5 | (register, 0x4040, 4) | 0x663a48 | MULTIEQUAL@0x66397c, INT_SEXT@0x663a50 |
| iVar5 | (register, 0x4048, 4) | 0x663ab0 | STORE@0x663ab4 |
| iVar5 | (register, 0x4058, 4) | 0x66399c | MULTIEQUAL@0x663a0c |
| iVar5 | (register, 0x4058, 4) | 0x663a0c | MULTIEQUAL@0x66399c, INT_SEXT@0x663a10 |
| iVar5 | (register, 0x4070, 4) | 0x6639c0 | INT_SLESS@0x6639c4, MULTIEQUAL@0x6639fc |
| iVar5 | (register, 0x4070, 4) | 0x6639fc | MULTIEQUAL@0x6639c0 |
| uVar16 | (unique, 0x1000002a, 4) | 0x66397c | INT_LESS@0x663980, MULTIEQUAL@0x663988 |
| uVar16 | (register, 0x40b8, 4) | 0x663988 | INT_MULT@0x6639bc, STORE@0x663a84, INT_ADD@0x663a38 |
| lVar14 | (register, 0x40a0, 8) | 0x663918 | PTRADD@0x66391c, PTRADD@0x66394c, INT_ADD@0x663954 |
| lVar14 | (register, 0x40b0, 8) | 0x66397c | INT_ADD@0x6639c8, SUBPIECE@0x663a84, INT_ADD@0x663a48 |
| paJVar13 | (register, 0x4088, 8) | 0x6639dc | CAST@0x6639dc, PTRADD@0x6639e8 |
| lVar12 | (register, 0x4080, 8) | 0x6639dc | INT_ADD@0x6639dc, INT_ADD@0x6639e4 |
| iVar11 | (register, 0x4078, 4) | 0x6639c0 | MULTIEQUAL@0x6639fc |
| iVar11 | (register, 0x4078, 4) | 0x6639fc | MULTIEQUAL@0x6639c0, INT_SEXT@0x663a00 |
| lVar9 | (register, 0x4058, 8) | 0x6639c0 | INT_ADD@0x6639c8, INT_ADD@0x6639fc |

### SSA Def-Use Graph

Nodes: 59 | Edges: 179

## Decompiler AST

Nodes: 497 | Edges: 496

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6638e0 | — |
| block_1 | BlockNode | B1 | 0x66390c | — |
| block_2 | BlockNode | B2 | 0x663918 | — |
| block_3 | BlockNode | B3 | 0x663960 | — |
| block_4 | BlockNode | B4 | 0x663970 | — |
| block_5 | BlockNode | B5 | 0x66397c | — |
| block_6 | BlockNode | B6 | 0x663988 | — |
| block_7 | BlockNode | B7 | 0x663994 | — |
| block_8 | BlockNode | B8 | 0x66399c | — |
| block_9 | BlockNode | B9 | 0x6639b0 | — |
| block_10 | BlockNode | B10 | 0x6639c0 | — |
| block_11 | BlockNode | B11 | 0x6639c8 | — |
| block_12 | BlockNode | B12 | 0x6639dc | — |
| block_13 | BlockNode | B13 | 0x6639f4 | — |
| block_14 | BlockNode | B14 | 0x6639fc | — |
| block_15 | BlockNode | B15 | 0x663a08 | — |
| block_16 | BlockNode | B16 | 0x663a0c | — |
| block_17 | BlockNode | B17 | 0x663a18 | — |
| block_18 | BlockNode | B18 | 0x663a80 | — |
| block_19 | BlockNode | B19 | 0x663a34 | — |
| block_20 | BlockNode | B20 | 0x663a44 | — |
| block_21 | BlockNode | B21 | 0x663a48 | — |
| block_22 | BlockNode | B22 | 0x663a5c | — |
| block_23 | BlockNode | B23 | 0x663a8c | — |
| block_24 | BlockNode | B24 | 0x663aac | — |
| block_25 | BlockNode | B25 | 0x663aa4 | — |
| block_26 | BlockNode | B26 | 0x663a78 | — |
| block_27 | BlockNode | B27 | 0x663ab0 | — |
| stmt_0 | StmtNode | load | 0x6638fc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6638fc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_4 | StmtNode | load | 0x663900 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x663900 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x663908 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x663908 | 5 |
| expr_11 | ExprNode | None (ram, 0x663960, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x66390c | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x663918 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | load | 0x66391c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66391c | 9 |
| expr_19 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66391c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000095, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | load | 0x663920 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x663920 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x663924 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000335, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x663924 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x663924 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x663924 | 16 |
| expr_33 | ExprNode | (unique, 0x10000335, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_34 | StmtNode | load | 0x66392c | 17 |
| expr_35 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66392c | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x66392c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x663930 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x663930 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | load | 0x663934 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x663934 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | load | 0x663940 | 24 |
| expr_49 | ExprNode | (unique, 0x1000033d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x663940 | 25 |
| expr_51 | ExprNode | (unique, 0x100000dd, 8) (register, 0x40a8, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x663940 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x663940 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e5, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x663940 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (unique, 0x1000033d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x663944 | 29 |
| expr_59 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | call | 0x663948 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (unique, 0x10000345, 8), (regist... | — | — |
| stmt_62 | StmtNode | assignment | 0x663948 | 31 |
| expr_63 | ExprNode | (unique, 0x10000345, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | store | 0x66394c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000034d, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66394c | 33 |
| expr_67 | ExprNode | (unique, 0x100000fd, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66394c | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fd, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x66394c | 35 |
| expr_71 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | load | 0x663950 | 36 |
| expr_73 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x663950 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x663950 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x663954 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66395c | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x66395c | 41 |
| expr_83 | ExprNode | None (ram, 0x663918, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | load | 0x663960 | 42 |
| expr_85 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000355, 8) | — | — |
| stmt_86 | StmtNode | load | 0x663960 | 43 |
| expr_87 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x663960 | 44 |
| expr_89 | ExprNode | (unique, 0x10000115, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x663960 | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000115, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x663960 | 46 |
| expr_93 | ExprNode | (unique, 0x10000125, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x663960 | 47 |
| expr_95 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x663960 | 48 |
| expr_97 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000035d, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x663960 | 49 |
| expr_99 | ExprNode | (unique, 0x10000355, 8) (unique, 0xef00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x663960 | 50 |
| expr_101 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x663960 | 51 |
| expr_103 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000365, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x663964 | 52 |
| expr_105 | ExprNode | (register, 0x40b0, 8) (unique, 0x47c00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x66396c | 53 |
| expr_107 | ExprNode | (unique, 0x2200, 1) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x66396c | 54 |
| expr_109 | ExprNode | None (ram, 0x663a5c, 1), (unique, 0x2200, 1) | — | — |
| stmt_110 | StmtNode | load | 0x663970 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x663970 | 56 |
| expr_113 | ExprNode | (unique, 0x1000013d, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x663970 | 57 |
| expr_115 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x663970 | 58 |
| expr_117 | ExprNode | (unique, 0x10000375, 8) (unique, 0x1000036d, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x663970 | 59 |
| expr_119 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000145, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x663970 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000375, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x663974 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | load | 0x66397c | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66397c | 63 |
| expr_127 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x66397c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (unique, 0x48000, 4), (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x66397c | 65 |
| expr_131 | ExprNode | (unique, 0x1000002a, 4) (unique, 0x48f00, 4), (unique, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x66397c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x663980 | 67 |
| expr_135 | ExprNode | (register, 0x105, 1) (unique, 0x1000002a, 4), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x663984 | 68 |
| expr_137 | ExprNode | None (ram, 0x663a48, 1), (register, 0x105, 1) | — | — |
| stmt_138 | StmtNode | load | 0x663988 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x663988 | 70 |
| expr_141 | ExprNode | (register, 0x40b8, 4) (unique, 0x1000002a, 4), (unique, 0x22f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x663988 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x663990 | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x663990 | 73 |
| expr_147 | ExprNode | None (ram, 0x663a18, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x663994 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x663998 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x66399c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x66399c | 77 |
| expr_155 | ExprNode | (register, 0x4058, 4) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x66399c | 78 |
| expr_157 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_158 | StmtNode | load | 0x6639a0 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6639a0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6639a0 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | load | 0x6639a4 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6639a4 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x38, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6639ac | 84 |
| expr_169 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x6639ac | 85 |
| expr_171 | ExprNode | None (ram, 0x663a0c, 1), (unique, 0x2400, 1) | — | — |
| stmt_172 | StmtNode | load | 0x6639b0 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6639b0 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6639b4 | 88 |
| expr_177 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6639b4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000195, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6639b4 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000195, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x6639b8 | 91 |
| expr_183 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6639bc | 92 |
| expr_185 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x40b8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6639bc | 93 |
| expr_187 | ExprNode | (register, 0x4068, 8) (unique, 0x55e00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6639c0 | 94 |
| expr_189 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6639c0 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6639c0 | 96 |
| expr_193 | ExprNode | (register, 0x4078, 4) (unique, 0x48f00, 4), (register, 0x4078, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6639c0 | 97 |
| expr_195 | ExprNode | (register, 0x4070, 4) (unique, 0x48f00, 4), (register, 0x4070, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6639c4 | 98 |
| expr_197 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4070, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x6639c4 | 99 |
| expr_199 | ExprNode | None (ram, 0x6639fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6639c8 | 100 |
| expr_201 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x40b0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6639cc | 101 |
| expr_203 | ExprNode | (unique, 0xda00, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6639cc | 102 |
| expr_205 | ExprNode | (unique, 0x1000037d, 8) (register, 0x4060, 8), (unique, 0xda00, 8) | — | — |
| stmt_206 | StmtNode | load | 0x6639cc | 103 |
| expr_207 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6639cc | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000037d, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6639d0 | 105 |
| expr_211 | ExprNode | (register, 0x4080, 8) (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6639d4 | 106 |
| expr_213 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6639d8 | 107 |
| expr_215 | ExprNode | (unique, 0x8800, 8) (register, 0x4068, 8), (const, 0x80, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6639d8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000385, 8) (register, 0x4070, 8), (unique, 0x8800, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6639d8 | 109 |
| expr_219 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000385, 8) | — | — |
| stmt_220 | StmtNode | store | 0x6639dc | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000038d, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6639dc | 111 |
| expr_223 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6639dc | 112 |
| expr_225 | ExprNode | (register, 0x4088, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6639dc | 113 |
| expr_227 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6639dc | 114 |
| expr_229 | ExprNode | (unique, 0x100002ed, 8) (unique, 0xb700, 8), (register, 0x4080, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6639dc | 115 |
| expr_231 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ad, 8), (unique, 0x100002ed, 8), (const,... | — | — |
| stmt_232 | StmtNode | assignment | 0x6639dc | 116 |
| expr_233 | ExprNode | (unique, 0x1000038d, 8) (register, 0x4088, 8) | — | — |
| stmt_234 | StmtNode | load | 0x6639e0 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6639e0 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6639e4 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6639e8 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6639ec | 121 |
| expr_243 | ExprNode | (register, 0x4080, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6639f0 | 122 |
| expr_245 | ExprNode | (unique, 0x2400, 1) (register, 0x4080, 4), (unique, 0x48f00, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x6639f0 | 123 |
| expr_247 | ExprNode | None (ram, 0x6639dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_248 | StmtNode | load | 0x6639f4 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6639f4 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x38, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6639f8 | 126 |
| expr_253 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4080, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6639fc | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6639fc | 128 |
| expr_257 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x23d00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6639fc | 129 |
| expr_259 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6639fc | 130 |
| expr_261 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (unique, 0x48f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x663a00 | 131 |
| expr_263 | ExprNode | (unique, 0xb700, 8) (register, 0x4078, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x663a04 | 132 |
| expr_265 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x663a04 | 133 |
| expr_267 | ExprNode | None (ram, 0x6639c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_268 | StmtNode | load | 0x663a08 | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x663a08 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x663a0c | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x663a0c | 137 |
| expr_275 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x663a0c | 138 |
| expr_277 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x663a10 | 139 |
| expr_279 | ExprNode | (unique, 0xb700, 8) (register, 0x4058, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x663a14 | 140 |
| expr_281 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x663a14 | 141 |
| expr_283 | ExprNode | None (ram, 0x66399c, 1), (unique, 0x2400, 1) | — | — |
| stmt_284 | StmtNode | load | 0x663a18 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x663a18 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_288 | StmtNode | load | 0x663a24 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x663a24 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | call | 0x663a28 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_294 | StmtNode | assignment | 0x663a28 | 147 |
| expr_295 | ExprNode | (unique, 0x10000395, 8) (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x663a30 | 148 |
| expr_297 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x663a30 | 149 |
| expr_299 | ExprNode | None (ram, 0x663a80, 1), (unique, 0x31500, 1) | — | — |
| stmt_300 | StmtNode | load | 0x663a34 | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x663a34 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x663a38 | 152 |
| expr_305 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x663a3c | 153 |
| expr_307 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x663a40 | 154 |
| expr_309 | ExprNode | None (ram, 0x663988, 1), (register, 0x105, 1) | — | — |
| stmt_310 | StmtNode | load | 0x663a44 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x663a44 | 156 |
| expr_313 | ExprNode | (unique, 0x100001dd, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x663a44 | 157 |
| expr_315 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001dd, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x663a44 | 158 |
| expr_317 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x100003b5, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x663a44 | 159 |
| expr_319 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100001e5, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x663a44 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003bd, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x663a48 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x663a48 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x663a4c | 163 |
| expr_327 | ExprNode | (unique, 0x0, 4) (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x663a50 | 164 |
| expr_329 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_330 | StmtNode | store | 0x663a54 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x663a54 | 166 |
| expr_333 | ExprNode | (unique, 0x100001f5, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x663a54 | 167 |
| expr_335 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x663a54 | 168 |
| expr_337 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100003c5, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x663a54 | 169 |
| expr_339 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x663a54 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cd, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x663a58 | 171 |
| expr_343 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x663a58 | 172 |
| expr_345 | ExprNode | None (ram, 0x66397c, 1), (unique, 0x2400, 1) | — | — |
| stmt_346 | StmtNode | load | 0x663a5c | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003d5, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x663a5c | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x663a5c | 175 |
| expr_351 | ExprNode | (unique, 0x10000215, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x663a5c | 176 |
| expr_353 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x10000215, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x663a60 | 177 |
| expr_355 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | store | 0x663a64 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003dd, 8), (unique, 0x22f00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x663a64 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x663a64 | 180 |
| expr_361 | ExprNode | (unique, 0x10000225, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x663a64 | 181 |
| expr_363 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x10000225, 8) | — | — |
| stmt_364 | StmtNode | load | 0x663a68 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x663a68 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_368 | StmtNode | load | 0x663a6c | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x663a6c | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x663a74 | 186 |
| expr_373 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x663a74 | 187 |
| expr_375 | ExprNode | None (ram, 0x663a8c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x663a78 | 188 |
| expr_377 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x663a7c | 189 |
| expr_379 | ExprNode | None (ram, 0x663ab0, 1) | — | — |
| stmt_380 | StmtNode | store | 0x663a84 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40b8, 4) | — | — |
| stmt_382 | StmtNode | store | 0x663a84 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ad, 8), (register, 0x40b0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x663a84 | 192 |
| expr_385 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x663a84 | 193 |
| expr_387 | ExprNode | (unique, 0x1000023d, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x663a84 | 194 |
| expr_389 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x663a84 | 195 |
| expr_391 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000039d, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x663a84 | 196 |
| expr_393 | ExprNode | (unique, 0x10000255, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x663a84 | 197 |
| expr_395 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000255, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x663a84 | 198 |
| expr_397 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000245, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x663a84 | 199 |
| expr_399 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003a5, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x663a84 | 200 |
| expr_401 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x73e00, 8) | — | — |
| stmt_402 | StmtNode | load | 0x663a8c | 201 |
| expr_403 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x663a8c | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_406 | StmtNode | load | 0x663a90 | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003e5, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x663a90 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x663a90 | 205 |
| expr_411 | ExprNode | (unique, 0x10000275, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x663a90 | 206 |
| expr_413 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x10000275, 8) | — | — |
| stmt_414 | StmtNode | load | 0x663a94 | 207 |
| expr_415 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x663a94 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x663a98 | 209 |
| expr_419 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x663a9c | 210 |
| expr_421 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x663aa0 | 211 |
| expr_423 | ExprNode | None (ram, 0x663aac, 1), (register, 0x105, 1) | — | — |
| stmt_424 | StmtNode | load | 0x663aa4 | 212 |
| expr_425 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x663aa4 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x663aa8 | 214 |
| expr_429 | ExprNode | None (ram, 0x663ab0, 1) | — | — |
| stmt_430 | StmtNode | load | 0x663aac | 215 |
| expr_431 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x663aac | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x48, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x663ab0 | 217 |
| expr_435 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0... | — | — |
| stmt_436 | StmtNode | store | 0x663ab4 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x663ab4 | 219 |
| expr_439 | ExprNode | (unique, 0x10000295, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x663ab4 | 220 |
| expr_441 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000295, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x663ab4 | 221 |
| expr_443 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x100003ed, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x663ab4 | 222 |
| expr_445 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x1000029d, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x663ab4 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f5, 8) | — | — |
| stmt_448 | StmtNode | store | 0x663ab8 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x663ab8 | 225 |
| expr_451 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x663ab8 | 226 |
| expr_453 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x663ab8 | 227 |
| expr_455 | ExprNode | (unique, 0x10000405, 8) (unique, 0x100003fd, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x663ab8 | 228 |
| expr_457 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100002b5, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x663ab8 | 229 |
| expr_459 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000405, 8) | — | — |
| stmt_460 | StmtNode | return | 0x663ad0 | 230 |
| expr_461 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x663ad0 | 231 |
| expr_463 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x663ad0 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_466 | StmtNode | return | 0x663ad0 | 233 |
| expr_467 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6638fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6638fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 2 | 0x663900 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x663900 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 4 | 0x663908 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x663908 | if ((unique, 0x2400, 1)) goto (ram, 0x663960, 1) |  | (ram, 0x663960, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x66390c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x663918 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x66391c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x66391c | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 10 | 0x66391c | (unique, 0xe300, 8) = ptradd((unique, 0x10000095, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000095, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 11 | 0x663920 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x663920 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x663924 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000335, 8) | exact |
| 14 | 0x663924 | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x663924 | (unique, 0x100000b5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x663924 | (unique, 0x10000335, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0x10000335, 8) | (unique, 0x100000b5, 8) | inferred |
| 17 | 0x66392c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x66392c | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 19 | 0x66392c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 20 | 0x663930 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x663930 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 22 | 0x663934 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x663934 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 24 | 0x663940 | (unique, 0x1000033d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000033d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x663940 | (unique, 0x100000dd, 8) = ptradd((register, 0x40a8, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x100000dd, 8) | (register, 0x40a8, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 26 | 0x663940 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 27 | 0x663940 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e5, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e5, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 28 | 0x663940 | (register, 0x4008, 8) = cast((unique, 0x1000033d, 8)) | (register, 0x4008, 8) | (unique, 0x1000033d, 8) | inferred |
| 29 | 0x663944 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 30 | 0x663948 | (register, 0x4000, 8) = (register, 0x4048, 8)((unique, 0x10000345, 8), (register, 0x4008, 8), (unique, 0x55e00, 4), (unique, 0x48f00, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (register, 0x4048, 8), (unique, 0x10000345, 8), (register, 0x4008, ... | inferred |
| 31 | 0x663948 | (unique, 0x10000345, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000345, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x66394c | *((unique, 0xe300, 8)) = (unique, 0x1000034d, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000034d, 8) | exact |
| 33 | 0x66394c | (unique, 0x100000fd, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x100000fd, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 34 | 0x66394c | (unique, 0xe300, 8) = ptradd((unique, 0x100000fd, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fd, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 35 | 0x66394c | (unique, 0x1000034d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x663950 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x663950 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 38 | 0x663950 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 39 | 0x663954 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 40 | 0x66395c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 41 | 0x66395c | if ((unique, 0x2400, 1)) goto (ram, 0x663918, 1) |  | (ram, 0x663918, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x663960 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000355, 8) | exact |
| 43 | 0x663960 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 44 | 0x663960 | (unique, 0x10000115, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000115, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 45 | 0x663960 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000115, 8), (const, 0x8, 8) | inferred |
| 46 | 0x663960 | (unique, 0x10000125, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000125, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 47 | 0x663960 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 48 | 0x663960 | (unique, 0x10000365, 8) = (unique, 0x1000035d, 8) + (const, 0x4, 8) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0x4, 8) | exact |
| 49 | 0x663960 | (unique, 0x10000355, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000355, 8) | (unique, 0xef00, 8) | inferred |
| 50 | 0x663960 | (unique, 0x1000035d, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0x1000035d, 8) | (unique, 0x1000012d, 8) | inferred |
| 51 | 0x663960 | (unique, 0x47f00, 8) = cast((unique, 0x10000365, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000365, 8) | inferred |
| 52 | 0x663964 | (register, 0x40b0, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x40b0, 8) | (unique, 0x47c00, 4) | inferred |
| 53 | 0x66396c | (unique, 0x2200, 1) = int_sless((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x2200, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 54 | 0x66396c | if ((unique, 0x2200, 1)) goto (ram, 0x663a5c, 1) |  | (ram, 0x663a5c, 1), (unique, 0x2200, 1) | inferred |
| 55 | 0x663970 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x663970 | (unique, 0x1000013d, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000013d, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 57 | 0x663970 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 58 | 0x663970 | (unique, 0x10000375, 8) = (unique, 0x1000036d, 8) + (const, 0x4, 8) | (unique, 0x10000375, 8) | (unique, 0x1000036d, 8), (const, 0x4, 8) | exact |
| 59 | 0x663970 | (unique, 0x1000036d, 8) = cast((unique, 0x10000145, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000145, 8) | inferred |
| 60 | 0x663970 | (unique, 0xc000, 8) = cast((unique, 0x10000375, 8)) | (unique, 0xc000, 8) | (unique, 0x10000375, 8) | inferred |
| 61 | 0x663974 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 62 | 0x66397c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x66397c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x66397c | (register, 0x4040, 4) = phi((unique, 0x48000, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48000, 4), (register, 0x4040, 4) | inferred |
| 65 | 0x66397c | (unique, 0x1000002a, 4) = phi((unique, 0x48f00, 4), (unique, 0x0, 4)) | (unique, 0x1000002a, 4) | (unique, 0x48f00, 4), (unique, 0x0, 4) | inferred |
| 66 | 0x66397c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 67 | 0x663980 | (register, 0x105, 1) = int_less((unique, 0x1000002a, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x1000002a, 4), (unique, 0x48f00, 4) | inferred |
| 68 | 0x663984 | if ((register, 0x105, 1)) goto (ram, 0x663a48, 1) |  | (ram, 0x663a48, 1), (register, 0x105, 1) | inferred |
| 69 | 0x663988 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x663988 | (register, 0x40b8, 4) = phi((unique, 0x1000002a, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (unique, 0x1000002a, 4), (unique, 0x22f00, 4) | inferred |
| 71 | 0x663988 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 72 | 0x663990 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 73 | 0x663990 | if ((unique, 0x2400, 1)) goto (ram, 0x663a18, 1) |  | (ram, 0x663a18, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x663994 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x663998 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x66399c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x66399c | (register, 0x4058, 4) = phi((unique, 0x48f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | inferred |
| 78 | 0x66399c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 79 | 0x6639a0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x6639a0 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 81 | 0x6639a0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000017d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 82 | 0x6639a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x6639a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x38, 8) | inferred |
| 84 | 0x6639ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 85 | 0x6639ac | if ((unique, 0x2400, 1)) goto (ram, 0x663a0c, 1) |  | (ram, 0x663a0c, 1), (unique, 0x2400, 1) | inferred |
| 86 | 0x6639b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x6639b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 88 | 0x6639b4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 89 | 0x6639b4 | (unique, 0x10000195, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x10000195, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 90 | 0x6639b4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000195, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000195, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6639b8 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x6639bc | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x40b8, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x40b8, 4) | inferred |
| 93 | 0x6639bc | (register, 0x4068, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4068, 8) | (unique, 0x55e00, 4) | inferred |
| 94 | 0x6639c0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x6639c0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 96 | 0x6639c0 | (register, 0x4078, 4) = phi((unique, 0x48f00, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (unique, 0x48f00, 4), (register, 0x4078, 4) | inferred |
| 97 | 0x6639c0 | (register, 0x4070, 4) = phi((unique, 0x48f00, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (unique, 0x48f00, 4), (register, 0x4070, 4) | inferred |
| 98 | 0x6639c4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4070, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4070, 4) | inferred |
| 99 | 0x6639c4 | if ((unique, 0x2400, 1)) goto (ram, 0x6639fc, 1) |  | (ram, 0x6639fc, 1), (unique, 0x2400, 1) | inferred |
| 100 | 0x6639c8 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x40b0, 8) | exact |
| 101 | 0x6639cc | (unique, 0xda00, 8) = int_mult((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6639cc | (unique, 0x1000037d, 8) = (register, 0x4060, 8) + (unique, 0xda00, 8) | (unique, 0x1000037d, 8) | (register, 0x4060, 8), (unique, 0xda00, 8) | exact |
| 103 | 0x6639cc | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x6639cc | (unique, 0xe300, 8) = cast((unique, 0x1000037d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000037d, 8) | inferred |
| 105 | 0x6639d0 | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 106 | 0x6639d4 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 107 | 0x6639d8 | (unique, 0x8800, 8) = int_mult((register, 0x4068, 8), (const, 0x80, 8)) | (unique, 0x8800, 8) | (register, 0x4068, 8), (const, 0x80, 8) | inferred |
| 108 | 0x6639d8 | (unique, 0x10000385, 8) = (register, 0x4070, 8) + (unique, 0x8800, 8) | (unique, 0x10000385, 8) | (register, 0x4070, 8), (unique, 0x8800, 8) | exact |
| 109 | 0x6639d8 | (unique, 0x24100, 8) = cast((unique, 0x10000385, 8)) | (unique, 0x24100, 8) | (unique, 0x10000385, 8) | inferred |
| 110 | 0x6639dc | *((unique, 0xe300, 8)) = (unique, 0x1000038d, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000038d, 8) | exact |
| 111 | 0x6639dc | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 112 | 0x6639dc | (register, 0x4088, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x6639dc | (unique, 0x100001ad, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6639dc | (unique, 0x100002ed, 8) = (unique, 0xb700, 8) + (register, 0x4080, 8) | (unique, 0x100002ed, 8) | (unique, 0xb700, 8), (register, 0x4080, 8) | exact |
| 115 | 0x6639dc | (unique, 0xe300, 8) = ptradd((unique, 0x100001ad, 8), (unique, 0x100002ed, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ad, 8), (unique, 0x100002ed, 8), (const, 0x8, 8) | inferred |
| 116 | 0x6639dc | (unique, 0x1000038d, 8) = cast((register, 0x4088, 8)) | (unique, 0x1000038d, 8) | (register, 0x4088, 8) | inferred |
| 117 | 0x6639e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x6639e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 119 | 0x6639e4 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 120 | 0x6639e8 | (unique, 0x23700, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 121 | 0x6639ec | (register, 0x4080, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 122 | 0x6639f0 | (unique, 0x2400, 1) = int_sless((register, 0x4080, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (register, 0x4080, 4), (unique, 0x48f00, 4) | inferred |
| 123 | 0x6639f0 | if ((unique, 0x2400, 1)) goto (ram, 0x6639dc, 1) |  | (ram, 0x6639dc, 1), (unique, 0x2400, 1) | inferred |
| 124 | 0x6639f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x6639f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x38, 8) | inferred |
| 126 | 0x6639f8 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4080, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4080, 4) | exact |
| 127 | 0x6639fc | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 128 | 0x6639fc | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x23d00, 4) | inferred |
| 129 | 0x6639fc | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x48f00, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x48f00, 4) | inferred |
| 130 | 0x6639fc | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x48f00, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x48f00, 4) | inferred |
| 131 | 0x663a00 | (unique, 0xb700, 8) = int_sext((register, 0x4078, 4)) | (unique, 0xb700, 8) | (register, 0x4078, 4) | inferred |
| 132 | 0x663a04 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 133 | 0x663a04 | if ((unique, 0x2400, 1)) goto (ram, 0x6639c0, 1) |  | (ram, 0x6639c0, 1), (unique, 0x2400, 1) | inferred |
| 134 | 0x663a08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x663a08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 136 | 0x663a0c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 137 | 0x663a0c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x48f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x48f00, 4) | inferred |
| 138 | 0x663a0c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 139 | 0x663a10 | (unique, 0xb700, 8) = int_sext((register, 0x4058, 4)) | (unique, 0xb700, 8) | (register, 0x4058, 4) | inferred |
| 140 | 0x663a14 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 141 | 0x663a14 | if ((unique, 0x2400, 1)) goto (ram, 0x66399c, 1) |  | (ram, 0x66399c, 1), (unique, 0x2400, 1) | inferred |
| 142 | 0x663a18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x663a18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 144 | 0x663a24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x663a24 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 146 | 0x663a28 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000395, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000395, 8) | inferred |
| 147 | 0x663a28 | (unique, 0x10000395, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000395, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x663a30 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 149 | 0x663a30 | if ((unique, 0x31500, 1)) goto (ram, 0x663a80, 1) |  | (ram, 0x663a80, 1), (unique, 0x31500, 1) | inferred |
| 150 | 0x663a34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x663a34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 152 | 0x663a38 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 153 | 0x663a3c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 154 | 0x663a40 | if ((register, 0x105, 1)) goto (ram, 0x663988, 1) |  | (ram, 0x663988, 1), (register, 0x105, 1) | inferred |
| 155 | 0x663a44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x663a44 | (unique, 0x100001dd, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001dd, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 157 | 0x663a44 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x8, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100001dd, 8), (const, 0x8, 8) | inferred |
| 158 | 0x663a44 | (unique, 0x100003bd, 8) = (unique, 0x100003b5, 8) + (const, 0x4, 8) | (unique, 0x100003bd, 8) | (unique, 0x100003b5, 8), (const, 0x4, 8) | exact |
| 159 | 0x663a44 | (unique, 0x100003b5, 8) = cast((unique, 0x100001e5, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100001e5, 8) | inferred |
| 160 | 0x663a44 | (unique, 0xc000, 8) = cast((unique, 0x100003bd, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bd, 8) | inferred |
| 161 | 0x663a48 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 162 | 0x663a48 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 163 | 0x663a4c | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 164 | 0x663a50 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 165 | 0x663a54 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 166 | 0x663a54 | (unique, 0x100001f5, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001f5, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 167 | 0x663a54 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 168 | 0x663a54 | (unique, 0x100003cd, 8) = (unique, 0x100003c5, 8) + (const, 0x4, 8) | (unique, 0x100003cd, 8) | (unique, 0x100003c5, 8), (const, 0x4, 8) | exact |
| 169 | 0x663a54 | (unique, 0x100003c5, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100001fd, 8) | inferred |
| 170 | 0x663a54 | (unique, 0xc000, 8) = cast((unique, 0x100003cd, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cd, 8) | inferred |
| 171 | 0x663a58 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 172 | 0x663a58 | if ((unique, 0x2400, 1)) goto (ram, 0x66397c, 1) |  | (ram, 0x66397c, 1), (unique, 0x2400, 1) | inferred |
| 173 | 0x663a5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003d5, 8) | exact |
| 174 | 0x663a5c | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 175 | 0x663a5c | (unique, 0x10000215, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x663a5c | (unique, 0x100003d5, 8) = cast((unique, 0x10000215, 8)) | (unique, 0x100003d5, 8) | (unique, 0x10000215, 8) | inferred |
| 177 | 0x663a60 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 178 | 0x663a64 | *((unique, 0x100003dd, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003dd, 8), (unique, 0x22f00, 4) | exact |
| 179 | 0x663a64 | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 180 | 0x663a64 | (unique, 0x10000225, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x663a64 | (unique, 0x100003dd, 8) = cast((unique, 0x10000225, 8)) | (unique, 0x100003dd, 8) | (unique, 0x10000225, 8) | inferred |
| 182 | 0x663a68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x663a68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 184 | 0x663a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x663a6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 186 | 0x663a74 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 187 | 0x663a74 | if ((unique, 0x2b00, 1)) goto (ram, 0x663a8c, 1) |  | (ram, 0x663a8c, 1), (unique, 0x2b00, 1) | inferred |
| 188 | 0x663a78 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 189 | 0x663a7c | branch((ram, 0x663ab0, 1)) |  | (ram, 0x663ab0, 1) | inferred |
| 190 | 0x663a84 | *((unique, 0xef00, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40b8, 4) | exact |
| 191 | 0x663a84 | *((unique, 0x100003ad, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ad, 8), (register, 0x40b0, 4) | exact |
| 192 | 0x663a84 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 193 | 0x663a84 | (unique, 0x1000023d, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000023d, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 194 | 0x663a84 | (unique, 0x10000245, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 195 | 0x663a84 | (unique, 0x100003a5, 8) = (unique, 0x1000039d, 8) + (const, 0x4, 8) | (unique, 0x100003a5, 8) | (unique, 0x1000039d, 8), (const, 0x4, 8) | exact |
| 196 | 0x663a84 | (unique, 0x10000255, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000255, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 197 | 0x663a84 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000255, 8), (const, 0x8, 8) | inferred |
| 198 | 0x663a84 | (unique, 0x1000039d, 8) = cast((unique, 0x10000245, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000245, 8) | inferred |
| 199 | 0x663a84 | (unique, 0xef00, 8) = cast((unique, 0x100003a5, 8)) | (unique, 0xef00, 8) | (unique, 0x100003a5, 8) | inferred |
| 200 | 0x663a84 | (unique, 0x100003ad, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x100003ad, 8) | (unique, 0x73e00, 8) | inferred |
| 201 | 0x663a8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x663a8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 203 | 0x663a90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003e5, 8) | exact |
| 204 | 0x663a90 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 205 | 0x663a90 | (unique, 0x10000275, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x663a90 | (unique, 0x100003e5, 8) = cast((unique, 0x10000275, 8)) | (unique, 0x100003e5, 8) | (unique, 0x10000275, 8) | inferred |
| 207 | 0x663a94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x663a94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 209 | 0x663a98 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 210 | 0x663a9c | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 211 | 0x663aa0 | if ((register, 0x105, 1)) goto (ram, 0x663aac, 1) |  | (ram, 0x663aac, 1), (register, 0x105, 1) | inferred |
| 212 | 0x663aa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x663aa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 214 | 0x663aa8 | branch((ram, 0x663ab0, 1)) |  | (ram, 0x663ab0, 1) | inferred |
| 215 | 0x663aac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x663aac | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x48, 8) | inferred |
| 217 | 0x663ab0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 218 | 0x663ab4 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 219 | 0x663ab4 | (unique, 0x10000295, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000295, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 220 | 0x663ab4 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x8, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000295, 8), (const, 0x8, 8) | inferred |
| 221 | 0x663ab4 | (unique, 0x100003f5, 8) = (unique, 0x100003ed, 8) + (const, 0x4, 8) | (unique, 0x100003f5, 8) | (unique, 0x100003ed, 8), (const, 0x4, 8) | exact |
| 222 | 0x663ab4 | (unique, 0x100003ed, 8) = cast((unique, 0x1000029d, 8)) | (unique, 0x100003ed, 8) | (unique, 0x1000029d, 8) | inferred |
| 223 | 0x663ab4 | (unique, 0xc000, 8) = cast((unique, 0x100003f5, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f5, 8) | inferred |
| 224 | 0x663ab8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 225 | 0x663ab8 | (unique, 0x100002ad, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002ad, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 226 | 0x663ab8 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 227 | 0x663ab8 | (unique, 0x10000405, 8) = (unique, 0x100003fd, 8) + (const, 0x4, 8) | (unique, 0x10000405, 8) | (unique, 0x100003fd, 8), (const, 0x4, 8) | exact |
| 228 | 0x663ab8 | (unique, 0x100003fd, 8) = cast((unique, 0x100002b5, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100002b5, 8) | inferred |
| 229 | 0x663ab8 | (unique, 0xcb00, 8) = cast((unique, 0x10000405, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000405, 8) | inferred |
| 230 | 0x663ad0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 231 | 0x663ad0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 232 | 0x663ad0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 233 | 0x663ad0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x6638e0\n0x663908"]
    BB1["Block 1\n0x66390c\n0x663914"]
    BB2["Block 2\n0x663918\n0x66395c"]
    BB3["Block 3\n0x663960\n0x66396c"]
    BB4["Block 4\n0x663970\n0x663978"]
    BB5["Block 5\n0x66397c\n0x663984"]
    BB6["Block 6\n0x663988\n0x663990"]
    BB7["Block 7\n0x663994\n0x663998"]
    BB8["Block 8\n0x66399c\n0x6639ac"]
    BB9["Block 9\n0x6639b0\n0x6639bc"]
    BB10["Block 10\n0x6639c0\n0x6639c4"]
    BB11["Block 11\n0x6639c8\n0x6639d8"]
    BB12["Block 12\n0x6639dc\n0x6639f0"]
    BB13["Block 13\n0x6639f4\n0x6639f8"]
    BB14["Block 14\n0x6639fc\n0x663a04"]
    BB15["Block 15\n0x663a08\n0x663a08"]
    BB16["Block 16\n0x663a0c\n0x663a14"]
    BB17["Block 17\n0x663a18\n0x663a30"]
    BB18["Block 18\n0x663a80\n0x663ad0"]
    BB19["Block 19\n0x663a34\n0x663a40"]
    BB20["Block 20\n0x663a44\n0x663a44"]
    BB21["Block 21\n0x663a48\n0x663a58"]
    BB22["Block 22\n0x663a5c\n0x663a74"]
    BB23["Block 23\n0x663a8c\n0x663aa0"]
    BB24["Block 24\n0x663aac\n0x663aac"]
    BB25["Block 25\n0x663aa4\n0x663aa8"]
    BB26["Block 26\n0x663a78\n0x663a7c"]
    BB27["Block 27\n0x663ab0\n0x663ad0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB8
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB6
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB5
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6638e0 | 0x663908 | 0 | 2 |
| 1 | 0x66390c | 0x663914 | 1 | 1 |
| 2 | 0x663918 | 0x66395c | 2 | 2 |
| 3 | 0x663960 | 0x66396c | 2 | 2 |
| 4 | 0x663970 | 0x663978 | 1 | 1 |
| 5 | 0x66397c | 0x663984 | 2 | 2 |
| 6 | 0x663988 | 0x663990 | 2 | 2 |
| 7 | 0x663994 | 0x663998 | 1 | 1 |
| 8 | 0x66399c | 0x6639ac | 2 | 2 |
| 9 | 0x6639b0 | 0x6639bc | 1 | 1 |
| 10 | 0x6639c0 | 0x6639c4 | 2 | 2 |
| 11 | 0x6639c8 | 0x6639d8 | 1 | 1 |
| 12 | 0x6639dc | 0x6639f0 | 2 | 2 |
| 13 | 0x6639f4 | 0x6639f8 | 1 | 1 |
| 14 | 0x6639fc | 0x663a04 | 2 | 2 |
| 15 | 0x663a08 | 0x663a08 | 1 | 1 |
| 16 | 0x663a0c | 0x663a14 | 2 | 2 |
| 17 | 0x663a18 | 0x663a30 | 2 | 2 |
| 18 | 0x663a80 | 0x663ad0 | 1 | 0 |
| 19 | 0x663a34 | 0x663a40 | 1 | 2 |
| 20 | 0x663a44 | 0x663a44 | 1 | 1 |
| 21 | 0x663a48 | 0x663a58 | 2 | 2 |
| 22 | 0x663a5c | 0x663a74 | 2 | 2 |
| 23 | 0x663a8c | 0x663aa0 | 1 | 2 |
| 24 | 0x663aac | 0x663aac | 1 | 1 |
| 25 | 0x663aa4 | 0x663aa8 | 1 | 1 |
| 26 | 0x663a78 | 0x663a7c | 1 | 1 |
| 27 | 0x663ab0 | 0x663ad0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x6638e0\n0x66390b"]
    BB1["Block 1\n0x66390c\n0x663917"]
    BB2["Block 2\n0x663918\n0x66395f"]
    BB3["Block 3\n0x663960\n0x66396f"]
    BB4["Block 4\n0x663970\n0x66397b"]
    BB5["Block 5\n0x66397c\n0x663987"]
    BB6["Block 6\n0x663988\n0x663993"]
    BB7["Block 7\n0x663994\n0x66399b"]
    BB8["Block 8\n0x66399c\n0x6639af"]
    BB9["Block 9\n0x6639b0\n0x6639bf"]
    BB10["Block 10\n0x6639c0\n0x6639c7"]
    BB11["Block 11\n0x6639c8\n0x6639db"]
    BB12["Block 12\n0x6639dc\n0x6639f3"]
    BB13["Block 13\n0x6639f4\n0x6639fb"]
    BB14["Block 14\n0x6639fc\n0x663a07"]
    BB15["Block 15\n0x663a08\n0x663a0b"]
    BB16["Block 16\n0x663a0c\n0x663a17"]
    BB17["Block 17\n0x663a18\n0x663a33"]
    BB18["Block 18\n0x663a34\n0x663a43"]
    BB19["Block 19\n0x663a44\n0x663a47"]
    BB20["Block 20\n0x663a48\n0x663a5b"]
    BB21["Block 21\n0x663a5c\n0x663a77"]
    BB22["Block 22\n0x663a78\n0x663a7f"]
    BB23["Block 23\n0x663a80\n0x663a8b"]
    BB24["Block 24\n0x663a8c\n0x663aa3"]
    BB25["Block 25\n0x663aa4\n0x663aab"]
    BB26["Block 26\n0x663aac\n0x663aaf"]
    BB27["Block 27\n0x663ab0\n0x663abb"]
    BB28["Block 28\n0x663abc\n0x663ad3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB8
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB6
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB5
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB27
    BB23 -->|"UNCONDITIONAL JUMP"| BB28
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6638e0 | 0x66390b | 11 |
| 1 | 0x66390c | 0x663917 | 3 |
| 2 | 0x663918 | 0x66395f | 18 |
| 3 | 0x663960 | 0x66396f | 4 |
| 4 | 0x663970 | 0x66397b | 3 |
| 5 | 0x66397c | 0x663987 | 3 |
| 6 | 0x663988 | 0x663993 | 3 |
| 7 | 0x663994 | 0x66399b | 2 |
| 8 | 0x66399c | 0x6639af | 5 |
| 9 | 0x6639b0 | 0x6639bf | 4 |
| 10 | 0x6639c0 | 0x6639c7 | 2 |
| 11 | 0x6639c8 | 0x6639db | 5 |
| 12 | 0x6639dc | 0x6639f3 | 6 |
| 13 | 0x6639f4 | 0x6639fb | 2 |
| 14 | 0x6639fc | 0x663a07 | 3 |
| 15 | 0x663a08 | 0x663a0b | 1 |
| 16 | 0x663a0c | 0x663a17 | 3 |
| 17 | 0x663a18 | 0x663a33 | 7 |
| 18 | 0x663a34 | 0x663a43 | 4 |
| 19 | 0x663a44 | 0x663a47 | 1 |
| 20 | 0x663a48 | 0x663a5b | 5 |
| 21 | 0x663a5c | 0x663a77 | 7 |
| 22 | 0x663a78 | 0x663a7f | 2 |
| 23 | 0x663a80 | 0x663a8b | 3 |
| 24 | 0x663a8c | 0x663aa3 | 6 |
| 25 | 0x663aa4 | 0x663aab | 2 |
| 26 | 0x663aac | 0x663aaf | 1 |
| 27 | 0x663ab0 | 0x663abb | 3 |
| 28 | 0x663abc | 0x663ad3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 14 | 15 |
| 8 | 16 |
| 6 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 5 | 21 |
| 3 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 22 | 26 |
| 22 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | input_buf | typedef JSAMPIMAGE JSAMPARRAY * |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003dd, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100003ad, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    compress_output["compress_output"]
    compress_first_pass_caller["compress_first_pass"]
    compress_first_pass_caller --> compress_output
    None_callee[""]
    compress_output --->|"indirect"| None_callee
    None_callee[""]
    compress_output --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `compress_first_pass` | `—` | `0x6635f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x663948` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663a28` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b7f8` | — | — | INDIRECTION | No | Yes |
| `0x8dcff0` | — | — | DATA | No | Yes |
| `0x6638dc` | compress_first_pass | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6632d0` | start_pass_coef | — | DATA | No | No |
