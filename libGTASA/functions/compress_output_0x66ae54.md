# Function: `compress_output`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66ae54` |
| **Signature** | `boolean compress_output(j_compress_ptr cinfo, JSAMPIMAGE input_buf)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 208 |
| **Body Range** | `0x66ae54` .. `0x66b193` |

## Function Metadata

**Comment:**

JCTRANS.C:278
DWARF DIE: c6cfcd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66ae54
 * Signature: boolean compress_output(j_compress_ptr cinfo, JSAMPIMAGE input_buf)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef JBLOCKARRAY JBLOCKROW * | typedef JBLOCKARRAY JBLOCKROW
 * TYPE: typedef JBLOCKROW JBLOCK * | typedef JBLOCKROW JBLOCK
 * TYPE: ulong | ulong
 * TYPE: undefined2 * | undefined2
 * TYPE: int * | int
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: long | long
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: jpeg_c_coef_controller * | jpeg_c_coef_controller
 * TYPE: JBLOCKROW * | JBLOCKROW
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 * TYPE: undefined8 * | undefined8
 */

/* WARNING: Type propagation algorithm not settling */
/* JCTRANS.C:278
   DWARF DIE: c6cfcd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean compress_output(j_compress_ptr cinfo,JSAMPIMAGE input_buf)

{
  int *piVar1;
  ulong uVar2;
  int *piVar3;
  JDIMENSION JVar4;
  JDIMENSION JVar5;
  JDIMENSION JVar6;
  uint uVar7;
  uint uVar8;
  boolean bVar9;
  JBLOCKARRAY ppaJVar10;
  JBLOCKROW paJVar11;
  ulong uVar12;
  undefined2 *puVar13;
  uint uVar14;
  JBLOCKROW *ppaJVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  long *plVar19;
  undefined8 *puVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  ulong uVar24;
  jpeg_component_info *pjVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  uint uVar29;
  jpeg_c_coef_controller *pjVar30;
  JBLOCKROW local_d0;
  long alStack_c8 [9];
  long local_80 [4];
  
                    /* Unresolved local var: JBLOCKARRAY[4] buffer@[DW_OP_breg31(sp): +96]
                       Unresolved local var: JBLOCKROW[10] MCU_buffer@[DW_OP_breg31(sp): +16]
                       Unresolved local var: my_coef_ptr.conflict coef@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: int yoffset@[???]
                       Unresolved local var: JDIMENSION last_MCU_col@[???]
                       Unresolved local var: JDIMENSION last_iMCU_row@[???]
                       Unresolved local var: JDIMENSION MCU_col_num@[???]
                       Unresolved local var: int blkn@[???]
                       Unresolved local var: int yindex@[???]
                       Unresolved local var: int blockcnt@[???]
                       Unresolved local var: JDIMENSION start_col@[???]
                       Unresolved local var: int xindex@[???]
                       Unresolved local var: JBLOCKROW buffer_ptr@[???] */
  pjVar30 = cinfo->coef;
  JVar4 = cinfo->MCUs_per_row;
  JVar5 = cinfo->total_iMCU_rows;
  if (0 < cinfo->comps_in_scan) {
    lVar28 = 0;
    do {
      JVar6 = cinfo->cur_comp_info[lVar28]->v_samp_factor;
      ppaJVar10 = (*cinfo->mem->access_virt_barray)
                            ((j_common_ptr)cinfo,
                             *(jvirt_barray_ptr *)
                              (pjVar30[2].start_pass +
                              (long)cinfo->cur_comp_info[lVar28]->component_index * 8),
                             JVar6 * *(int *)&pjVar30[1].start_pass,JVar6,'\0');
      local_80[lVar28] = (long)ppaJVar10;
      lVar28 = lVar28 + 1;
    } while (lVar28 < cinfo->comps_in_scan);
  }
  iVar22 = *(int *)((long)&pjVar30[1].compress_data + 4);
  lVar28 = (long)*(int *)&pjVar30[1].compress_data;
  if (*(int *)&pjVar30[1].compress_data < iVar22) {
    uVar29 = *(uint *)((long)&pjVar30[1].start_pass + 4);
    do {
      if (uVar29 < cinfo->MCUs_per_row) {
        do {
          iVar22 = cinfo->comps_in_scan;
          if (0 < iVar22) {
            lVar23 = 0;
            uVar24 = 0;
            do {
              pjVar25 = cinfo->cur_comp_info[lVar23];
              piVar1 = &pjVar25->MCU_width;
              piVar3 = piVar1;
              if (JVar4 - 1 <= uVar29) {
                piVar3 = &pjVar25->last_col_width;
              }
              if (0 < pjVar25->MCU_height) {
                uVar7 = *piVar3;
                iVar22 = pjVar25->MCU_width;
                lVar26 = 0;
                uVar8 = iVar22 * uVar29;
                uVar2 = (ulong)(uVar7 - 1) + 1;
                lVar27 = uVar2 - (uVar7 & 3);
                do {
                  if (*(uint *)&pjVar30[1].start_pass < JVar5 - 1) {
                    if (0 < (int)uVar7) goto LAB_0066af9c;
LAB_0066b020:
                    uVar14 = 0;
                    if (0 < iVar22) goto LAB_0066b068;
                  }
                  else {
                    if ((long)pjVar25->last_row_height <= lVar26 + lVar28 || (int)uVar7 < 1)
                    goto LAB_0066b020;
LAB_0066af9c:
                    lVar18 = (long)(int)uVar24;
                    lVar16 = *(long *)(local_80[lVar23] + (lVar26 + lVar28) * 8);
                    paJVar11 = (JBLOCKROW)(lVar16 + (ulong)uVar8 * 0x80);
                    if ((uVar2 < 4) || (lVar27 == 0)) {
                      iVar22 = 0;
LAB_0066b038:
                      iVar22 = uVar7 - iVar22;
                      ppaJVar15 = &local_d0 + lVar18;
                      do {
                        iVar22 = iVar22 + -1;
                        *ppaJVar15 = paJVar11;
                        paJVar11 = paJVar11 + 1;
                        ppaJVar15 = ppaJVar15 + 1;
                      } while (iVar22 != 0);
                    }
                    else {
                      paJVar11 = paJVar11 + lVar27;
                      plVar19 = alStack_c8 + lVar18 + 1;
                      lVar16 = lVar16 + (ulong)uVar8 * 0x80 + 0x180;
                      lVar21 = lVar27;
                      do {
                        lVar21 = lVar21 + -4;
                        plVar19[-1] = lVar16 + -0x100;
                        plVar19[-2] = lVar16 + -0x180;
                        plVar19[1] = lVar16;
                        *plVar19 = lVar16 + -0x80;
                        plVar19 = plVar19 + 4;
                        lVar16 = lVar16 + 0x200;
                      } while (lVar21 != 0);
                      iVar22 = (int)lVar27;
                      lVar18 = lVar27 + lVar18;
                      if ((uVar7 & 3) != 0) goto LAB_0066b038;
                    }
                    iVar22 = *piVar1;
                    uVar24 = (ulong)(uVar7 + (int)uVar24);
                    uVar14 = uVar7;
                    if ((int)uVar7 < iVar22) {
LAB_0066b068:
                      uVar12 = -(uVar24 >> 0x1f) & 0xfffffff800000000 | uVar24 << 3;
                      puVar17 = (undefined8 *)((long)&pjVar30[2].compress_data + uVar12);
                      puVar20 = (undefined8 *)((long)&local_d0 + uVar12);
                      do {
                        puVar13 = (undefined2 *)*puVar17;
                        uVar14 = uVar14 + 1;
                        uVar24 = (ulong)((int)uVar24 + 1);
                        *puVar20 = puVar13;
                        *puVar13 = *(undefined2 *)puVar20[-1];
                        iVar22 = *piVar1;
                        puVar17 = puVar17 + 1;
                        puVar20 = puVar20 + 1;
                      } while ((int)uVar14 < iVar22);
                    }
                  }
                  lVar26 = lVar26 + 1;
                } while (lVar26 < pjVar25->MCU_height);
                iVar22 = cinfo->comps_in_scan;
              }
              lVar23 = lVar23 + 1;
            } while (lVar23 < iVar22);
          }
          bVar9 = (*cinfo->entropy->encode_mcu)(cinfo,&local_d0);
          if (bVar9 == '\0') {
            *(uint *)((long)&pjVar30[1].start_pass + 4) = uVar29;
            *(int *)&pjVar30[1].compress_data = (int)lVar28;
            return '\0';
          }
          uVar29 = uVar29 + 1;
        } while (uVar29 < cinfo->MCUs_per_row);
        iVar22 = *(int *)((long)&pjVar30[1].compress_data + 4);
      }
      lVar28 = lVar28 + 1;
      uVar29 = 0;
      *(undefined4 *)((long)&pjVar30[1].start_pass + 4) = 0;
    } while (lVar28 < iVar22);
  }
  *(int *)&pjVar30[1].start_pass = *(int *)&pjVar30[1].start_pass + 1;
                    /* Begin: inline void start_iMCU_row(j_compress_ptr cinfo)
                       Unresolved local var: my_coef_ptr.conflict coef@[???] */
  pjVar30 = cinfo->coef;
  if (cinfo->comps_in_scan < 2) {
    if (*(uint *)&pjVar30[1].start_pass < cinfo->total_iMCU_rows - 1) {
      iVar22 = cinfo->cur_comp_info[0]->v_samp_factor;
    }
    else {
      iVar22 = cinfo->cur_comp_info[0]->last_row_height;
    }
  }
  else {
    iVar22 = 1;
  }
  *(int *)((long)&pjVar30[1].compress_data + 4) = iVar22;
  *(undefined8 *)((long)&pjVar30[1].start_pass + 4) = 0;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66ae78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66ae78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66ae7c` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x66ae7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66ae80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x66ae80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66ae84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x66ae84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66ae8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 9 | `0x66ae8c` | **CBRANCH** | `` | `(ram, 0x66aee4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x66ae90` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x66ae9c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x66aea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x66aea0` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66aea0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011a, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x66aea4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x66aea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66aea8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 18 | `0x66aea8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x66aea8` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x66aeac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053f, 8)` | Load value from memory address |
| 21 | `0x66aeac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x66aeac` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x66aeac` | **CAST** | `(unique, 0x1000053f, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 24 | `0x66aeb0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x66aeb0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x66aeb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x66aeb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x66aeb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x66aeb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x66aeb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x66aec0` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 32 | `0x66aec0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x66aec0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000547, 8)` | Load value from memory address |
| 34 | `0x66aec0` | **CAST** | `(unique, 0x10000547, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 35 | `0x66aec4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 36 | `0x66aecc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (unique, 0x1000054f, 8), (register, 0x4008, 8)...` | Indirect (virtual/computed) function call |
| 37 | `0x66aecc` | **CAST** | `(unique, 0x1000054f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x66aed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000557, 8)` | Store value to memory address |
| 39 | `0x66aed0` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x66aed0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000172, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x66aed0` | **CAST** | `(unique, 0x10000557, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x66aed4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x66aed4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x66aed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66aed8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 46 | `0x66aee0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 47 | `0x66aee0` | **CBRANCH** | `` | `(ram, 0x66ae9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x66aee4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000055f, 8)` | Load value from memory address |
| 49 | `0x66aee4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 50 | `0x66aee4` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x66aee4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000018a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x66aee4` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x66aee4` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x66aee4` | **INT_ADD** | `(unique, 0x1000056f, 8)` | `(unique, 0x10000567, 8), (const, 0x4, 8)` | Integer addition |
| 55 | `0x66aee4` | **CAST** | `(unique, 0x1000055f, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 56 | `0x66aee4` | **CAST** | `(unique, 0x10000567, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 57 | `0x66aee4` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x1000056f, 8)` | Type cast without changing bit representation |
| 58 | `0x66aee8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x66aef0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 60 | `0x66aef0` | **CBRANCH** | `` | `(ram, 0x66b10c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 61 | `0x66aef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x66aef4` | **PTRADD** | `(unique, 0x100001b2, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x66aef4` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x66aef4` | **INT_ADD** | `(unique, 0x1000057f, 8)` | `(unique, 0x10000577, 8), (const, 0x4, 8)` | Integer addition |
| 65 | `0x66aef4` | **CAST** | `(unique, 0x10000577, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 66 | `0x66aef4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000057f, 8)` | Type cast without changing bit representation |
| 67 | `0x66aefc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 68 | `0x66af00` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 69 | `0x66af04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x66af18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x66af18` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x66af18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48000, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x66af18` | **MULTIEQUAL** | `(unique, 0x10000042, 4)` | `(unique, 0x48f00, 4), (unique, 0x0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x66af18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x66af1c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000042, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 76 | `0x66af20` | **CBRANCH** | `` | `(ram, 0x66b0f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 77 | `0x66af24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x66af24` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000042, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x66af24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x66af2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 81 | `0x66af2c` | **CBRANCH** | `` | `(ram, 0x66b0bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x66af30` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x66af34` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x66af38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x66af38` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x66af38` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x66af3c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x66af3c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x66af3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000021a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x66af40` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (register, 0x40c8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 91 | `0x66af44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x66af44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x66af48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x66af4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x66af50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 96 | `0x66af50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004cb, 8), (unique, 0x100004d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x66af50` | **COPY** | `(unique, 0x100004cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 98 | `0x66af50` | **COPY** | `(unique, 0x100004d3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 99 | `0x66af58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 100 | `0x66af58` | **CBRANCH** | `` | `(ram, 0x66b0b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x66af5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 102 | `0x66af60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x66af60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x66af64` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x66af68` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 106 | `0x66af68` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x66af6c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x40c8, 4)` | Integer multiplication |
| 108 | `0x66af6c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x66af70` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 110 | `0x66af70` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x66af74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 112 | `0x66af78` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(unique, 0x10000587, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 113 | `0x66af78` | **CAST** | `(unique, 0x10000587, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 114 | `0x66af7c` | **INT_SUB** | `(register, 0x4090, 8)` | `(unique, 0x23700, 8), (register, 0x4078, 8)` | Integer subtraction |
| 115 | `0x66af84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058b, 8)` | Load value from memory address |
| 116 | `0x66af84` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x66af84` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x66af84` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x66af84` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x66af84` | **CAST** | `(unique, 0x1000058b, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 121 | `0x66af88` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 122 | `0x66af8c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x40a8, 8)` | Integer addition |
| 123 | `0x66af90` | **CBRANCH** | `` | `(ram, 0x66b00c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 124 | `0x66af98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000593, 4)` | Signed integer less-than (<) |
| 125 | `0x66af98` | **CBRANCH** | `` | `(ram, 0x66b020, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 126 | `0x66af98` | **CAST** | `(unique, 0x10000593, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 127 | `0x66af9c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 128 | `0x66af9c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x66af9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000023a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x66afa0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 131 | `0x66afa4` | **INT_SEXT** | `(register, 0x4020, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x66afa4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x66afa8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer multiplication |
| 134 | `0x66afa8` | **INT_ADD** | `(unique, 0x10000597, 8)` | `(register, 0x4008, 8), (unique, 0xda00, 8)` | Integer addition |
| 135 | `0x66afa8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 136 | `0x66afa8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000597, 8)` | Type cast without changing bit representation |
| 137 | `0x66afac` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4070, 8), (const, 0x80, 8)` | Integer multiplication |
| 138 | `0x66afac` | **INT_ADD** | `(unique, 0x1000059f, 8)` | `(register, 0x4018, 8), (unique, 0x8800, 8)` | Integer addition |
| 139 | `0x66afac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000059f, 8)` | Type cast without changing bit representation |
| 140 | `0x66afb0` | **CBRANCH** | `` | `(ram, 0x66b030, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 141 | `0x66afb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 142 | `0x66afb4` | **CBRANCH** | `` | `(ram, 0x66b030, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 143 | `0x66afb8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4070, 8), (const, 0x80, 8)` | Integer multiplication |
| 144 | `0x66afb8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (unique, 0x8800, 8)` | Integer addition |
| 145 | `0x66afbc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (register, 0x4020, 8)` | Integer addition |
| 146 | `0x66afc0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4090, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x66afc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x180, 8)` | Integer addition |
| 148 | `0x66afc8` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x66afc8` | **INT_ADD** | `(unique, 0x100004b7, 8)` | `(register, 0x4020, 8), (const, 0x1, 8)` | Integer addition |
| 150 | `0x66afc8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000048f, 8), (unique, 0x100004b7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x66afcc` | **COPY** | `(unique, 0x10000503, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 152 | `0x66afcc` | **COPY** | `(unique, 0x10000533, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 153 | `0x66afd0` | **INT_ADD** | `(register, 0x4030, 8)` | `(register, 0x4018, 8), (const, 0xfffffffffffffe80, 8)` | Integer addition |
| 154 | `0x66afd0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000503, 8), (unique, 0x1000050b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x66afd0` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x66afd0` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x10000533, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x66afd4` | **INT_ADD** | `(register, 0x40f0, 8)` | `(register, 0x4018, 8), (const, 0xffffffffffffff80, 8)` | Integer addition |
| 158 | `0x66afd8` | **INT_ADD** | `(register, 0x4038, 8)` | `(register, 0x4018, 8), (const, 0xffffffffffffff00, 8)` | Integer addition |
| 159 | `0x66afec` | **INT_ADD** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 160 | `0x66aff0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x200, 8)` | Integer addition |
| 161 | `0x66aff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x4038, 8)` | Store value to memory address |
| 162 | `0x66aff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4030, 8)` | Store value to memory address |
| 163 | `0x66aff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8), (register, 0x4018, 8)` | Store value to memory address |
| 164 | `0x66aff4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x40f0, 8)` | Store value to memory address |
| 165 | `0x66aff4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x66aff4` | **PTRADD** | `(unique, 0x10000012, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x66aff4` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x66aff8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x66affc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x66affc` | **CBRANCH** | `` | `(ram, 0x66afd0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 171 | `0x66affc` | **COPY** | `(unique, 0x1000050b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 172 | `0x66b000` | **SUBPIECE** | `(register, 0x4018, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x66b004` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 174 | `0x66b004` | **CBRANCH** | `` | `(ram, 0x66b038, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 175 | `0x66b004` | **COPY** | `(unique, 0x100004fb, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 176 | `0x66b00c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x66b00c` | **INT_SEXT** | `(register, 0x4018, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 178 | `0x66b00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x66b014` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(register, 0x4018, 8), (unique, 0x24100, 8)` | Signed integer less-than-or-equal (<=) |
| 180 | `0x66b01c` | **CBRANCH** | `` | `(ram, 0x66af9c, 1), (unique, 0x100004c8, 1)` | Conditional branch based on boolean condition |
| 181 | `0x66b01c` | **BOOL_OR** | `(unique, 0x100004c8, 1)` | `(unique, 0x5400, 1), (unique, 0x5600, 1)` | Boolean OR |
| 182 | `0x66b020` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 183 | `0x66b028` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 184 | `0x66b028` | **CBRANCH** | `` | `(ram, 0x66b068, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 185 | `0x66b030` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 186 | `0x66b038` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x66b038` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100004fb, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x66b038` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x66b038` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x66b038` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000028a, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x66b03c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer subtraction |
| 192 | `0x66b03c` | **COPY** | `(unique, 0x100004db, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 193 | `0x66b03c` | **COPY** | `(unique, 0x100004eb, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 194 | `0x66b040` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100004db, 8), (unique, 0x100004e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x66b040` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100004eb, 8), (unique, 0x100004f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x66b040` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x66b040` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x66b044` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Integer addition |
| 199 | `0x66b048` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4008, 8)` | Store value to memory address |
| 200 | `0x66b048` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x66b050` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 202 | `0x66b050` | **CBRANCH** | `` | `(ram, 0x66b040, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 203 | `0x66b050` | **COPY** | `(unique, 0x100004e3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 204 | `0x66b050` | **COPY** | `(unique, 0x100004f3, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 205 | `0x66b054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 206 | `0x66b058` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 207 | `0x66b058` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 208 | `0x66b064` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x100005a7, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 209 | `0x66b064` | **CBRANCH** | `` | `(ram, 0x66b09c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 210 | `0x66b064` | **COPY** | `(unique, 0x1000053b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 211 | `0x66b064` | **CAST** | `(unique, 0x100005a7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 212 | `0x66b068` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 213 | `0x66b068` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4048, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 214 | `0x66b068` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 215 | `0x66b068` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 216 | `0x66b068` | **INT_OR** | `(register, 0x4008, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 217 | `0x66b068` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x66b068` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000053b, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x66b06c` | **PTRADD** | `(unique, 0x100002aa, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x66b06c` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100002aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x66b06c` | **INT_ADD** | `(unique, 0x100005b3, 8)` | `(unique, 0x100005ab, 8), (register, 0x4008, 8)` | Integer addition |
| 222 | `0x66b06c` | **CAST** | `(unique, 0x100005ab, 8)` | `(unique, 0x100002b2, 8)` | Type cast without changing bit representation |
| 223 | `0x66b06c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005b3, 8)` | Type cast without changing bit representation |
| 224 | `0x66b070` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x66b070` | **INT_ADD** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005bb, 8), (register, 0x4008, 8)` | Integer addition |
| 226 | `0x66b070` | **COPY** | `(unique, 0x10000513, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 227 | `0x66b070` | **COPY** | `(unique, 0x10000523, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 228 | `0x66b070` | **CAST** | `(unique, 0x100005bb, 8)` | `(unique, 0x100002ca, 8)` | Type cast without changing bit representation |
| 229 | `0x66b070` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005c3, 8)` | Type cast without changing bit representation |
| 230 | `0x66b074` | **LOAD** | `(unique, 0x100005cb, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 231 | `0x66b074` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000513, 8), (unique, 0x1000051b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x66b074` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x10000523, 8), (unique, 0x1000052b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x66b074` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x66b074` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x66b074` | **PTRADD** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x66b074` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100005cb, 8)` | Type cast without changing bit representation |
| 237 | `0x66b078` | **LOAD** | `(unique, 0x100005d3, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 238 | `0x66b078` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x66b078` | **CAST** | `(register, 0x4028, 8)` | `(unique, 0x100005d3, 8)` | Type cast without changing bit representation |
| 240 | `0x66b07c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 241 | `0x66b080` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 242 | `0x66b080` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 243 | `0x66b080` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x66b084` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4008, 8)` | Store value to memory address |
| 245 | `0x66b084` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x66b088` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 247 | `0x66b08c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 248 | `0x66b090` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 249 | `0x66b098` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100005db, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 250 | `0x66b098` | **CBRANCH** | `` | `(ram, 0x66b074, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 251 | `0x66b098` | **COPY** | `(unique, 0x1000051b, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 252 | `0x66b098` | **COPY** | `(unique, 0x1000052b, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 253 | `0x66b098` | **CAST** | `(unique, 0x100005db, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 254 | `0x66b09c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x66b09c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 256 | `0x66b09c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x66b09c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x66b09c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x66b0a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 260 | `0x66b0a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4010, 8)` | Signed integer less-than (<) |
| 261 | `0x66b0a8` | **CBRANCH** | `` | `(ram, 0x66af84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 262 | `0x66b0ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x66b0ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x66b0b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 265 | `0x66b0b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x66b0b0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x66b0b4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 268 | `0x66b0b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 269 | `0x66b0b8` | **CBRANCH** | `` | `(ram, 0x66af38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 270 | `0x66b0bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x66b0bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x66b0c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x66b0c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x66b0c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x66b0cc` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 276 | `0x66b0d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 277 | `0x66b0d4` | **CBRANCH** | `` | `(ram, 0x66b134, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 278 | `0x66b0d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x66b0d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x66b0dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 281 | `0x66b0e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 282 | `0x66b0e4` | **CBRANCH** | `` | `(ram, 0x66af24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 283 | `0x66b0ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 284 | `0x66b0ec` | **PTRADD** | `(unique, 0x1000031a, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x66b0ec` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x1000031a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x66b0ec` | **INT_ADD** | `(unique, 0x100005ff, 8)` | `(unique, 0x100005f7, 8), (const, 0x4, 8)` | Integer addition |
| 287 | `0x66b0ec` | **CAST** | `(unique, 0x100005f7, 8)` | `(unique, 0x10000322, 8)` | Type cast without changing bit representation |
| 288 | `0x66b0ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005ff, 8)` | Type cast without changing bit representation |
| 289 | `0x66b0f0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x66b0f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 291 | `0x66b0f8` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 292 | `0x66b0fc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 293 | `0x66b100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 294 | `0x66b100` | **PTRADD** | `(unique, 0x10000332, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x66b100` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x66b100` | **INT_ADD** | `(unique, 0x1000060f, 8)` | `(unique, 0x10000607, 8), (const, 0x4, 8)` | Integer addition |
| 297 | `0x66b100` | **CAST** | `(unique, 0x10000607, 8)` | `(unique, 0x1000033a, 8)` | Type cast without changing bit representation |
| 298 | `0x66b100` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000060f, 8)` | Type cast without changing bit representation |
| 299 | `0x66b104` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 300 | `0x66b104` | **CBRANCH** | `` | `(ram, 0x66af18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 301 | `0x66b110` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000617, 8)` | Load value from memory address |
| 302 | `0x66b110` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x66b110` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x66b110` | **CAST** | `(unique, 0x10000617, 8)` | `(unique, 0x1000034a, 8)` | Type cast without changing bit representation |
| 305 | `0x66b114` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 306 | `0x66b118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061f, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 307 | `0x66b118` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x66b118` | **CAST** | `(unique, 0x1000061f, 8)` | `(unique, 0x1000035a, 8)` | Type cast without changing bit representation |
| 309 | `0x66b11c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x66b11c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x66b120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 312 | `0x66b120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x66b128` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 314 | `0x66b128` | **CBRANCH** | `` | `(ram, 0x66b144, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 315 | `0x66b12c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 316 | `0x66b130` | **BRANCH** | `` | `(ram, 0x66b168, 1)` | Unconditional jump to target address |
| 317 | `0x66b13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 318 | `0x66b13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ef, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 319 | `0x66b13c` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 320 | `0x66b13c` | **PTRADD** | `(unique, 0x10000372, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x66b13c` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x66b13c` | **INT_ADD** | `(unique, 0x100005e7, 8)` | `(unique, 0x100005df, 8), (const, 0x4, 8)` | Integer addition |
| 323 | `0x66b13c` | **PTRADD** | `(unique, 0x1000038a, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x66b13c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000038a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x66b13c` | **CAST** | `(unique, 0x100005df, 8)` | `(unique, 0x1000037a, 8)` | Type cast without changing bit representation |
| 326 | `0x66b13c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100005e7, 8)` | Type cast without changing bit representation |
| 327 | `0x66b13c` | **CAST** | `(unique, 0x100005ef, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 328 | `0x66b144` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 329 | `0x66b144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x66b148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000627, 8)` | Load value from memory address |
| 331 | `0x66b148` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x66b148` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x66b148` | **CAST** | `(unique, 0x10000627, 8)` | `(unique, 0x100003aa, 8)` | Type cast without changing bit representation |
| 334 | `0x66b14c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x66b14c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x66b150` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 337 | `0x66b154` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 338 | `0x66b158` | **CBRANCH** | `` | `(ram, 0x66b164, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 339 | `0x66b15c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 340 | `0x66b15c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x66b160` | **BRANCH** | `` | `(ram, 0x66b168, 1)` | Unconditional jump to target address |
| 342 | `0x66b164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 343 | `0x66b164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x66b168` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x66b16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 346 | `0x66b16c` | **PTRADD** | `(unique, 0x100003ca, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x66b16c` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100003ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x66b16c` | **INT_ADD** | `(unique, 0x10000637, 8)` | `(unique, 0x1000062f, 8), (const, 0x4, 8)` | Integer addition |
| 349 | `0x66b16c` | **CAST** | `(unique, 0x1000062f, 8)` | `(unique, 0x100003d2, 8)` | Type cast without changing bit representation |
| 350 | `0x66b16c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000637, 8)` | Type cast without changing bit representation |
| 351 | `0x66b170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 352 | `0x66b170` | **PTRADD** | `(unique, 0x100003e2, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x66b170` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x66b170` | **INT_ADD** | `(unique, 0x10000647, 8)` | `(unique, 0x1000063f, 8), (const, 0x4, 8)` | Integer addition |
| 355 | `0x66b170` | **CAST** | `(unique, 0x1000063f, 8)` | `(unique, 0x100003ea, 8)` | Type cast without changing bit representation |
| 356 | `0x66b170` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000647, 8)` | Type cast without changing bit representation |
| 357 | `0x66b190` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 358 | `0x66b190` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 359 | `0x66b190` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 360 | `0x66b190` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BOOL_OR | Boolean OR |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 293 | 3147 | 2854 |
| uVar8 | (unique, 0x55e00, 4) | ? | — | 310 | 311 | 1 |
| bVar9 | (register, 0x4000, 1) | ? | — | 624 | 627 | 3 |
| ppaJVar10 | (register, 0x4000, 8) | ? | — | 116 | 3136 | 3020 |
| paJVar11 | (unique, 0x24100, 8) | ? | — | 1927 | 3101 | 1174 |
| paJVar11 | (unique, 0x24100, 8) | ? | — | 1927 | 3146 | 1219 |
| paJVar11 | (unique, 0x100004db, 8) | ? | — | 1926 | 3120 | 1194 |
| paJVar11 | (unique, 0x100004e3, 8) | ? | — | 1926 | 3121 | 1195 |
| paJVar11 | (register, 0x4008, 8) | ? | — | 828 | 3107 | 2279 |
| paJVar11 | (register, 0x4008, 8) | ? | — | 1927 | 3120 | 1193 |
| uVar12 | (register, 0x4008, 8) | ? | — | 507 | 3044 | 2537 |
| puVar13 | (register, 0x4008, 8) | ? | — | 544 | 3152 | 2608 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 530 | 3154 | 2624 |
| uVar14 | (unique, 0x1000053b, 4) | ? | — | 2539 | 3132 | 593 |
| uVar14 | (register, 0x4010, 4) | ? | — | 530 | 2540 | 2010 |
| uVar14 | (register, 0x4010, 4) | ? | — | 2539 | 2540 | 1 |
| uVar14 | (register, 0x4010, 4) | ? | — | 2538 | 2539 | 1 |
| piVar1 | (unique, 0x23700, 8) | ? | — | 472 | 3118 | 2646 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 317 | 363 | 46 |
| piVar3 | (unique, 0x3b500, 8) | ? | — | 293 | 1409 | 1116 |
| piVar3 | (unique, 0x100004cb, 8) | ? | — | 1409 | 3118 | 1709 |
| piVar3 | (unique, 0x100004d3, 8) | ? | — | 1409 | 3119 | 1710 |
| JVar4 | (unique, 0x48f00, 4) | ? | — | 51 | 174 | 123 |
| JVar5 | (unique, 0x48f00, 4) | ? | — | 54 | 176 | 122 |
| JVar6 | (unique, 0x48f00, 4) | ? | — | 100 | 116 | 16 |
| lVar23 | (unique, 0x23700, 8) | ? | — | 592 | 2098 | 1506 |
| lVar23 | (register, 0x4040, 8) | ? | — | 592 | 3089 | 2497 |
| lVar23 | (register, 0x4040, 8) | ? | — | 236 | 2098 | 1862 |
| uVar24 | (register, 0x4048, 8) | ? | — | 2124 | 2126 | 2 |
| uVar24 | (register, 0x4048, 8) | ? | — | 2113 | 2121 | 8 |
| uVar24 | (register, 0x4048, 8) | ? | — | 499 | 2122 | 1623 |
| uVar24 | (register, 0x4048, 8) | ? | — | 2120 | 2124 | 4 |
| uVar24 | (register, 0x4048, 8) | ? | — | 480 | 2122 | 1642 |
| uVar24 | (register, 0x4048, 8) | ? | — | 540 | 2121 | 1581 |
| uVar24 | (register, 0x4048, 8) | ? | — | 2109 | 2123 | 14 |
| uVar24 | (register, 0x4048, 8) | ? | — | 2123 | 2126 | 3 |
| uVar24 | (register, 0x4048, 8) | ? | — | 238 | 2126 | 1888 |
| pjVar25 | (register, 0x4050, 8) | ? | — | 248 | 3108 | 2860 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 571 | 2174 | 1603 |
| lVar26 | (register, 0x4060, 8) | ? | — | 340 | 2174 | 1834 |
| lVar26 | (register, 0x4060, 8) | ? | — | 298 | 2174 | 1876 |
| lVar27 | (register, 0x4090, 8) | ? | — | 323 | 3131 | 2808 |
| lVar28 | (unique, 0x23700, 8) | ? | — | 129 | 2286 | 2157 |
| lVar28 | (unique, 0x23700, 8) | ? | — | 660 | 2282 | 1622 |
| lVar28 | (register, 0x40a8, 8) | ? | — | 129 | 3087 | 2958 |
| lVar28 | (register, 0x40a8, 8) | ? | — | 68 | 2286 | 2218 |
| lVar28 | (register, 0x40a8, 8) | ? | — | 340 | 2282 | 1942 |
| lVar28 | (register, 0x40a8, 8) | ? | — | 152 | 2282 | 2130 |
| cinfo | (register, 0x4000, 8) | ? | — | 624 | 3135 | 2511 |
| uVar29 | (unique, 0x0, 4) | ? | — | 664 | 2514 | 1850 |
| uVar29 | (unique, 0x22f00, 4) | ? | — | 635 | 2506 | 1871 |
| uVar29 | (unique, 0x48f00, 4) | ? | — | 165 | 2514 | 2349 |
| uVar29 | (unique, 0x10000042, 4) | ? | — | 211 | 2514 | 2303 |
| uVar29 | (register, 0x40c8, 4) | ? | — | 249 | 2506 | 2257 |
| pjVar30 | (register, 0x4040, 8) | ? | — | 700 | 3078 | 2378 |
| pjVar30 | (register, 0x40e0, 8) | ? | — | 49 | 3067 | 3018 |
| ppaJVar15 | (unique, 0x100004eb, 8) | ? | — | 1960 | 3122 | 1162 |
| ppaJVar15 | (unique, 0x100004f3, 8) | ? | — | 1960 | 3123 | 1163 |
| ppaJVar15 | (register, 0x4010, 8) | ? | — | 828 | 3037 | 2209 |
| input_buf | (register, 0x4008, 8) | ? | — | — | — | — |
| lVar16 | (unique, 0x10000503, 8) | ? | — | 1986 | 3125 | 1139 |
| lVar16 | (unique, 0x1000050b, 8) | ? | — | 1986 | 3126 | 1140 |
| lVar16 | (register, 0x4018, 8) | ? | — | 377 | 394 | 17 |
| lVar16 | (register, 0x4018, 8) | ? | — | 429 | 1986 | 1557 |
| puVar17 | (unique, 0x10000513, 8) | ? | — | 1990 | 3127 | 1137 |
| puVar17 | (unique, 0x1000051b, 8) | ? | — | 1990 | 3128 | 1138 |
| puVar17 | (register, 0x4018, 8) | ? | — | 524 | 3045 | 2521 |
| lVar18 | (unique, 0x100004fb, 8) | ? | — | 1961 | 3124 | 1163 |
| lVar18 | (register, 0x4010, 8) | ? | — | 1961 | 3094 | 1133 |
| lVar18 | (register, 0x4020, 8) | ? | — | 372 | 3109 | 2737 |
| plVar19 | (unique, 0x23700, 8) | ? | — | 2006 | 3033 | 1027 |
| plVar19 | (unique, 0x24100, 8) | ? | — | 2006 | 3110 | 1104 |
| plVar19 | (register, 0x4020, 8) | ? | — | 885 | 3033 | 2148 |
| puVar20 | (unique, 0x10000523, 8) | ? | — | 2012 | 3129 | 1117 |
| puVar20 | (unique, 0x1000052b, 8) | ? | — | 2012 | 3130 | 1118 |
| puVar20 | (register, 0x4020, 8) | ? | — | 544 | 3047 | 2503 |
| lVar21 | (unique, 0x10000533, 8) | ? | — | 2027 | 3131 | 1104 |
| lVar21 | (register, 0x4028, 8) | ? | — | 446 | 2027 | 1581 |
| lVar21 | (register, 0x4028, 8) | ? | — | 446 | 2027 | 1581 |
| iVar22 | (unique, 0x48000, 4) | ? | — | 148 | 2500 | 2352 |
| iVar22 | (unique, 0x48f00, 4) | ? | — | 653 | 2501 | 1848 |
| iVar22 | (unique, 0x48f00, 4) | ? | — | 222 | 2516 | 2294 |
| iVar22 | (unique, 0x48f00, 4) | ? | — | 587 | 2517 | 1930 |
| iVar22 | (unique, 0x48f00, 4) | ? | — | 296 | 2524 | 2228 |
| iVar22 | (unique, 0x48f00, 4) | ? | — | 472 | 2525 | 2053 |
| iVar22 | (unique, 0x48f00, 4) | ? | — | 552 | 2525 | 1973 |
| iVar22 | (unique, 0x48f00, 4) | ? | — | 789 | 2576 | 1787 |
| iVar22 | (unique, 0x48f00, 4) | ? | — | 793 | 2576 | 1783 |
| iVar22 | (unique, 0x78c00, 4) | ? | — | 823 | 2546 | 1723 |
| iVar22 | (unique, 0x79a00, 4) | ? | — | 814 | 2546 | 1732 |
| iVar22 | (register, 0x4008, 4) | ? | — | 846 | 2525 | 1679 |
| iVar22 | (register, 0x4008, 4) | ? | — | 2524 | 2525 | 1 |
| iVar22 | (register, 0x4018, 4) | ? | — | 823 | 2546 | 1723 |
| iVar22 | (register, 0x4018, 4) | ? | — | 814 | 2550 | 1736 |
| iVar22 | (register, 0x4018, 4) | ? | — | 2548 | 2550 | 2 |
| iVar22 | (register, 0x4018, 4) | ? | — | 2549 | 2550 | 1 |
| iVar22 | (register, 0x4040, 4) | ? | — | 2500 | 2501 | 1 |
| iVar22 | (register, 0x4040, 4) | ? | — | 666 | 2501 | 1835 |
| iVar22 | (register, 0x4048, 4) | ? | — | 718 | 2576 | 1858 |
| iVar22 | (register, 0x4048, 4) | ? | — | 2576 | 2578 | 2 |
| iVar22 | (register, 0x4060, 4) | ? | — | 2516 | 2517 | 1 |
| iVar22 | (register, 0x4060, 4) | ? | — | 596 | 2517 | 1921 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| input_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar9 | typedef boolean uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| paJVar11 | (register, 0x4008, 8) | 0x66b040 | PTRADD@0x66b040, STORE@0x66b048 |
| paJVar11 | (register, 0x4008, 8) | 0x66b038 | COPY@0x66b03c |
| uVar14 | (register, 0x4010, 4) | 0x66b074 | INT_ADD@0x66b07c |
| uVar14 | (register, 0x4010, 4) | 0x66b068 | MULTIEQUAL@0x66b074 |
| piVar3 | (unique, 0x3b500, 8) | 0x66af50 | LOAD@0x66af5c |
| lVar23 | (register, 0x4040, 8) | 0x66af38 | PTRADD@0x66af3c, PTRADD@0x66af9c, INT_ADD@0x66b0b0 |
| uVar24 | (register, 0x4048, 8) | 0x66b0b0 | MULTIEQUAL@0x66af38 |
| uVar24 | (register, 0x4048, 8) | 0x66b074 | SUBPIECE@0x66b080 |
| uVar24 | (register, 0x4048, 8) | 0x66b068 | INT_LEFT@0x66b068, INT_RIGHT@0x66b068, MULTIEQUAL@0x66b074 |
| uVar24 | (register, 0x4048, 8) | 0x66b09c | MULTIEQUAL@0x66af84, MULTIEQUAL@0x66b0b0 |
| uVar24 | (register, 0x4048, 8) | 0x66af84 | SUBPIECE@0x66afa4, MULTIEQUAL@0x66b068, MULTIEQUAL@0x66b09c |
| uVar24 | (register, 0x4048, 8) | 0x66af38 | MULTIEQUAL@0x66af84, MULTIEQUAL@0x66b0b0 |
| lVar26 | (register, 0x4060, 8) | 0x66af84 | INT_ADD@0x66af8c, INT_ADD@0x66b0a0 |
| lVar28 | (register, 0x40a8, 8) | 0x66ae9c | PTRADD@0x66aea0, PTRADD@0x66aed0, INT_ADD@0x66aed8 |
| lVar28 | (register, 0x40a8, 8) | 0x66af18 | INT_ADD@0x66af8c, SUBPIECE@0x66b13c, INT_ADD@0x66b0f4 |
| uVar29 | (unique, 0x10000042, 4) | 0x66af18 | INT_LESS@0x66af1c, MULTIEQUAL@0x66af24 |
| uVar29 | (register, 0x40c8, 4) | 0x66af24 | INT_LESSEQUAL@0x66af40, INT_MULT@0x66af6c, STORE@0x66b13c, INT_ADD@0x66b0dc |
| ppaJVar15 | (register, 0x4010, 8) | 0x66b040 | PTRADD@0x66b048, STORE@0x66b048 |
| lVar16 | (register, 0x4018, 8) | 0x66afd0 | INT_ADD@0x66afd0, INT_ADD@0x66afd4, INT_ADD@0x66afd8, INT_ADD@0x66aff0, STORE@0x66aff4 |
| puVar17 | (register, 0x4018, 8) | 0x66b074 | PTRADD@0x66b074, LOAD@0x66b074 |
| lVar18 | (register, 0x4010, 8) | 0x66b038 | PTRADD@0x66b038 |
| plVar19 | (register, 0x4020, 8) | 0x66afd0 | PTRADD@0x66aff4, PTRADD@0x66aff4, PTRADD@0x66aff4, STORE@0x66aff4, PTRADD@0x66aff8 |
| puVar20 | (register, 0x4020, 8) | 0x66b074 | PTRADD@0x66b078, PTRADD@0x66b084, STORE@0x66b084 |
| lVar21 | (register, 0x4028, 8) | 0x66afd0 | INT_ADD@0x66afec |
| iVar22 | (register, 0x4008, 4) | 0x66af84 | INT_SLESS@0x66b028, MULTIEQUAL@0x66b09c |
| iVar22 | (register, 0x4008, 4) | 0x66b09c | MULTIEQUAL@0x66af84 |
| iVar22 | (register, 0x4018, 4) | 0x66b040 | INT_ADD@0x66b044 |
| iVar22 | (register, 0x4018, 4) | 0x66b038 | INT_SUB@0x66b03c |
| iVar22 | (register, 0x4040, 4) | 0x66af18 | MULTIEQUAL@0x66b0f0 |
| iVar22 | (register, 0x4040, 4) | 0x66b0f0 | MULTIEQUAL@0x66af18, INT_SEXT@0x66b0fc |
| iVar22 | (register, 0x4048, 4) | 0x66b168 | STORE@0x66b16c |
| iVar22 | (register, 0x4060, 4) | 0x66af38 | MULTIEQUAL@0x66b0b0 |
| iVar22 | (register, 0x4060, 4) | 0x66b0b0 | MULTIEQUAL@0x66af38, INT_SEXT@0x66b0b4 |

### SSA Def-Use Graph

Nodes: 102 | Edges: 306

## Decompiler AST

Nodes: 764 | Edges: 763

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66ae54 | — |
| block_1 | BlockNode | B1 | 0x66ae90 | — |
| block_2 | BlockNode | B2 | 0x66ae9c | — |
| block_3 | BlockNode | B3 | 0x66aee4 | — |
| block_4 | BlockNode | B4 | 0x66aef4 | — |
| block_5 | BlockNode | B5 | 0x66af18 | — |
| block_6 | BlockNode | B6 | 0x66af24 | — |
| block_7 | BlockNode | B7 | 0x66af30 | — |
| block_8 | BlockNode | B8 | 0x66af38 | — |
| block_9 | BlockNode | B9 | 0x66af50 | — |
| block_10 | BlockNode | B10 | 0x66af50 | — |
| block_11 | BlockNode | B11 | 0x66af5c | — |
| block_12 | BlockNode | B12 | 0x66af84 | — |
| block_13 | BlockNode | B13 | 0x66b00c | — |
| block_14 | BlockNode | B14 | 0x66af94 | — |
| block_15 | BlockNode | B15 | 0x66b020 | — |
| block_16 | BlockNode | B16 | 0x66af9c | — |
| block_17 | BlockNode | B17 | 0x66afb4 | — |
| block_18 | BlockNode | B18 | 0x66b030 | — |
| block_19 | BlockNode | B19 | 0x66afb8 | — |
| block_20 | BlockNode | B20 | 0x66afd0 | — |
| block_21 | BlockNode | B21 | 0x66b000 | — |
| block_22 | BlockNode | B22 | 0x66b038 | — |
| block_23 | BlockNode | B23 | 0x66b040 | — |
| block_24 | BlockNode | B24 | 0x66b054 | — |
| block_25 | BlockNode | B25 | 0x66b068 | — |
| block_26 | BlockNode | B26 | 0x66b074 | — |
| block_27 | BlockNode | B27 | 0x66b09c | — |
| block_28 | BlockNode | B28 | 0x66b0ac | — |
| block_29 | BlockNode | B29 | 0x66b0b0 | — |
| block_30 | BlockNode | B30 | 0x66b0bc | — |
| block_31 | BlockNode | B31 | 0x66b134 | — |
| block_32 | BlockNode | B32 | 0x66b0d8 | — |
| block_33 | BlockNode | B33 | 0x66b0e8 | — |
| block_34 | BlockNode | B34 | 0x66b0f0 | — |
| block_35 | BlockNode | B35 | 0x66b110 | — |
| block_36 | BlockNode | B36 | 0x66b144 | — |
| block_37 | BlockNode | B37 | 0x66b164 | — |
| block_38 | BlockNode | B38 | 0x66b15c | — |
| block_39 | BlockNode | B39 | 0x66b12c | — |
| block_40 | BlockNode | B40 | 0x66b168 | — |
| stmt_0 | StmtNode | load | 0x66ae78 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66ae78 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66ae7c | 2 |
| expr_5 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66ae7c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x66ae80 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66ae80 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_12 | StmtNode | load | 0x66ae84 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66ae84 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66ae8c | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x66ae8c | 9 |
| expr_19 | ExprNode | None (ram, 0x66aee4, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x66ae90 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66ae9c | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | load | 0x66aea0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66aea0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66aea0 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011a, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | load | 0x66aea4 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66aea4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x66aea8 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000013a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66aea8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x40e0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66aea8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000013a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x66aeac | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000053f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66aeac | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66aeac | 22 |
| expr_45 | ExprNode | (unique, 0x1000014a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66aeac | 23 |
| expr_47 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_48 | StmtNode | load | 0x66aeb0 | 24 |
| expr_49 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66aeb0 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x66aeb0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x66aeb4 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66aeb4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | load | 0x66aeb8 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66aeb8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66aec0 | 31 |
| expr_63 | ExprNode | (unique, 0xda00, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66aec0 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0xda00, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x66aec0 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000547, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66aec0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000547, 8) (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66aec4 | 35 |
| expr_71 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | call | 0x66aecc | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (unique, 0x1000054f, 8), (regist... | — | — |
| stmt_74 | StmtNode | assignment | 0x66aecc | 37 |
| expr_75 | ExprNode | (unique, 0x1000054f, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | store | 0x66aed0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000557, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66aed0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000172, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66aed0 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000172, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x66aed0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000557, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | load | 0x66aed4 | 42 |
| expr_85 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66aed4 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x66aed4 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66aed8 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66aee0 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x66aee0 | 47 |
| expr_95 | ExprNode | None (ram, 0x66ae9c, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | load | 0x66aee4 | 48 |
| expr_97 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000055f, 8) | — | — |
| stmt_98 | StmtNode | load | 0x66aee4 | 49 |
| expr_99 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66aee4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000018a, 8) (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66aee4 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000018a, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66aee4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000019a, 8) (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66aee4 | 53 |
| expr_107 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66aee4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x10000567, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66aee4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000055f, 8) (unique, 0xef00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66aee4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000567, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66aee4 | 57 |
| expr_115 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000056f, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66aee8 | 58 |
| expr_117 | ExprNode | (register, 0x40a8, 8) (unique, 0x47c00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x66aef0 | 59 |
| expr_119 | ExprNode | (unique, 0x2200, 1) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x66aef0 | 60 |
| expr_121 | ExprNode | None (ram, 0x66b10c, 1), (unique, 0x2200, 1) | — | — |
| stmt_122 | StmtNode | load | 0x66aef4 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66aef4 | 62 |
| expr_125 | ExprNode | (unique, 0x100001b2, 8) (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66aef4 | 63 |
| expr_127 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x66aef4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x10000577, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66aef4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000577, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66aef4 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000057f, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66aefc | 67 |
| expr_135 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x66af00 | 68 |
| expr_137 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x66af04 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | load | 0x66af18 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66af18 | 71 |
| expr_143 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66af18 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (unique, 0x48000, 4), (register, 0x4040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x66af18 | 73 |
| expr_147 | ExprNode | (unique, 0x10000042, 4) (unique, 0x48f00, 4), (unique, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x66af18 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66af1c | 75 |
| expr_151 | ExprNode | (register, 0x105, 1) (unique, 0x10000042, 4), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x66af20 | 76 |
| expr_153 | ExprNode | None (ram, 0x66b0f0, 1), (register, 0x105, 1) | — | — |
| stmt_154 | StmtNode | load | 0x66af24 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x66af24 | 78 |
| expr_157 | ExprNode | (register, 0x40c8, 4) (unique, 0x10000042, 4), (unique, 0x22f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x66af24 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66af2c | 80 |
| expr_161 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x66af2c | 81 |
| expr_163 | ExprNode | None (ram, 0x66b0bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x66af30 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66af34 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x66af38 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x66af38 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x66af38 | 86 |
| expr_173 | ExprNode | (register, 0x4060, 4) (unique, 0x48f00, 4), (register, 0x4060, 4) | — | — |
| stmt_174 | StmtNode | load | 0x66af3c | 87 |
| expr_175 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x66af3c | 88 |
| expr_177 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x66af3c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x66af40 | 90 |
| expr_181 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (register, 0x40c8, 4) | — | — |
| stmt_182 | StmtNode | load | 0x66af44 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x66af44 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x38, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x66af48 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x66af4c | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x44, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x66af50 | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x66af50 | 96 |
| expr_193 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004cb, 8), (unique, 0x100004d3, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x66af50 | 97 |
| expr_195 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x66af50 | 98 |
| expr_197 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x66af58 | 99 |
| expr_199 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x66af58 | 100 |
| expr_201 | ExprNode | None (ram, 0x66b0b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_202 | StmtNode | load | 0x66af5c | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_204 | StmtNode | load | 0x66af60 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x66af60 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x66af64 | 104 |
| expr_209 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x66af68 | 105 |
| expr_211 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x66af68 | 106 |
| expr_213 | ExprNode | (register, 0x4088, 8) (unique, 0x7a800, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x66af6c | 107 |
| expr_215 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x40c8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x66af6c | 108 |
| expr_217 | ExprNode | (register, 0x4070, 8) (unique, 0x55e00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x66af70 | 109 |
| expr_219 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x66af70 | 110 |
| expr_221 | ExprNode | (register, 0x4078, 8) (unique, 0x24300, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x66af74 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x66af78 | 112 |
| expr_225 | ExprNode | (unique, 0x5600, 1) (unique, 0x10000587, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x66af78 | 113 |
| expr_227 | ExprNode | (unique, 0x10000587, 4) (unique, 0x48f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x66af7c | 114 |
| expr_229 | ExprNode | (register, 0x4090, 8) (unique, 0x23700, 8), (register, 0x4078, 8) | — | — |
| stmt_230 | StmtNode | load | 0x66af84 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000058b, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x66af84 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x66af84 | 117 |
| expr_235 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x66af84 | 118 |
| expr_237 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x66af84 | 119 |
| expr_239 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x66af84 | 120 |
| expr_241 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x66af88 | 121 |
| expr_243 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x66af8c | 122 |
| expr_245 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x40a8, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x66af90 | 123 |
| expr_247 | ExprNode | None (ram, 0x66b00c, 1), (register, 0x105, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x66af98 | 124 |
| expr_249 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000593, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x66af98 | 125 |
| expr_251 | ExprNode | None (ram, 0x66b020, 1), (unique, 0x2400, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x66af98 | 126 |
| expr_253 | ExprNode | (unique, 0x10000593, 4) (unique, 0x48f00, 4) | — | — |
| stmt_254 | StmtNode | load | 0x66af9c | 127 |
| expr_255 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x66af9c | 128 |
| expr_257 | ExprNode | (unique, 0x1000023a, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x66af9c | 129 |
| expr_259 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000023a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_260 | StmtNode | assignment | 0x66afa0 | 130 |
| expr_261 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x66afa4 | 131 |
| expr_263 | ExprNode | (register, 0x4020, 8) (register, 0x4048, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x66afa4 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x66afa8 | 133 |
| expr_267 | ExprNode | (unique, 0xda00, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x66afa8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000597, 8) (register, 0x4008, 8), (unique, 0xda00, 8) | — | — |
| stmt_270 | StmtNode | load | 0x66afa8 | 135 |
| expr_271 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x66afa8 | 136 |
| expr_273 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000597, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x66afac | 137 |
| expr_275 | ExprNode | (unique, 0x8800, 8) (register, 0x4070, 8), (const, 0x80, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x66afac | 138 |
| expr_277 | ExprNode | (unique, 0x1000059f, 8) (register, 0x4018, 8), (unique, 0x8800, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x66afac | 139 |
| expr_279 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000059f, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x66afb0 | 140 |
| expr_281 | ExprNode | None (ram, 0x66b030, 1), (register, 0x105, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x66afb4 | 141 |
| expr_283 | ExprNode | (unique, 0x31600, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x66afb4 | 142 |
| expr_285 | ExprNode | None (ram, 0x66b030, 1), (unique, 0x31600, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x66afb8 | 143 |
| expr_287 | ExprNode | (unique, 0x8800, 8) (register, 0x4070, 8), (const, 0x80, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x66afb8 | 144 |
| expr_289 | ExprNode | (unique, 0x24100, 8) (register, 0x4018, 8), (unique, 0x8800, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x66afbc | 145 |
| expr_291 | ExprNode | (unique, 0x24100, 8) (register, 0x4090, 8), (register, 0x4020, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x66afc0 | 146 |
| expr_293 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4090, 8), (const, 0x8... | — | — |
| stmt_294 | StmtNode | assignment | 0x66afc4 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x180, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x66afc8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000048f, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x66afc8 | 149 |
| expr_299 | ExprNode | (unique, 0x100004b7, 8) (register, 0x4020, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x66afc8 | 150 |
| expr_301 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000048f, 8), (unique, 0x100004b7, 8), (const... | — | — |
| stmt_302 | StmtNode | assignment | 0x66afcc | 151 |
| expr_303 | ExprNode | (unique, 0x10000503, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x66afcc | 152 |
| expr_305 | ExprNode | (unique, 0x10000533, 8) (register, 0x4090, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x66afd0 | 153 |
| expr_307 | ExprNode | (register, 0x4030, 8) (register, 0x4018, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x66afd0 | 154 |
| expr_309 | ExprNode | (register, 0x4018, 8) (unique, 0x10000503, 8), (unique, 0x1000050b, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x66afd0 | 155 |
| expr_311 | ExprNode | (register, 0x4020, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x66afd0 | 156 |
| expr_313 | ExprNode | (register, 0x4028, 8) (unique, 0x10000533, 8), (register, 0x4028, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x66afd4 | 157 |
| expr_315 | ExprNode | (register, 0x40f0, 8) (register, 0x4018, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x66afd8 | 158 |
| expr_317 | ExprNode | (register, 0x4038, 8) (register, 0x4018, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x66afec | 159 |
| expr_319 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x66aff0 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x200, 8) | — | — |
| stmt_322 | StmtNode | store | 0x66aff4 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x4038, 8) | — | — |
| stmt_324 | StmtNode | store | 0x66aff4 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4030, 8) | — | — |
| stmt_326 | StmtNode | store | 0x66aff4 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001a, 8), (register, 0x4018, 8) | — | — |
| stmt_328 | StmtNode | store | 0x66aff4 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x40f0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x66aff4 | 165 |
| expr_331 | ExprNode | (unique, 0xef00, 8) (register, 0x4020, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_332 | StmtNode | assignment | 0x66aff4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000012, 8) (register, 0x4020, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_334 | StmtNode | assignment | 0x66aff4 | 167 |
| expr_335 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4020, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x66aff8 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x66affc | 169 |
| expr_339 | ExprNode | (unique, 0x31400, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x66affc | 170 |
| expr_341 | ExprNode | None (ram, 0x66afd0, 1), (unique, 0x31400, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x66affc | 171 |
| expr_343 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x66b000 | 172 |
| expr_345 | ExprNode | (register, 0x4018, 4) (register, 0x4090, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x66b004 | 173 |
| expr_347 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x66b004 | 174 |
| expr_349 | ExprNode | None (ram, 0x66b038, 1), (unique, 0x31300, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x66b004 | 175 |
| expr_351 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x24100, 8) | — | — |
| stmt_352 | StmtNode | load | 0x66b00c | 176 |
| expr_353 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x66b00c | 177 |
| expr_355 | ExprNode | (register, 0x4018, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x66b00c | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x48, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x66b014 | 179 |
| expr_359 | ExprNode | (unique, 0x5400, 1) (register, 0x4018, 8), (unique, 0x24100, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x66b01c | 180 |
| expr_361 | ExprNode | None (ram, 0x66af9c, 1), (unique, 0x100004c8, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x66b01c | 181 |
| expr_363 | ExprNode | (unique, 0x100004c8, 1) (unique, 0x5400, 1), (unique, 0x5600, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x66b020 | 182 |
| expr_365 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x66b028 | 183 |
| expr_367 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x66b028 | 184 |
| expr_369 | ExprNode | None (ram, 0x66b068, 1), (unique, 0x2400, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x66b030 | 185 |
| expr_371 | ExprNode | (register, 0x4018, 4) (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x66b038 | 186 |
| expr_373 | ExprNode | (register, 0x4008, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x66b038 | 187 |
| expr_375 | ExprNode | (register, 0x4010, 8) (unique, 0x100004fb, 8), (register, 0x4020, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x66b038 | 188 |
| expr_377 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (register, 0x4018, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x66b038 | 189 |
| expr_379 | ExprNode | (unique, 0x1000028a, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x66b038 | 190 |
| expr_381 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000028a, 8), (register, 0x4010, 8), (const, ... | — | — |
| stmt_382 | StmtNode | assignment | 0x66b03c | 191 |
| expr_383 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x66b03c | 192 |
| expr_385 | ExprNode | (unique, 0x100004db, 8) (register, 0x4008, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x66b03c | 193 |
| expr_387 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x24100, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x66b040 | 194 |
| expr_389 | ExprNode | (register, 0x4008, 8) (unique, 0x100004db, 8), (unique, 0x100004e3, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x66b040 | 195 |
| expr_391 | ExprNode | (register, 0x4010, 8) (unique, 0x100004eb, 8), (unique, 0x100004f3, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x66b040 | 196 |
| expr_393 | ExprNode | (register, 0x4018, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x66b040 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x66b044 | 198 |
| expr_397 | ExprNode | (unique, 0x78c00, 4) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_398 | StmtNode | store | 0x66b048 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4008, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x66b048 | 200 |
| expr_401 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x66b050 | 201 |
| expr_403 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x66b050 | 202 |
| expr_405 | ExprNode | None (ram, 0x66b040, 1), (unique, 0x31300, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x66b050 | 203 |
| expr_407 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x66b050 | 204 |
| expr_409 | ExprNode | (unique, 0x100004f3, 8) (register, 0x4010, 8) | — | — |
| stmt_410 | StmtNode | load | 0x66b054 | 205 |
| expr_411 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x66b058 | 206 |
| expr_413 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x66b058 | 207 |
| expr_415 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x66b064 | 208 |
| expr_417 | ExprNode | (unique, 0x2200, 1) (unique, 0x100005a7, 4), (unique, 0x48f00, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x66b064 | 209 |
| expr_419 | ExprNode | None (ram, 0x66b09c, 1), (unique, 0x2200, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x66b064 | 210 |
| expr_421 | ExprNode | (unique, 0x1000053b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x66b064 | 211 |
| expr_423 | ExprNode | (unique, 0x100005a7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x66b068 | 212 |
| expr_425 | ExprNode | (unique, 0x67500, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x66b068 | 213 |
| expr_427 | ExprNode | (unique, 0x67600, 8) (register, 0x4048, 8), (const, 0x1f, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x66b068 | 214 |
| expr_429 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x66b068 | 215 |
| expr_431 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x66b068 | 216 |
| expr_433 | ExprNode | (register, 0x4008, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x66b068 | 217 |
| expr_435 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x66b068 | 218 |
| expr_437 | ExprNode | (register, 0x4010, 4) (unique, 0x1000053b, 4), (register, 0x4010, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x66b06c | 219 |
| expr_439 | ExprNode | (unique, 0x100002aa, 8) (register, 0x40e0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x66b06c | 220 |
| expr_441 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100002aa, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x66b06c | 221 |
| expr_443 | ExprNode | (unique, 0x100005b3, 8) (unique, 0x100005ab, 8), (register, 0x4008, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x66b06c | 222 |
| expr_445 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x100002b2, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x66b06c | 223 |
| expr_447 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005b3, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x66b070 | 224 |
| expr_449 | ExprNode | (unique, 0x100002ca, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x66b070 | 225 |
| expr_451 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x100005bb, 8), (register, 0x4008, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x66b070 | 226 |
| expr_453 | ExprNode | (unique, 0x10000513, 8) (unique, 0x24100, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x66b070 | 227 |
| expr_455 | ExprNode | (unique, 0x10000523, 8) (unique, 0x24100, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x66b070 | 228 |
| expr_457 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x100002ca, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66ae78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66ae78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 2 | 0x66ae7c | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x66ae7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 4 | 0x66ae80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x66ae80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 6 | 0x66ae84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x66ae84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 8 | 0x66ae8c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x66ae8c | if ((unique, 0x2400, 1)) goto (ram, 0x66aee4, 1) |  | (ram, 0x66aee4, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x66ae90 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x66ae9c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x66aea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x66aea0 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 14 | 0x66aea0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000011a, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011a, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 15 | 0x66aea4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x66aea4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x66aea8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 18 | 0x66aea8 | (unique, 0xc200, 8) = ptradd((register, 0x40e0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 19 | 0x66aea8 | (unique, 0x1000013a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 20 | 0x66aeac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000053f, 8) | exact |
| 21 | 0x66aeac | (unique, 0xc000, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 22 | 0x66aeac | (unique, 0x1000014a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x66aeac | (unique, 0x1000053f, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x1000053f, 8) | (unique, 0x1000014a, 8) | inferred |
| 24 | 0x66aeb0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x66aeb0 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 26 | 0x66aeb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 27 | 0x66aeb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x66aeb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 29 | 0x66aeb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x66aeb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 31 | 0x66aec0 | (unique, 0xda00, 8) = int_mult((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 32 | 0x66aec0 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 33 | 0x66aec0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000547, 8) | exact |
| 34 | 0x66aec0 | (unique, 0x10000547, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000547, 8) | (unique, 0xe300, 8) | inferred |
| 35 | 0x66aec4 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x66aecc | (register, 0x4000, 8) = (register, 0x4048, 8)((unique, 0x1000054f, 8), (register, 0x4008, 8), (unique, 0x55e00, 4), (unique, 0x48f00, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (register, 0x4048, 8), (unique, 0x1000054f, 8), (register, 0x4008, ... | inferred |
| 37 | 0x66aecc | (unique, 0x1000054f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000054f, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x66aed0 | *((unique, 0xe300, 8)) = (unique, 0x10000557, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000557, 8) | exact |
| 39 | 0x66aed0 | (unique, 0x10000172, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000172, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 40 | 0x66aed0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000172, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000172, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 41 | 0x66aed0 | (unique, 0x10000557, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000557, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x66aed4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x66aed4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 44 | 0x66aed4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 45 | 0x66aed8 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 46 | 0x66aee0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 47 | 0x66aee0 | if ((unique, 0x2400, 1)) goto (ram, 0x66ae9c, 1) |  | (ram, 0x66ae9c, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x66aee4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000055f, 8) | exact |
| 49 | 0x66aee4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 50 | 0x66aee4 | (unique, 0x1000018a, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000018a, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 51 | 0x66aee4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000018a, 8), (const, 0x8, 8) | inferred |
| 52 | 0x66aee4 | (unique, 0x1000019a, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000019a, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 53 | 0x66aee4 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x8, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x8, 8) | inferred |
| 54 | 0x66aee4 | (unique, 0x1000056f, 8) = (unique, 0x10000567, 8) + (const, 0x4, 8) | (unique, 0x1000056f, 8) | (unique, 0x10000567, 8), (const, 0x4, 8) | exact |
| 55 | 0x66aee4 | (unique, 0x1000055f, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000055f, 8) | (unique, 0xef00, 8) | inferred |
| 56 | 0x66aee4 | (unique, 0x10000567, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x10000567, 8) | (unique, 0x100001a2, 8) | inferred |
| 57 | 0x66aee4 | (unique, 0x47f00, 8) = cast((unique, 0x1000056f, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000056f, 8) | inferred |
| 58 | 0x66aee8 | (register, 0x40a8, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x40a8, 8) | (unique, 0x47c00, 4) | inferred |
| 59 | 0x66aef0 | (unique, 0x2200, 1) = int_sless((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x2200, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 60 | 0x66aef0 | if ((unique, 0x2200, 1)) goto (ram, 0x66b10c, 1) |  | (ram, 0x66b10c, 1), (unique, 0x2200, 1) | inferred |
| 61 | 0x66aef4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x66aef4 | (unique, 0x100001b2, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001b2, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 63 | 0x66aef4 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 64 | 0x66aef4 | (unique, 0x1000057f, 8) = (unique, 0x10000577, 8) + (const, 0x4, 8) | (unique, 0x1000057f, 8) | (unique, 0x10000577, 8), (const, 0x4, 8) | exact |
| 65 | 0x66aef4 | (unique, 0x10000577, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0x10000577, 8) | (unique, 0x100001ba, 8) | inferred |
| 66 | 0x66aef4 | (unique, 0xc000, 8) = cast((unique, 0x1000057f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057f, 8) | inferred |
| 67 | 0x66aefc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 68 | 0x66af00 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 69 | 0x66af04 | (unique, 0x23700, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 70 | 0x66af18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x66af18 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x66af18 | (register, 0x4040, 4) = phi((unique, 0x48000, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48000, 4), (register, 0x4040, 4) | inferred |
| 73 | 0x66af18 | (unique, 0x10000042, 4) = phi((unique, 0x48f00, 4), (unique, 0x0, 4)) | (unique, 0x10000042, 4) | (unique, 0x48f00, 4), (unique, 0x0, 4) | inferred |
| 74 | 0x66af18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 75 | 0x66af1c | (register, 0x105, 1) = int_less((unique, 0x10000042, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x10000042, 4), (unique, 0x48f00, 4) | inferred |
| 76 | 0x66af20 | if ((register, 0x105, 1)) goto (ram, 0x66b0f0, 1) |  | (ram, 0x66b0f0, 1), (register, 0x105, 1) | inferred |
| 77 | 0x66af24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x66af24 | (register, 0x40c8, 4) = phi((unique, 0x10000042, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (unique, 0x10000042, 4), (unique, 0x22f00, 4) | inferred |
| 79 | 0x66af24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 80 | 0x66af2c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 81 | 0x66af2c | if ((unique, 0x2400, 1)) goto (ram, 0x66b0bc, 1) |  | (ram, 0x66b0bc, 1), (unique, 0x2400, 1) | inferred |
| 82 | 0x66af30 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x66af34 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x66af38 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x66af38 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 86 | 0x66af38 | (register, 0x4060, 4) = phi((unique, 0x48f00, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x48f00, 4), (register, 0x4060, 4) | inferred |
| 87 | 0x66af3c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x66af3c | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 89 | 0x66af3c | (unique, 0xc200, 8) = ptradd((unique, 0x1000021a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 90 | 0x66af40 | (register, 0x105, 1) = int_lessequal((unique, 0x78c00, 4), (register, 0x40c8, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (register, 0x40c8, 4) | inferred |
| 91 | 0x66af44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x66af44 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x38, 8) | inferred |
| 93 | 0x66af48 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 94 | 0x66af4c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x44, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x44, 8) | inferred |
| 95 | 0x66af50 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 96 | 0x66af50 | (unique, 0x3b500, 8) = phi((unique, 0x100004cb, 8), (unique, 0x100004d3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004cb, 8), (unique, 0x100004d3, 8) | inferred |
| 97 | 0x66af50 | (unique, 0x100004cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004cb, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x66af50 | (unique, 0x100004d3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004d3, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x66af58 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 100 | 0x66af58 | if ((unique, 0x2400, 1)) goto (ram, 0x66b0b0, 1) |  | (ram, 0x66b0b0, 1), (unique, 0x2400, 1) | inferred |
| 101 | 0x66af5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 102 | 0x66af60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x66af60 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 104 | 0x66af64 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x66af68 | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 106 | 0x66af68 | (register, 0x4088, 8) = int_zext((unique, 0x7a800, 4)) | (register, 0x4088, 8) | (unique, 0x7a800, 4) | inferred |
| 107 | 0x66af6c | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x40c8, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x40c8, 4) | inferred |
| 108 | 0x66af6c | (register, 0x4070, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4070, 8) | (unique, 0x55e00, 4) | inferred |
| 109 | 0x66af70 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 110 | 0x66af70 | (register, 0x4078, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4078, 8) | (unique, 0x24300, 4) | inferred |
| 111 | 0x66af74 | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 112 | 0x66af78 | (unique, 0x5600, 1) = int_sless((unique, 0x10000587, 4), (const, 0x1, 4)) | (unique, 0x5600, 1) | (unique, 0x10000587, 4), (const, 0x1, 4) | inferred |
| 113 | 0x66af78 | (unique, 0x10000587, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000587, 4) | (unique, 0x48f00, 4) | inferred |
| 114 | 0x66af7c | (register, 0x4090, 8) = (unique, 0x23700, 8) - (register, 0x4078, 8) | (register, 0x4090, 8) | (unique, 0x23700, 8), (register, 0x4078, 8) | exact |
| 115 | 0x66af84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000058b, 8) | exact |
| 116 | 0x66af84 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 117 | 0x66af84 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x66af84 | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 119 | 0x66af84 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 120 | 0x66af84 | (unique, 0x1000058b, 8) = cast((unique, 0x1000022a, 8)) | (unique, 0x1000058b, 8) | (unique, 0x1000022a, 8) | inferred |
| 121 | 0x66af88 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 122 | 0x66af8c | (unique, 0x24100, 8) = (register, 0x4060, 8) + (register, 0x40a8, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x40a8, 8) | exact |
| 123 | 0x66af90 | if ((register, 0x105, 1)) goto (ram, 0x66b00c, 1) |  | (ram, 0x66b00c, 1), (register, 0x105, 1) | inferred |
| 124 | 0x66af98 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000593, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000593, 4) | inferred |
| 125 | 0x66af98 | if ((unique, 0x2400, 1)) goto (ram, 0x66b020, 1) |  | (ram, 0x66b020, 1), (unique, 0x2400, 1) | inferred |
| 126 | 0x66af98 | (unique, 0x10000593, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000593, 4) | (unique, 0x48f00, 4) | inferred |
| 127 | 0x66af9c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 128 | 0x66af9c | (unique, 0x1000023a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x1000023a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 129 | 0x66af9c | (unique, 0xe300, 8) = ptradd((unique, 0x1000023a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000023a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 130 | 0x66afa0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 131 | 0x66afa4 | (register, 0x4020, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4020, 8) | (register, 0x4048, 4) | inferred |
| 132 | 0x66afa4 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 133 | 0x66afa8 | (unique, 0xda00, 8) = int_mult((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 134 | 0x66afa8 | (unique, 0x10000597, 8) = (register, 0x4008, 8) + (unique, 0xda00, 8) | (unique, 0x10000597, 8) | (register, 0x4008, 8), (unique, 0xda00, 8) | exact |
| 135 | 0x66afa8 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 136 | 0x66afa8 | (unique, 0xe300, 8) = cast((unique, 0x10000597, 8)) | (unique, 0xe300, 8) | (unique, 0x10000597, 8) | inferred |
| 137 | 0x66afac | (unique, 0x8800, 8) = int_mult((register, 0x4070, 8), (const, 0x80, 8)) | (unique, 0x8800, 8) | (register, 0x4070, 8), (const, 0x80, 8) | inferred |
| 138 | 0x66afac | (unique, 0x1000059f, 8) = (register, 0x4018, 8) + (unique, 0x8800, 8) | (unique, 0x1000059f, 8) | (register, 0x4018, 8), (unique, 0x8800, 8) | exact |
| 139 | 0x66afac | (unique, 0x24100, 8) = cast((unique, 0x1000059f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000059f, 8) | inferred |
| 140 | 0x66afb0 | if ((register, 0x105, 1)) goto (ram, 0x66b030, 1) |  | (ram, 0x66b030, 1), (register, 0x105, 1) | inferred |
| 141 | 0x66afb4 | (unique, 0x31600, 1) = int_equal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 142 | 0x66afb4 | if ((unique, 0x31600, 1)) goto (ram, 0x66b030, 1) |  | (ram, 0x66b030, 1), (unique, 0x31600, 1) | inferred |
| 143 | 0x66afb8 | (unique, 0x8800, 8) = int_mult((register, 0x4070, 8), (const, 0x80, 8)) | (unique, 0x8800, 8) | (register, 0x4070, 8), (const, 0x80, 8) | inferred |
| 144 | 0x66afb8 | (unique, 0x24100, 8) = (register, 0x4018, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4018, 8), (unique, 0x8800, 8) | exact |
| 145 | 0x66afbc | (unique, 0x24100, 8) = (register, 0x4090, 8) + (register, 0x4020, 8) | (unique, 0x24100, 8) | (register, 0x4090, 8), (register, 0x4020, 8) | exact |
| 146 | 0x66afc0 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4090, 8), (const, 0x80, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4090, 8), (const, 0x80, 8) | inferred |
| 147 | 0x66afc4 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x180, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x180, 8) | exact |
| 148 | 0x66afc8 | (unique, 0x1000048f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x1000048f, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 149 | 0x66afc8 | (unique, 0x100004b7, 8) = (register, 0x4020, 8) + (const, 0x1, 8) | (unique, 0x100004b7, 8) | (register, 0x4020, 8), (const, 0x1, 8) | exact |
| 150 | 0x66afc8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000048f, 8), (unique, 0x100004b7, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000048f, 8), (unique, 0x100004b7, 8), (const, 0x8, 8) | inferred |
| 151 | 0x66afcc | (unique, 0x10000503, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000503, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x66afcc | (unique, 0x10000533, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000533, 8) | (register, 0x4090, 8) | inferred |
| 153 | 0x66afd0 | (register, 0x4030, 8) = (register, 0x4018, 8) + (const, 0xfffffffffffffe80, 8) | (register, 0x4030, 8) | (register, 0x4018, 8), (const, 0xfffffffffffffe80, 8) | exact |
| 154 | 0x66afd0 | (register, 0x4018, 8) = phi((unique, 0x10000503, 8), (unique, 0x1000050b, 8)) | (register, 0x4018, 8) | (unique, 0x10000503, 8), (unique, 0x1000050b, 8) | inferred |
| 155 | 0x66afd0 | (register, 0x4020, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 156 | 0x66afd0 | (register, 0x4028, 8) = phi((unique, 0x10000533, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (unique, 0x10000533, 8), (register, 0x4028, 8) | inferred |
| 157 | 0x66afd4 | (register, 0x40f0, 8) = (register, 0x4018, 8) + (const, 0xffffffffffffff80, 8) | (register, 0x40f0, 8) | (register, 0x4018, 8), (const, 0xffffffffffffff80, 8) | exact |
| 158 | 0x66afd8 | (register, 0x4038, 8) = (register, 0x4018, 8) + (const, 0xffffffffffffff00, 8) | (register, 0x4038, 8) | (register, 0x4018, 8), (const, 0xffffffffffffff00, 8) | exact |
| 159 | 0x66afec | (register, 0x4028, 8) = (register, 0x4028, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 160 | 0x66aff0 | (unique, 0x23700, 8) = (register, 0x4018, 8) + (const, 0x200, 8) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x200, 8) | exact |
| 161 | 0x66aff4 | *((unique, 0x10000012, 8)) = (register, 0x4038, 8) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x4038, 8) | exact |
| 162 | 0x66aff4 | *((unique, 0xef00, 8)) = (register, 0x4030, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4030, 8) | exact |
| 163 | 0x66aff4 | *((unique, 0x1000001a, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001a, 8), (register, 0x4018, 8) | exact |
| 164 | 0x66aff4 | *((register, 0x4020, 8)) = (register, 0x40f0, 8) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x40f0, 8) | exact |
| 165 | 0x66aff4 | (unique, 0xef00, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 166 | 0x66aff4 | (unique, 0x10000012, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 167 | 0x66aff4 | (unique, 0x1000001a, 8) = ptradd((register, 0x4020, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (register, 0x4020, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 168 | 0x66aff8 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 169 | 0x66affc | (unique, 0x31400, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 170 | 0x66affc | if ((unique, 0x31400, 1)) goto (ram, 0x66afd0, 1) |  | (ram, 0x66afd0, 1), (unique, 0x31400, 1) | inferred |
| 171 | 0x66affc | (unique, 0x1000050b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000050b, 8) | (unique, 0x23700, 8) | inferred |
| 172 | 0x66b000 | (register, 0x4018, 4) = subpiece((register, 0x4090, 8), (const, 0x0, 4)) | (register, 0x4018, 4) | (register, 0x4090, 8), (const, 0x0, 4) | inferred |
| 173 | 0x66b004 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 174 | 0x66b004 | if ((unique, 0x31300, 1)) goto (ram, 0x66b038, 1) |  | (ram, 0x66b038, 1), (unique, 0x31300, 1) | inferred |
| 175 | 0x66b004 | (unique, 0x100004fb, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100004fb, 8) | (unique, 0x24100, 8) | inferred |
| 176 | 0x66b00c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x66b00c | (register, 0x4018, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4018, 8) | (unique, 0x4cd00, 4) | inferred |
| 178 | 0x66b00c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x48, 8) | inferred |
| 179 | 0x66b014 | (unique, 0x5400, 1) = int_slessequal((register, 0x4018, 8), (unique, 0x24100, 8)) | (unique, 0x5400, 1) | (register, 0x4018, 8), (unique, 0x24100, 8) | inferred |
| 180 | 0x66b01c | if ((unique, 0x100004c8, 1)) goto (ram, 0x66af9c, 1) |  | (ram, 0x66af9c, 1), (unique, 0x100004c8, 1) | inferred |
| 181 | 0x66b01c | (unique, 0x100004c8, 1) = bool_or((unique, 0x5400, 1), (unique, 0x5600, 1)) | (unique, 0x100004c8, 1) | (unique, 0x5400, 1), (unique, 0x5600, 1) | inferred |
| 182 | 0x66b020 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 183 | 0x66b028 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 184 | 0x66b028 | if ((unique, 0x2400, 1)) goto (ram, 0x66b068, 1) |  | (ram, 0x66b068, 1), (unique, 0x2400, 1) | inferred |
| 185 | 0x66b030 | (register, 0x4018, 4) = copy((const, 0x0, 4)) | (register, 0x4018, 4) | (const, 0x0, 4) | inferred |
| 186 | 0x66b038 | (register, 0x4008, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4008, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 187 | 0x66b038 | (register, 0x4010, 8) = phi((unique, 0x100004fb, 8), (register, 0x4020, 8)) | (register, 0x4010, 8) | (unique, 0x100004fb, 8), (register, 0x4020, 8) | inferred |
| 188 | 0x66b038 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4) | inferred |
| 189 | 0x66b038 | (unique, 0x1000028a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x1000028a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 190 | 0x66b038 | (unique, 0x24100, 8) = ptradd((unique, 0x1000028a, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000028a, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 191 | 0x66b03c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4018, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4018, 4) | exact |
| 192 | 0x66b03c | (unique, 0x100004db, 8) = copy((register, 0x4008, 8)) | (unique, 0x100004db, 8) | (register, 0x4008, 8) | inferred |
| 193 | 0x66b03c | (unique, 0x100004eb, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100004eb, 8) | (unique, 0x24100, 8) | inferred |
| 194 | 0x66b040 | (register, 0x4008, 8) = phi((unique, 0x100004db, 8), (unique, 0x100004e3, 8)) | (register, 0x4008, 8) | (unique, 0x100004db, 8), (unique, 0x100004e3, 8) | inferred |
| 195 | 0x66b040 | (register, 0x4010, 8) = phi((unique, 0x100004eb, 8), (unique, 0x100004f3, 8)) | (register, 0x4010, 8) | (unique, 0x100004eb, 8), (unique, 0x100004f3, 8) | inferred |
| 196 | 0x66b040 | (register, 0x4018, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4018, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 197 | 0x66b040 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 198 | 0x66b044 | (unique, 0x78c00, 4) = (register, 0x4018, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4018, 4), (const, 0xffffffff, 4) | exact |
| 199 | 0x66b048 | *((register, 0x4010, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4008, 8) | exact |
| 200 | 0x66b048 | (register, 0x4010, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 201 | 0x66b050 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 202 | 0x66b050 | if ((unique, 0x31300, 1)) goto (ram, 0x66b040, 1) |  | (ram, 0x66b040, 1), (unique, 0x31300, 1) | inferred |
| 203 | 0x66b050 | (unique, 0x100004e3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004e3, 8) | (unique, 0x23700, 8) | inferred |
| 204 | 0x66b050 | (unique, 0x100004f3, 8) = copy((register, 0x4010, 8)) | (unique, 0x100004f3, 8) | (register, 0x4010, 8) | inferred |
| 205 | 0x66b054 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 206 | 0x66b058 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 207 | 0x66b058 | (register, 0x4048, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 208 | 0x66b064 | (unique, 0x2200, 1) = int_sless((unique, 0x100005a7, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (unique, 0x100005a7, 4), (unique, 0x48f00, 4) | inferred |
| 209 | 0x66b064 | if ((unique, 0x2200, 1)) goto (ram, 0x66b09c, 1) |  | (ram, 0x66b09c, 1), (unique, 0x2200, 1) | inferred |
| 210 | 0x66b064 | (unique, 0x1000053b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000053b, 4) | (unique, 0x48f00, 4) | inferred |
| 211 | 0x66b064 | (unique, 0x100005a7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005a7, 4) | (unique, 0x48f00, 4) | inferred |
| 212 | 0x66b068 | (unique, 0x67500, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 213 | 0x66b068 | (unique, 0x67600, 8) = int_right((register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 214 | 0x66b068 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 215 | 0x66b068 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 216 | 0x66b068 | (register, 0x4008, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4008, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 217 | 0x66b068 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 218 | 0x66b068 | (register, 0x4010, 4) = phi((unique, 0x1000053b, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x1000053b, 4), (register, 0x4010, 4) | inferred |
| 219 | 0x66b06c | (unique, 0x100002aa, 8) = ptradd((register, 0x40e0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002aa, 8) | (register, 0x40e0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 220 | 0x66b06c | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x8, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100002aa, 8), (const, 0x8, 8) | inferred |
| 221 | 0x66b06c | (unique, 0x100005b3, 8) = (unique, 0x100005ab, 8) + (register, 0x4008, 8) | (unique, 0x100005b3, 8) | (unique, 0x100005ab, 8), (register, 0x4008, 8) | exact |
| 222 | 0x66b06c | (unique, 0x100005ab, 8) = cast((unique, 0x100002b2, 8)) | (unique, 0x100005ab, 8) | (unique, 0x100002b2, 8) | inferred |
| 223 | 0x66b06c | (unique, 0x24100, 8) = cast((unique, 0x100005b3, 8)) | (unique, 0x24100, 8) | (unique, 0x100005b3, 8) | inferred |
| 224 | 0x66b070 | (unique, 0x100002ca, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x100002ca, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 225 | 0x66b070 | (unique, 0x100005c3, 8) = (unique, 0x100005bb, 8) + (register, 0x4008, 8) | (unique, 0x100005c3, 8) | (unique, 0x100005bb, 8), (register, 0x4008, 8) | exact |
| 226 | 0x66b070 | (unique, 0x10000513, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000513, 8) | (unique, 0x24100, 8) | inferred |
| 227 | 0x66b070 | (unique, 0x10000523, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000523, 8) | (unique, 0x24100, 8) | inferred |
| 228 | 0x66b070 | (unique, 0x100005bb, 8) = cast((unique, 0x100002ca, 8)) | (unique, 0x100005bb, 8) | (unique, 0x100002ca, 8) | inferred |
| 229 | 0x66b070 | (unique, 0x24100, 8) = cast((unique, 0x100005c3, 8)) | (unique, 0x24100, 8) | (unique, 0x100005c3, 8) | inferred |
| 230 | 0x66b074 | (unique, 0x100005cb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005cb, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 231 | 0x66b074 | (register, 0x4018, 8) = phi((unique, 0x10000513, 8), (unique, 0x1000051b, 8)) | (register, 0x4018, 8) | (unique, 0x10000513, 8), (unique, 0x1000051b, 8) | inferred |
| 232 | 0x66b074 | (register, 0x4020, 8) = phi((unique, 0x10000523, 8), (unique, 0x1000052b, 8)) | (register, 0x4020, 8) | (unique, 0x10000523, 8), (unique, 0x1000052b, 8) | inferred |
| 233 | 0x66b074 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 234 | 0x66b074 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 235 | 0x66b074 | (register, 0x4018, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 236 | 0x66b074 | (register, 0x4008, 8) = cast((unique, 0x100005cb, 8)) | (register, 0x4008, 8) | (unique, 0x100005cb, 8) | inferred |
| 237 | 0x66b078 | (unique, 0x100005d3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005d3, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 238 | 0x66b078 | (unique, 0xcb00, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 239 | 0x66b078 | (register, 0x4028, 8) = cast((unique, 0x100005d3, 8)) | (register, 0x4028, 8) | (unique, 0x100005d3, 8) | inferred |
| 240 | 0x66b07c | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 241 | 0x66b080 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 242 | 0x66b080 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 243 | 0x66b080 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 244 | 0x66b084 | *((register, 0x4020, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4008, 8) | exact |
| 245 | 0x66b084 | (register, 0x4020, 8) = ptradd((register, 0x4020, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 246 | 0x66b088 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 247 | 0x66b08c | *((register, 0x4008, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a500, 2) | exact |
| 248 | 0x66b090 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 249 | 0x66b098 | (unique, 0x2400, 1) = int_sless((unique, 0x100005db, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x100005db, 4), (unique, 0x48f00, 4) | inferred |
| 250 | 0x66b098 | if ((unique, 0x2400, 1)) goto (ram, 0x66b074, 1) |  | (ram, 0x66b074, 1), (unique, 0x2400, 1) | inferred |
| 251 | 0x66b098 | (unique, 0x1000051b, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000051b, 8) | (register, 0x4018, 8) | inferred |
| 252 | 0x66b098 | (unique, 0x1000052b, 8) = copy((register, 0x4020, 8)) | (unique, 0x1000052b, 8) | (register, 0x4020, 8) | inferred |
| 253 | 0x66b098 | (unique, 0x100005db, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100005db, 4) | (unique, 0x22f00, 4) | inferred |
| 254 | 0x66b09c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x66b09c | (register, 0x4010, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4010, 8) | (unique, 0x4cd00, 4) | inferred |
| 256 | 0x66b09c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 257 | 0x66b09c | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 258 | 0x66b09c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x38, 8) | inferred |
| 259 | 0x66b0a0 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 260 | 0x66b0a8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4010, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 261 | 0x66b0a8 | if ((unique, 0x2400, 1)) goto (ram, 0x66af84, 1) |  | (ram, 0x66af84, 1), (unique, 0x2400, 1) | inferred |
| 262 | 0x66b0ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x66b0ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 264 | 0x66b0b0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 265 | 0x66b0b0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 266 | 0x66b0b0 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x48f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x48f00, 4) | inferred |
| 267 | 0x66b0b4 | (unique, 0xb700, 8) = int_sext((register, 0x4060, 4)) | (unique, 0xb700, 8) | (register, 0x4060, 4) | inferred |
| 268 | 0x66b0b8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 269 | 0x66b0b8 | if ((unique, 0x2400, 1)) goto (ram, 0x66af38, 1) |  | (ram, 0x66af38, 1), (unique, 0x2400, 1) | inferred |
| 270 | 0x66b0bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x66b0bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 272 | 0x66b0c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 273 | 0x66b0c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x66b0c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 275 | 0x66b0cc | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 276 | 0x66b0d4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 277 | 0x66b0d4 | if ((unique, 0x31500, 1)) goto (ram, 0x66b134, 1) |  | (ram, 0x66b134, 1), (unique, 0x31500, 1) | inferred |
| 278 | 0x66b0d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x66b0d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 280 | 0x66b0dc | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 281 | 0x66b0e0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 282 | 0x66b0e4 | if ((register, 0x105, 1)) goto (ram, 0x66af24, 1) |  | (ram, 0x66af24, 1), (register, 0x105, 1) | inferred |
| 283 | 0x66b0ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 284 | 0x66b0ec | (unique, 0x1000031a, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000031a, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 285 | 0x66b0ec | (unique, 0x10000322, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x8, 8)) | (unique, 0x10000322, 8) | (unique, 0x1000031a, 8), (const, 0x8, 8) | inferred |
| 286 | 0x66b0ec | (unique, 0x100005ff, 8) = (unique, 0x100005f7, 8) + (const, 0x4, 8) | (unique, 0x100005ff, 8) | (unique, 0x100005f7, 8), (const, 0x4, 8) | exact |
| 287 | 0x66b0ec | (unique, 0x100005f7, 8) = cast((unique, 0x10000322, 8)) | (unique, 0x100005f7, 8) | (unique, 0x10000322, 8) | inferred |
| 288 | 0x66b0ec | (unique, 0xc000, 8) = cast((unique, 0x100005ff, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ff, 8) | inferred |
| 289 | 0x66b0f0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 290 | 0x66b0f4 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 291 | 0x66b0f8 | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 292 | 0x66b0fc | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 293 | 0x66b100 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 294 | 0x66b100 | (unique, 0x10000332, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000332, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 295 | 0x66b100 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 296 | 0x66b100 | (unique, 0x1000060f, 8) = (unique, 0x10000607, 8) + (const, 0x4, 8) | (unique, 0x1000060f, 8) | (unique, 0x10000607, 8), (const, 0x4, 8) | exact |
| 297 | 0x66b100 | (unique, 0x10000607, 8) = cast((unique, 0x1000033a, 8)) | (unique, 0x10000607, 8) | (unique, 0x1000033a, 8) | inferred |
| 298 | 0x66b100 | (unique, 0xc000, 8) = cast((unique, 0x1000060f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060f, 8) | inferred |
| 299 | 0x66b104 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 300 | 0x66b104 | if ((unique, 0x2400, 1)) goto (ram, 0x66af18, 1) |  | (ram, 0x66af18, 1), (unique, 0x2400, 1) | inferred |
| 301 | 0x66b110 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000617, 8) | exact |
| 302 | 0x66b110 | (unique, 0x1000034a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 303 | 0x66b110 | (register, 0x40b0, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 304 | 0x66b110 | (unique, 0x10000617, 8) = cast((unique, 0x1000034a, 8)) | (unique, 0x10000617, 8) | (unique, 0x1000034a, 8) | inferred |
| 305 | 0x66b114 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 306 | 0x66b118 | *((unique, 0x1000061f, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000061f, 8), (unique, 0x22f00, 4) | exact |
| 307 | 0x66b118 | (unique, 0x1000035a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 308 | 0x66b118 | (unique, 0x1000061f, 8) = cast((unique, 0x1000035a, 8)) | (unique, 0x1000061f, 8) | (unique, 0x1000035a, 8) | inferred |
| 309 | 0x66b11c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x66b11c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 311 | 0x66b120 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 312 | 0x66b120 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 313 | 0x66b128 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 314 | 0x66b128 | if ((unique, 0x2b00, 1)) goto (ram, 0x66b144, 1) |  | (ram, 0x66b144, 1), (unique, 0x2b00, 1) | inferred |
| 315 | 0x66b12c | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 316 | 0x66b130 | branch((ram, 0x66b168, 1)) |  | (ram, 0x66b168, 1) | inferred |
| 317 | 0x66b13c | *((unique, 0xef00, 8)) = (register, 0x40c8, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40c8, 4) | exact |
| 318 | 0x66b13c | *((unique, 0x100005ef, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ef, 8), (register, 0x40a8, 4) | exact |
| 319 | 0x66b13c | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 320 | 0x66b13c | (unique, 0x10000372, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000372, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 321 | 0x66b13c | (unique, 0x1000037a, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 322 | 0x66b13c | (unique, 0x100005e7, 8) = (unique, 0x100005df, 8) + (const, 0x4, 8) | (unique, 0x100005e7, 8) | (unique, 0x100005df, 8), (const, 0x4, 8) | exact |
| 323 | 0x66b13c | (unique, 0x1000038a, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000038a, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 324 | 0x66b13c | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000038a, 8), (const, 0x8, 8) | inferred |
| 325 | 0x66b13c | (unique, 0x100005df, 8) = cast((unique, 0x1000037a, 8)) | (unique, 0x100005df, 8) | (unique, 0x1000037a, 8) | inferred |
| 326 | 0x66b13c | (unique, 0xef00, 8) = cast((unique, 0x100005e7, 8)) | (unique, 0xef00, 8) | (unique, 0x100005e7, 8) | inferred |
| 327 | 0x66b13c | (unique, 0x100005ef, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x100005ef, 8) | (unique, 0x73e00, 8) | inferred |
| 328 | 0x66b144 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 329 | 0x66b144 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 330 | 0x66b148 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000627, 8) | exact |
| 331 | 0x66b148 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 332 | 0x66b148 | (unique, 0x100003aa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x66b148 | (unique, 0x10000627, 8) = cast((unique, 0x100003aa, 8)) | (unique, 0x10000627, 8) | (unique, 0x100003aa, 8) | inferred |
| 334 | 0x66b14c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x66b14c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 336 | 0x66b150 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 337 | 0x66b154 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 338 | 0x66b158 | if ((register, 0x105, 1)) goto (ram, 0x66b164, 1) |  | (ram, 0x66b164, 1), (register, 0x105, 1) | inferred |
| 339 | 0x66b15c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 340 | 0x66b15c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 341 | 0x66b160 | branch((ram, 0x66b168, 1)) |  | (ram, 0x66b168, 1) | inferred |
| 342 | 0x66b164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 343 | 0x66b164 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x48, 8) | inferred |
| 344 | 0x66b168 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 345 | 0x66b16c | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 346 | 0x66b16c | (unique, 0x100003ca, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100003ca, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 347 | 0x66b16c | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x8, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100003ca, 8), (const, 0x8, 8) | inferred |
| 348 | 0x66b16c | (unique, 0x10000637, 8) = (unique, 0x1000062f, 8) + (const, 0x4, 8) | (unique, 0x10000637, 8) | (unique, 0x1000062f, 8), (const, 0x4, 8) | exact |
| 349 | 0x66b16c | (unique, 0x1000062f, 8) = cast((unique, 0x100003d2, 8)) | (unique, 0x1000062f, 8) | (unique, 0x100003d2, 8) | inferred |
| 350 | 0x66b16c | (unique, 0xc000, 8) = cast((unique, 0x10000637, 8)) | (unique, 0xc000, 8) | (unique, 0x10000637, 8) | inferred |
| 351 | 0x66b170 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 352 | 0x66b170 | (unique, 0x100003e2, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100003e2, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 353 | 0x66b170 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 354 | 0x66b170 | (unique, 0x10000647, 8) = (unique, 0x1000063f, 8) + (const, 0x4, 8) | (unique, 0x10000647, 8) | (unique, 0x1000063f, 8), (const, 0x4, 8) | exact |
| 355 | 0x66b170 | (unique, 0x1000063f, 8) = cast((unique, 0x100003ea, 8)) | (unique, 0x1000063f, 8) | (unique, 0x100003ea, 8) | inferred |
| 356 | 0x66b170 | (unique, 0xcb00, 8) = cast((unique, 0x10000647, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000647, 8) | inferred |
| 357 | 0x66b190 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 358 | 0x66b190 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 359 | 0x66b190 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 360 | 0x66b190 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x66ae54\n0x66ae8c"]
    BB1["Block 1\n0x66ae90\n0x66ae98"]
    BB2["Block 2\n0x66ae9c\n0x66aee0"]
    BB3["Block 3\n0x66aee4\n0x66aef0"]
    BB4["Block 4\n0x66aef4\n0x66af14"]
    BB5["Block 5\n0x66af18\n0x66af20"]
    BB6["Block 6\n0x66af24\n0x66af2c"]
    BB7["Block 7\n0x66af30\n0x66af34"]
    BB8["Block 8\n0x66af38\n0x66af50"]
    BB9["Block 9\n0x66af50\n0x66af50"]
    BB10["Block 10\n0x66af50\n0x66af58"]
    BB11["Block 11\n0x66af5c\n0x66af80"]
    BB12["Block 12\n0x66af84\n0x66af90"]
    BB13["Block 13\n0x66b00c\n0x66b01c"]
    BB14["Block 14\n0x66af94\n0x66af98"]
    BB15["Block 15\n0x66b020\n0x66b028"]
    BB16["Block 16\n0x66af9c\n0x66afb0"]
    BB17["Block 17\n0x66afb4\n0x66afb4"]
    BB18["Block 18\n0x66b030\n0x66b034"]
    BB19["Block 19\n0x66afb8\n0x66afcc"]
    BB20["Block 20\n0x66afd0\n0x66affc"]
    BB21["Block 21\n0x66b000\n0x66b004"]
    BB22["Block 22\n0x66b038\n0x66b03c"]
    BB23["Block 23\n0x66b040\n0x66b050"]
    BB24["Block 24\n0x66b054\n0x66b064"]
    BB25["Block 25\n0x66b068\n0x66b070"]
    BB26["Block 26\n0x66b074\n0x66b098"]
    BB27["Block 27\n0x66b09c\n0x66b0a8"]
    BB28["Block 28\n0x66b0ac\n0x66b0ac"]
    BB29["Block 29\n0x66b0b0\n0x66b0b8"]
    BB30["Block 30\n0x66b0bc\n0x66b0d4"]
    BB31["Block 31\n0x66b134\n0x66b190"]
    BB32["Block 32\n0x66b0d8\n0x66b0e4"]
    BB33["Block 33\n0x66b0e8\n0x66b0ec"]
    BB34["Block 34\n0x66b0f0\n0x66b104"]
    BB35["Block 35\n0x66b110\n0x66b128"]
    BB36["Block 36\n0x66b144\n0x66b158"]
    BB37["Block 37\n0x66b164\n0x66b164"]
    BB38["Block 38\n0x66b15c\n0x66b160"]
    BB39["Block 39\n0x66b12c\n0x66b130"]
    BB40["Block 40\n0x66b168\n0x66b190"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB35
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB34
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB30
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB29
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB25
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB12
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB8
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB6
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB5
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66ae54 | 0x66ae8c | 0 | 2 |
| 1 | 0x66ae90 | 0x66ae98 | 1 | 1 |
| 2 | 0x66ae9c | 0x66aee0 | 2 | 2 |
| 3 | 0x66aee4 | 0x66aef0 | 2 | 2 |
| 4 | 0x66aef4 | 0x66af14 | 1 | 1 |
| 5 | 0x66af18 | 0x66af20 | 2 | 2 |
| 6 | 0x66af24 | 0x66af2c | 2 | 2 |
| 7 | 0x66af30 | 0x66af34 | 1 | 1 |
| 8 | 0x66af38 | 0x66af50 | 2 | 2 |
| 9 | 0x66af50 | 0x66af50 | 1 | 1 |
| 10 | 0x66af50 | 0x66af58 | 2 | 2 |
| 11 | 0x66af5c | 0x66af80 | 1 | 1 |
| 12 | 0x66af84 | 0x66af90 | 2 | 2 |
| 13 | 0x66b00c | 0x66b01c | 1 | 2 |
| 14 | 0x66af94 | 0x66af98 | 1 | 2 |
| 15 | 0x66b020 | 0x66b028 | 2 | 2 |
| 16 | 0x66af9c | 0x66afb0 | 2 | 2 |
| 17 | 0x66afb4 | 0x66afb4 | 1 | 2 |
| 18 | 0x66b030 | 0x66b034 | 2 | 1 |
| 19 | 0x66afb8 | 0x66afcc | 1 | 1 |
| 20 | 0x66afd0 | 0x66affc | 2 | 2 |
| 21 | 0x66b000 | 0x66b004 | 1 | 2 |
| 22 | 0x66b038 | 0x66b03c | 2 | 1 |
| 23 | 0x66b040 | 0x66b050 | 2 | 2 |
| 24 | 0x66b054 | 0x66b064 | 2 | 2 |
| 25 | 0x66b068 | 0x66b070 | 2 | 1 |
| 26 | 0x66b074 | 0x66b098 | 2 | 2 |
| 27 | 0x66b09c | 0x66b0a8 | 3 | 2 |
| 28 | 0x66b0ac | 0x66b0ac | 1 | 1 |
| 29 | 0x66b0b0 | 0x66b0b8 | 2 | 2 |
| 30 | 0x66b0bc | 0x66b0d4 | 2 | 2 |
| 31 | 0x66b134 | 0x66b190 | 1 | 0 |
| 32 | 0x66b0d8 | 0x66b0e4 | 1 | 2 |
| 33 | 0x66b0e8 | 0x66b0ec | 1 | 1 |
| 34 | 0x66b0f0 | 0x66b104 | 2 | 2 |
| 35 | 0x66b110 | 0x66b128 | 2 | 2 |
| 36 | 0x66b144 | 0x66b158 | 1 | 2 |
| 37 | 0x66b164 | 0x66b164 | 1 | 1 |
| 38 | 0x66b15c | 0x66b160 | 1 | 1 |
| 39 | 0x66b12c | 0x66b130 | 1 | 1 |
| 40 | 0x66b168 | 0x66b190 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x66ae54\n0x66ae8f"]
    BB1["Block 1\n0x66ae90\n0x66ae9b"]
    BB2["Block 2\n0x66ae9c\n0x66aee3"]
    BB3["Block 3\n0x66aee4\n0x66aef3"]
    BB4["Block 4\n0x66aef4\n0x66af17"]
    BB5["Block 5\n0x66af18\n0x66af23"]
    BB6["Block 6\n0x66af24\n0x66af2f"]
    BB7["Block 7\n0x66af30\n0x66af37"]
    BB8["Block 8\n0x66af38\n0x66af5b"]
    BB9["Block 9\n0x66af5c\n0x66af83"]
    BB10["Block 10\n0x66af84\n0x66af93"]
    BB11["Block 11\n0x66af94\n0x66af9b"]
    BB12["Block 12\n0x66af9c\n0x66afb3"]
    BB13["Block 13\n0x66afb4\n0x66afb7"]
    BB14["Block 14\n0x66afb8\n0x66afcf"]
    BB15["Block 15\n0x66afd0\n0x66afff"]
    BB16["Block 16\n0x66b000\n0x66b007"]
    BB17["Block 17\n0x66b008\n0x66b00b"]
    BB18["Block 18\n0x66b00c\n0x66b01f"]
    BB19["Block 19\n0x66b020\n0x66b02b"]
    BB20["Block 20\n0x66b02c\n0x66b02f"]
    BB21["Block 21\n0x66b030\n0x66b037"]
    BB22["Block 22\n0x66b038\n0x66b03f"]
    BB23["Block 23\n0x66b040\n0x66b053"]
    BB24["Block 24\n0x66b054\n0x66b067"]
    BB25["Block 25\n0x66b068\n0x66b073"]
    BB26["Block 26\n0x66b074\n0x66b09b"]
    BB27["Block 27\n0x66b09c\n0x66b0ab"]
    BB28["Block 28\n0x66b0ac\n0x66b0af"]
    BB29["Block 29\n0x66b0b0\n0x66b0bb"]
    BB30["Block 30\n0x66b0bc\n0x66b0d7"]
    BB31["Block 31\n0x66b0d8\n0x66b0e7"]
    BB32["Block 32\n0x66b0e8\n0x66b0ef"]
    BB33["Block 33\n0x66b0f0\n0x66b107"]
    BB34["Block 34\n0x66b108\n0x66b10b"]
    BB35["Block 35\n0x66b10c\n0x66b10f"]
    BB36["Block 36\n0x66b110\n0x66b12b"]
    BB37["Block 37\n0x66b12c\n0x66b133"]
    BB38["Block 38\n0x66b134\n0x66b143"]
    BB39["Block 39\n0x66b144\n0x66b15b"]
    BB40["Block 40\n0x66b15c\n0x66b163"]
    BB41["Block 41\n0x66b164\n0x66b167"]
    BB42["Block 42\n0x66b168\n0x66b173"]
    BB43["Block 43\n0x66b174\n0x66b193"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB35
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB33
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB30
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB29
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB24
    BB18 -->|"CONDITIONAL JUMP"| BB12
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB10
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB8
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB38
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB6
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB5
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB42
    BB38 -->|"UNCONDITIONAL JUMP"| BB43
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66ae54 | 0x66ae8f | 15 |
| 1 | 0x66ae90 | 0x66ae9b | 3 |
| 2 | 0x66ae9c | 0x66aee3 | 18 |
| 3 | 0x66aee4 | 0x66aef3 | 4 |
| 4 | 0x66aef4 | 0x66af17 | 9 |
| 5 | 0x66af18 | 0x66af23 | 3 |
| 6 | 0x66af24 | 0x66af2f | 3 |
| 7 | 0x66af30 | 0x66af37 | 2 |
| 8 | 0x66af38 | 0x66af5b | 9 |
| 9 | 0x66af5c | 0x66af83 | 10 |
| 10 | 0x66af84 | 0x66af93 | 4 |
| 11 | 0x66af94 | 0x66af9b | 2 |
| 12 | 0x66af9c | 0x66afb3 | 6 |
| 13 | 0x66afb4 | 0x66afb7 | 1 |
| 14 | 0x66afb8 | 0x66afcf | 6 |
| 15 | 0x66afd0 | 0x66afff | 12 |
| 16 | 0x66b000 | 0x66b007 | 2 |
| 17 | 0x66b008 | 0x66b00b | 1 |
| 18 | 0x66b00c | 0x66b01f | 5 |
| 19 | 0x66b020 | 0x66b02b | 3 |
| 20 | 0x66b02c | 0x66b02f | 1 |
| 21 | 0x66b030 | 0x66b037 | 2 |
| 22 | 0x66b038 | 0x66b03f | 2 |
| 23 | 0x66b040 | 0x66b053 | 5 |
| 24 | 0x66b054 | 0x66b067 | 5 |
| 25 | 0x66b068 | 0x66b073 | 3 |
| 26 | 0x66b074 | 0x66b09b | 10 |
| 27 | 0x66b09c | 0x66b0ab | 4 |
| 28 | 0x66b0ac | 0x66b0af | 1 |
| 29 | 0x66b0b0 | 0x66b0bb | 3 |
| 30 | 0x66b0bc | 0x66b0d7 | 7 |
| 31 | 0x66b0d8 | 0x66b0e7 | 4 |
| 32 | 0x66b0e8 | 0x66b0ef | 2 |
| 33 | 0x66b0f0 | 0x66b107 | 6 |
| 34 | 0x66b108 | 0x66b10b | 1 |
| 35 | 0x66b10c | 0x66b10f | 1 |
| 36 | 0x66b110 | 0x66b12b | 7 |
| 37 | 0x66b12c | 0x66b133 | 2 |
| 38 | 0x66b134 | 0x66b143 | 4 |
| 39 | 0x66b144 | 0x66b15b | 6 |
| 40 | 0x66b15c | 0x66b163 | 2 |
| 41 | 0x66b164 | 0x66b167 | 1 |
| 42 | 0x66b168 | 0x66b173 | 3 |
| 43 | 0x66b174 | 0x66b193 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 6 | 7 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 16 | 22 |
| 22 | 23 |
| 16 | 24 |
| 12 | 25 |
| 25 | 26 |
| 12 | 27 |
| 27 | 28 |
| 10 | 29 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 35 | 39 |
| 35 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | input_buf | typedef JSAMPIMAGE JSAMPARRAY * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000012, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000001a, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000061f, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100005ef, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    compress_output["compress_output"]
    None_callee[""]
    compress_output --->|"indirect"| None_callee
    None_callee[""]
    compress_output --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x66aecc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b0cc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ba00` | — | — | INDIRECTION | No | Yes |
| `0x8dd950` | — | — | DATA | No | Yes |
| `0x66aa30` | jpeg_write_coefficients | — | DATA | No | Yes |
