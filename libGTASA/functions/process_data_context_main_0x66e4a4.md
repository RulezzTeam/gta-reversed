# Function: `process_data_context_main`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66e4a4` |
| **Signature** | `void process_data_context_main(j_decompress_ptr cinfo, JSAMPARRAY output_buf, JDIMENSION * out_row_ctr, JDIMENSION out_rows_avail)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 201 |
| **Body Range** | `0x66e4a4` .. `0x66e7c7` |

## Function Metadata

**Comment:**

JDMAINCT.C:385
DWARF DIE: c89698
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66e4a4
 * Signature: void process_data_context_main(j_decompress_ptr cinfo, JSAMPARRAY output_buf, JDIMENSION * out_row_ctr, JDIMENSION out_rows_avail)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: JDIMENSION * | JDIMENSION
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: long | long
 * TYPE: jpeg_d_main_controller * | jpeg_d_main_controller
 * TYPE: jpeg_component_info * | jpeg_component_info
 */

/* JDMAINCT.C:385
   DWARF DIE: c89698
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void process_data_context_main
               (j_decompress_ptr cinfo,JSAMPARRAY output_buf,JDIMENSION *out_row_ctr,
               JDIMENSION out_rows_avail)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  jpeg_d_main_controller *pjVar11;
  jpeg_component_info *pjVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  jpeg_d_main_controller *pjVar18;
  
                    /* Unresolved local var: my_main_ptr.conflict main@[???] */
  pjVar18 = cinfo->main;
  if (*(char *)&pjVar18[3].start_pass == '\0') {
    iVar6 = (*cinfo->coef->decompress_data)
                      (cinfo,(JSAMPIMAGE)
                             (&pjVar18[3].process_data)[*(int *)&pjVar18[4].process_data]);
    if (iVar6 == 0) {
      return;
    }
    iVar6 = *(int *)((long)&pjVar18[5].start_pass + 4);
    *(undefined1 *)&pjVar18[3].start_pass = 1;
    *(int *)((long)&pjVar18[5].start_pass + 4) = iVar6 + 1;
  }
  iVar6 = *(int *)((long)&pjVar18[4].process_data + 4);
  if (iVar6 == 2) {
    (*cinfo->post->post_process_data)
              (cinfo,(JSAMPIMAGE)(&pjVar18[3].process_data)[*(int *)&pjVar18[4].process_data],
               (JDIMENSION *)((long)&pjVar18[3].start_pass + 4),
               *(JDIMENSION *)&pjVar18[5].start_pass,output_buf,out_row_ctr,out_rows_avail);
    if (*(uint *)((long)&pjVar18[3].start_pass + 4) < *(uint *)&pjVar18[5].start_pass) {
      return;
    }
    *(undefined4 *)((long)&pjVar18[4].process_data + 4) = 0;
    if (out_rows_avail <= *out_row_ctr) {
      return;
    }
  }
  else {
    if (iVar6 == 1) goto LAB_0066e664;
    if (iVar6 != 0) {
      return;
    }
  }
  *(undefined4 *)((long)&pjVar18[3].start_pass + 4) = 0;
  *(int *)&pjVar18[5].start_pass = cinfo->min_DCT_scaled_size + -1;
                    /* Begin: inline void set_bottom_pointers(j_decompress_ptr cinfo)
                       Unresolved local var: int ci@[???]
                       Unresolved local var: my_main_ptr.conflict main@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: int iMCUheight@[???]
                       Unresolved local var: int rows_left@[???]
                       Unresolved local var: int rgroup@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: JSAMPARRAY xbuf@[???] */
  if ((*(JDIMENSION *)((long)&pjVar18[5].start_pass + 4) == cinfo->total_iMCU_rows) &&
     (0 < cinfo->num_components)) {
    pjVar11 = cinfo->main;
    pjVar12 = cinfo->comp_info;
    lVar13 = 0;
    do {
      uVar3 = pjVar12->DCT_scaled_size * pjVar12->v_samp_factor;
      uVar5 = 0;
      if (uVar3 != 0) {
        uVar5 = pjVar12->downsampled_height / uVar3;
      }
      uVar5 = pjVar12->downsampled_height - uVar5 * uVar3;
      iVar6 = 0;
      if (cinfo->min_DCT_scaled_size != 0) {
        iVar6 = (int)uVar3 / cinfo->min_DCT_scaled_size;
      }
      if (uVar5 != 0) {
        uVar3 = uVar5;
      }
      if (lVar13 == 0) {
        iVar1 = 0;
        if (iVar6 != 0) {
          iVar1 = (int)(uVar3 - 1) / iVar6;
        }
        *(int *)&pjVar11[5].start_pass = iVar1 + 1;
      }
      if (0 < iVar6) {
        lVar16 = 0;
        lVar17 = *(long *)((&pjVar11[3].process_data)[*(int *)&pjVar11[4].process_data] + lVar13 * 8
                          );
        do {
          *(undefined8 *)(lVar17 + (long)(int)uVar3 * 8 + lVar16 * 8) =
               *(undefined8 *)(lVar17 + ((long)(int)uVar3 + -1) * 8);
          lVar16 = lVar16 + 1;
        } while (lVar16 < iVar6 << 1);
      }
      lVar13 = lVar13 + 1;
      pjVar12 = pjVar12 + 1;
    } while (lVar13 < cinfo->num_components);
  }
  *(undefined4 *)((long)&pjVar18[4].process_data + 4) = 1;
LAB_0066e664:
  (*cinfo->post->post_process_data)
            (cinfo,(JSAMPIMAGE)(&pjVar18[3].process_data)[*(int *)&pjVar18[4].process_data],
             (JDIMENSION *)((long)&pjVar18[3].start_pass + 4),*(JDIMENSION *)&pjVar18[5].start_pass,
             output_buf,out_row_ctr,out_rows_avail);
  if (*(uint *)&pjVar18[5].start_pass <= *(uint *)((long)&pjVar18[3].start_pass + 4)) {
    if (*(int *)((long)&pjVar18[5].start_pass + 4) == 1) {
                    /* Begin: inline void set_wraparound_pointers(j_decompress_ptr cinfo)
                       Unresolved local var: int ci@[???]
                       Unresolved local var: int M@[???]
                       Unresolved local var: my_main_ptr.conflict main@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int rgroup@[???]
                       Unresolved local var: JSAMPARRAY xbuf1@[???]
                       Unresolved local var: JSAMPARRAY xbuf0@[???] */
      iVar6 = cinfo->num_components;
      if (0 < iVar6) {
        iVar15 = cinfo->min_DCT_scaled_size;
        pjVar11 = cinfo->main;
        pjVar12 = cinfo->comp_info;
        lVar13 = 0;
        iVar1 = iVar15 + 1;
        iVar2 = iVar15 + 2;
        while( true ) {
          uVar3 = 0;
          if (iVar15 != 0) {
            uVar3 = (pjVar12->DCT_scaled_size * pjVar12->v_samp_factor) / iVar15;
          }
          if (0 < (int)uVar3) {
            uVar5 = uVar3 * iVar1;
            uVar4 = uVar3 * iVar2;
            uVar9 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
            lVar16 = *(long *)(pjVar11[4].start_pass + lVar13 * 8);
            lVar17 = *(long *)(pjVar11[3].process_data + lVar13 * 8);
            uVar7 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
            uVar8 = -(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3;
            uVar14 = 0;
            do {
              lVar10 = uVar14 * 8;
              uVar14 = uVar14 + 1;
              *(undefined8 *)((lVar17 - uVar9) + lVar10) = *(undefined8 *)(lVar17 + uVar8 + lVar10);
              *(undefined8 *)((lVar16 - uVar9) + lVar10) = *(undefined8 *)(lVar16 + uVar8 + lVar10);
              *(undefined8 *)(lVar17 + uVar7 + lVar10) = *(undefined8 *)(lVar17 + lVar10);
              *(undefined8 *)(lVar16 + uVar7 + lVar10) = *(undefined8 *)(lVar16 + lVar10);
            } while (uVar3 != uVar14);
            iVar6 = cinfo->num_components;
          }
          lVar13 = lVar13 + 1;
          if (iVar6 <= lVar13) break;
          iVar15 = cinfo->min_DCT_scaled_size;
          pjVar12 = pjVar12 + 1;
        }
      }
    }
    uVar3 = *(uint *)&pjVar18[4].process_data;
    *(undefined1 *)&pjVar18[3].start_pass = 0;
    *(uint *)&pjVar18[4].process_data = uVar3 ^ 1;
    *(int *)((long)&pjVar18[3].start_pass + 4) = cinfo->min_DCT_scaled_size + 1;
    iVar6 = cinfo->min_DCT_scaled_size;
    *(undefined4 *)((long)&pjVar18[4].process_data + 4) = 2;
    *(int *)&pjVar18[5].start_pass = iVar6 + 2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66e4bc` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66e4bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66e4cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000511, 8)` | Load value from memory address |
| 3 | `0x66e4cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x66e4cc` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x66e4cc` | **CAST** | `(unique, 0x10000511, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 6 | `0x66e4d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x66e4d0` | **CBRANCH** | `` | `(ram, 0x66e508, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x66e4d4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000519, 8)` | Load value from memory address |
| 9 | `0x66e4d4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x66e4d4` | **PTRADD** | `(unique, 0x1000010e, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x66e4d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66e4d4` | **CAST** | `(unique, 0x10000519, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 13 | `0x66e4d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x66e4d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x66e4e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x66e4e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66e4e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x66e4e8` | **PTRADD** | `(unique, 0x1000013e, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x66e4e8` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000013e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x66e4e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x66e4ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000521, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x66e4ec` | **CAST** | `(unique, 0x10000521, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x66e4f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x66e4f0` | **CBRANCH** | `` | `(ram, 0x66e7b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x66e4f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x66e4f4` | **PTRADD** | `(unique, 0x10000156, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x66e4f4` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x66e4f4` | **INT_ADD** | `(unique, 0x10000531, 8)` | `(unique, 0x10000529, 8), (const, 0x4, 8)` | Integer addition |
| 29 | `0x66e4f4` | **CAST** | `(unique, 0x10000529, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 30 | `0x66e4f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000531, 8)` | Type cast without changing bit representation |
| 31 | `0x66e4fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000539, 8), (const, 0x1, 1)` | Store value to memory address |
| 32 | `0x66e4fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x66e4fc` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x66e4fc` | **CAST** | `(unique, 0x10000539, 8)` | `(unique, 0x10000176, 8)` | Type cast without changing bit representation |
| 35 | `0x66e500` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x66e504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 37 | `0x66e504` | **PTRADD** | `(unique, 0x1000017e, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x66e504` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x66e504` | **INT_ADD** | `(unique, 0x10000549, 8)` | `(unique, 0x10000541, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x66e504` | **CAST** | `(unique, 0x10000541, 8)` | `(unique, 0x10000186, 8)` | Type cast without changing bit representation |
| 41 | `0x66e504` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000549, 8)` | Type cast without changing bit representation |
| 42 | `0x66e508` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x66e508` | **PTRADD** | `(unique, 0x10000196, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x66e508` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66e508` | **INT_ADD** | `(unique, 0x10000559, 8)` | `(unique, 0x10000551, 8), (const, 0x4, 8)` | Integer addition |
| 46 | `0x66e508` | **CAST** | `(unique, 0x10000551, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 47 | `0x66e508` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000559, 8)` | Type cast without changing bit representation |
| 48 | `0x66e50c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 49 | `0x66e510` | **CBRANCH** | `` | `(ram, 0x66e608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x66e514` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 51 | `0x66e518` | **CBRANCH** | `` | `(ram, 0x66e660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x66e51c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x66e51c` | **CBRANCH** | `` | `(ram, 0x66e7b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x66e524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x66e524` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x66e524` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x66e524` | **INT_ADD** | `(unique, 0x100005b9, 8)` | `(unique, 0x100005b1, 8), (const, 0x4, 8)` | Integer addition |
| 58 | `0x66e524` | **CAST** | `(unique, 0x100005b1, 8)` | `(unique, 0x100001b6, 8)` | Type cast without changing bit representation |
| 59 | `0x66e524` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005b9, 8)` | Type cast without changing bit representation |
| 60 | `0x66e528` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x66e528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x66e52c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 63 | `0x66e530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c1, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 64 | `0x66e530` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x66e530` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x66e530` | **CAST** | `(unique, 0x100005c1, 8)` | `(unique, 0x100001d6, 8)` | Type cast without changing bit representation |
| 67 | `0x66e534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x66e534` | **PTRADD** | `(unique, 0x100001de, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x66e534` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x66e534` | **INT_ADD** | `(unique, 0x100005d1, 8)` | `(unique, 0x100005c9, 8), (const, 0x4, 8)` | Integer addition |
| 71 | `0x66e534` | **CAST** | `(unique, 0x100005c9, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| 72 | `0x66e534` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005d1, 8)` | Type cast without changing bit representation |
| 73 | `0x66e538` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x66e538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x66e53c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 76 | `0x66e540` | **CBRANCH** | `` | `(ram, 0x66e5fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x66e544` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x66e544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x66e54c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 80 | `0x66e54c` | **CBRANCH** | `` | `(ram, 0x66e5fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x66e550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x66e550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x66e554` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x66e554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x66e558` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x66e55c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x66e55c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x66e55c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x66e55c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x66e560` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x66e560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x66e564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x66e564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x66e568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x66e568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x66e56c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 97 | `0x66e570` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x66e570` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x66e570` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x66e570` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x48f00, 4), (unique, 0x55e00, 4)` | Unsigned integer division |
| 101 | `0x66e570` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x66e574` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x55e00, 4)` | Integer multiplication |
| 103 | `0x66e574` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x48f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 104 | `0x66e578` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x66e57c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x66e57c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x66e57c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 108 | `0x66e57c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x100005d9, 4), (unique, 0x48f00, 4)` | Signed integer division |
| 109 | `0x66e57c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x66e57c` | **CAST** | `(unique, 0x100005d9, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 111 | `0x66e580` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x66e580` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000509, 4), (unique, 0x1000050d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x66e580` | **COPY** | `(unique, 0x10000509, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 114 | `0x66e580` | **COPY** | `(unique, 0x1000050d, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 115 | `0x66e584` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 116 | `0x66e584` | **CBRANCH** | `` | `(ram, 0x66e594, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x66e594` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer subtraction |
| 118 | `0x66e598` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x66e598` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x6bf00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x66e598` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 121 | `0x66e598` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x100005dd, 4), (unique, 0x6bf00, 4)` | Signed integer division |
| 122 | `0x66e598` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x66e598` | **CAST** | `(unique, 0x100005dd, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 124 | `0x66e59c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x6bf00, 4), (const, 0x1, 4)` | Integer addition |
| 125 | `0x66e5a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e1, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 126 | `0x66e5a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x66e5a0` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x66e5a0` | **CAST** | `(unique, 0x100005e1, 8)` | `(unique, 0x1000023e, 8)` | Type cast without changing bit representation |
| 129 | `0x66e5a8` | **INT_SLESS** | `(unique, 0x100004e6, 1)` | `(const, 0x0, 4), (unique, 0x6bf00, 4)` | Signed integer less-than (<) |
| 130 | `0x66e5a8` | **CBRANCH** | `` | `(ram, 0x66e5e8, 1), (unique, 0x100004e6, 1)` | Conditional branch based on boolean condition |
| 131 | `0x66e5ac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e9, 8)` | Load value from memory address |
| 132 | `0x66e5ac` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 133 | `0x66e5ac` | **PTRADD** | `(unique, 0x10000246, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x66e5ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000246, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x66e5ac` | **CAST** | `(unique, 0x100005e9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 136 | `0x66e5b0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x6bf00, 4), (const, 0x1, 4)` | Left bit shift |
| 137 | `0x66e5b4` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x100005f1, 4)` | Sign-extend integer to a larger bit-width |
| 138 | `0x66e5b4` | **CAST** | `(unique, 0x100005f1, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 139 | `0x66e5b8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x66e5c0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x66e5c0` | **PTRADD** | `(unique, 0x10000266, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x66e5c0` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000266, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x66e5c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x66e5c4` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 145 | `0x66e5c8` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 146 | `0x66e5cc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer multiplication |
| 147 | `0x66e5cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x66e5cc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f5, 8)` | Load value from memory address |
| 149 | `0x66e5cc` | **CAST** | `(unique, 0x100005f5, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 150 | `0x66e5d0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100005fd, 4)` | Sign-extend integer to a larger bit-width |
| 151 | `0x66e5d0` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 152 | `0x66e5d0` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4068, 8), (unique, 0xb900, 8)` | Integer addition |
| 153 | `0x66e5d0` | **CAST** | `(unique, 0x100005fd, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 154 | `0x66e5d4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Integer multiplication |
| 155 | `0x66e5d4` | **INT_ADD** | `(unique, 0x10000601, 8)` | `(register, 0x4068, 8), (unique, 0xda00, 8)` | Integer addition |
| 156 | `0x66e5d4` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 157 | `0x66e5d4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x66e5d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000601, 8)` | Type cast without changing bit representation |
| 159 | `0x66e5d8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 160 | `0x66e5d8` | **INT_ADD** | `(unique, 0x10000609, 8)` | `(unique, 0x22800, 8), (unique, 0xda00, 8)` | Integer addition |
| 161 | `0x66e5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 162 | `0x66e5d8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000609, 8)` | Type cast without changing bit representation |
| 163 | `0x66e5dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 164 | `0x66e5e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4078, 8)` | Signed integer less-than (<) |
| 165 | `0x66e5e4` | **CBRANCH** | `` | `(ram, 0x66e5d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 166 | `0x66e5e8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x66e5e8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 168 | `0x66e5e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x66e5ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 170 | `0x66e5f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x66e5f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 172 | `0x66e5f8` | **CBRANCH** | `` | `(ram, 0x66e55c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 173 | `0x66e600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 174 | `0x66e600` | **PTRADD** | `(unique, 0x1000028e, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x66e600` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x1000028e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x66e600` | **INT_ADD** | `(unique, 0x10000619, 8)` | `(unique, 0x10000611, 8), (const, 0x4, 8)` | Integer addition |
| 177 | `0x66e600` | **CAST** | `(unique, 0x10000611, 8)` | `(unique, 0x10000296, 8)` | Type cast without changing bit representation |
| 178 | `0x66e600` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000619, 8)` | Type cast without changing bit representation |
| 179 | `0x66e604` | **BRANCH** | `` | `(ram, 0x66e664, 1)` | Unconditional jump to target address |
| 180 | `0x66e608` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000561, 8)` | Load value from memory address |
| 181 | `0x66e608` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 182 | `0x66e608` | **PTRADD** | `(unique, 0x100002a6, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x66e608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x66e608` | **CAST** | `(unique, 0x10000561, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 185 | `0x66e60c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x66e60c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x66e610` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000569, 8)` | Load value from memory address |
| 188 | `0x66e610` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x66e610` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x66e610` | **CAST** | `(unique, 0x10000569, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 191 | `0x66e614` | **PTRADD** | `(unique, 0x100002ce, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x66e614` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x66e614` | **INT_ADD** | `(unique, 0x10000579, 8)` | `(unique, 0x10000571, 8), (const, 0x4, 8)` | Integer addition |
| 194 | `0x66e614` | **CAST** | `(unique, 0x10000571, 8)` | `(unique, 0x100002d6, 8)` | Type cast without changing bit representation |
| 195 | `0x66e614` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000579, 8)` | Type cast without changing bit representation |
| 196 | `0x66e61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x66e61c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x66e620` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x66e620` | **PTRADD** | `(unique, 0x100002fe, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x66e620` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100002fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x66e620` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000306, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x66e638` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000581, 8)...` | Indirect (virtual/computed) function call |
| 203 | `0x66e638` | **CAST** | `(unique, 0x10000581, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 204 | `0x66e63c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x66e63c` | **PTRADD** | `(unique, 0x10000316, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x66e63c` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x66e63c` | **INT_ADD** | `(unique, 0x10000591, 8)` | `(unique, 0x10000589, 8), (const, 0x4, 8)` | Integer addition |
| 208 | `0x66e63c` | **CAST** | `(unique, 0x10000589, 8)` | `(unique, 0x1000031e, 8)` | Type cast without changing bit representation |
| 209 | `0x66e63c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000591, 8)` | Type cast without changing bit representation |
| 210 | `0x66e640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000599, 8)` | Load value from memory address |
| 211 | `0x66e640` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x66e640` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x66e640` | **CAST** | `(unique, 0x10000599, 8)` | `(unique, 0x10000336, 8)` | Type cast without changing bit representation |
| 214 | `0x66e644` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 215 | `0x66e648` | **CBRANCH** | `` | `(ram, 0x66e7b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 216 | `0x66e64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 217 | `0x66e64c` | **PTRADD** | `(unique, 0x1000033e, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x66e64c` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x1000033e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x66e64c` | **INT_ADD** | `(unique, 0x100005a9, 8)` | `(unique, 0x100005a1, 8), (const, 0x4, 8)` | Integer addition |
| 220 | `0x66e64c` | **CAST** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000346, 8)` | Type cast without changing bit representation |
| 221 | `0x66e64c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005a9, 8)` | Type cast without changing bit representation |
| 222 | `0x66e650` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 223 | `0x66e654` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4018, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 224 | `0x66e658` | **CBRANCH** | `` | `(ram, 0x66e524, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 225 | `0x66e664` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000631, 8)` | Load value from memory address |
| 226 | `0x66e664` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 227 | `0x66e664` | **PTRADD** | `(unique, 0x10000356, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x66e664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000356, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x66e664` | **PTRADD** | `(unique, 0x10000366, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x66e664` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x66e664` | **INT_ADD** | `(unique, 0x10000629, 8)` | `(unique, 0x10000621, 8), (const, 0x4, 8)` | Integer addition |
| 232 | `0x66e664` | **CAST** | `(unique, 0x10000621, 8)` | `(unique, 0x1000036e, 8)` | Type cast without changing bit representation |
| 233 | `0x66e664` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000629, 8)` | Type cast without changing bit representation |
| 234 | `0x66e664` | **CAST** | `(unique, 0x10000631, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 235 | `0x66e668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x66e668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x66e66c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000639, 8)` | Load value from memory address |
| 238 | `0x66e66c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x66e66c` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x66e66c` | **CAST** | `(unique, 0x10000639, 8)` | `(unique, 0x1000038e, 8)` | Type cast without changing bit representation |
| 241 | `0x66e678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x66e678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x66e67c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x66e67c` | **PTRADD** | `(unique, 0x100003ae, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x66e67c` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100003ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x66e67c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003b6, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x66e690` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000641, 8)...` | Indirect (virtual/computed) function call |
| 248 | `0x66e690` | **CAST** | `(unique, 0x10000641, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 249 | `0x66e694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x66e694` | **PTRADD** | `(unique, 0x100003c6, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x66e694` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x66e694` | **INT_ADD** | `(unique, 0x10000651, 8)` | `(unique, 0x10000649, 8), (const, 0x4, 8)` | Integer addition |
| 253 | `0x66e694` | **CAST** | `(unique, 0x10000649, 8)` | `(unique, 0x100003ce, 8)` | Type cast without changing bit representation |
| 254 | `0x66e694` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000651, 8)` | Type cast without changing bit representation |
| 255 | `0x66e698` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000659, 8)` | Load value from memory address |
| 256 | `0x66e698` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x66e698` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x66e698` | **CAST** | `(unique, 0x10000659, 8)` | `(unique, 0x100003e6, 8)` | Type cast without changing bit representation |
| 259 | `0x66e69c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 260 | `0x66e6a0` | **CBRANCH** | `` | `(ram, 0x66e7b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 261 | `0x66e6a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x66e6a4` | **PTRADD** | `(unique, 0x100003ee, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x66e6a4` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x66e6a4` | **INT_ADD** | `(unique, 0x10000669, 8)` | `(unique, 0x10000661, 8), (const, 0x4, 8)` | Integer addition |
| 265 | `0x66e6a4` | **CAST** | `(unique, 0x10000661, 8)` | `(unique, 0x100003f6, 8)` | Type cast without changing bit representation |
| 266 | `0x66e6a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000669, 8)` | Type cast without changing bit representation |
| 267 | `0x66e6a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 268 | `0x66e6ac` | **CBRANCH** | `` | `(ram, 0x66e784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x66e6b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 270 | `0x66e6b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x66e6b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x66e6bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 273 | `0x66e6bc` | **CBRANCH** | `` | `(ram, 0x66e788, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 274 | `0x66e6c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 275 | `0x66e6c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x66e6c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x66e6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x66e6c8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 279 | `0x66e6c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x66e6cc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 281 | `0x66e6d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 282 | `0x66e6d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 283 | `0x66e6d8` | **BRANCH** | `` | `(ram, 0x66e6e4, 1)` | Unconditional jump to target address |
| 284 | `0x66e6dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 285 | `0x66e6e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x66e6e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 287 | `0x66e6e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x66e6e4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x66e6e4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x48f00, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x66e6e4` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x66e6e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x66e6e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x66e6e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x66e6ec` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 295 | `0x66e6f0` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 296 | `0x66e6f0` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 297 | `0x66e6f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 298 | `0x66e6f0` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x55e00, 4), (register, 0x4078, 4)` | Signed integer division |
| 299 | `0x66e6f0` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x6bf00, 4)` | Zero-extend integer to a larger bit-width |
| 300 | `0x66e6f0` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x66e6f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000671, 4)` | Signed integer less-than (<) |
| 302 | `0x66e6f8` | **CBRANCH** | `` | `(ram, 0x66e774, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 303 | `0x66e6f8` | **CAST** | `(unique, 0x10000671, 4)` | `(unique, 0x6bf00, 4)` | Type cast without changing bit representation |
| 304 | `0x66e6fc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 305 | `0x66e6fc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8)` | Load value from memory address |
| 306 | `0x66e6fc` | **PTRADD** | `(unique, 0x10000446, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x66e6fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000446, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x66e6fc` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x66e6fc` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x66e700` | **INT_MULT** | `(register, 0x4088, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 311 | `0x66e704` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 312 | `0x66e704` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 313 | `0x66e708` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 314 | `0x66e708` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 315 | `0x66e70c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x6bf00, 4)` | Zero-extend integer to a larger bit-width |
| 316 | `0x66e710` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4080, 8), (const, 0x3, 8)` | Left bit shift |
| 317 | `0x66e710` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000073, 4)` | Zero-extend integer to a larger bit-width |
| 318 | `0x66e710` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 319 | `0x66e710` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 320 | `0x66e710` | **INT_OR** | `(register, 0x4020, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 321 | `0x66e710` | **INT_RIGHT** | `(unique, 0x10000073, 4)` | `(unique, 0x6bf00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 322 | `0x66e714` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4088, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x66e714` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000675, 8)` | Load value from memory address |
| 324 | `0x66e714` | **CAST** | `(unique, 0x10000675, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 325 | `0x66e718` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (register, 0x4088, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x66e718` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x1000067d, 8)` | Load value from memory address |
| 327 | `0x66e718` | **CAST** | `(unique, 0x1000067d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 328 | `0x66e71c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4010, 8), (const, 0x3, 8)` | Left bit shift |
| 329 | `0x66e71c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000083, 4)` | Zero-extend integer to a larger bit-width |
| 330 | `0x66e71c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 331 | `0x66e71c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 332 | `0x66e71c` | **INT_OR** | `(register, 0x4000, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 333 | `0x66e71c` | **INT_RIGHT** | `(unique, 0x10000083, 4)` | `(unique, 0x55e00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 334 | `0x66e720` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4008, 8), (const, 0x3, 8)` | Left bit shift |
| 335 | `0x66e720` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000093, 4)` | Zero-extend integer to a larger bit-width |
| 336 | `0x66e720` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 337 | `0x66e720` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 338 | `0x66e720` | **INT_OR** | `(register, 0x4010, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 339 | `0x66e720` | **INT_RIGHT** | `(unique, 0x10000093, 4)` | `(unique, 0x55e00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 340 | `0x66e724` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 341 | `0x66e728` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (register, 0x4000, 8)` | Integer addition |
| 342 | `0x66e72c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (register, 0x4000, 8)` | Integer addition |
| 343 | `0x66e730` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (register, 0x4010, 8)` | Integer addition |
| 344 | `0x66e734` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (register, 0x4010, 8)` | Integer addition |
| 345 | `0x66e738` | **INT_SUB** | `(register, 0x4018, 8)` | `(register, 0x4080, 8), (register, 0x4020, 8)` | Integer subtraction |
| 346 | `0x66e73c` | **INT_SUB** | `(register, 0x4020, 8)` | `(register, 0x4088, 8), (register, 0x4020, 8)` | Integer subtraction |
| 347 | `0x66e740` | **INT_MULT** | `(register, 0x4028, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Integer multiplication |
| 348 | `0x66e740` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x66e744` | **INT_ADD** | `(unique, 0x10000685, 8)` | `(unique, 0x24100, 8), (register, 0x4028, 8)` | Integer addition |
| 350 | `0x66e744` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 351 | `0x66e744` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000685, 8)` | Type cast without changing bit representation |
| 352 | `0x66e748` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 353 | `0x66e74c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 354 | `0x66e750` | **INT_ADD** | `(unique, 0x1000068d, 8)` | `(register, 0x4020, 8), (register, 0x4028, 8)` | Integer addition |
| 355 | `0x66e750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 8)` | Store value to memory address |
| 356 | `0x66e750` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000068d, 8)` | Type cast without changing bit representation |
| 357 | `0x66e754` | **INT_ADD** | `(unique, 0x10000695, 8)` | `(unique, 0x24100, 8), (register, 0x4028, 8)` | Integer addition |
| 358 | `0x66e754` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 359 | `0x66e754` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000695, 8)` | Type cast without changing bit representation |
| 360 | `0x66e758` | **INT_ADD** | `(unique, 0x1000069d, 8)` | `(register, 0x4018, 8), (register, 0x4028, 8)` | Integer addition |
| 361 | `0x66e758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 8)` | Store value to memory address |
| 362 | `0x66e758` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000069d, 8)` | Type cast without changing bit representation |
| 363 | `0x66e75c` | **INT_ADD** | `(unique, 0x100006a5, 8)` | `(register, 0x4088, 8), (register, 0x4028, 8)` | Integer addition |
| 364 | `0x66e75c` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 365 | `0x66e75c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006a5, 8)` | Type cast without changing bit representation |
| 366 | `0x66e760` | **INT_ADD** | `(unique, 0x100006ad, 8)` | `(unique, 0x24100, 8), (register, 0x4028, 8)` | Integer addition |
| 367 | `0x66e760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 8)` | Store value to memory address |
| 368 | `0x66e760` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006ad, 8)` | Type cast without changing bit representation |
| 369 | `0x66e764` | **INT_ADD** | `(unique, 0x100006b5, 8)` | `(register, 0x4080, 8), (register, 0x4028, 8)` | Integer addition |
| 370 | `0x66e764` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 371 | `0x66e764` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006b5, 8)` | Type cast without changing bit representation |
| 372 | `0x66e768` | **INT_ADD** | `(unique, 0x100006bd, 8)` | `(unique, 0x24100, 8), (register, 0x4028, 8)` | Integer addition |
| 373 | `0x66e768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 8)` | Store value to memory address |
| 374 | `0x66e768` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006bd, 8)` | Type cast without changing bit representation |
| 375 | `0x66e76c` | **CBRANCH** | `` | `(ram, 0x66e740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 376 | `0x66e770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 377 | `0x66e770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x66e774` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 379 | `0x66e774` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x66e778` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 381 | `0x66e77c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0xb700, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 382 | `0x66e77c` | **CBRANCH** | `` | `(ram, 0x66e6dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 383 | `0x66e788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c5, 8)` | Load value from memory address |
| 384 | `0x66e788` | **PTRADD** | `(unique, 0x1000046e, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x66e788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x66e788` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x66e788` | **CAST** | `(unique, 0x100006c5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 388 | `0x66e78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006cd, 8), (const, 0x0, 1)` | Store value to memory address |
| 389 | `0x66e78c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x66e78c` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x66e78c` | **CAST** | `(unique, 0x100006cd, 8)` | `(unique, 0x1000048e, 8)` | Type cast without changing bit representation |
| 392 | `0x66e790` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 393 | `0x66e794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d5, 8), (unique, 0x3f800, 4)` | Store value to memory address |
| 394 | `0x66e794` | **PTRADD** | `(unique, 0x10000496, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x66e794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000496, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x66e794` | **CAST** | `(unique, 0x100006d5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 397 | `0x66e798` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 398 | `0x66e79c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 399 | `0x66e7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 400 | `0x66e7a0` | **PTRADD** | `(unique, 0x100004a6, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x66e7a0` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x66e7a0` | **INT_ADD** | `(unique, 0x100006e5, 8)` | `(unique, 0x100006dd, 8), (const, 0x4, 8)` | Integer addition |
| 403 | `0x66e7a0` | **CAST** | `(unique, 0x100006dd, 8)` | `(unique, 0x100004ae, 8)` | Type cast without changing bit representation |
| 404 | `0x66e7a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006e5, 8)` | Type cast without changing bit representation |
| 405 | `0x66e7a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 406 | `0x66e7ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 407 | `0x66e7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x2, 4)` | Store value to memory address |
| 408 | `0x66e7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fd, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 409 | `0x66e7b0` | **PTRADD** | `(unique, 0x100004be, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x66e7b0` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0x100004be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x66e7b0` | **INT_ADD** | `(unique, 0x100006f5, 8)` | `(unique, 0x100006ed, 8), (const, 0x4, 8)` | Integer addition |
| 412 | `0x66e7b0` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x66e7b0` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x66e7b0` | **CAST** | `(unique, 0x100006ed, 8)` | `(unique, 0x100004c6, 8)` | Type cast without changing bit representation |
| 415 | `0x66e7b0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100006f5, 8)` | Type cast without changing bit representation |
| 416 | `0x66e7b0` | **CAST** | `(unique, 0x100006fd, 8)` | `(unique, 0x100004de, 8)` | Type cast without changing bit representation |
| 417 | `0x66e7c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 418 | `0x66e7c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 419 | `0x66e7c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 420 | `0x66e7c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 421 | `0x66e7c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_SUB | Integer subtraction |
| INT_SDIV | Signed integer division |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 343 | 387 | 44 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 723 | 1154 | 431 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 715 | 1154 | 439 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 718 | 1154 | 436 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 350 | 389 | 39 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 713 | 1994 | 1281 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 567 | 573 | 6 |
| uVar3 | (unique, 0x55e00, 4) | ? | — | 174 | 1988 | 1814 |
| uVar3 | (unique, 0x6bf00, 4) | ? | — | 367 | 2009 | 1642 |
| uVar3 | (unique, 0x6bf00, 4) | ? | — | 363 | 1159 | 796 |
| uVar3 | (unique, 0x6bf00, 4) | ? | — | 366 | 1159 | 793 |
| uVar3 | (unique, 0x10000509, 4) | ? | — | 1044 | 1961 | 917 |
| uVar3 | (unique, 0x1000050d, 4) | ? | — | 1044 | 1962 | 918 |
| uVar4 | (unique, 0x55e00, 4) | ? | — | 389 | 1730 | 1341 |
| uVar5 | (unique, 0x55700, 4) | ? | — | 182 | 1962 | 1780 |
| uVar5 | (unique, 0x55e00, 4) | ? | — | 387 | 1733 | 1346 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 181 | 1196 | 1015 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 176 | 1196 | 1020 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 179 | 1196 | 1017 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 66 | 75 | 9 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 82 | 106 | 24 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 311 | 1712 | 1401 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 542 | 1713 | 1171 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 590 | 596 | 6 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 653 | 1162 | 509 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 194 | 1162 | 968 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 197 | 1162 | 965 |
| iVar6 | (register, 0x4000, 4) | ? | — | 62 | 63 | 1 |
| iVar6 | (register, 0x4070, 4) | ? | — | 1712 | 1713 | 1 |
| iVar6 | (register, 0x4070, 4) | ? | — | 551 | 1713 | 1162 |
| uVar7 | (register, 0x4000, 8) | ? | — | 431 | 458 | 27 |
| uVar8 | (register, 0x4010, 8) | ? | — | 446 | 472 | 26 |
| cinfo | (register, 0x4000, 8) | ? | — | 62 | 1937 | 1875 |
| out_row_ctr | (register, 0x4010, 8) | ? | — | 277 | 804 | 527 |
| output_buf | (register, 0x4008, 8) | ? | — | 277 | 782 | 505 |
| out_rows_avail | (register, 0x4018, 4) | ? | — | 277 | 806 | 529 |
| lVar17 | (register, 0x4068, 8) | ? | — | 673 | 687 | 14 |
| lVar17 | (register, 0x4088, 8) | ? | — | 416 | 520 | 104 |
| pjVar18 | (register, 0x40c0, 8) | ? | — | 33 | 1948 | 1915 |
| uVar9 | (register, 0x4020, 8) | ? | — | 406 | 477 | 71 |
| lVar10 | (register, 0x4028, 8) | ? | — | 478 | 537 | 59 |
| pjVar11 | (register, 0x4040, 8) | ? | — | 158 | 1870 | 1712 |
| pjVar11 | (register, 0x4050, 8) | ? | — | 336 | 1932 | 1596 |
| pjVar12 | (unique, 0x23700, 8) | ? | — | 1482 | 1874 | 392 |
| pjVar12 | (unique, 0x23700, 8) | ? | — | 1516 | 1927 | 411 |
| pjVar12 | (register, 0x4048, 8) | ? | — | 1482 | 1874 | 392 |
| pjVar12 | (register, 0x4048, 8) | ? | — | 160 | 1482 | 1322 |
| pjVar12 | (register, 0x4058, 8) | ? | — | 1516 | 1929 | 413 |
| pjVar12 | (register, 0x4058, 8) | ? | — | 338 | 1516 | 1178 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 224 | 1493 | 1269 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 547 | 1483 | 936 |
| lVar13 | (register, 0x4048, 8) | ? | — | 386 | 1483 | 1097 |
| lVar13 | (register, 0x4048, 8) | ? | — | 339 | 1483 | 1144 |
| lVar13 | (register, 0x4050, 8) | ? | — | 203 | 1493 | 1290 |
| lVar13 | (register, 0x4050, 8) | ? | — | 161 | 1493 | 1332 |
| uVar14 | (unique, 0x23700, 8) | ? | — | 487 | 1576 | 1089 |
| uVar14 | (register, 0x4070, 8) | ? | — | 478 | 1576 | 1098 |
| uVar14 | (register, 0x4070, 8) | ? | — | 447 | 1576 | 1129 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 333 | 1717 | 1384 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 634 | 1717 | 1083 |
| iVar15 | (register, 0x4078, 4) | ? | — | 364 | 1717 | 1353 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 698 | 1514 | 816 |
| lVar16 | (register, 0x4058, 8) | ? | — | 692 | 1514 | 822 |
| lVar16 | (register, 0x4058, 8) | ? | — | 656 | 1514 | 858 |
| lVar16 | (register, 0x4080, 8) | ? | — | 411 | 531 | 120 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| out_row_ctr | JDIMENSION * | 1 |
| output_buf | typedef JSAMPARRAY JSAMPROW * | 1 |
| out_rows_avail | typedef JDIMENSION uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x6bf00, 4) | 0x66e598 | INT_ADD@0x66e59c |
| uVar3 | (unique, 0x3b200, 4) | 0x66e580 | INT_SUB@0x66e594, CAST@0x66e5b4, CAST@0x66e5d0 |
| uVar3 | (unique, 0x6bf00, 4) | 0x66e6f0 | INT_ZEXT@0x66e6f0, CAST@0x66e6f8, INT_MULT@0x66e704, INT_MULT@0x66e708, INT_ZEXT@0x66e7... |
| uVar5 | (unique, 0x82b00, 4) | 0x66e570 | INT_MULT@0x66e574 |
| iVar6 | (unique, 0x6bf00, 4) | 0x66e57c | INT_NOTEQUAL@0x66e598, INT_SDIV@0x66e598, INT_SLESS@0x66e5a8, INT_LEFT@0x66e5b0 |
| iVar6 | (register, 0x4070, 4) | 0x66e6e4 | MULTIEQUAL@0x66e774 |
| iVar6 | (register, 0x4070, 4) | 0x66e774 | MULTIEQUAL@0x66e6e4, INT_SEXT@0x66e778 |
| pjVar12 | (register, 0x4048, 8) | 0x66e55c | PTRSUB@0x66e55c, PTRSUB@0x66e560, PTRSUB@0x66e564, PTRADD@0x66e5f0 |
| pjVar12 | (register, 0x4058, 8) | 0x66e6e4 | PTRSUB@0x66e6e4, PTRSUB@0x66e6e8, PTRADD@0x66e6e0 |
| lVar13 | (register, 0x4048, 8) | 0x66e6e4 | INT_MULT@0x66e700, INT_ADD@0x66e774 |
| lVar13 | (register, 0x4050, 8) | 0x66e55c | INT_EQUAL@0x66e584, INT_MULT@0x66e5cc, INT_ADD@0x66e5ec |
| uVar14 | (register, 0x4070, 8) | 0x66e740 | INT_MULT@0x66e740, INT_ADD@0x66e748 |
| iVar15 | (register, 0x4078, 4) | 0x66e6e4 | INT_NOTEQUAL@0x66e6f0, INT_SDIV@0x66e6f0 |
| lVar16 | (register, 0x4058, 8) | 0x66e5d4 | INT_MULT@0x66e5d8, INT_ADD@0x66e5dc |

### SSA Def-Use Graph

Nodes: 65 | Edges: 239

## Decompiler AST

Nodes: 889 | Edges: 888

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66e4a4 | — |
| block_1 | BlockNode | B1 | 0x66e4d4 | — |
| block_2 | BlockNode | B2 | 0x66e7b4 | — |
| block_3 | BlockNode | B3 | 0x66e4f4 | — |
| block_4 | BlockNode | B4 | 0x66e508 | — |
| block_5 | BlockNode | B5 | 0x66e608 | — |
| block_6 | BlockNode | B6 | 0x66e7b4 | — |
| block_7 | BlockNode | B7 | 0x66e64c | — |
| block_8 | BlockNode | B8 | 0x66e7b4 | — |
| block_9 | BlockNode | B9 | 0x66e514 | — |
| block_10 | BlockNode | B10 | 0x66e51c | — |
| block_11 | BlockNode | B11 | 0x66e7b4 | — |
| block_12 | BlockNode | B12 | 0x66e524 | — |
| block_13 | BlockNode | B13 | 0x66e544 | — |
| block_14 | BlockNode | B14 | 0x66e550 | — |
| block_15 | BlockNode | B15 | 0x66e55c | — |
| block_16 | BlockNode | B16 | 0x66e570 | — |
| block_17 | BlockNode | B17 | 0x66e570 | — |
| block_18 | BlockNode | B18 | 0x66e57c | — |
| block_19 | BlockNode | B19 | 0x66e57c | — |
| block_20 | BlockNode | B20 | 0x66e580 | — |
| block_21 | BlockNode | B21 | 0x66e580 | — |
| block_22 | BlockNode | B22 | 0x66e594 | — |
| block_23 | BlockNode | B23 | 0x66e598 | — |
| block_24 | BlockNode | B24 | 0x66e598 | — |
| block_25 | BlockNode | B25 | 0x66e5a8 | — |
| block_26 | BlockNode | B26 | 0x66e5ac | — |
| block_27 | BlockNode | B27 | 0x66e5d4 | — |
| block_28 | BlockNode | B28 | 0x66e5e8 | — |
| block_29 | BlockNode | B29 | 0x66e5fc | — |
| block_30 | BlockNode | B30 | 0x66e664 | — |
| block_31 | BlockNode | B31 | 0x66e6a4 | — |
| block_32 | BlockNode | B32 | 0x66e6b0 | — |
| block_33 | BlockNode | B33 | 0x66e6c0 | — |
| block_34 | BlockNode | B34 | 0x66e6e4 | — |
| block_35 | BlockNode | B35 | 0x66e6f0 | — |
| block_36 | BlockNode | B36 | 0x66e6f0 | — |
| block_37 | BlockNode | B37 | 0x66e6fc | — |
| block_38 | BlockNode | B38 | 0x66e740 | — |
| block_39 | BlockNode | B39 | 0x66e770 | — |
| block_40 | BlockNode | B40 | 0x66e774 | — |
| block_41 | BlockNode | B41 | 0x66e6dc | — |
| block_42 | BlockNode | B42 | 0x66e788 | — |
| block_43 | BlockNode | B43 | 0x66e7b4 | — |
| stmt_0 | StmtNode | load | 0x66e4bc | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66e4bc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66e4cc | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000511, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66e4cc | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x66e4cc | 4 |
| expr_9 | ExprNode | (unique, 0x10000106, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66e4cc | 5 |
| expr_11 | ExprNode | (unique, 0x10000511, 8) (unique, 0x10000106, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66e4d0 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x66e4d0 | 7 |
| expr_15 | ExprNode | None (ram, 0x66e508, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | load | 0x66e4d4 | 8 |
| expr_17 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000519, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66e4d4 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x66e4d4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000010e, 8) (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66e4d4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66e4d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000519, 8) (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x66e4d8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66e4d8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_30 | StmtNode | load | 0x66e4e4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66e4e4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | load | 0x66e4e8 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66e4e8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000013e, 8) (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66e4e8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000013e, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66e4e8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | call | 0x66e4ec | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_44 | StmtNode | assignment | 0x66e4ec | 22 |
| expr_45 | ExprNode | (unique, 0x10000521, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66e4f0 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x66e4f0 | 24 |
| expr_49 | ExprNode | None (ram, 0x66e7b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | load | 0x66e4f4 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66e4f4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000156, 8) (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66e4f4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66e4f4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000531, 8) (unique, 0x10000529, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66e4f4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000529, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66e4f4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000531, 8) | — | — |
| stmt_62 | StmtNode | store | 0x66e4fc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000539, 8), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x66e4fc | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66e4fc | 33 |
| expr_67 | ExprNode | (unique, 0x10000176, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66e4fc | 34 |
| expr_69 | ExprNode | (unique, 0x10000539, 8) (unique, 0x10000176, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66e500 | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | store | 0x66e504 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x66e504 | 37 |
| expr_75 | ExprNode | (unique, 0x1000017e, 8) (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66e504 | 38 |
| expr_77 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66e504 | 39 |
| expr_79 | ExprNode | (unique, 0x10000549, 8) (unique, 0x10000541, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66e504 | 40 |
| expr_81 | ExprNode | (unique, 0x10000541, 8) (unique, 0x10000186, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66e504 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000549, 8) | — | — |
| stmt_84 | StmtNode | load | 0x66e508 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66e508 | 43 |
| expr_87 | ExprNode | (unique, 0x10000196, 8) (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x66e508 | 44 |
| expr_89 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66e508 | 45 |
| expr_91 | ExprNode | (unique, 0x10000559, 8) (unique, 0x10000551, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66e508 | 46 |
| expr_93 | ExprNode | (unique, 0x10000551, 8) (unique, 0x1000019e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66e508 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000559, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66e50c | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x66e510 | 49 |
| expr_99 | ExprNode | None (ram, 0x66e608, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x66e514 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x66e518 | 51 |
| expr_103 | ExprNode | None (ram, 0x66e660, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x66e51c | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x66e51c | 53 |
| expr_107 | ExprNode | None (ram, 0x66e7b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | store | 0x66e524 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x66e524 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ae, 8) (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66e524 | 56 |
| expr_113 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66e524 | 57 |
| expr_115 | ExprNode | (unique, 0x100005b9, 8) (unique, 0x100005b1, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66e524 | 58 |
| expr_117 | ExprNode | (unique, 0x100005b1, 8) (unique, 0x100001b6, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x66e524 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b9, 8) | — | — |
| stmt_120 | StmtNode | load | 0x66e528 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66e528 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66e52c | 62 |
| expr_125 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | store | 0x66e530 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c1, 8), (unique, 0x78c00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x66e530 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66e530 | 65 |
| expr_131 | ExprNode | (unique, 0x100001d6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66e530 | 66 |
| expr_133 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_134 | StmtNode | load | 0x66e534 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x66e534 | 68 |
| expr_137 | ExprNode | (unique, 0x100001de, 8) (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66e534 | 69 |
| expr_139 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x66e534 | 70 |
| expr_141 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x100005c9, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66e534 | 71 |
| expr_143 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66e534 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d1, 8) | — | — |
| stmt_146 | StmtNode | load | 0x66e538 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66e538 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x184, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66e53c | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x66e540 | 76 |
| expr_153 | ExprNode | None (ram, 0x66e5fc, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x66e544 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x66e544 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66e54c | 79 |
| expr_159 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x66e54c | 80 |
| expr_161 | ExprNode | None (ram, 0x66e5fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_162 | StmtNode | load | 0x66e550 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x66e550 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_166 | StmtNode | load | 0x66e554 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x66e554 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x66e558 | 85 |
| expr_171 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x66e55c | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x66e55c | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x66e55c | 88 |
| expr_177 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x66e55c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_180 | StmtNode | load | 0x66e560 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x66e560 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_184 | StmtNode | load | 0x66e564 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x66e564 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_188 | StmtNode | load | 0x66e568 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x66e568 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x66e56c | 96 |
| expr_193 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x66e570 | 97 |
| expr_195 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x66e570 | 98 |
| expr_197 | ExprNode | (unique, 0x82c00, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x66e570 | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x66e570 | 100 |
| expr_201 | ExprNode | (unique, 0x82b00, 4) (unique, 0x48f00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x66e570 | 101 |
| expr_203 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x66e574 | 102 |
| expr_205 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x66e574 | 103 |
| expr_207 | ExprNode | (unique, 0x55700, 4) (unique, 0x48f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x66e578 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x55700, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x66e57c | 105 |
| expr_211 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x66e57c | 106 |
| expr_213 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x66e57c | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x66e57c | 108 |
| expr_217 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x100005d9, 4), (unique, 0x48f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x66e57c | 109 |
| expr_219 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x66e57c | 110 |
| expr_221 | ExprNode | (unique, 0x100005d9, 4) (unique, 0x55e00, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x66e580 | 111 |
| expr_223 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x66e580 | 112 |
| expr_225 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000509, 4), (unique, 0x1000050d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x66e580 | 113 |
| expr_227 | ExprNode | (unique, 0x10000509, 4) (unique, 0x55e00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x66e580 | 114 |
| expr_229 | ExprNode | (unique, 0x1000050d, 4) (unique, 0x55700, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x66e584 | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x66e584 | 116 |
| expr_233 | ExprNode | None (ram, 0x66e594, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x66e594 | 117 |
| expr_235 | ExprNode | (unique, 0x78c00, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x66e598 | 118 |
| expr_237 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x66e598 | 119 |
| expr_239 | ExprNode | (unique, 0x6c000, 1) (unique, 0x6bf00, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x66e598 | 120 |
| expr_241 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x66e598 | 121 |
| expr_243 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x100005dd, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x66e598 | 122 |
| expr_245 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x66e598 | 123 |
| expr_247 | ExprNode | (unique, 0x100005dd, 4) (unique, 0x78c00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x66e59c | 124 |
| expr_249 | ExprNode | (unique, 0x22f00, 4) (unique, 0x6bf00, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | store | 0x66e5a0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e1, 8), (unique, 0x22f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x66e5a0 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x66e5a0 | 127 |
| expr_255 | ExprNode | (unique, 0x1000023e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x66e5a0 | 128 |
| expr_257 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x1000023e, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x66e5a8 | 129 |
| expr_259 | ExprNode | (unique, 0x100004e6, 1) (const, 0x0, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x66e5a8 | 130 |
| expr_261 | ExprNode | None (ram, 0x66e5e8, 1), (unique, 0x100004e6, 1) | — | — |
| stmt_262 | StmtNode | load | 0x66e5ac | 131 |
| expr_263 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x100005e9, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x66e5ac | 132 |
| expr_265 | ExprNode | (register, 0x4068, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x66e5ac | 133 |
| expr_267 | ExprNode | (unique, 0x10000246, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x66e5ac | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000246, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x66e5ac | 135 |
| expr_271 | ExprNode | (unique, 0x100005e9, 8) (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x66e5b0 | 136 |
| expr_273 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x6bf00, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x66e5b4 | 137 |
| expr_275 | ExprNode | (register, 0x4070, 8) (unique, 0x100005f1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x66e5b4 | 138 |
| expr_277 | ExprNode | (unique, 0x100005f1, 4) (unique, 0x3b200, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x66e5b8 | 139 |
| expr_279 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | load | 0x66e5c0 | 140 |
| expr_281 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x66e5c0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000266, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x66e5c0 | 142 |
| expr_285 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000266, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x66e5c0 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026e, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_288 | StmtNode | assignment | 0x66e5c4 | 144 |
| expr_289 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x66e5c8 | 145 |
| expr_291 | ExprNode | (register, 0x4078, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x66e5cc | 146 |
| expr_293 | ExprNode | (unique, 0xda00, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x66e5cc | 147 |
| expr_295 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (unique, 0xda00, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | load | 0x66e5cc | 148 |
| expr_297 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x100005f5, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x66e5cc | 149 |
| expr_299 | ExprNode | (unique, 0x100005f5, 8) (unique, 0xe300, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x66e5d0 | 150 |
| expr_301 | ExprNode | (unique, 0xb700, 8) (unique, 0x100005fd, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x66e5d0 | 151 |
| expr_303 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x66e5d0 | 152 |
| expr_305 | ExprNode | (unique, 0x22800, 8) (register, 0x4068, 8), (unique, 0xb900, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x66e5d0 | 153 |
| expr_307 | ExprNode | (unique, 0x100005fd, 4) (unique, 0x3b200, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x66e5d4 | 154 |
| expr_309 | ExprNode | (unique, 0xda00, 8) (register, 0x4070, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x66e5d4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000601, 8) (register, 0x4068, 8), (unique, 0xda00, 8) | — | — |
| stmt_312 | StmtNode | load | 0x66e5d4 | 156 |
| expr_313 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x66e5d4 | 157 |
| expr_315 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x66e5d4 | 158 |
| expr_317 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000601, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x66e5d8 | 159 |
| expr_319 | ExprNode | (unique, 0xda00, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x66e5d8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000609, 8) (unique, 0x22800, 8), (unique, 0xda00, 8) | — | — |
| stmt_322 | StmtNode | store | 0x66e5d8 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x66e5d8 | 162 |
| expr_325 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000609, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x66e5dc | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x66e5e4 | 164 |
| expr_329 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4078, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x66e5e4 | 165 |
| expr_331 | ExprNode | None (ram, 0x66e5d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_332 | StmtNode | load | 0x66e5e8 | 166 |
| expr_333 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x66e5e8 | 167 |
| expr_335 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x66e5e8 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x66e5ec | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x66e5f0 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x66e5f8 | 171 |
| expr_343 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x66e5f8 | 172 |
| expr_345 | ExprNode | None (ram, 0x66e55c, 1), (unique, 0x2400, 1) | — | — |
| stmt_346 | StmtNode | store | 0x66e600 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x66e600 | 174 |
| expr_349 | ExprNode | (unique, 0x1000028e, 8) (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x66e600 | 175 |
| expr_351 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000028e, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x66e600 | 176 |
| expr_353 | ExprNode | (unique, 0x10000619, 8) (unique, 0x10000611, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x66e600 | 177 |
| expr_355 | ExprNode | (unique, 0x10000611, 8) (unique, 0x10000296, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x66e600 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000619, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x66e604 | 179 |
| expr_359 | ExprNode | None (ram, 0x66e664, 1) | — | — |
| stmt_360 | StmtNode | load | 0x66e608 | 180 |
| expr_361 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000561, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x66e608 | 181 |
| expr_363 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x66e608 | 182 |
| expr_365 | ExprNode | (unique, 0x100002a6, 8) (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x66e608 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a6, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x66e608 | 184 |
| expr_369 | ExprNode | (unique, 0x10000561, 8) (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | load | 0x66e60c | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x66e60c | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_374 | StmtNode | load | 0x66e610 | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000569, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x66e610 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x66e610 | 189 |
| expr_379 | ExprNode | (unique, 0x100002c6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x66e610 | 190 |
| expr_381 | ExprNode | (unique, 0x10000569, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x66e614 | 191 |
| expr_383 | ExprNode | (unique, 0x100002ce, 8) (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x66e614 | 192 |
| expr_385 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x66e614 | 193 |
| expr_387 | ExprNode | (unique, 0x10000579, 8) (unique, 0x10000571, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x66e614 | 194 |
| expr_389 | ExprNode | (unique, 0x10000571, 8) (unique, 0x100002d6, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x66e614 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000579, 8) | — | — |
| stmt_392 | StmtNode | load | 0x66e61c | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x66e61c | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | load | 0x66e620 | 198 |
| expr_397 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x66e620 | 199 |
| expr_399 | ExprNode | (unique, 0x100002fe, 8) (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x66e620 | 200 |
| expr_401 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002fe, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x66e620 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000306, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_404 | StmtNode | call | 0x66e638 | 202 |
| expr_405 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000581, 8), (... | — | — |
| stmt_406 | StmtNode | assignment | 0x66e638 | 203 |
| expr_407 | ExprNode | (unique, 0x10000581, 8) (register, 0x4008, 8) | — | — |
| stmt_408 | StmtNode | load | 0x66e63c | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x66e63c | 205 |
| expr_411 | ExprNode | (unique, 0x10000316, 8) (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x66e63c | 206 |
| expr_413 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x66e63c | 207 |
| expr_415 | ExprNode | (unique, 0x10000591, 8) (unique, 0x10000589, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x66e63c | 208 |
| expr_417 | ExprNode | (unique, 0x10000589, 8) (unique, 0x1000031e, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x66e63c | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000591, 8) | — | — |
| stmt_420 | StmtNode | load | 0x66e640 | 210 |
| expr_421 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000599, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x66e640 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x66e640 | 212 |
| expr_425 | ExprNode | (unique, 0x10000336, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x66e640 | 213 |
| expr_427 | ExprNode | (unique, 0x10000599, 8) (unique, 0x10000336, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x66e644 | 214 |
| expr_429 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x66e648 | 215 |
| expr_431 | ExprNode | None (ram, 0x66e7b4, 1), (register, 0x105, 1) | — | — |
| stmt_432 | StmtNode | store | 0x66e64c | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x66e64c | 217 |
| expr_435 | ExprNode | (unique, 0x1000033e, 8) (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x66e64c | 218 |
| expr_437 | ExprNode | (unique, 0x10000346, 8) (unique, 0x1000033e, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x66e64c | 219 |
| expr_439 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x100005a1, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x66e64c | 220 |
| expr_441 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x10000346, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x66e64c | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a9, 8) | — | — |
| stmt_444 | StmtNode | load | 0x66e650 | 222 |
| expr_445 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x66e654 | 223 |
| expr_447 | ExprNode | (register, 0x105, 1) (register, 0x4018, 4), (unique, 0x48f00, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x66e658 | 224 |
| expr_449 | ExprNode | None (ram, 0x66e524, 1), (register, 0x105, 1) | — | — |
| stmt_450 | StmtNode | load | 0x66e664 | 225 |
| expr_451 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000631, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x66e664 | 226 |
| expr_453 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x66e664 | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66e4bc | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66e4bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 2 | 0x66e4cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000511, 8) | exact |
| 3 | 0x66e4cc | (unique, 0xbc00, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 4 | 0x66e4cc | (unique, 0x10000106, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x66e4cc | (unique, 0x10000511, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x10000511, 8) | (unique, 0x10000106, 8) | inferred |
| 6 | 0x66e4d0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x66e4d0 | if ((unique, 0x31300, 1)) goto (ram, 0x66e508, 1) |  | (ram, 0x66e508, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x66e4d4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000519, 8) | exact |
| 9 | 0x66e4d4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x66e4d4 | (unique, 0x1000010e, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000010e, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 11 | 0x66e4d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 12 | 0x66e4d4 | (unique, 0x10000519, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000519, 8) | (unique, 0xc000, 8) | inferred |
| 13 | 0x66e4d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x66e4d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 15 | 0x66e4e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x66e4e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 17 | 0x66e4e8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x66e4e8 | (unique, 0x1000013e, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000013e, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 19 | 0x66e4e8 | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x8, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000013e, 8), (const, 0x8, 8) | inferred |
| 20 | 0x66e4e8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000146, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 21 | 0x66e4ec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000521, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000521, 8) | inferred |
| 22 | 0x66e4ec | (unique, 0x10000521, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000521, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x66e4f0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x66e4f0 | if ((unique, 0x31500, 1)) goto (ram, 0x66e7b4, 1) |  | (ram, 0x66e7b4, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x66e4f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x66e4f4 | (unique, 0x10000156, 8) = ptradd((register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000156, 8) | (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 27 | 0x66e4f4 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 28 | 0x66e4f4 | (unique, 0x10000531, 8) = (unique, 0x10000529, 8) + (const, 0x4, 8) | (unique, 0x10000531, 8) | (unique, 0x10000529, 8), (const, 0x4, 8) | exact |
| 29 | 0x66e4f4 | (unique, 0x10000529, 8) = cast((unique, 0x1000015e, 8)) | (unique, 0x10000529, 8) | (unique, 0x1000015e, 8) | inferred |
| 30 | 0x66e4f4 | (unique, 0xc000, 8) = cast((unique, 0x10000531, 8)) | (unique, 0xc000, 8) | (unique, 0x10000531, 8) | inferred |
| 31 | 0x66e4fc | *((unique, 0x10000539, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000539, 8), (const, 0x1, 1) | exact |
| 32 | 0x66e4fc | (unique, 0xbc00, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 33 | 0x66e4fc | (unique, 0x10000176, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 34 | 0x66e4fc | (unique, 0x10000539, 8) = cast((unique, 0x10000176, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000176, 8) | inferred |
| 35 | 0x66e500 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 36 | 0x66e504 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 37 | 0x66e504 | (unique, 0x1000017e, 8) = ptradd((register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000017e, 8) | (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 38 | 0x66e504 | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 39 | 0x66e504 | (unique, 0x10000549, 8) = (unique, 0x10000541, 8) + (const, 0x4, 8) | (unique, 0x10000549, 8) | (unique, 0x10000541, 8), (const, 0x4, 8) | exact |
| 40 | 0x66e504 | (unique, 0x10000541, 8) = cast((unique, 0x10000186, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000186, 8) | inferred |
| 41 | 0x66e504 | (unique, 0xc000, 8) = cast((unique, 0x10000549, 8)) | (unique, 0xc000, 8) | (unique, 0x10000549, 8) | inferred |
| 42 | 0x66e508 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x66e508 | (unique, 0x10000196, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000196, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 44 | 0x66e508 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x8, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x8, 8) | inferred |
| 45 | 0x66e508 | (unique, 0x10000559, 8) = (unique, 0x10000551, 8) + (const, 0x4, 8) | (unique, 0x10000559, 8) | (unique, 0x10000551, 8), (const, 0x4, 8) | exact |
| 46 | 0x66e508 | (unique, 0x10000551, 8) = cast((unique, 0x1000019e, 8)) | (unique, 0x10000551, 8) | (unique, 0x1000019e, 8) | inferred |
| 47 | 0x66e508 | (unique, 0xc000, 8) = cast((unique, 0x10000559, 8)) | (unique, 0xc000, 8) | (unique, 0x10000559, 8) | inferred |
| 48 | 0x66e50c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 49 | 0x66e510 | if ((register, 0x108, 1)) goto (ram, 0x66e608, 1) |  | (ram, 0x66e608, 1), (register, 0x108, 1) | inferred |
| 50 | 0x66e514 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 51 | 0x66e518 | if ((register, 0x108, 1)) goto (ram, 0x66e660, 1) |  | (ram, 0x66e660, 1), (register, 0x108, 1) | inferred |
| 52 | 0x66e51c | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x66e51c | if ((unique, 0x31300, 1)) goto (ram, 0x66e7b4, 1) |  | (ram, 0x66e7b4, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x66e524 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 55 | 0x66e524 | (unique, 0x100001ae, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100001ae, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 56 | 0x66e524 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 57 | 0x66e524 | (unique, 0x100005b9, 8) = (unique, 0x100005b1, 8) + (const, 0x4, 8) | (unique, 0x100005b9, 8) | (unique, 0x100005b1, 8), (const, 0x4, 8) | exact |
| 58 | 0x66e524 | (unique, 0x100005b1, 8) = cast((unique, 0x100001b6, 8)) | (unique, 0x100005b1, 8) | (unique, 0x100001b6, 8) | inferred |
| 59 | 0x66e524 | (unique, 0xc000, 8) = cast((unique, 0x100005b9, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b9, 8) | inferred |
| 60 | 0x66e528 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x66e528 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 62 | 0x66e52c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 63 | 0x66e530 | *((unique, 0x100005c1, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c1, 8), (unique, 0x78c00, 4) | exact |
| 64 | 0x66e530 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 65 | 0x66e530 | (unique, 0x100001d6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x66e530 | (unique, 0x100005c1, 8) = cast((unique, 0x100001d6, 8)) | (unique, 0x100005c1, 8) | (unique, 0x100001d6, 8) | inferred |
| 67 | 0x66e534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x66e534 | (unique, 0x100001de, 8) = ptradd((register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100001de, 8) | (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 69 | 0x66e534 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 70 | 0x66e534 | (unique, 0x100005d1, 8) = (unique, 0x100005c9, 8) + (const, 0x4, 8) | (unique, 0x100005d1, 8) | (unique, 0x100005c9, 8), (const, 0x4, 8) | exact |
| 71 | 0x66e534 | (unique, 0x100005c9, 8) = cast((unique, 0x100001e6, 8)) | (unique, 0x100005c9, 8) | (unique, 0x100001e6, 8) | inferred |
| 72 | 0x66e534 | (unique, 0xc000, 8) = cast((unique, 0x100005d1, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d1, 8) | inferred |
| 73 | 0x66e538 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x66e538 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x184, 8) | inferred |
| 75 | 0x66e53c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 76 | 0x66e540 | if ((register, 0x108, 1)) goto (ram, 0x66e5fc, 1) |  | (ram, 0x66e5fc, 1), (register, 0x108, 1) | inferred |
| 77 | 0x66e544 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x66e544 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 79 | 0x66e54c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 80 | 0x66e54c | if ((unique, 0x2400, 1)) goto (ram, 0x66e5fc, 1) |  | (ram, 0x66e5fc, 1), (unique, 0x2400, 1) | inferred |
| 81 | 0x66e550 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x66e550 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 83 | 0x66e554 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x66e554 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 85 | 0x66e558 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 86 | 0x66e55c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x66e55c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x66e55c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x66e55c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 90 | 0x66e560 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x66e560 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 92 | 0x66e564 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x66e564 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 94 | 0x66e568 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x66e568 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 96 | 0x66e56c | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 97 | 0x66e570 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 98 | 0x66e570 | (unique, 0x82c00, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 99 | 0x66e570 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 100 | 0x66e570 | (unique, 0x82b00, 4) = int_div((unique, 0x48f00, 4), (unique, 0x55e00, 4)) | (unique, 0x82b00, 4) | (unique, 0x48f00, 4), (unique, 0x55e00, 4) | inferred |
| 101 | 0x66e570 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 102 | 0x66e574 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x55e00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x55e00, 4) | inferred |
| 103 | 0x66e574 | (unique, 0x55700, 4) = (unique, 0x48f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x48f00, 4), (unique, 0x55500, 4) | exact |
| 104 | 0x66e578 | (register, 0x108, 1) = int_notequal((unique, 0x55700, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 105 | 0x66e57c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x66e57c | (unique, 0x6c000, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 107 | 0x66e57c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 108 | 0x66e57c | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x100005d9, 4), (unique, 0x48f00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x100005d9, 4), (unique, 0x48f00, 4) | inferred |
| 109 | 0x66e57c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 110 | 0x66e57c | (unique, 0x100005d9, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100005d9, 4) | (unique, 0x55e00, 4) | inferred |
| 111 | 0x66e580 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 112 | 0x66e580 | (unique, 0x3b200, 4) = phi((unique, 0x10000509, 4), (unique, 0x1000050d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000509, 4), (unique, 0x1000050d, 4) | inferred |
| 113 | 0x66e580 | (unique, 0x10000509, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x10000509, 4) | (unique, 0x55e00, 4) | inferred |
| 114 | 0x66e580 | (unique, 0x1000050d, 4) = copy((unique, 0x55700, 4)) | (unique, 0x1000050d, 4) | (unique, 0x55700, 4) | inferred |
| 115 | 0x66e584 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 116 | 0x66e584 | if ((unique, 0x31600, 1)) goto (ram, 0x66e594, 1) |  | (ram, 0x66e594, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x66e594 | (unique, 0x78c00, 4) = (unique, 0x3b200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 118 | 0x66e598 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 119 | 0x66e598 | (unique, 0x6c000, 1) = int_notequal((unique, 0x6bf00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x6bf00, 4), (const, 0x0, 4) | inferred |
| 120 | 0x66e598 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 121 | 0x66e598 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x100005dd, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x100005dd, 4), (unique, 0x6bf00, 4) | inferred |
| 122 | 0x66e598 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 123 | 0x66e598 | (unique, 0x100005dd, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100005dd, 4) | (unique, 0x78c00, 4) | inferred |
| 124 | 0x66e59c | (unique, 0x22f00, 4) = (unique, 0x6bf00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x6bf00, 4), (const, 0x1, 4) | exact |
| 125 | 0x66e5a0 | *((unique, 0x100005e1, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e1, 8), (unique, 0x22f00, 4) | exact |
| 126 | 0x66e5a0 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 127 | 0x66e5a0 | (unique, 0x1000023e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x66e5a0 | (unique, 0x100005e1, 8) = cast((unique, 0x1000023e, 8)) | (unique, 0x100005e1, 8) | (unique, 0x1000023e, 8) | inferred |
| 129 | 0x66e5a8 | (unique, 0x100004e6, 1) = int_sless((const, 0x0, 4), (unique, 0x6bf00, 4)) | (unique, 0x100004e6, 1) | (const, 0x0, 4), (unique, 0x6bf00, 4) | inferred |
| 130 | 0x66e5a8 | if ((unique, 0x100004e6, 1)) goto (ram, 0x66e5e8, 1) |  | (ram, 0x66e5e8, 1), (unique, 0x100004e6, 1) | inferred |
| 131 | 0x66e5ac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100005e9, 8) | exact |
| 132 | 0x66e5ac | (register, 0x4068, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4068, 8) | (unique, 0x4cd00, 4) | inferred |
| 133 | 0x66e5ac | (unique, 0x10000246, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000246, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 134 | 0x66e5ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000246, 8), (const, 0x8, 8) | inferred |
| 135 | 0x66e5ac | (unique, 0x100005e9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005e9, 8) | (unique, 0xc000, 8) | inferred |
| 136 | 0x66e5b0 | (unique, 0x4fd00, 4) = int_left((unique, 0x6bf00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x6bf00, 4), (const, 0x1, 4) | inferred |
| 137 | 0x66e5b4 | (register, 0x4070, 8) = int_sext((unique, 0x100005f1, 4)) | (register, 0x4070, 8) | (unique, 0x100005f1, 4) | inferred |
| 138 | 0x66e5b4 | (unique, 0x100005f1, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100005f1, 4) | (unique, 0x3b200, 4) | inferred |
| 139 | 0x66e5b8 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 140 | 0x66e5c0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x66e5c0 | (unique, 0x10000266, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000266, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 142 | 0x66e5c0 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x8, 8)) | (unique, 0x1000026e, 8) | (unique, 0x10000266, 8), (const, 0x8, 8) | inferred |
| 143 | 0x66e5c0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000026e, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 144 | 0x66e5c4 | (register, 0x4070, 8) = (register, 0x4070, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | exact |
| 145 | 0x66e5c8 | (register, 0x4078, 8) = int_sext((unique, 0x4fd00, 4)) | (register, 0x4078, 8) | (unique, 0x4fd00, 4) | inferred |
| 146 | 0x66e5cc | (unique, 0xda00, 8) = int_mult((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 147 | 0x66e5cc | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 148 | 0x66e5cc | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x100005f5, 8) | exact |
| 149 | 0x66e5cc | (unique, 0x100005f5, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100005f5, 8) | (unique, 0xe300, 8) | inferred |
| 150 | 0x66e5d0 | (unique, 0xb700, 8) = int_sext((unique, 0x100005fd, 4)) | (unique, 0xb700, 8) | (unique, 0x100005fd, 4) | inferred |
| 151 | 0x66e5d0 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 152 | 0x66e5d0 | (unique, 0x22800, 8) = (register, 0x4068, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4068, 8), (unique, 0xb900, 8) | exact |
| 153 | 0x66e5d0 | (unique, 0x100005fd, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100005fd, 4) | (unique, 0x3b200, 4) | inferred |
| 154 | 0x66e5d4 | (unique, 0xda00, 8) = int_mult((register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 155 | 0x66e5d4 | (unique, 0x10000601, 8) = (register, 0x4068, 8) + (unique, 0xda00, 8) | (unique, 0x10000601, 8) | (register, 0x4068, 8), (unique, 0xda00, 8) | exact |
| 156 | 0x66e5d4 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 157 | 0x66e5d4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x66e5d4 | (unique, 0xe300, 8) = cast((unique, 0x10000601, 8)) | (unique, 0xe300, 8) | (unique, 0x10000601, 8) | inferred |
| 159 | 0x66e5d8 | (unique, 0xda00, 8) = int_mult((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 160 | 0x66e5d8 | (unique, 0x10000609, 8) = (unique, 0x22800, 8) + (unique, 0xda00, 8) | (unique, 0x10000609, 8) | (unique, 0x22800, 8), (unique, 0xda00, 8) | exact |
| 161 | 0x66e5d8 | *((unique, 0xe300, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8) | exact |
| 162 | 0x66e5d8 | (unique, 0xe300, 8) = cast((unique, 0x10000609, 8)) | (unique, 0xe300, 8) | (unique, 0x10000609, 8) | inferred |
| 163 | 0x66e5dc | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 164 | 0x66e5e4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4078, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4078, 8) | inferred |
| 165 | 0x66e5e4 | if ((unique, 0x2400, 1)) goto (ram, 0x66e5d4, 1) |  | (ram, 0x66e5d4, 1), (unique, 0x2400, 1) | inferred |
| 166 | 0x66e5e8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x66e5e8 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 168 | 0x66e5e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 169 | 0x66e5ec | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 170 | 0x66e5f0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 171 | 0x66e5f8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 172 | 0x66e5f8 | if ((unique, 0x2400, 1)) goto (ram, 0x66e55c, 1) |  | (ram, 0x66e55c, 1), (unique, 0x2400, 1) | inferred |
| 173 | 0x66e600 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 174 | 0x66e600 | (unique, 0x1000028e, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000028e, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 175 | 0x66e600 | (unique, 0x10000296, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x8, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000028e, 8), (const, 0x8, 8) | inferred |
| 176 | 0x66e600 | (unique, 0x10000619, 8) = (unique, 0x10000611, 8) + (const, 0x4, 8) | (unique, 0x10000619, 8) | (unique, 0x10000611, 8), (const, 0x4, 8) | exact |
| 177 | 0x66e600 | (unique, 0x10000611, 8) = cast((unique, 0x10000296, 8)) | (unique, 0x10000611, 8) | (unique, 0x10000296, 8) | inferred |
| 178 | 0x66e600 | (unique, 0xc000, 8) = cast((unique, 0x10000619, 8)) | (unique, 0xc000, 8) | (unique, 0x10000619, 8) | inferred |
| 179 | 0x66e604 | branch((ram, 0x66e664, 1)) |  | (ram, 0x66e664, 1) | inferred |
| 180 | 0x66e608 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000561, 8) | exact |
| 181 | 0x66e608 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 182 | 0x66e608 | (unique, 0x100002a6, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100002a6, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 183 | 0x66e608 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a6, 8), (const, 0x8, 8) | inferred |
| 184 | 0x66e608 | (unique, 0x10000561, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000561, 8) | (unique, 0xc000, 8) | inferred |
| 185 | 0x66e60c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x66e60c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 187 | 0x66e610 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000569, 8) | exact |
| 188 | 0x66e610 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 189 | 0x66e610 | (unique, 0x100002c6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x66e610 | (unique, 0x10000569, 8) = cast((unique, 0x100002c6, 8)) | (unique, 0x10000569, 8) | (unique, 0x100002c6, 8) | inferred |
| 191 | 0x66e614 | (unique, 0x100002ce, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100002ce, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 192 | 0x66e614 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 193 | 0x66e614 | (unique, 0x10000579, 8) = (unique, 0x10000571, 8) + (const, 0x4, 8) | (unique, 0x10000579, 8) | (unique, 0x10000571, 8), (const, 0x4, 8) | exact |
| 194 | 0x66e614 | (unique, 0x10000571, 8) = cast((unique, 0x100002d6, 8)) | (unique, 0x10000571, 8) | (unique, 0x100002d6, 8) | inferred |
| 195 | 0x66e614 | (unique, 0x23700, 8) = cast((unique, 0x10000579, 8)) | (unique, 0x23700, 8) | (unique, 0x10000579, 8) | inferred |
| 196 | 0x66e61c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x66e61c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 198 | 0x66e620 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x66e620 | (unique, 0x100002fe, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100002fe, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 200 | 0x66e620 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x8, 8)) | (unique, 0x10000306, 8) | (unique, 0x100002fe, 8), (const, 0x8, 8) | inferred |
| 201 | 0x66e620 | (unique, 0xc200, 8) = ptradd((unique, 0x10000306, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000306, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 202 | 0x66e638 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000581, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000581, ... | inferred |
| 203 | 0x66e638 | (unique, 0x10000581, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000581, 8) | (register, 0x4008, 8) | inferred |
| 204 | 0x66e63c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x66e63c | (unique, 0x10000316, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000316, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 206 | 0x66e63c | (unique, 0x1000031e, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 207 | 0x66e63c | (unique, 0x10000591, 8) = (unique, 0x10000589, 8) + (const, 0x4, 8) | (unique, 0x10000591, 8) | (unique, 0x10000589, 8), (const, 0x4, 8) | exact |
| 208 | 0x66e63c | (unique, 0x10000589, 8) = cast((unique, 0x1000031e, 8)) | (unique, 0x10000589, 8) | (unique, 0x1000031e, 8) | inferred |
| 209 | 0x66e63c | (unique, 0xc000, 8) = cast((unique, 0x10000591, 8)) | (unique, 0xc000, 8) | (unique, 0x10000591, 8) | inferred |
| 210 | 0x66e640 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000599, 8) | exact |
| 211 | 0x66e640 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 212 | 0x66e640 | (unique, 0x10000336, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x66e640 | (unique, 0x10000599, 8) = cast((unique, 0x10000336, 8)) | (unique, 0x10000599, 8) | (unique, 0x10000336, 8) | inferred |
| 214 | 0x66e644 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 215 | 0x66e648 | if ((register, 0x105, 1)) goto (ram, 0x66e7b4, 1) |  | (ram, 0x66e7b4, 1), (register, 0x105, 1) | inferred |
| 216 | 0x66e64c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 217 | 0x66e64c | (unique, 0x1000033e, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000033e, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 218 | 0x66e64c | (unique, 0x10000346, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x8, 8)) | (unique, 0x10000346, 8) | (unique, 0x1000033e, 8), (const, 0x8, 8) | inferred |
| 219 | 0x66e64c | (unique, 0x100005a9, 8) = (unique, 0x100005a1, 8) + (const, 0x4, 8) | (unique, 0x100005a9, 8) | (unique, 0x100005a1, 8), (const, 0x4, 8) | exact |
| 220 | 0x66e64c | (unique, 0x100005a1, 8) = cast((unique, 0x10000346, 8)) | (unique, 0x100005a1, 8) | (unique, 0x10000346, 8) | inferred |
| 221 | 0x66e64c | (unique, 0xc000, 8) = cast((unique, 0x100005a9, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a9, 8) | inferred |
| 222 | 0x66e650 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 223 | 0x66e654 | (register, 0x105, 1) = int_lessequal((register, 0x4018, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4018, 4), (unique, 0x48f00, 4) | inferred |
| 224 | 0x66e658 | if ((register, 0x105, 1)) goto (ram, 0x66e524, 1) |  | (ram, 0x66e524, 1), (register, 0x105, 1) | inferred |
| 225 | 0x66e664 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000631, 8) | exact |
| 226 | 0x66e664 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 227 | 0x66e664 | (unique, 0x10000356, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000356, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 228 | 0x66e664 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000356, 8), (const, 0x8, 8) | inferred |
| 229 | 0x66e664 | (unique, 0x10000366, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000366, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 230 | 0x66e664 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 231 | 0x66e664 | (unique, 0x10000629, 8) = (unique, 0x10000621, 8) + (const, 0x4, 8) | (unique, 0x10000629, 8) | (unique, 0x10000621, 8), (const, 0x4, 8) | exact |
| 232 | 0x66e664 | (unique, 0x10000621, 8) = cast((unique, 0x1000036e, 8)) | (unique, 0x10000621, 8) | (unique, 0x1000036e, 8) | inferred |
| 233 | 0x66e664 | (register, 0x40b8, 8) = cast((unique, 0x10000629, 8)) | (register, 0x40b8, 8) | (unique, 0x10000629, 8) | inferred |
| 234 | 0x66e664 | (unique, 0x10000631, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000631, 8) | (unique, 0xc000, 8) | inferred |
| 235 | 0x66e668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x66e668 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 237 | 0x66e66c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000639, 8) | exact |
| 238 | 0x66e66c | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 239 | 0x66e66c | (unique, 0x1000038e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x66e66c | (unique, 0x10000639, 8) = cast((unique, 0x1000038e, 8)) | (unique, 0x10000639, 8) | (unique, 0x1000038e, 8) | inferred |
| 241 | 0x66e678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x66e678 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 243 | 0x66e67c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x66e67c | (unique, 0x100003ae, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100003ae, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 245 | 0x66e67c | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x8, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100003ae, 8), (const, 0x8, 8) | inferred |
| 246 | 0x66e67c | (unique, 0xc200, 8) = ptradd((unique, 0x100003b6, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b6, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 247 | 0x66e690 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000641, 8), (register, 0x40b8, 8), (unique, 0x48f00, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000641, ... | inferred |
| 248 | 0x66e690 | (unique, 0x10000641, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000641, 8) | (register, 0x4008, 8) | inferred |
| 249 | 0x66e694 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x66e694 | (unique, 0x100003c6, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100003c6, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 251 | 0x66e694 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 252 | 0x66e694 | (unique, 0x10000651, 8) = (unique, 0x10000649, 8) + (const, 0x4, 8) | (unique, 0x10000651, 8) | (unique, 0x10000649, 8), (const, 0x4, 8) | exact |
| 253 | 0x66e694 | (unique, 0x10000649, 8) = cast((unique, 0x100003ce, 8)) | (unique, 0x10000649, 8) | (unique, 0x100003ce, 8) | inferred |
| 254 | 0x66e694 | (unique, 0xc000, 8) = cast((unique, 0x10000651, 8)) | (unique, 0xc000, 8) | (unique, 0x10000651, 8) | inferred |
| 255 | 0x66e698 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000659, 8) | exact |
| 256 | 0x66e698 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 257 | 0x66e698 | (unique, 0x100003e6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x66e698 | (unique, 0x10000659, 8) = cast((unique, 0x100003e6, 8)) | (unique, 0x10000659, 8) | (unique, 0x100003e6, 8) | inferred |
| 259 | 0x66e69c | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 260 | 0x66e6a0 | if ((register, 0x105, 1)) goto (ram, 0x66e7b4, 1) |  | (ram, 0x66e7b4, 1), (register, 0x105, 1) | inferred |
| 261 | 0x66e6a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x66e6a4 | (unique, 0x100003ee, 8) = ptradd((register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100003ee, 8) | (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 263 | 0x66e6a4 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 264 | 0x66e6a4 | (unique, 0x10000669, 8) = (unique, 0x10000661, 8) + (const, 0x4, 8) | (unique, 0x10000669, 8) | (unique, 0x10000661, 8), (const, 0x4, 8) | exact |
| 265 | 0x66e6a4 | (unique, 0x10000661, 8) = cast((unique, 0x100003f6, 8)) | (unique, 0x10000661, 8) | (unique, 0x100003f6, 8) | inferred |
| 266 | 0x66e6a4 | (unique, 0xc000, 8) = cast((unique, 0x10000669, 8)) | (unique, 0xc000, 8) | (unique, 0x10000669, 8) | inferred |
| 267 | 0x66e6a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 268 | 0x66e6ac | if ((register, 0x108, 1)) goto (ram, 0x66e784, 1) |  | (ram, 0x66e784, 1), (register, 0x108, 1) | inferred |
| 269 | 0x66e6b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 270 | 0x66e6b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 271 | 0x66e6b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 272 | 0x66e6bc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 273 | 0x66e6bc | if ((unique, 0x2400, 1)) goto (ram, 0x66e788, 1) |  | (ram, 0x66e788, 1), (unique, 0x2400, 1) | inferred |
| 274 | 0x66e6c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 275 | 0x66e6c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 276 | 0x66e6c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x66e6c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 278 | 0x66e6c8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 279 | 0x66e6c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 280 | 0x66e6cc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 281 | 0x66e6d0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 282 | 0x66e6d4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 283 | 0x66e6d8 | branch((ram, 0x66e6e4, 1)) |  | (ram, 0x66e6e4, 1) | inferred |
| 284 | 0x66e6dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 285 | 0x66e6e0 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 286 | 0x66e6e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 287 | 0x66e6e4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 288 | 0x66e6e4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 289 | 0x66e6e4 | (register, 0x4070, 4) = phi((unique, 0x48f00, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (unique, 0x48f00, 4), (register, 0x4070, 4) | inferred |
| 290 | 0x66e6e4 | (register, 0x4078, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4078, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 291 | 0x66e6e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 292 | 0x66e6e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x66e6e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 294 | 0x66e6ec | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 295 | 0x66e6f0 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 296 | 0x66e6f0 | (unique, 0x6c000, 1) = int_notequal((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 297 | 0x66e6f0 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 298 | 0x66e6f0 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x55e00, 4), (register, 0x4078, 4)) | (unique, 0x6bf00, 4) | (unique, 0x55e00, 4), (register, 0x4078, 4) | inferred |
| 299 | 0x66e6f0 | (register, 0x4080, 8) = int_zext((unique, 0x6bf00, 4)) | (register, 0x4080, 8) | (unique, 0x6bf00, 4) | inferred |
| 300 | 0x66e6f0 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 301 | 0x66e6f8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000671, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000671, 4) | inferred |
| 302 | 0x66e6f8 | if ((unique, 0x2400, 1)) goto (ram, 0x66e774, 1) |  | (ram, 0x66e774, 1), (unique, 0x2400, 1) | inferred |
| 303 | 0x66e6f8 | (unique, 0x10000671, 4) = cast((unique, 0x6bf00, 4)) | (unique, 0x10000671, 4) | (unique, 0x6bf00, 4) | inferred |
| 304 | 0x66e6fc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 305 | 0x66e6fc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x1000045e, 8) | exact |
| 306 | 0x66e6fc | (unique, 0x10000446, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000446, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 307 | 0x66e6fc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000446, 8), (const, 0x8, 8) | inferred |
| 308 | 0x66e6fc | (unique, 0x48500, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 309 | 0x66e6fc | (unique, 0x1000045e, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 310 | 0x66e700 | (register, 0x4088, 8) = int_mult((register, 0x4048, 8), (const, 0x8, 8)) | (register, 0x4088, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 311 | 0x66e704 | (unique, 0x55e00, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x6bf00, 4), (unique, 0x22f00, 4) | inferred |
| 312 | 0x66e704 | (register, 0x4008, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4008, 8) | (unique, 0x55e00, 4) | inferred |
| 313 | 0x66e708 | (unique, 0x55e00, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x6bf00, 4), (unique, 0x22f00, 4) | inferred |
| 314 | 0x66e708 | (register, 0x4010, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4010, 8) | (unique, 0x55e00, 4) | inferred |
| 315 | 0x66e70c | (register, 0x4078, 8) = int_zext((unique, 0x6bf00, 4)) | (register, 0x4078, 8) | (unique, 0x6bf00, 4) | inferred |
| 316 | 0x66e710 | (unique, 0x67500, 8) = int_left((register, 0x4080, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4080, 8), (const, 0x3, 8) | inferred |
| 317 | 0x66e710 | (unique, 0x67600, 8) = int_zext((unique, 0x10000073, 4)) | (unique, 0x67600, 8) | (unique, 0x10000073, 4) | inferred |
| 318 | 0x66e710 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 319 | 0x66e710 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 320 | 0x66e710 | (register, 0x4020, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4020, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 321 | 0x66e710 | (unique, 0x10000073, 4) = int_right((unique, 0x6bf00, 4), (const, 0x1f, 8)) | (unique, 0x10000073, 4) | (unique, 0x6bf00, 4), (const, 0x1f, 8) | inferred |
| 322 | 0x66e714 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4088, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4088, 8), (const, 0x1, 8) | inferred |
| 323 | 0x66e714 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x10000675, 8) | exact |
| 324 | 0x66e714 | (unique, 0x10000675, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000675, 8) | (unique, 0xe300, 8) | inferred |
| 325 | 0x66e718 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (register, 0x4088, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (register, 0x4088, 8), (const, 0x1, 8) | inferred |
| 326 | 0x66e718 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x1000067d, 8) | exact |
| 327 | 0x66e718 | (unique, 0x1000067d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000067d, 8) | (unique, 0xe300, 8) | inferred |
| 328 | 0x66e71c | (unique, 0x67500, 8) = int_left((register, 0x4010, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4010, 8), (const, 0x3, 8) | inferred |
| 329 | 0x66e71c | (unique, 0x67600, 8) = int_zext((unique, 0x10000083, 4)) | (unique, 0x67600, 8) | (unique, 0x10000083, 4) | inferred |
| 330 | 0x66e71c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 331 | 0x66e71c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 332 | 0x66e71c | (register, 0x4000, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4000, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 333 | 0x66e71c | (unique, 0x10000083, 4) = int_right((unique, 0x55e00, 4), (const, 0x1f, 8)) | (unique, 0x10000083, 4) | (unique, 0x55e00, 4), (const, 0x1f, 8) | inferred |
| 334 | 0x66e720 | (unique, 0x67500, 8) = int_left((register, 0x4008, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4008, 8), (const, 0x3, 8) | inferred |
| 335 | 0x66e720 | (unique, 0x67600, 8) = int_zext((unique, 0x10000093, 4)) | (unique, 0x67600, 8) | (unique, 0x10000093, 4) | inferred |
| 336 | 0x66e720 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 337 | 0x66e720 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 338 | 0x66e720 | (register, 0x4010, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4010, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 339 | 0x66e720 | (unique, 0x10000093, 4) = int_right((unique, 0x55e00, 4), (const, 0x1f, 8)) | (unique, 0x10000093, 4) | (unique, 0x55e00, 4), (const, 0x1f, 8) | inferred |
| 340 | 0x66e724 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 341 | 0x66e728 | (unique, 0x24100, 8) = (register, 0x4080, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4080, 8), (register, 0x4000, 8) | exact |
| 342 | 0x66e72c | (unique, 0x24100, 8) = (register, 0x4088, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4088, 8), (register, 0x4000, 8) | exact |
| 343 | 0x66e730 | (unique, 0x24100, 8) = (register, 0x4080, 8) + (register, 0x4010, 8) | (unique, 0x24100, 8) | (register, 0x4080, 8), (register, 0x4010, 8) | exact |
| 344 | 0x66e734 | (unique, 0x24100, 8) = (register, 0x4088, 8) + (register, 0x4010, 8) | (unique, 0x24100, 8) | (register, 0x4088, 8), (register, 0x4010, 8) | exact |
| 345 | 0x66e738 | (register, 0x4018, 8) = (register, 0x4080, 8) - (register, 0x4020, 8) | (register, 0x4018, 8) | (register, 0x4080, 8), (register, 0x4020, 8) | exact |
| 346 | 0x66e73c | (register, 0x4020, 8) = (register, 0x4088, 8) - (register, 0x4020, 8) | (register, 0x4020, 8) | (register, 0x4088, 8), (register, 0x4020, 8) | exact |
| 347 | 0x66e740 | (register, 0x4028, 8) = int_mult((register, 0x4070, 8), (const, 0x8, 8)) | (register, 0x4028, 8) | (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 348 | 0x66e740 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 349 | 0x66e744 | (unique, 0x10000685, 8) = (unique, 0x24100, 8) + (register, 0x4028, 8) | (unique, 0x10000685, 8) | (unique, 0x24100, 8), (register, 0x4028, 8) | exact |
| 350 | 0x66e744 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 351 | 0x66e744 | (unique, 0xe300, 8) = cast((unique, 0x10000685, 8)) | (unique, 0xe300, 8) | (unique, 0x10000685, 8) | inferred |
| 352 | 0x66e748 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 353 | 0x66e74c | (register, 0x108, 1) = int_notequal((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 354 | 0x66e750 | (unique, 0x1000068d, 8) = (register, 0x4020, 8) + (register, 0x4028, 8) | (unique, 0x1000068d, 8) | (register, 0x4020, 8), (register, 0x4028, 8) | exact |
| 355 | 0x66e750 | *((unique, 0xe300, 8)) = (register, 0x4030, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 8) | exact |
| 356 | 0x66e750 | (unique, 0xe300, 8) = cast((unique, 0x1000068d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000068d, 8) | inferred |
| 357 | 0x66e754 | (unique, 0x10000695, 8) = (unique, 0x24100, 8) + (register, 0x4028, 8) | (unique, 0x10000695, 8) | (unique, 0x24100, 8), (register, 0x4028, 8) | exact |
| 358 | 0x66e754 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 359 | 0x66e754 | (unique, 0xe300, 8) = cast((unique, 0x10000695, 8)) | (unique, 0xe300, 8) | (unique, 0x10000695, 8) | inferred |
| 360 | 0x66e758 | (unique, 0x1000069d, 8) = (register, 0x4018, 8) + (register, 0x4028, 8) | (unique, 0x1000069d, 8) | (register, 0x4018, 8), (register, 0x4028, 8) | exact |
| 361 | 0x66e758 | *((unique, 0xe300, 8)) = (register, 0x4030, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 8) | exact |
| 362 | 0x66e758 | (unique, 0xe300, 8) = cast((unique, 0x1000069d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000069d, 8) | inferred |
| 363 | 0x66e75c | (unique, 0x100006a5, 8) = (register, 0x4088, 8) + (register, 0x4028, 8) | (unique, 0x100006a5, 8) | (register, 0x4088, 8), (register, 0x4028, 8) | exact |
| 364 | 0x66e75c | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 365 | 0x66e75c | (unique, 0xe300, 8) = cast((unique, 0x100006a5, 8)) | (unique, 0xe300, 8) | (unique, 0x100006a5, 8) | inferred |
| 366 | 0x66e760 | (unique, 0x100006ad, 8) = (unique, 0x24100, 8) + (register, 0x4028, 8) | (unique, 0x100006ad, 8) | (unique, 0x24100, 8), (register, 0x4028, 8) | exact |
| 367 | 0x66e760 | *((unique, 0xe300, 8)) = (register, 0x4030, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 8) | exact |
| 368 | 0x66e760 | (unique, 0xe300, 8) = cast((unique, 0x100006ad, 8)) | (unique, 0xe300, 8) | (unique, 0x100006ad, 8) | inferred |
| 369 | 0x66e764 | (unique, 0x100006b5, 8) = (register, 0x4080, 8) + (register, 0x4028, 8) | (unique, 0x100006b5, 8) | (register, 0x4080, 8), (register, 0x4028, 8) | exact |
| 370 | 0x66e764 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 371 | 0x66e764 | (unique, 0xe300, 8) = cast((unique, 0x100006b5, 8)) | (unique, 0xe300, 8) | (unique, 0x100006b5, 8) | inferred |
| 372 | 0x66e768 | (unique, 0x100006bd, 8) = (unique, 0x24100, 8) + (register, 0x4028, 8) | (unique, 0x100006bd, 8) | (unique, 0x24100, 8), (register, 0x4028, 8) | exact |
| 373 | 0x66e768 | *((unique, 0xe300, 8)) = (register, 0x4030, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 8) | exact |
| 374 | 0x66e768 | (unique, 0xe300, 8) = cast((unique, 0x100006bd, 8)) | (unique, 0xe300, 8) | (unique, 0x100006bd, 8) | inferred |
| 375 | 0x66e76c | if ((register, 0x108, 1)) goto (ram, 0x66e740, 1) |  | (ram, 0x66e740, 1), (register, 0x108, 1) | inferred |
| 376 | 0x66e770 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 377 | 0x66e770 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 378 | 0x66e774 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 379 | 0x66e774 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x48f00, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x48f00, 4) | inferred |
| 380 | 0x66e778 | (unique, 0xb700, 8) = int_sext((register, 0x4070, 4)) | (unique, 0xb700, 8) | (register, 0x4070, 4) | inferred |
| 381 | 0x66e77c | (unique, 0x2400, 1) = int_slessequal((unique, 0xb700, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (unique, 0xb700, 8), (unique, 0x23700, 8) | inferred |
| 382 | 0x66e77c | if ((unique, 0x2400, 1)) goto (ram, 0x66e6dc, 1) |  | (ram, 0x66e6dc, 1), (unique, 0x2400, 1) | inferred |
| 383 | 0x66e788 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006c5, 8) | exact |
| 384 | 0x66e788 | (unique, 0x1000046e, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000046e, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 385 | 0x66e788 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046e, 8), (const, 0x8, 8) | inferred |
| 386 | 0x66e788 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 387 | 0x66e788 | (unique, 0x100006c5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006c5, 8) | (unique, 0xc000, 8) | inferred |
| 388 | 0x66e78c | *((unique, 0x100006cd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006cd, 8), (const, 0x0, 1) | exact |
| 389 | 0x66e78c | (unique, 0xbc00, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 390 | 0x66e78c | (unique, 0x1000048e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 391 | 0x66e78c | (unique, 0x100006cd, 8) = cast((unique, 0x1000048e, 8)) | (unique, 0x100006cd, 8) | (unique, 0x1000048e, 8) | inferred |
| 392 | 0x66e790 | (unique, 0x3f800, 4) = int_xor((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 393 | 0x66e794 | *((unique, 0x100006d5, 8)) = (unique, 0x3f800, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d5, 8), (unique, 0x3f800, 4) | exact |
| 394 | 0x66e794 | (unique, 0x10000496, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000496, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 395 | 0x66e794 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000496, 8), (const, 0x8, 8) | inferred |
| 396 | 0x66e794 | (unique, 0x100006d5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006d5, 8) | (unique, 0xc000, 8) | inferred |
| 397 | 0x66e798 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 398 | 0x66e79c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 399 | 0x66e7a0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 400 | 0x66e7a0 | (unique, 0x100004a6, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100004a6, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 401 | 0x66e7a0 | (unique, 0x100004ae, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (unique, 0x100004a6, 8), (const, 0x0, 8) | inferred |
| 402 | 0x66e7a0 | (unique, 0x100006e5, 8) = (unique, 0x100006dd, 8) + (const, 0x4, 8) | (unique, 0x100006e5, 8) | (unique, 0x100006dd, 8), (const, 0x4, 8) | exact |
| 403 | 0x66e7a0 | (unique, 0x100006dd, 8) = cast((unique, 0x100004ae, 8)) | (unique, 0x100006dd, 8) | (unique, 0x100004ae, 8) | inferred |
| 404 | 0x66e7a0 | (unique, 0xc000, 8) = cast((unique, 0x100006e5, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e5, 8) | inferred |
| 405 | 0x66e7a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 406 | 0x66e7ac | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 407 | 0x66e7b0 | *((unique, 0xef00, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x2, 4) | exact |
| 408 | 0x66e7b0 | *((unique, 0x100006fd, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100006fd, 8), (unique, 0x22f00, 4) | exact |
| 409 | 0x66e7b0 | (unique, 0x100004be, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100004be, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 410 | 0x66e7b0 | (unique, 0x100004c6, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x8, 8)) | (unique, 0x100004c6, 8) | (unique, 0x100004be, 8), (const, 0x8, 8) | inferred |
| 411 | 0x66e7b0 | (unique, 0x100006f5, 8) = (unique, 0x100006ed, 8) + (const, 0x4, 8) | (unique, 0x100006f5, 8) | (unique, 0x100006ed, 8), (const, 0x4, 8) | exact |
| 412 | 0x66e7b0 | (unique, 0x73e00, 8) = ptradd((register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 413 | 0x66e7b0 | (unique, 0x100004de, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 414 | 0x66e7b0 | (unique, 0x100006ed, 8) = cast((unique, 0x100004c6, 8)) | (unique, 0x100006ed, 8) | (unique, 0x100004c6, 8) | inferred |
| 415 | 0x66e7b0 | (unique, 0xef00, 8) = cast((unique, 0x100006f5, 8)) | (unique, 0xef00, 8) | (unique, 0x100006f5, 8) | inferred |
| 416 | 0x66e7b0 | (unique, 0x100006fd, 8) = cast((unique, 0x100004de, 8)) | (unique, 0x100006fd, 8) | (unique, 0x100004de, 8) | inferred |
| 417 | 0x66e7c4 | return  |  | (const, 0x0, 8) | inferred |
| 418 | 0x66e7c4 | return  |  | (const, 0x0, 8) | inferred |
| 419 | 0x66e7c4 | return  |  | (const, 0x0, 8) | inferred |
| 420 | 0x66e7c4 | return  |  | (const, 0x0, 8) | inferred |
| 421 | 0x66e7c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x66e4a4\n0x66e4d0"]
    BB1["Block 1\n0x66e4d4\n0x66e4f0"]
    BB2["Block 2\n0x66e7b4\n0x66e7c4"]
    BB3["Block 3\n0x66e4f4\n0x66e504"]
    BB4["Block 4\n0x66e508\n0x66e510"]
    BB5["Block 5\n0x66e608\n0x66e648"]
    BB6["Block 6\n0x66e7b4\n0x66e7c4"]
    BB7["Block 7\n0x66e64c\n0x66e658"]
    BB8["Block 8\n0x66e7b4\n0x66e7c4"]
    BB9["Block 9\n0x66e514\n0x66e518"]
    BB10["Block 10\n0x66e51c\n0x66e51c"]
    BB11["Block 11\n0x66e7b4\n0x66e7c4"]
    BB12["Block 12\n0x66e524\n0x66e540"]
    BB13["Block 13\n0x66e544\n0x66e54c"]
    BB14["Block 14\n0x66e550\n0x66e558"]
    BB15["Block 15\n0x66e55c\n0x66e570"]
    BB16["Block 16\n0x66e570\n0x66e570"]
    BB17["Block 17\n0x66e570\n0x66e57c"]
    BB18["Block 18\n0x66e57c\n0x66e57c"]
    BB19["Block 19\n0x66e57c\n0x66e580"]
    BB20["Block 20\n0x66e580\n0x66e580"]
    BB21["Block 21\n0x66e580\n0x66e584"]
    BB22["Block 22\n0x66e594\n0x66e598"]
    BB23["Block 23\n0x66e598\n0x66e598"]
    BB24["Block 24\n0x66e598\n0x66e5a8"]
    BB25["Block 25\n0x66e5a8\n0x66e5a8"]
    BB26["Block 26\n0x66e5ac\n0x66e5d0"]
    BB27["Block 27\n0x66e5d4\n0x66e5e4"]
    BB28["Block 28\n0x66e5e8\n0x66e5f8"]
    BB29["Block 29\n0x66e5fc\n0x66e604"]
    BB30["Block 30\n0x66e664\n0x66e6a0"]
    BB31["Block 31\n0x66e6a4\n0x66e6ac"]
    BB32["Block 32\n0x66e6b0\n0x66e6bc"]
    BB33["Block 33\n0x66e6c0\n0x66e6d8"]
    BB34["Block 34\n0x66e6e4\n0x66e6f0"]
    BB35["Block 35\n0x66e6f0\n0x66e6f0"]
    BB36["Block 36\n0x66e6f0\n0x66e6f8"]
    BB37["Block 37\n0x66e6fc\n0x66e73c"]
    BB38["Block 38\n0x66e740\n0x66e76c"]
    BB39["Block 39\n0x66e770\n0x66e770"]
    BB40["Block 40\n0x66e774\n0x66e77c"]
    BB41["Block 41\n0x66e6dc\n0x66e6e0"]
    BB42["Block 42\n0x66e788\n0x66e7b0"]
    BB43["Block 43\n0x66e7b4\n0x66e7c4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB43
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB43
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB43
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB30
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB43
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB15
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB42
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB42
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB34
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66e4a4 | 0x66e4d0 | 0 | 2 |
| 1 | 0x66e4d4 | 0x66e4f0 | 1 | 2 |
| 2 | 0x66e7b4 | 0x66e7c4 | 1 | 0 |
| 3 | 0x66e4f4 | 0x66e504 | 1 | 1 |
| 4 | 0x66e508 | 0x66e510 | 2 | 2 |
| 5 | 0x66e608 | 0x66e648 | 1 | 2 |
| 6 | 0x66e7b4 | 0x66e7c4 | 1 | 0 |
| 7 | 0x66e64c | 0x66e658 | 1 | 2 |
| 8 | 0x66e7b4 | 0x66e7c4 | 1 | 0 |
| 9 | 0x66e514 | 0x66e518 | 1 | 2 |
| 10 | 0x66e51c | 0x66e51c | 1 | 2 |
| 11 | 0x66e7b4 | 0x66e7c4 | 1 | 0 |
| 12 | 0x66e524 | 0x66e540 | 2 | 2 |
| 13 | 0x66e544 | 0x66e54c | 1 | 2 |
| 14 | 0x66e550 | 0x66e558 | 1 | 1 |
| 15 | 0x66e55c | 0x66e570 | 2 | 2 |
| 16 | 0x66e570 | 0x66e570 | 1 | 1 |
| 17 | 0x66e570 | 0x66e57c | 2 | 2 |
| 18 | 0x66e57c | 0x66e57c | 1 | 1 |
| 19 | 0x66e57c | 0x66e580 | 2 | 2 |
| 20 | 0x66e580 | 0x66e580 | 1 | 1 |
| 21 | 0x66e580 | 0x66e584 | 2 | 2 |
| 22 | 0x66e594 | 0x66e598 | 1 | 2 |
| 23 | 0x66e598 | 0x66e598 | 1 | 1 |
| 24 | 0x66e598 | 0x66e5a8 | 2 | 1 |
| 25 | 0x66e5a8 | 0x66e5a8 | 2 | 2 |
| 26 | 0x66e5ac | 0x66e5d0 | 1 | 1 |
| 27 | 0x66e5d4 | 0x66e5e4 | 2 | 2 |
| 28 | 0x66e5e8 | 0x66e5f8 | 2 | 2 |
| 29 | 0x66e5fc | 0x66e604 | 3 | 1 |
| 30 | 0x66e664 | 0x66e6a0 | 2 | 2 |
| 31 | 0x66e6a4 | 0x66e6ac | 1 | 2 |
| 32 | 0x66e6b0 | 0x66e6bc | 1 | 2 |
| 33 | 0x66e6c0 | 0x66e6d8 | 1 | 1 |
| 34 | 0x66e6e4 | 0x66e6f0 | 2 | 2 |
| 35 | 0x66e6f0 | 0x66e6f0 | 1 | 1 |
| 36 | 0x66e6f0 | 0x66e6f8 | 2 | 2 |
| 37 | 0x66e6fc | 0x66e73c | 1 | 1 |
| 38 | 0x66e740 | 0x66e76c | 2 | 2 |
| 39 | 0x66e770 | 0x66e770 | 1 | 1 |
| 40 | 0x66e774 | 0x66e77c | 2 | 2 |
| 41 | 0x66e6dc | 0x66e6e0 | 1 | 1 |
| 42 | 0x66e788 | 0x66e7b0 | 3 | 1 |
| 43 | 0x66e7b4 | 0x66e7c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x66e4a4\n0x66e4d3"]
    BB1["Block 1\n0x66e4d4\n0x66e4f3"]
    BB2["Block 2\n0x66e4f4\n0x66e507"]
    BB3["Block 3\n0x66e508\n0x66e513"]
    BB4["Block 4\n0x66e514\n0x66e51b"]
    BB5["Block 5\n0x66e51c\n0x66e51f"]
    BB6["Block 6\n0x66e520\n0x66e523"]
    BB7["Block 7\n0x66e524\n0x66e543"]
    BB8["Block 8\n0x66e544\n0x66e54f"]
    BB9["Block 9\n0x66e550\n0x66e55b"]
    BB10["Block 10\n0x66e55c\n0x66e587"]
    BB11["Block 11\n0x66e588\n0x66e58f"]
    BB12["Block 12\n0x66e590\n0x66e593"]
    BB13["Block 13\n0x66e594\n0x66e5ab"]
    BB14["Block 14\n0x66e5ac\n0x66e5d3"]
    BB15["Block 15\n0x66e5d4\n0x66e5e7"]
    BB16["Block 16\n0x66e5e8\n0x66e5fb"]
    BB17["Block 17\n0x66e5fc\n0x66e607"]
    BB18["Block 18\n0x66e608\n0x66e64b"]
    BB19["Block 19\n0x66e64c\n0x66e65b"]
    BB20["Block 20\n0x66e65c\n0x66e65f"]
    BB21["Block 21\n0x66e660\n0x66e663"]
    BB22["Block 22\n0x66e664\n0x66e6a3"]
    BB23["Block 23\n0x66e6a4\n0x66e6af"]
    BB24["Block 24\n0x66e6b0\n0x66e6bf"]
    BB25["Block 25\n0x66e6c0\n0x66e6db"]
    BB26["Block 26\n0x66e6dc\n0x66e6e3"]
    BB27["Block 27\n0x66e6e4\n0x66e6fb"]
    BB28["Block 28\n0x66e6fc\n0x66e73f"]
    BB29["Block 29\n0x66e740\n0x66e76f"]
    BB30["Block 30\n0x66e770\n0x66e773"]
    BB31["Block 31\n0x66e774\n0x66e77f"]
    BB32["Block 32\n0x66e780\n0x66e783"]
    BB33["Block 33\n0x66e784\n0x66e787"]
    BB34["Block 34\n0x66e788\n0x66e7b3"]
    BB35["Block 35\n0x66e7b4\n0x66e7c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB35
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB35
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB10
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB35
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB7
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB35
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB35
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB33
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB26
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66e4a4 | 0x66e4d3 | 12 |
| 1 | 0x66e4d4 | 0x66e4f3 | 8 |
| 2 | 0x66e4f4 | 0x66e507 | 5 |
| 3 | 0x66e508 | 0x66e513 | 3 |
| 4 | 0x66e514 | 0x66e51b | 2 |
| 5 | 0x66e51c | 0x66e51f | 1 |
| 6 | 0x66e520 | 0x66e523 | 1 |
| 7 | 0x66e524 | 0x66e543 | 8 |
| 8 | 0x66e544 | 0x66e54f | 3 |
| 9 | 0x66e550 | 0x66e55b | 3 |
| 10 | 0x66e55c | 0x66e587 | 11 |
| 11 | 0x66e588 | 0x66e58f | 2 |
| 12 | 0x66e590 | 0x66e593 | 1 |
| 13 | 0x66e594 | 0x66e5ab | 6 |
| 14 | 0x66e5ac | 0x66e5d3 | 10 |
| 15 | 0x66e5d4 | 0x66e5e7 | 5 |
| 16 | 0x66e5e8 | 0x66e5fb | 5 |
| 17 | 0x66e5fc | 0x66e607 | 3 |
| 18 | 0x66e608 | 0x66e64b | 17 |
| 19 | 0x66e64c | 0x66e65b | 4 |
| 20 | 0x66e65c | 0x66e65f | 1 |
| 21 | 0x66e660 | 0x66e663 | 1 |
| 22 | 0x66e664 | 0x66e6a3 | 16 |
| 23 | 0x66e6a4 | 0x66e6af | 3 |
| 24 | 0x66e6b0 | 0x66e6bf | 4 |
| 25 | 0x66e6c0 | 0x66e6db | 7 |
| 26 | 0x66e6dc | 0x66e6e3 | 2 |
| 27 | 0x66e6e4 | 0x66e6fb | 6 |
| 28 | 0x66e6fc | 0x66e73f | 17 |
| 29 | 0x66e740 | 0x66e76f | 12 |
| 30 | 0x66e770 | 0x66e773 | 1 |
| 31 | 0x66e774 | 0x66e77f | 3 |
| 32 | 0x66e780 | 0x66e783 | 1 |
| 33 | 0x66e784 | 0x66e787 | 1 |
| 34 | 0x66e788 | 0x66e7b3 | 11 |
| 35 | 0x66e7b4 | 0x66e7c7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 7 |
| 4 | 9 |
| 9 | 10 |
| 4 | 12 |
| 12 | 13 |
| 13 | 14 |
| 21 | 22 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 36 | 40 |
| 40 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | out_row_ctr | JDIMENSION * |
| parameter | output_buf | typedef JSAMPARRAY JSAMPROW * |
| parameter | out_rows_avail | typedef JDIMENSION uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000539, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005c1, 8) |
| global_write | addr: (unique, 0x100005e1, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100006cd, 8) |
| global_write | addr: (unique, 0x100006d5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100006fd, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    process_data_context_main["process_data_context_main"]
    None_callee[""]
    process_data_context_main --->|"indirect"| None_callee
    None_callee[""]
    process_data_context_main --->|"indirect"| None_callee
    None_callee[""]
    process_data_context_main --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66e4ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66e638` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66e690` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bb80` | — | — | INDIRECTION | No | Yes |
| `0x8ddfb8` | — | — | DATA | No | Yes |
| `0x66e14c` | start_pass_main | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | process_data_context_main | — | WRITE | Yes | Yes |
