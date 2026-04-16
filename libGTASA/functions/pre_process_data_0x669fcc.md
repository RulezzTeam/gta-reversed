# Function: `pre_process_data`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669fcc` |
| **Signature** | `void pre_process_data(j_compress_ptr cinfo, JSAMPARRAY input_buf, JDIMENSION * in_row_ctr, JDIMENSION in_rows_avail, JSAMPIMAGE output_buf, JDIMENSION * out_row_group_ctr, JDIMENSION out_row_groups_avail)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 154 |
| **Body Range** | `0x669fcc` .. `0x66a233` |

## Function Metadata

**Comment:**

JCPREPCT.C:128
DWARF DIE: c67342
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x669fcc
 * Signature: void pre_process_data(j_compress_ptr cinfo, JSAMPARRAY input_buf, JDIMENSION * in_row_ctr, JDIMENSION in_rows_avail, JSAMPIMAGE output_buf, JDIMENSION * out_row_group_ctr, JDIMENSION out_row_groups_avail)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: jcopy_sample_rows @ 0x3299c0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: JDIMENSION * | JDIMENSION
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: int | int
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: uint | uint
 * TYPE: jpeg_c_prep_controller * | jpeg_c_prep_controller
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: long | long
 */

/* JCPREPCT.C:128
   DWARF DIE: c67342
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void pre_process_data(j_compress_ptr cinfo,JSAMPARRAY input_buf,JDIMENSION *in_row_ctr,
                     JDIMENSION in_rows_avail,JSAMPIMAGE output_buf,JDIMENSION *out_row_group_ctr,
                     JDIMENSION out_row_groups_avail)

{
  JDIMENSION JVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  jpeg_c_prep_controller *pjVar5;
  jpeg_component_info *pjVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  JSAMPARRAY ppJVar10;
  
                    /* Unresolved local var: my_prep_ptr prep@[???]
                       Unresolved local var: JDIMENSION inrows@[???]
                       Unresolved local var: int numrows@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???] */
  uVar4 = *in_row_ctr;
  if (uVar4 < in_rows_avail) {
    pjVar5 = cinfo->prep;
    do {
      if (out_row_groups_avail <= *out_row_group_ctr) {
        return;
      }
      JVar1 = *(JDIMENSION *)((long)&pjVar5[3].start_pass + 4);
      uVar2 = cinfo->max_v_samp_factor - JVar1;
      if (in_rows_avail - uVar4 <= uVar2) {
        uVar2 = in_rows_avail - uVar4;
      }
      (*cinfo->cconvert->color_convert)
                (cinfo,input_buf + uVar4,(JSAMPIMAGE)(pjVar5 + 1),JVar1,uVar2);
      *in_row_ctr = *in_row_ctr + uVar2;
      iVar9 = *(int *)((long)&pjVar5[3].start_pass + 4) + uVar2;
      iVar8 = *(int *)&pjVar5[3].start_pass - uVar2;
      *(int *)&pjVar5[3].start_pass = iVar8;
      *(int *)((long)&pjVar5[3].start_pass + 4) = iVar9;
      if ((iVar8 == 0) && (iVar8 = cinfo->max_v_samp_factor, iVar9 < iVar8)) {
        iVar3 = cinfo->num_components;
        if (0 < iVar3) {
          lVar7 = 0;
                    /* Begin: inline void expand_bottom_edge(JSAMPARRAY image_data, JDIMENSION
                       num_cols, int input_rows, int output_rows)
                       Unresolved local var: int row@[???] */
          if (iVar8 <= iVar9) goto LAB_0066a0fc;
          do {
            ppJVar10 = (JSAMPARRAY)(&pjVar5[1].start_pass)[lVar7];
            JVar1 = cinfo->image_width;
            iVar3 = iVar9 + -1;
            do {
              jcopy_sample_rows(ppJVar10,iVar3,ppJVar10,iVar9,1,JVar1);
              iVar9 = iVar9 + 1;
            } while (iVar8 != iVar9);
            iVar3 = cinfo->num_components;
LAB_0066a0fc:
            do {
              lVar7 = lVar7 + 1;
              if (iVar3 <= lVar7) {
                iVar8 = cinfo->max_v_samp_factor;
                goto LAB_0066a110;
              }
              iVar9 = *(int *)((long)&pjVar5[3].start_pass + 4);
              iVar8 = cinfo->max_v_samp_factor;
            } while (iVar8 <= iVar9);
          } while( true );
        }
LAB_0066a110:
        iVar9 = iVar8;
        *(int *)((long)&pjVar5[3].start_pass + 4) = iVar9;
      }
      if (iVar9 == cinfo->max_v_samp_factor) {
        (*cinfo->downsample->downsample)
                  (cinfo,(JSAMPIMAGE)(pjVar5 + 1),0,output_buf,*out_row_group_ctr);
        *(undefined4 *)((long)&pjVar5[3].start_pass + 4) = 0;
        *out_row_group_ctr = *out_row_group_ctr + 1;
      }
      if ((*(int *)&pjVar5[3].start_pass == 0) &&
         (uVar4 = *out_row_group_ctr, uVar4 < out_row_groups_avail)) {
        iVar9 = cinfo->num_components;
        if (0 < iVar9) {
          pjVar6 = cinfo->comp_info;
          lVar7 = 0;
          while( true ) {
            iVar3 = pjVar6->v_samp_factor;
            iVar8 = iVar3 * uVar4;
                    /* Begin: inline void expand_bottom_edge(JSAMPARRAY image_data, JDIMENSION
                       num_cols, int input_rows, int output_rows)
                       Unresolved local var: int row@[???] */
            if (iVar8 < (int)(iVar3 * out_row_groups_avail)) {
              JVar1 = pjVar6->width_in_blocks;
              iVar9 = iVar8 + -1;
              ppJVar10 = output_buf[lVar7];
              iVar3 = iVar3 * (out_row_groups_avail - uVar4);
              do {
                jcopy_sample_rows(ppJVar10,iVar9,ppJVar10,iVar8,1,JVar1 << 3);
                iVar3 = iVar3 + -1;
                iVar8 = iVar8 + 1;
              } while (iVar3 != 0);
              iVar9 = cinfo->num_components;
            }
            lVar7 = lVar7 + 1;
            if (iVar9 <= lVar7) break;
            uVar4 = *out_row_group_ctr;
            pjVar6 = pjVar6 + 1;
          }
        }
        *out_row_group_ctr = out_row_groups_avail;
        return;
      }
      uVar4 = *in_row_ctr;
    } while (uVar4 < in_rows_avail);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x669ff4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1 | `0x669ff4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x66a008` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Unsigned integer less-than (<) |
| 3 | `0x66a010` | **CBRANCH** | `` | `(ram, 0x66a214, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x66a014` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x66a014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66a020` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x66a028` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 8 | `0x66a028` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x66a02c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4030, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 10 | `0x66a030` | **CBRANCH** | `` | `(ram, 0x66a214, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x66a034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x66a034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66a038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x66a038` | **PTRADD** | `(unique, 0x1000009f, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x66a038` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x66a038` | **INT_ADD** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000233, 8), (const, 0x4, 8)` | Integer addition |
| 17 | `0x66a038` | **CAST** | `(unique, 0x10000233, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 18 | `0x66a038` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000023b, 8)` | Type cast without changing bit representation |
| 19 | `0x66a03c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x66a03c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66a040` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4018, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 22 | `0x66a048` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 23 | `0x66a04c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x66a04c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x66a050` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 26 | `0x66a054` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 27 | `0x66a054` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000021f, 4), (unique, 0x10000223, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x66a054` | **COPY** | `(unique, 0x1000021f, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 29 | `0x66a054` | **COPY** | `(unique, 0x10000223, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 30 | `0x66a058` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x66a064` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x22800, 8), (...` | Indirect (virtual/computed) function call |
| 32 | `0x66a064` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x66a068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 34 | `0x66a06c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 35 | `0x66a070` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 36 | `0x66a074` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8)` | Load value from memory address |
| 37 | `0x66a074` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 38 | `0x66a074` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x66a074` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x66a074` | **PTRADD** | `(unique, 0x100000df, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x66a074` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x66a074` | **INT_ADD** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (const, 0x4, 8)` | Integer addition |
| 43 | `0x66a074` | **CAST** | `(unique, 0x1000024b, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 44 | `0x66a074` | **CAST** | `(unique, 0x10000253, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 45 | `0x66a074` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 46 | `0x66a078` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x3b200, 4)` | Integer addition |
| 47 | `0x66a07c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x47c00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 48 | `0x66a080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 49 | `0x66a080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 50 | `0x66a080` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x66a080` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x66a080` | **PTRADD** | `(unique, 0x10000107, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x66a080` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x66a080` | **INT_ADD** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0x4, 8)` | Integer addition |
| 55 | `0x66a080` | **CAST** | `(unique, 0x10000263, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 56 | `0x66a080` | **CAST** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 57 | `0x66a080` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000273, 8)` | Type cast without changing bit representation |
| 58 | `0x66a084` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x66a084` | **CBRANCH** | `` | `(ram, 0x66a120, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x66a088` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x66a088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x66a090` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 63 | `0x66a090` | **CBRANCH** | `` | `(ram, 0x66a118, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 64 | `0x66a094` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x66a094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x66a09c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 67 | `0x66a09c` | **CBRANCH** | `` | `(ram, 0x66a110, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x66a09c` | **COPY** | `(unique, 0x10000227, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 69 | `0x66a0a0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x66a0a8` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 71 | `0x66a0a8` | **CBRANCH** | `` | `(ram, 0x66a0fc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 72 | `0x66a0b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x66a0b0` | **PTRADD** | `(unique, 0x1000012f, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x66a0b0` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x66a0b0` | **INT_ADD** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (const, 0x4, 8)` | Integer addition |
| 76 | `0x66a0b0` | **CAST** | `(unique, 0x10000283, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 77 | `0x66a0b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000028b, 8)` | Type cast without changing bit representation |
| 78 | `0x66a0b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x66a0b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x66a0bc` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 81 | `0x66a0bc` | **CBRANCH** | `` | `(ram, 0x66a0fc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 82 | `0x66a0c0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x66a0c0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x66a0c0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x66a0c4` | **LOAD** | `(unique, 0x1000027b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x66a0c4` | **PTRADD** | `(unique, 0x10000157, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x66a0c4` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x66a0c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000015f, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x66a0c4` | **CAST** | `(register, 0x40e0, 8)` | `(unique, 0x1000027b, 8)` | Type cast without changing bit representation |
| 90 | `0x66a0c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x66a0c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x66a0cc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40d8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 93 | `0x66a0d0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x66a0e8` | **CALL** | `` | `(ram, 0x3299c0, 8), (register, 0x40e0, 8), (unique, 0x78c00, 4), (reg...` | Direct function call |
| 95 | `0x66a0ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 96 | `0x66a0f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 97 | `0x66a0f4` | **CBRANCH** | `` | `(ram, 0x66a0d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x66a0f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x66a0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x66a0fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 101 | `0x66a0fc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x66a0fc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x66a100` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 104 | `0x66a104` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0xb700, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 105 | `0x66a104` | **CBRANCH** | `` | `(ram, 0x66a0b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x66a108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x66a108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x66a10c` | **COPY** | `(unique, 0x1000022b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 109 | `0x66a110` | **MULTIEQUAL** | `(unique, 0x1000022f, 4)` | `(unique, 0x10000227, 4), (unique, 0x1000022b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x66a110` | **COPY** | `(register, 0x40d0, 4)` | `(unique, 0x1000022f, 4)` | Direct copy/assignment of a value |
| 111 | `0x66a114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 112 | `0x66a114` | **PTRADD** | `(unique, 0x10000187, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x66a114` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x66a114` | **INT_ADD** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000293, 8), (const, 0x4, 8)` | Integer addition |
| 115 | `0x66a114` | **CAST** | `(unique, 0x10000293, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 116 | `0x66a114` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000029b, 8)` | Type cast without changing bit representation |
| 117 | `0x66a120` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x66a120` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x66a120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x66a124` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 121 | `0x66a128` | **CBRANCH** | `` | `(ram, 0x66a158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x66a12c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x66a12c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x66a130` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 125 | `0x66a13c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x66a13c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x66a144` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002a3, 8)...` | Indirect (virtual/computed) function call |
| 128 | `0x66a144` | **CAST** | `(unique, 0x100002a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 129 | `0x66a148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x66a148` | **PTRADD** | `(unique, 0x100001b7, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x66a148` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x66a148` | **INT_ADD** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x4, 8)` | Integer addition |
| 133 | `0x66a148` | **CAST** | `(unique, 0x100002ab, 8)` | `(unique, 0x100001bf, 8)` | Type cast without changing bit representation |
| 134 | `0x66a148` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002b3, 8)` | Type cast without changing bit representation |
| 135 | `0x66a14c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 136 | `0x66a150` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 137 | `0x66a154` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 138 | `0x66a158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8)` | Load value from memory address |
| 139 | `0x66a158` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x66a158` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x66a158` | **CAST** | `(unique, 0x100002bb, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 142 | `0x66a15c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 143 | `0x66a15c` | **CBRANCH** | `` | `(ram, 0x66a16c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 144 | `0x66a160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 145 | `0x66a164` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4030, 4)` | Unsigned integer less-than (<) |
| 146 | `0x66a168` | **CBRANCH** | `` | `(ram, 0x66a17c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 147 | `0x66a16c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 148 | `0x66a170` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Unsigned integer less-than (<) |
| 149 | `0x66a174` | **CBRANCH** | `` | `(ram, 0x66a028, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 150 | `0x66a17c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x66a17c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x66a184` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 153 | `0x66a184` | **CBRANCH** | `` | `(ram, 0x66a20c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 154 | `0x66a188` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x66a188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x66a18c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 157 | `0x66a190` | **BRANCH** | `` | `(ram, 0x66a19c, 1)` | Unconditional jump to target address |
| 158 | `0x66a194` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 159 | `0x66a198` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x66a19c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x66a19c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x66a19c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x66a19c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x66a19c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x66a19c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x66a1a4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer multiplication |
| 167 | `0x66a1a8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4030, 4)` | Integer multiplication |
| 168 | `0x66a1b0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x55e00, 4), (unique, 0x100002c3, 4)` | Signed integer less-than (<) |
| 169 | `0x66a1b0` | **CBRANCH** | `` | `(ram, 0x66a200, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 170 | `0x66a1b0` | **CAST** | `(unique, 0x100002c3, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 171 | `0x66a1b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x66a1b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x66a1bc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 174 | `0x66a1c0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 175 | `0x66a1c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x66a1c8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 177 | `0x66a1cc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4030, 4), (register, 0x4040, 4)` | Integer subtraction |
| 178 | `0x66a1d0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 179 | `0x66a1d4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x55e00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x66a1d4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x55e00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x66a1ec` | **CALL** | `` | `(ram, 0x3299c0, 8), (register, 0x40c0, 8), (unique, 0x78c00, 4), (reg...` | Direct function call |
| 182 | `0x66a1f0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40d8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 183 | `0x66a1f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 184 | `0x66a1f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 185 | `0x66a1f8` | **CBRANCH** | `` | `(ram, 0x66a1d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 186 | `0x66a1fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x66a1fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x66a200` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 189 | `0x66a200` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x66a204` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 191 | `0x66a208` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0xb700, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 192 | `0x66a208` | **CBRANCH** | `` | `(ram, 0x66a194, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 193 | `0x66a210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4030, 4)` | Store value to memory address |
| 194 | `0x66a230` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 195 | `0x66a230` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 196 | `0x66a230` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 141 | 1858 | 1717 |
| in_row_ctr | (register, 0x4010, 8) | ? | — | 48 | 368 | 320 |
| input_buf | (register, 0x4008, 8) | ? | — | 1817 | 1817 | 0 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 194 | 1451 | 1257 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 263 | 1451 | 1188 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 447 | 486 | 39 |
| iVar3 | (unique, 0x55e00, 4) | ? | — | 486 | 1489 | 1003 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 234 | 243 | 9 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 496 | 1489 | 993 |
| iVar3 | (register, 0x4040, 4) | ? | — | 272 | 1451 | 1179 |
| iVar3 | (register, 0x40d8, 4) | ? | — | 496 | 1489 | 993 |
| output_buf | (register, 0x4020, 8) | ? | — | 332 | 1857 | 1525 |
| in_rows_avail | (register, 0x4018, 4) | ? | — | 54 | 370 | 316 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 49 | 1504 | 1455 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 48 | 1504 | 1456 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 368 | 1504 | 1136 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 354 | 1467 | 1113 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 537 | 1467 | 930 |
| uVar4 | (register, 0x4040, 4) | ? | — | 452 | 1467 | 1015 |
| out_row_groups_avail | (register, 0x4030, 4) | ? | — | 87 | 535 | 448 |
| pjVar5 | (register, 0x4098, 8) | ? | — | 66 | 1850 | 1784 |
| out_row_group_ctr | (register, 0x4028, 8) | ? | — | 85 | 537 | 452 |
| pjVar6 | (unique, 0x23700, 8) | ? | — | 1271 | 1854 | 583 |
| pjVar6 | (register, 0x4098, 8) | ? | — | 1271 | 1856 | 585 |
| pjVar6 | (register, 0x4098, 8) | ? | — | 443 | 1271 | 828 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 268 | 1310 | 1042 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 513 | 1280 | 767 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 513 | 1857 | 1344 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 444 | 1280 | 836 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 268 | 1310 | 1042 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 1309 | 1859 | 550 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 208 | 1310 | 1102 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 501 | 1477 | 976 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 550 | 1446 | 896 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 180 | 1864 | 1684 |
| iVar8 | (unique, 0x55e00, 4) | ? | — | 452 | 1477 | 1025 |
| iVar8 | (unique, 0x79a00, 4) | ? | — | 169 | 177 | 8 |
| iVar8 | (unique, 0x10000227, 4) | ? | — | 1445 | 1864 | 419 |
| iVar8 | (unique, 0x1000022b, 4) | ? | — | 1445 | 1865 | 420 |
| iVar8 | (unique, 0x1000022f, 4) | ? | — | 1445 | 1866 | 421 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 495 | 1477 | 982 |
| iVar8 | (register, 0x40d0, 4) | ? | — | 255 | 1446 | 1191 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 247 | 1438 | 1191 |
| iVar9 | (unique, 0x23d00, 4) | ? | — | 165 | 1437 | 1272 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 547 | 1437 | 890 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 428 | 1470 | 1042 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 508 | 1471 | 963 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 472 | 495 | 23 |
| iVar9 | (register, 0x4048, 4) | ? | — | 1470 | 1471 | 1 |
| iVar9 | (register, 0x4048, 4) | ? | — | 517 | 1471 | 954 |
| iVar9 | (register, 0x40d0, 4) | ? | — | 294 | 1866 | 1572 |
| iVar9 | (register, 0x40d8, 4) | ? | — | 243 | 1438 | 1195 |
| iVar9 | (register, 0x40d8, 4) | ? | — | 234 | 1438 | 1204 |
| iVar9 | (register, 0x40d8, 4) | ? | — | 307 | 1435 | 1128 |
| ppJVar10 | (register, 0x40c0, 8) | ? | — | 478 | 495 | 17 |
| ppJVar10 | (register, 0x40e0, 8) | ? | — | 243 | 1876 | 1633 |
| JVar1 | (unique, 0x48f00, 4) | ? | — | 101 | 141 | 40 |
| JVar1 | (unique, 0x48f00, 4) | ? | — | 232 | 243 | 11 |
| JVar1 | (unique, 0x48f00, 4) | ? | — | 470 | 482 | 12 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 141 | 783 | 642 |
| uVar2 | (unique, 0x79a00, 4) | ? | — | 109 | 1862 | 1753 |
| uVar2 | (unique, 0x1000021f, 4) | ? | — | 783 | 1862 | 1079 |
| uVar2 | (unique, 0x10000223, 4) | ? | — | 783 | 1863 | 1080 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| in_row_ctr | JDIMENSION * | 1 |
| input_buf | typedef JSAMPARRAY JSAMPROW * | 1 |
| output_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |
| in_rows_avail | typedef JDIMENSION uint | 1 |
| out_row_groups_avail | typedef JDIMENSION uint | 1 |
| out_row_group_ctr | JDIMENSION * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4040, 4) | 0x66a0fc | MULTIEQUAL@0x66a0fc, INT_SEXT@0x66a100 |
| iVar3 | (register, 0x40d8, 4) | 0x66a1d4 | INT_ADD@0x66a1f0 |
| uVar4 | (unique, 0x48f00, 4) | 0x66a028 | INT_ZEXT@0x669ff4, INT_SUB@0x66a040 |
| uVar4 | (register, 0x4040, 4) | 0x66a19c | INT_MULT@0x66a1a4, INT_SUB@0x66a1cc |
| pjVar6 | (register, 0x4098, 8) | 0x66a19c | PTRSUB@0x66a19c, PTRSUB@0x66a1b8, PTRADD@0x66a198 |
| lVar7 | (register, 0x40a8, 8) | 0x66a19c | PTRADD@0x66a1c0, INT_ADD@0x66a200 |
| lVar7 | (register, 0x40b8, 8) | 0x66a0fc | INT_ADD@0x66a0fc |
| lVar7 | (register, 0x40b8, 8) | 0x66a0c0 | PTRADD@0x66a0c4, MULTIEQUAL@0x66a0fc |
| iVar8 | (unique, 0x1000022f, 4) | 0x66a110 | COPY@0x66a110 |
| iVar8 | (register, 0x40b8, 4) | 0x66a1d4 | CALL@0x66a1ec, INT_ADD@0x66a1f4 |
| iVar8 | (register, 0x40d0, 4) | 0x66a0c0 | INT_NOTEQUAL@0x66a0f0 |
| iVar9 | (register, 0x4048, 4) | 0x66a19c | MULTIEQUAL@0x66a200 |
| iVar9 | (register, 0x4048, 4) | 0x66a200 | MULTIEQUAL@0x66a19c, INT_SEXT@0x66a204 |
| iVar9 | (register, 0x40d8, 4) | 0x66a0d0 | CALL@0x66a0e8, INT_ADD@0x66a0ec |
| iVar9 | (register, 0x40d8, 4) | 0x66a0c0 | INT_ADD@0x66a0cc, MULTIEQUAL@0x66a0d0 |
| iVar9 | (register, 0x40d8, 4) | 0x66a120 | INT_EQUAL@0x66a124 |
| uVar2 | (unique, 0x3b200, 4) | 0x66a054 | CALLIND@0x66a064, INT_ADD@0x66a06c, INT_ADD@0x66a078, INT_SUB@0x66a07c |

### SSA Def-Use Graph

Nodes: 63 | Edges: 205

## Decompiler AST

Nodes: 427 | Edges: 426

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x669fcc | — |
| block_1 | BlockNode | B1 | 0x66a014 | — |
| block_2 | BlockNode | B2 | 0x66a028 | — |
| block_3 | BlockNode | B3 | 0x66a214 | — |
| block_4 | BlockNode | B4 | 0x66a034 | — |
| block_5 | BlockNode | B5 | 0x66a054 | — |
| block_6 | BlockNode | B6 | 0x66a054 | — |
| block_7 | BlockNode | B7 | 0x66a088 | — |
| block_8 | BlockNode | B8 | 0x66a094 | — |
| block_9 | BlockNode | B9 | 0x66a0a0 | — |
| block_10 | BlockNode | B10 | 0x66a0c0 | — |
| block_11 | BlockNode | B11 | 0x66a0d0 | — |
| block_12 | BlockNode | B12 | 0x66a0f8 | — |
| block_13 | BlockNode | B13 | 0x66a0fc | — |
| block_14 | BlockNode | B14 | 0x66a108 | — |
| block_15 | BlockNode | B15 | 0x66a0b0 | — |
| block_16 | BlockNode | B16 | 0x66a110 | — |
| block_17 | BlockNode | B17 | 0x66a120 | — |
| block_18 | BlockNode | B18 | 0x66a12c | — |
| block_19 | BlockNode | B19 | 0x66a158 | — |
| block_20 | BlockNode | B20 | 0x66a160 | — |
| block_21 | BlockNode | B21 | 0x66a17c | — |
| block_22 | BlockNode | B22 | 0x66a188 | — |
| block_23 | BlockNode | B23 | 0x66a19c | — |
| block_24 | BlockNode | B24 | 0x66a1b4 | — |
| block_25 | BlockNode | B25 | 0x66a1d4 | — |
| block_26 | BlockNode | B26 | 0x66a1fc | — |
| block_27 | BlockNode | B27 | 0x66a200 | — |
| block_28 | BlockNode | B28 | 0x66a194 | — |
| block_29 | BlockNode | B29 | 0x66a20c | — |
| block_30 | BlockNode | B30 | 0x66a16c | — |
| block_31 | BlockNode | B31 | 0x66a214 | — |
| stmt_0 | StmtNode | load | 0x669ff4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x669ff4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x66a008 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x66a010 | 3 |
| expr_7 | ExprNode | None (ram, 0x66a214, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | load | 0x66a014 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66a014 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66a020 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x66a028 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66a028 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x66a02c | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (register, 0x4030, 4), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x66a030 | 10 |
| expr_21 | ExprNode | None (ram, 0x66a214, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | load | 0x66a034 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66a034 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_26 | StmtNode | load | 0x66a038 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66a038 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x66a038 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66a038 | 16 |
| expr_33 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000233, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66a038 | 17 |
| expr_35 | ExprNode | (unique, 0x10000233, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66a038 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023b, 8) | — | — |
| stmt_38 | StmtNode | load | 0x66a03c | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66a03c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66a040 | 21 |
| expr_43 | ExprNode | (unique, 0x79a00, 4) (register, 0x4018, 4), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x66a048 | 22 |
| expr_45 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | load | 0x66a04c | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66a04c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66a050 | 25 |
| expr_51 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x66a054 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x66a054 | 27 |
| expr_55 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000021f, 4), (unique, 0x10000223, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x66a054 | 28 |
| expr_57 | ExprNode | (unique, 0x1000021f, 4) (unique, 0x79a00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x66a054 | 29 |
| expr_59 | ExprNode | (unique, 0x10000223, 4) (unique, 0x79a00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x66a058 | 30 |
| expr_61 | ExprNode | (unique, 0x22800, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | call | 0x66a064 | 31 |
| expr_63 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x22800, 8), (uni... | — | — |
| stmt_64 | StmtNode | assignment | 0x66a064 | 32 |
| expr_65 | ExprNode | (unique, 0x10000243, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | load | 0x66a068 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66a06c | 34 |
| expr_69 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_70 | StmtNode | store | 0x66a070 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23d00, 4) | — | — |
| stmt_72 | StmtNode | load | 0x66a074 | 36 |
| expr_73 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000024b, 8) | — | — |
| stmt_74 | StmtNode | load | 0x66a074 | 37 |
| expr_75 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66a074 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66a074 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66a074 | 40 |
| expr_81 | ExprNode | (unique, 0x100000df, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66a074 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66a074 | 42 |
| expr_85 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000253, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66a074 | 43 |
| expr_87 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x66a074 | 44 |
| expr_89 | ExprNode | (unique, 0x10000253, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66a074 | 45 |
| expr_91 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66a078 | 46 |
| expr_93 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (unique, 0x3b200, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x66a07c | 47 |
| expr_95 | ExprNode | (unique, 0x79a00, 4) (unique, 0x47c00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_96 | StmtNode | store | 0x66a080 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x79a00, 4) | — | — |
| stmt_98 | StmtNode | store | 0x66a080 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x66a080 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66a080 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ff, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66a080 | 52 |
| expr_105 | ExprNode | (unique, 0x10000107, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66a080 | 53 |
| expr_107 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66a080 | 54 |
| expr_109 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000026b, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66a080 | 55 |
| expr_111 | ExprNode | (unique, 0x10000263, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66a080 | 56 |
| expr_113 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66a080 | 57 |
| expr_115 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000273, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66a084 | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x66a084 | 59 |
| expr_119 | ExprNode | None (ram, 0x66a120, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | load | 0x66a088 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66a088 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66a090 | 62 |
| expr_125 | ExprNode | (unique, 0x2200, 1) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x66a090 | 63 |
| expr_127 | ExprNode | None (ram, 0x66a118, 1), (unique, 0x2200, 1) | — | — |
| stmt_128 | StmtNode | load | 0x66a094 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66a094 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66a09c | 66 |
| expr_133 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x66a09c | 67 |
| expr_135 | ExprNode | None (ram, 0x66a110, 1), (unique, 0x2400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x66a09c | 68 |
| expr_137 | ExprNode | (unique, 0x10000227, 4) (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x66a0a0 | 69 |
| expr_139 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x66a0a8 | 70 |
| expr_141 | ExprNode | (unique, 0x2200, 1) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x66a0a8 | 71 |
| expr_143 | ExprNode | None (ram, 0x66a0fc, 1), (unique, 0x2200, 1) | — | — |
| stmt_144 | StmtNode | load | 0x66a0b0 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x66a0b0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66a0b0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66a0b0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000283, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x66a0b0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000283, 8) (unique, 0x10000137, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x66a0b0 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028b, 8) | — | — |
| stmt_156 | StmtNode | load | 0x66a0b4 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66a0b4 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66a0bc | 80 |
| expr_161 | ExprNode | (unique, 0x2200, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x66a0bc | 81 |
| expr_163 | ExprNode | None (ram, 0x66a0fc, 1), (unique, 0x2200, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x66a0c0 | 82 |
| expr_165 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (register, 0x40b8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66a0c0 | 83 |
| expr_167 | ExprNode | (register, 0x40d8, 4) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x66a0c0 | 84 |
| expr_169 | ExprNode | (register, 0x40d0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | load | 0x66a0c4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000027b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x66a0c4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000157, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x66a0c4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x66a0c4 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015f, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x66a0c4 | 89 |
| expr_179 | ExprNode | (register, 0x40e0, 8) (unique, 0x1000027b, 8) | — | — |
| stmt_180 | StmtNode | load | 0x66a0c8 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x66a0c8 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x66a0cc | 92 |
| expr_185 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x66a0d0 | 93 |
| expr_187 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_188 | StmtNode | call | 0x66a0e8 | 94 |
| expr_189 | ExprNode | None (ram, 0x3299c0, 8), (register, 0x40e0, 8), (unique, 0x78c00, 4), (regist... | — | — |
| stmt_190 | StmtNode | assignment | 0x66a0ec | 95 |
| expr_191 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x66a0f0 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x66a0f4 | 97 |
| expr_195 | ExprNode | None (ram, 0x66a0d0, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | load | 0x66a0f8 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x66a0f8 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x66a0fc | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x66a0fc | 101 |
| expr_203 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (unique, ... | — | — |
| stmt_204 | StmtNode | assignment | 0x66a0fc | 102 |
| expr_205 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, ... | — | — |
| stmt_206 | StmtNode | assignment | 0x66a100 | 103 |
| expr_207 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x66a104 | 104 |
| expr_209 | ExprNode | (unique, 0x2400, 1) (unique, 0xb700, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x66a104 | 105 |
| expr_211 | ExprNode | None (ram, 0x66a0b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_212 | StmtNode | load | 0x66a108 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x66a108 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x66a10c | 108 |
| expr_217 | ExprNode | (unique, 0x1000022b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x66a110 | 109 |
| expr_219 | ExprNode | (unique, 0x1000022f, 4) (unique, 0x10000227, 4), (unique, 0x1000022b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x66a110 | 110 |
| expr_221 | ExprNode | (register, 0x40d0, 4) (unique, 0x1000022f, 4) | — | — |
| stmt_222 | StmtNode | store | 0x66a114 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x66a114 | 112 |
| expr_225 | ExprNode | (unique, 0x10000187, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x66a114 | 113 |
| expr_227 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x66a114 | 114 |
| expr_229 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000293, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x66a114 | 115 |
| expr_231 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x66a114 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029b, 8) | — | — |
| stmt_234 | StmtNode | load | 0x66a120 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x66a120 | 118 |
| expr_237 | ExprNode | (register, 0x40d8, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, ... | — | — |
| stmt_238 | StmtNode | assignment | 0x66a120 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x66a124 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x66a128 | 121 |
| expr_243 | ExprNode | None (ram, 0x66a158, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | load | 0x66a12c | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x66a12c | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1d0, 8) | — | — |
| stmt_248 | StmtNode | load | 0x66a130 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_250 | StmtNode | load | 0x66a13c | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x66a13c | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | call | 0x66a144 | 127 |
| expr_255 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002a3, 8), (... | — | — |
| stmt_256 | StmtNode | assignment | 0x66a144 | 128 |
| expr_257 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | store | 0x66a148 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x66a148 | 130 |
| expr_261 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x66a148 | 131 |
| expr_263 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x66a148 | 132 |
| expr_265 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x66a148 | 133 |
| expr_267 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100001bf, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x66a148 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b3, 8) | — | — |
| stmt_270 | StmtNode | load | 0x66a14c | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x66a150 | 136 |
| expr_273 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | store | 0x66a154 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x22f00, 4) | — | — |
| stmt_276 | StmtNode | load | 0x66a158 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002bb, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x66a158 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x66a158 | 140 |
| expr_281 | ExprNode | (unique, 0x100001d7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x66a158 | 141 |
| expr_283 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x66a15c | 142 |
| expr_285 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x66a15c | 143 |
| expr_287 | ExprNode | None (ram, 0x66a16c, 1), (unique, 0x31300, 1) | — | — |
| stmt_288 | StmtNode | load | 0x66a160 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x66a164 | 145 |
| expr_291 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4030, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x66a168 | 146 |
| expr_293 | ExprNode | None (ram, 0x66a17c, 1), (register, 0x105, 1) | — | — |
| stmt_294 | StmtNode | load | 0x66a16c | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x66a170 | 148 |
| expr_297 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x66a174 | 149 |
| expr_299 | ExprNode | None (ram, 0x66a028, 1), (register, 0x105, 1) | — | — |
| stmt_300 | StmtNode | load | 0x66a17c | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x66a17c | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x66a184 | 152 |
| expr_305 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x66a184 | 153 |
| expr_307 | ExprNode | None (ram, 0x66a20c, 1), (unique, 0x2400, 1) | — | — |
| stmt_308 | StmtNode | load | 0x66a188 | 154 |
| expr_309 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x66a188 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x66a18c | 156 |
| expr_313 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x66a190 | 157 |
| expr_315 | ExprNode | None (ram, 0x66a19c, 1) | — | — |
| stmt_316 | StmtNode | load | 0x66a194 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x66a198 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_320 | StmtNode | load | 0x66a19c | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x66a19c | 161 |
| expr_323 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x66a19c | 162 |
| expr_325 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x66a19c | 163 |
| expr_327 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x66a19c | 164 |
| expr_329 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x66a19c | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x66a1a4 | 166 |
| expr_333 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x66a1a8 | 167 |
| expr_335 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4030, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x66a1b0 | 168 |
| expr_337 | ExprNode | (unique, 0x2200, 1) (unique, 0x55e00, 4), (unique, 0x100002c3, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x66a1b0 | 169 |
| expr_339 | ExprNode | None (ram, 0x66a200, 1), (unique, 0x2200, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x66a1b0 | 170 |
| expr_341 | ExprNode | (unique, 0x100002c3, 4) (unique, 0x55e00, 4) | — | — |
| stmt_342 | StmtNode | load | 0x66a1b8 | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x66a1b8 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x1c, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x66a1bc | 173 |
| expr_347 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_348 | StmtNode | load | 0x66a1c0 | 174 |
| expr_349 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x66a1c0 | 175 |
| expr_351 | ExprNode | (unique, 0xe300, 8) (register, 0x4020, 8), (register, 0x40a8, 8), (const, 0x8... | — | — |
| stmt_352 | StmtNode | assignment | 0x66a1c8 | 176 |
| expr_353 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x66a1cc | 177 |
| expr_355 | ExprNode | (unique, 0x79a00, 4) (register, 0x4030, 4), (register, 0x4040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x66a1d0 | 178 |
| expr_357 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x66a1d4 | 179 |
| expr_359 | ExprNode | (register, 0x40b8, 4) (unique, 0x55e00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x66a1d4 | 180 |
| expr_361 | ExprNode | (register, 0x40d8, 4) (unique, 0x55e00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_362 | StmtNode | call | 0x66a1ec | 181 |
| expr_363 | ExprNode | None (ram, 0x3299c0, 8), (register, 0x40c0, 8), (unique, 0x78c00, 4), (regist... | — | — |
| stmt_364 | StmtNode | assignment | 0x66a1f0 | 182 |
| expr_365 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x66a1f4 | 183 |
| expr_367 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x66a1f8 | 184 |
| expr_369 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x66a1f8 | 185 |
| expr_371 | ExprNode | None (ram, 0x66a1d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_372 | StmtNode | load | 0x66a1fc | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x66a1fc | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x66a200 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x66a200 | 189 |
| expr_379 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x66a204 | 190 |
| expr_381 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x66a208 | 191 |
| expr_383 | ExprNode | (unique, 0x2400, 1) (unique, 0xb700, 8), (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x66a208 | 192 |
| expr_385 | ExprNode | None (ram, 0x66a194, 1), (unique, 0x2400, 1) | — | — |
| stmt_386 | StmtNode | store | 0x66a210 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4030, 4) | — | — |
| stmt_388 | StmtNode | return | 0x66a230 | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | return | 0x66a230 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | return | 0x66a230 | 196 |
| expr_393 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x669ff4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 1 | 0x669ff4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x66a008 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 3 | 0x66a010 | if ((register, 0x105, 1)) goto (ram, 0x66a214, 1) |  | (ram, 0x66a214, 1), (register, 0x105, 1) | inferred |
| 4 | 0x66a014 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x66a014 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b0, 8) | inferred |
| 6 | 0x66a020 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x66a028 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 8 | 0x66a028 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x66a02c | (register, 0x105, 1) = int_lessequal((register, 0x4030, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4030, 4), (unique, 0x48f00, 4) | inferred |
| 10 | 0x66a030 | if ((register, 0x105, 1)) goto (ram, 0x66a214, 1) |  | (ram, 0x66a214, 1), (register, 0x105, 1) | inferred |
| 11 | 0x66a034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x66a034 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 13 | 0x66a038 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x66a038 | (unique, 0x1000009f, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000009f, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 15 | 0x66a038 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x66a038 | (unique, 0x1000023b, 8) = (unique, 0x10000233, 8) + (const, 0x4, 8) | (unique, 0x1000023b, 8) | (unique, 0x10000233, 8), (const, 0x4, 8) | exact |
| 17 | 0x66a038 | (unique, 0x10000233, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0x10000233, 8) | (unique, 0x100000a7, 8) | inferred |
| 18 | 0x66a038 | (unique, 0xc000, 8) = cast((unique, 0x1000023b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023b, 8) | inferred |
| 19 | 0x66a03c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x66a03c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 21 | 0x66a040 | (unique, 0x79a00, 4) = (register, 0x4018, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4018, 4), (unique, 0x48f00, 4) | exact |
| 22 | 0x66a048 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 23 | 0x66a04c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x66a04c | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 25 | 0x66a050 | (register, 0x105, 1) = int_lessequal((unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | inferred |
| 26 | 0x66a054 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 27 | 0x66a054 | (unique, 0x3b200, 4) = phi((unique, 0x1000021f, 4), (unique, 0x10000223, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000021f, 4), (unique, 0x10000223, 4) | inferred |
| 28 | 0x66a054 | (unique, 0x1000021f, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000021f, 4) | (unique, 0x79a00, 4) | inferred |
| 29 | 0x66a054 | (unique, 0x10000223, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000223, 4) | (unique, 0x79a00, 4) | inferred |
| 30 | 0x66a058 | (unique, 0x22800, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 31 | 0x66a064 | (register, 0x4050, 8)((register, 0x4000, 8), (unique, 0x22800, 8), (unique, 0x10000243, 8), (unique, 0x48f00, 4), (unique, 0x3b200, 4)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x22800, 8),... | inferred |
| 32 | 0x66a064 | (unique, 0x10000243, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000243, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x66a068 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 34 | 0x66a06c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 35 | 0x66a070 | *((register, 0x4010, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23d00, 4) | exact |
| 36 | 0x66a074 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000024b, 8) | exact |
| 37 | 0x66a074 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 38 | 0x66a074 | (unique, 0xef00, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 39 | 0x66a074 | (unique, 0x100000d7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x66a074 | (unique, 0x100000df, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000df, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 41 | 0x66a074 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 42 | 0x66a074 | (unique, 0x1000025b, 8) = (unique, 0x10000253, 8) + (const, 0x4, 8) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (const, 0x4, 8) | exact |
| 43 | 0x66a074 | (unique, 0x1000024b, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x1000024b, 8) | (unique, 0x100000d7, 8) | inferred |
| 44 | 0x66a074 | (unique, 0x10000253, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0x10000253, 8) | (unique, 0x100000e7, 8) | inferred |
| 45 | 0x66a074 | (unique, 0x47f00, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000025b, 8) | inferred |
| 46 | 0x66a078 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (unique, 0x3b200, 4) | exact |
| 47 | 0x66a07c | (unique, 0x79a00, 4) = (unique, 0x47c00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x47c00, 4), (unique, 0x3b200, 4) | exact |
| 48 | 0x66a080 | *((unique, 0x10000263, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x79a00, 4) | exact |
| 49 | 0x66a080 | *((unique, 0x73e00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | exact |
| 50 | 0x66a080 | (unique, 0xef00, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 51 | 0x66a080 | (unique, 0x100000ff, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 52 | 0x66a080 | (unique, 0x10000107, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000107, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 53 | 0x66a080 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 54 | 0x66a080 | (unique, 0x10000273, 8) = (unique, 0x1000026b, 8) + (const, 0x4, 8) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0x4, 8) | exact |
| 55 | 0x66a080 | (unique, 0x10000263, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0x10000263, 8) | (unique, 0x100000ff, 8) | inferred |
| 56 | 0x66a080 | (unique, 0x1000026b, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0x1000026b, 8) | (unique, 0x1000010f, 8) | inferred |
| 57 | 0x66a080 | (unique, 0x73e00, 8) = cast((unique, 0x10000273, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000273, 8) | inferred |
| 58 | 0x66a084 | (unique, 0x31300, 1) = int_equal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 59 | 0x66a084 | if ((unique, 0x31300, 1)) goto (ram, 0x66a120, 1) |  | (ram, 0x66a120, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x66a088 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x66a088 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 62 | 0x66a090 | (unique, 0x2200, 1) = int_sless((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 63 | 0x66a090 | if ((unique, 0x2200, 1)) goto (ram, 0x66a118, 1) |  | (ram, 0x66a118, 1), (unique, 0x2200, 1) | inferred |
| 64 | 0x66a094 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x66a094 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 66 | 0x66a09c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 67 | 0x66a09c | if ((unique, 0x2400, 1)) goto (ram, 0x66a110, 1) |  | (ram, 0x66a110, 1), (unique, 0x2400, 1) | inferred |
| 68 | 0x66a09c | (unique, 0x10000227, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000227, 4) | (unique, 0x48f00, 4) | inferred |
| 69 | 0x66a0a0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x66a0a8 | (unique, 0x2200, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 71 | 0x66a0a8 | if ((unique, 0x2200, 1)) goto (ram, 0x66a0fc, 1) |  | (ram, 0x66a0fc, 1), (unique, 0x2200, 1) | inferred |
| 72 | 0x66a0b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x66a0b0 | (unique, 0x1000012f, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000012f, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 74 | 0x66a0b0 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 75 | 0x66a0b0 | (unique, 0x1000028b, 8) = (unique, 0x10000283, 8) + (const, 0x4, 8) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (const, 0x4, 8) | exact |
| 76 | 0x66a0b0 | (unique, 0x10000283, 8) = cast((unique, 0x10000137, 8)) | (unique, 0x10000283, 8) | (unique, 0x10000137, 8) | inferred |
| 77 | 0x66a0b0 | (unique, 0xc000, 8) = cast((unique, 0x1000028b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028b, 8) | inferred |
| 78 | 0x66a0b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x66a0b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 80 | 0x66a0bc | (unique, 0x2200, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 81 | 0x66a0bc | if ((unique, 0x2200, 1)) goto (ram, 0x66a0fc, 1) |  | (ram, 0x66a0fc, 1), (unique, 0x2200, 1) | inferred |
| 82 | 0x66a0c0 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (register, 0x40b8, 8) | inferred |
| 83 | 0x66a0c0 | (register, 0x40d8, 4) = phi((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (register, 0x40d8, 4) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 84 | 0x66a0c0 | (register, 0x40d0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40d0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 85 | 0x66a0c4 | (unique, 0x1000027b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000027b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x66a0c4 | (unique, 0x10000157, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000157, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 87 | 0x66a0c4 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 88 | 0x66a0c4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000015f, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015f, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 89 | 0x66a0c4 | (register, 0x40e0, 8) = cast((unique, 0x1000027b, 8)) | (register, 0x40e0, 8) | (unique, 0x1000027b, 8) | inferred |
| 90 | 0x66a0c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x66a0c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 92 | 0x66a0cc | (unique, 0x78c00, 4) = (register, 0x40d8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40d8, 4), (const, 0xffffffff, 4) | exact |
| 93 | 0x66a0d0 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 94 | 0x66a0e8 | (ram, 0x3299c0, 8)((register, 0x40e0, 8), (unique, 0x78c00, 4), (register, 0x40e0, 8), (register, 0x40d8, 4), (const, 0x1, 4), (unique, 0x48f00, 4)) |  | (ram, 0x3299c0, 8), (register, 0x40e0, 8), (unique, 0x78c00, 4), (r... | inferred |
| 95 | 0x66a0ec | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 96 | 0x66a0f0 | (register, 0x108, 1) = int_notequal((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 97 | 0x66a0f4 | if ((register, 0x108, 1)) goto (ram, 0x66a0d0, 1) |  | (ram, 0x66a0d0, 1), (register, 0x108, 1) | inferred |
| 98 | 0x66a0f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x66a0f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 100 | 0x66a0fc | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 101 | 0x66a0fc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x66a0fc | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 103 | 0x66a100 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 104 | 0x66a104 | (unique, 0x2400, 1) = int_slessequal((unique, 0xb700, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (unique, 0xb700, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x66a104 | if ((unique, 0x2400, 1)) goto (ram, 0x66a0b0, 1) |  | (ram, 0x66a0b0, 1), (unique, 0x2400, 1) | inferred |
| 106 | 0x66a108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x66a108 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 108 | 0x66a10c | (unique, 0x1000022b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000022b, 4) | (unique, 0x48f00, 4) | inferred |
| 109 | 0x66a110 | (unique, 0x1000022f, 4) = phi((unique, 0x10000227, 4), (unique, 0x1000022b, 4)) | (unique, 0x1000022f, 4) | (unique, 0x10000227, 4), (unique, 0x1000022b, 4) | inferred |
| 110 | 0x66a110 | (register, 0x40d0, 4) = copy((unique, 0x1000022f, 4)) | (register, 0x40d0, 4) | (unique, 0x1000022f, 4) | inferred |
| 111 | 0x66a114 | *((unique, 0xc000, 8)) = (register, 0x40d0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d0, 4) | exact |
| 112 | 0x66a114 | (unique, 0x10000187, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000187, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 113 | 0x66a114 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 114 | 0x66a114 | (unique, 0x1000029b, 8) = (unique, 0x10000293, 8) + (const, 0x4, 8) | (unique, 0x1000029b, 8) | (unique, 0x10000293, 8), (const, 0x4, 8) | exact |
| 115 | 0x66a114 | (unique, 0x10000293, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0x10000293, 8) | (unique, 0x1000018f, 8) | inferred |
| 116 | 0x66a114 | (unique, 0xc000, 8) = cast((unique, 0x1000029b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029b, 8) | inferred |
| 117 | 0x66a120 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x66a120 | (register, 0x40d8, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x40d0, 4)) | (register, 0x40d8, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x40d0, 4) | inferred |
| 119 | 0x66a120 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 120 | 0x66a124 | (register, 0x108, 1) = int_equal((register, 0x40d8, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (unique, 0x48f00, 4) | inferred |
| 121 | 0x66a128 | if ((register, 0x108, 1)) goto (ram, 0x66a158, 1) |  | (ram, 0x66a158, 1), (register, 0x108, 1) | inferred |
| 122 | 0x66a12c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x66a12c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 124 | 0x66a130 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 125 | 0x66a13c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x66a13c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 127 | 0x66a144 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100002a3, 8), (const, 0x0, 4), (register, 0x4020, 8), (unique, 0x48f00, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002a3, ... | inferred |
| 128 | 0x66a144 | (unique, 0x100002a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a3, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x66a148 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 130 | 0x66a148 | (unique, 0x100001b7, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100001b7, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 131 | 0x66a148 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 132 | 0x66a148 | (unique, 0x100002b3, 8) = (unique, 0x100002ab, 8) + (const, 0x4, 8) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x4, 8) | exact |
| 133 | 0x66a148 | (unique, 0x100002ab, 8) = cast((unique, 0x100001bf, 8)) | (unique, 0x100002ab, 8) | (unique, 0x100001bf, 8) | inferred |
| 134 | 0x66a148 | (unique, 0xc000, 8) = cast((unique, 0x100002b3, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b3, 8) | inferred |
| 135 | 0x66a14c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 136 | 0x66a150 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 137 | 0x66a154 | *((register, 0x4028, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x22f00, 4) | exact |
| 138 | 0x66a158 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002bb, 8) | exact |
| 139 | 0x66a158 | (unique, 0xc000, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 140 | 0x66a158 | (unique, 0x100001d7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x66a158 | (unique, 0x100002bb, 8) = cast((unique, 0x100001d7, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100001d7, 8) | inferred |
| 142 | 0x66a15c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 143 | 0x66a15c | if ((unique, 0x31300, 1)) goto (ram, 0x66a16c, 1) |  | (ram, 0x66a16c, 1), (unique, 0x31300, 1) | inferred |
| 144 | 0x66a160 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 145 | 0x66a164 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4030, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4030, 4) | inferred |
| 146 | 0x66a168 | if ((register, 0x105, 1)) goto (ram, 0x66a17c, 1) |  | (ram, 0x66a17c, 1), (register, 0x105, 1) | inferred |
| 147 | 0x66a16c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 148 | 0x66a170 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 149 | 0x66a174 | if ((register, 0x105, 1)) goto (ram, 0x66a028, 1) |  | (ram, 0x66a028, 1), (register, 0x105, 1) | inferred |
| 150 | 0x66a17c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x66a17c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 152 | 0x66a184 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 153 | 0x66a184 | if ((unique, 0x2400, 1)) goto (ram, 0x66a20c, 1) |  | (ram, 0x66a20c, 1), (unique, 0x2400, 1) | inferred |
| 154 | 0x66a188 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x66a188 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 156 | 0x66a18c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 157 | 0x66a190 | branch((ram, 0x66a19c, 1)) |  | (ram, 0x66a19c, 1) | inferred |
| 158 | 0x66a194 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 159 | 0x66a198 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 160 | 0x66a19c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x66a19c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 162 | 0x66a19c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 163 | 0x66a19c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 164 | 0x66a19c | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 165 | 0x66a19c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 166 | 0x66a1a4 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4040, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 167 | 0x66a1a8 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4030, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4030, 4) | inferred |
| 168 | 0x66a1b0 | (unique, 0x2200, 1) = int_sless((unique, 0x55e00, 4), (unique, 0x100002c3, 4)) | (unique, 0x2200, 1) | (unique, 0x55e00, 4), (unique, 0x100002c3, 4) | inferred |
| 169 | 0x66a1b0 | if ((unique, 0x2200, 1)) goto (ram, 0x66a200, 1) |  | (ram, 0x66a200, 1), (unique, 0x2200, 1) | inferred |
| 170 | 0x66a1b0 | (unique, 0x100002c3, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100002c3, 4) | (unique, 0x55e00, 4) | inferred |
| 171 | 0x66a1b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x66a1b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 173 | 0x66a1bc | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xffffffff, 4) | exact |
| 174 | 0x66a1c0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 175 | 0x66a1c0 | (unique, 0xe300, 8) = ptradd((register, 0x4020, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4020, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 176 | 0x66a1c8 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 177 | 0x66a1cc | (unique, 0x79a00, 4) = (register, 0x4030, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x4030, 4), (register, 0x4040, 4) | exact |
| 178 | 0x66a1d0 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 179 | 0x66a1d4 | (register, 0x40b8, 4) = phi((unique, 0x55e00, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (unique, 0x55e00, 4), (unique, 0x22f00, 4) | inferred |
| 180 | 0x66a1d4 | (register, 0x40d8, 4) = phi((unique, 0x55e00, 4), (unique, 0x78c00, 4)) | (register, 0x40d8, 4) | (unique, 0x55e00, 4), (unique, 0x78c00, 4) | inferred |
| 181 | 0x66a1ec | (ram, 0x3299c0, 8)((register, 0x40c0, 8), (unique, 0x78c00, 4), (register, 0x40c0, 8), (register, 0x40b8, 4), (const, 0x1, 4), (unique, 0x4fd00, 4)) |  | (ram, 0x3299c0, 8), (register, 0x40c0, 8), (unique, 0x78c00, 4), (r... | inferred |
| 182 | 0x66a1f0 | (unique, 0x78c00, 4) = (register, 0x40d8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40d8, 4), (const, 0xffffffff, 4) | exact |
| 183 | 0x66a1f4 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 184 | 0x66a1f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 185 | 0x66a1f8 | if ((unique, 0x31300, 1)) goto (ram, 0x66a1d4, 1) |  | (ram, 0x66a1d4, 1), (unique, 0x31300, 1) | inferred |
| 186 | 0x66a1fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x66a1fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 188 | 0x66a200 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 189 | 0x66a200 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 190 | 0x66a204 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 191 | 0x66a208 | (unique, 0x2400, 1) = int_slessequal((unique, 0xb700, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (unique, 0xb700, 8), (unique, 0x23700, 8) | inferred |
| 192 | 0x66a208 | if ((unique, 0x2400, 1)) goto (ram, 0x66a194, 1) |  | (ram, 0x66a194, 1), (unique, 0x2400, 1) | inferred |
| 193 | 0x66a210 | *((register, 0x4028, 8)) = (register, 0x4030, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4030, 4) | exact |
| 194 | 0x66a230 | return  |  | (const, 0x0, 8) | inferred |
| 195 | 0x66a230 | return  |  | (const, 0x0, 8) | inferred |
| 196 | 0x66a230 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x669fcc\n0x66a010"]
    BB1["Block 1\n0x66a014\n0x66a024"]
    BB2["Block 2\n0x66a028\n0x66a030"]
    BB3["Block 3\n0x66a214\n0x66a230"]
    BB4["Block 4\n0x66a034\n0x66a054"]
    BB5["Block 5\n0x66a054\n0x66a054"]
    BB6["Block 6\n0x66a054\n0x66a084"]
    BB7["Block 7\n0x66a088\n0x66a090"]
    BB8["Block 8\n0x66a094\n0x66a09c"]
    BB9["Block 9\n0x66a0a0\n0x66a0a8"]
    BB10["Block 10\n0x66a0c0\n0x66a0cc"]
    BB11["Block 11\n0x66a0d0\n0x66a0f4"]
    BB12["Block 12\n0x66a0f8\n0x66a0f8"]
    BB13["Block 13\n0x66a0fc\n0x66a104"]
    BB14["Block 14\n0x66a108\n0x66a10c"]
    BB15["Block 15\n0x66a0b0\n0x66a0bc"]
    BB16["Block 16\n0x66a110\n0x66a114"]
    BB17["Block 17\n0x66a120\n0x66a128"]
    BB18["Block 18\n0x66a12c\n0x66a154"]
    BB19["Block 19\n0x66a158\n0x66a15c"]
    BB20["Block 20\n0x66a160\n0x66a168"]
    BB21["Block 21\n0x66a17c\n0x66a184"]
    BB22["Block 22\n0x66a188\n0x66a190"]
    BB23["Block 23\n0x66a19c\n0x66a1b0"]
    BB24["Block 24\n0x66a1b4\n0x66a1d0"]
    BB25["Block 25\n0x66a1d4\n0x66a1f8"]
    BB26["Block 26\n0x66a1fc\n0x66a1fc"]
    BB27["Block 27\n0x66a200\n0x66a208"]
    BB28["Block 28\n0x66a194\n0x66a198"]
    BB29["Block 29\n0x66a20c\n0x66a230"]
    BB30["Block 30\n0x66a16c\n0x66a174"]
    BB31["Block 31\n0x66a214\n0x66a230"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB31
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB10
    BB15 -->|"branch true"| BB13
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB23
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669fcc | 0x66a010 | 0 | 2 |
| 1 | 0x66a014 | 0x66a024 | 1 | 1 |
| 2 | 0x66a028 | 0x66a030 | 2 | 2 |
| 3 | 0x66a214 | 0x66a230 | 1 | 0 |
| 4 | 0x66a034 | 0x66a054 | 1 | 2 |
| 5 | 0x66a054 | 0x66a054 | 1 | 1 |
| 6 | 0x66a054 | 0x66a084 | 2 | 2 |
| 7 | 0x66a088 | 0x66a090 | 1 | 2 |
| 8 | 0x66a094 | 0x66a09c | 1 | 2 |
| 9 | 0x66a0a0 | 0x66a0a8 | 1 | 2 |
| 10 | 0x66a0c0 | 0x66a0cc | 2 | 1 |
| 11 | 0x66a0d0 | 0x66a0f4 | 2 | 2 |
| 12 | 0x66a0f8 | 0x66a0f8 | 1 | 1 |
| 13 | 0x66a0fc | 0x66a104 | 3 | 2 |
| 14 | 0x66a108 | 0x66a10c | 1 | 1 |
| 15 | 0x66a0b0 | 0x66a0bc | 1 | 2 |
| 16 | 0x66a110 | 0x66a114 | 2 | 1 |
| 17 | 0x66a120 | 0x66a128 | 3 | 2 |
| 18 | 0x66a12c | 0x66a154 | 1 | 1 |
| 19 | 0x66a158 | 0x66a15c | 2 | 2 |
| 20 | 0x66a160 | 0x66a168 | 1 | 2 |
| 21 | 0x66a17c | 0x66a184 | 1 | 2 |
| 22 | 0x66a188 | 0x66a190 | 1 | 1 |
| 23 | 0x66a19c | 0x66a1b0 | 2 | 2 |
| 24 | 0x66a1b4 | 0x66a1d0 | 1 | 1 |
| 25 | 0x66a1d4 | 0x66a1f8 | 2 | 2 |
| 26 | 0x66a1fc | 0x66a1fc | 1 | 1 |
| 27 | 0x66a200 | 0x66a208 | 2 | 2 |
| 28 | 0x66a194 | 0x66a198 | 1 | 1 |
| 29 | 0x66a20c | 0x66a230 | 2 | 0 |
| 30 | 0x66a16c | 0x66a174 | 2 | 2 |
| 31 | 0x66a214 | 0x66a230 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x669fcc\n0x66a013"]
    BB1["Block 1\n0x66a014\n0x66a027"]
    BB2["Block 2\n0x66a028\n0x66a033"]
    BB3["Block 3\n0x66a034\n0x66a087"]
    BB4["Block 4\n0x66a088\n0x66a093"]
    BB5["Block 5\n0x66a094\n0x66a09f"]
    BB6["Block 6\n0x66a0a0\n0x66a0ab"]
    BB7["Block 7\n0x66a0ac\n0x66a0af"]
    BB8["Block 8\n0x66a0b0\n0x66a0bf"]
    BB9["Block 9\n0x66a0c0\n0x66a0cf"]
    BB10["Block 10\n0x66a0d0\n0x66a0f7"]
    BB11["Block 11\n0x66a0f8\n0x66a0fb"]
    BB12["Block 12\n0x66a0fc\n0x66a107"]
    BB13["Block 13\n0x66a108\n0x66a10f"]
    BB14["Block 14\n0x66a110\n0x66a117"]
    BB15["Block 15\n0x66a118\n0x66a11f"]
    BB16["Block 16\n0x66a120\n0x66a12b"]
    BB17["Block 17\n0x66a12c\n0x66a157"]
    BB18["Block 18\n0x66a158\n0x66a15f"]
    BB19["Block 19\n0x66a160\n0x66a16b"]
    BB20["Block 20\n0x66a16c\n0x66a177"]
    BB21["Block 21\n0x66a178\n0x66a17b"]
    BB22["Block 22\n0x66a17c\n0x66a187"]
    BB23["Block 23\n0x66a188\n0x66a193"]
    BB24["Block 24\n0x66a194\n0x66a19b"]
    BB25["Block 25\n0x66a19c\n0x66a1b3"]
    BB26["Block 26\n0x66a1b4\n0x66a1d3"]
    BB27["Block 27\n0x66a1d4\n0x66a1fb"]
    BB28["Block 28\n0x66a1fc\n0x66a1ff"]
    BB29["Block 29\n0x66a200\n0x66a20b"]
    BB30["Block 30\n0x66a20c\n0x66a213"]
    BB31["Block 31\n0x66a214\n0x66a233"]
    BB0 -->|"CONDITIONAL JUMP"| BB31
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB31
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB8
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB2
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB31
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB24
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x669fcc | 0x66a013 | 18 |
| 1 | 0x66a014 | 0x66a027 | 5 |
| 2 | 0x66a028 | 0x66a033 | 3 |
| 3 | 0x66a034 | 0x66a087 | 21 |
| 4 | 0x66a088 | 0x66a093 | 3 |
| 5 | 0x66a094 | 0x66a09f | 3 |
| 6 | 0x66a0a0 | 0x66a0ab | 3 |
| 7 | 0x66a0ac | 0x66a0af | 1 |
| 8 | 0x66a0b0 | 0x66a0bf | 4 |
| 9 | 0x66a0c0 | 0x66a0cf | 4 |
| 10 | 0x66a0d0 | 0x66a0f7 | 10 |
| 11 | 0x66a0f8 | 0x66a0fb | 1 |
| 12 | 0x66a0fc | 0x66a107 | 3 |
| 13 | 0x66a108 | 0x66a10f | 2 |
| 14 | 0x66a110 | 0x66a117 | 2 |
| 15 | 0x66a118 | 0x66a11f | 2 |
| 16 | 0x66a120 | 0x66a12b | 3 |
| 17 | 0x66a12c | 0x66a157 | 11 |
| 18 | 0x66a158 | 0x66a15f | 2 |
| 19 | 0x66a160 | 0x66a16b | 3 |
| 20 | 0x66a16c | 0x66a177 | 3 |
| 21 | 0x66a178 | 0x66a17b | 1 |
| 22 | 0x66a17c | 0x66a187 | 3 |
| 23 | 0x66a188 | 0x66a193 | 3 |
| 24 | 0x66a194 | 0x66a19b | 2 |
| 25 | 0x66a19c | 0x66a1b3 | 6 |
| 26 | 0x66a1b4 | 0x66a1d3 | 8 |
| 27 | 0x66a1d4 | 0x66a1fb | 10 |
| 28 | 0x66a1fc | 0x66a1ff | 1 |
| 29 | 0x66a200 | 0x66a20b | 3 |
| 30 | 0x66a20c | 0x66a213 | 2 |
| 31 | 0x66a214 | 0x66a233 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 4 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |
| 8 | 16 |
| 6 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 23 | 27 |
| 27 | 28 |
| 21 | 29 |
| 19 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | in_row_ctr | JDIMENSION * |
| parameter | input_buf | typedef JSAMPARRAY JSAMPROW * |
| parameter | output_buf | typedef JSAMPIMAGE JSAMPARRAY * |
| parameter | in_rows_avail | typedef JDIMENSION uint |
| parameter | out_row_groups_avail | typedef JDIMENSION uint |
| parameter | out_row_group_ctr | JDIMENSION * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x10000263, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x3299c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4028, 8) |
| call_arg | callee: (ram, 0x3299c0, 8) |
| global_write | addr: (register, 0x4028, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    pre_process_data["pre_process_data"]
    None_callee[""]
    pre_process_data --->|"indirect"| None_callee
    jcopy_sample_rows_callee["jcopy_sample_rows"]
    pre_process_data -->|"call"| jcopy_sample_rows_callee
    None_callee[""]
    pre_process_data --->|"indirect"| None_callee
    jcopy_sample_rows_callee["jcopy_sample_rows"]
    pre_process_data -->|"call"| jcopy_sample_rows_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x66a064` | Yes | No |  |
| `jcopy_sample_rows` | `—` | `0x3299c0` | `0x66a0e8` | No | Yes | jcopy_sample_rows |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66a144` | Yes | No |  |
| `jcopy_sample_rows` | `—` | `0x3299c0` | `0x66a1ec` | No | Yes | jcopy_sample_rows |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b9a8` | — | — | INDIRECTION | No | Yes |
| `0x8dd780` | — | — | DATA | No | Yes |
| `0x669f0c` | jinit_c_prep_controller | — | DATA | No | Yes |
