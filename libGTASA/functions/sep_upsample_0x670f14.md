# Function: `sep_upsample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x670f14` |
| **Signature** | `void sep_upsample(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION * in_row_group_ctr, JDIMENSION in_row_groups_avail, JSAMPARRAY output_buf, JDIMENSION * out_row_ctr, JDIMENSION out_rows_avail)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x670f14` .. `0x671063` |

## Function Metadata

**Comment:**

JDSAMPLE.C:89
DWARF DIE: c98b6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x670f14
 * Signature: void sep_upsample(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION * in_row_group_ctr, JDIMENSION in_row_groups_avail, JSAMPARRAY output_buf, JDIMENSION * out_row_ctr, JDIMENSION out_rows_avail)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4058, 8) | (global)
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: JDIMENSION * | JDIMENSION
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: jpeg_upsampler * | jpeg_upsampler
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 */

/* JDSAMPLE.C:89
   DWARF DIE: c98b6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void sep_upsample(j_decompress_ptr cinfo,JSAMPIMAGE input_buf,JDIMENSION *in_row_group_ctr,
                 JDIMENSION in_row_groups_avail,JSAMPARRAY output_buf,JDIMENSION *out_row_ctr,
                 JDIMENSION out_rows_avail)

{
  uint uVar1;
  uint uVar2;
  JDIMENSION JVar3;
  JSAMPARRAY ppJVar4;
  JDIMENSION *pJVar5;
  ulong uVar6;
  int iVar7;
  jpeg_component_info *pjVar8;
  jpeg_upsampler *pjVar9;
  jpeg_upsampler *pjVar10;
  long lVar11;
  
                    /* Unresolved local var: my_upsample_ptr upsample@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: JDIMENSION num_rows@[???] */
  uVar6 = (ulong)out_rows_avail;
  pjVar10 = cinfo->upsample;
  iVar7 = cinfo->max_v_samp_factor;
  JVar3 = *(JDIMENSION *)&pjVar10[3].need_context_rows;
  if (iVar7 <= (int)JVar3) {
    if (0 < cinfo->num_components) {
      pjVar8 = cinfo->comp_info;
      lVar11 = 0;
      pjVar9 = pjVar10 + 1;
      ppJVar4 = output_buf;
      pJVar5 = out_row_ctr;
      do {
        (*(&pjVar10[2].upsample)[lVar11])
                  (cinfo,(JSAMPIMAGE)pjVar8,
                   (JDIMENSION *)
                   (input_buf[lVar11] +
                   *(int *)((long)&pjVar10[4].start_pass + lVar11 * 4) * *in_row_group_ctr),
                   (JDIMENSION)pjVar9,ppJVar4,pJVar5,(JDIMENSION)uVar6);
        lVar11 = lVar11 + 1;
        pjVar8 = pjVar8 + 1;
        pjVar9 = (jpeg_upsampler *)&pjVar9->upsample;
      } while (lVar11 < cinfo->num_components);
    }
    *(undefined4 *)&pjVar10[3].need_context_rows = 0;
    iVar7 = cinfo->max_v_samp_factor;
    JVar3 = 0;
  }
  uVar2 = out_rows_avail - *out_row_ctr;
  uVar1 = *(uint *)&pjVar10[3].field_0x14;
  if (iVar7 - JVar3 <= *(uint *)&pjVar10[3].field_0x14) {
    uVar1 = iVar7 - JVar3;
  }
  if (uVar1 <= uVar2) {
    uVar2 = uVar1;
  }
  (*cinfo->cconvert->color_convert)
            (cinfo,(JSAMPIMAGE)(pjVar10 + 1),JVar3,output_buf + *out_row_ctr,uVar2);
  *out_row_ctr = *out_row_ctr + uVar2;
  iVar7 = *(int *)&pjVar10[3].need_context_rows + uVar2;
  *(int *)&pjVar10[3].need_context_rows = iVar7;
  *(uint *)&pjVar10[3].field_0x14 = *(int *)&pjVar10[3].field_0x14 - uVar2;
  if (cinfo->max_v_samp_factor <= iVar7) {
    *in_row_group_ctr = *in_row_group_ctr + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x670f14` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(register, 0x4030, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x670f38` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x670f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x670f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x670f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x670f48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 6 | `0x670f48` | **PTRADD** | `(unique, 0x10000057, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x670f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x670f48` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 9 | `0x670f58` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (unique, 0x100001bf, 4)` | Signed integer less-than-or-equal (<=) |
| 10 | `0x670f58` | **CBRANCH** | `` | `(ram, 0x670fd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x670f58` | **CAST** | `(unique, 0x100001bf, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 12 | `0x670f60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x670f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x670f68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 15 | `0x670f68` | **CBRANCH** | `` | `(ram, 0x670fc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x670f6c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x670f6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x670f70` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x670f78` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x670f78` | **COPY** | `(unique, 0x100001a7, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 21 | `0x670f78` | **COPY** | `(unique, 0x100001af, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 22 | `0x670f7c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Integer multiplication |
| 23 | `0x670f7c` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x100001a7, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x670f7c` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100001af, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x670f7c` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x670f7c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x670f7c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x670f7c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x670f84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 30 | `0x670f88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x670f88` | **PTRADD** | `(unique, 0x1000009f, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x670f88` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x670f88` | **INT_ADD** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (unique, 0x8800, 8)` | Integer addition |
| 34 | `0x670f88` | **CAST** | `(unique, 0x100001c3, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 35 | `0x670f88` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 36 | `0x670f8c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x670f8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x670f90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x670f90` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x670f90` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x670f90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cf, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x670f98` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 43 | `0x670f9c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x670f9c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x670fa8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100001d3, 8)...` | Indirect (virtual/computed) function call |
| 46 | `0x670fa8` | **SUBPIECE** | `(register, 0x4018, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x670fa8` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x670fa8` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x670fa8` | **SUBPIECE** | `(register, 0x4030, 4)` | `(register, 0x4030, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x670fa8` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x670fa8` | **CAST** | `(unique, 0x100001d3, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 52 | `0x670fa8` | **CAST** | `(unique, 0x100001db, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 53 | `0x670fac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x670fac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x670fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x670fb0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 57 | `0x670fb4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x670fb8` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x670fb8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001e3, 8)` | Type cast without changing bit representation |
| 60 | `0x670fc0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 61 | `0x670fc0` | **CBRANCH** | `` | `(ram, 0x670f7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x670fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x670fc4` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x670fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x670fc4` | **CAST** | `(unique, 0x100001eb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 66 | `0x670fc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x670fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x670fd0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x670fd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8)` | Load value from memory address |
| 70 | `0x670fd4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x670fd4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x670fd4` | **PTRADD** | `(unique, 0x10000117, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x670fd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000117, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x670fd4` | **CAST** | `(unique, 0x100001f3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 75 | `0x670fd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 76 | `0x670fd8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x670fdc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x670fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x670fe0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4010, 4)` | Integer subtraction |
| 80 | `0x670fe8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4030, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 81 | `0x670fec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x670fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x670ff0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 84 | `0x670ff0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x670ff0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000019f, 4), (unique, 0x100001a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x670ff0` | **COPY** | `(unique, 0x1000019f, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 87 | `0x670ff0` | **COPY** | `(unique, 0x100001a3, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 88 | `0x670ff8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 89 | `0x670ff8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x670ff8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000197, 4), (unique, 0x1000019b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x670ff8` | **COPY** | `(unique, 0x10000197, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 92 | `0x670ff8` | **COPY** | `(unique, 0x1000019b, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 93 | `0x670ffc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x671000` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4020, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x67100c` | **CALLIND** | `` | `(register, 0x4058, 8), (register, 0x4000, 8), (unique, 0x100001fb, 8)...` | Indirect (virtual/computed) function call |
| 96 | `0x67100c` | **CAST** | `(unique, 0x100001fb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 97 | `0x671010` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 98 | `0x671014` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 99 | `0x671018` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 100 | `0x67101c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000203, 8)` | Load value from memory address |
| 101 | `0x67101c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 102 | `0x67101c` | **PTRADD** | `(unique, 0x10000147, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x67101c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000147, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x67101c` | **PTRADD** | `(unique, 0x10000157, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x67101c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000157, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x67101c` | **CAST** | `(unique, 0x10000203, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 107 | `0x67101c` | **CAST** | `(unique, 0x1000020b, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 108 | `0x671020` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48000, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 109 | `0x671024` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 110 | `0x671028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 111 | `0x671028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 112 | `0x671028` | **PTRADD** | `(unique, 0x10000167, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x671028` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000167, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x671028` | **PTRADD** | `(unique, 0x10000177, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x671028` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000177, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x671028` | **CAST** | `(unique, 0x10000213, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 117 | `0x671028` | **CAST** | `(unique, 0x1000021b, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 118 | `0x67102c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x67102c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x671034` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 121 | `0x671034` | **CBRANCH** | `` | `(ram, 0x671044, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 122 | `0x671038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 123 | `0x67103c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 124 | `0x671040` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 125 | `0x671060` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| JVar3 | (unique, 0x48f00, 4) | ? | — | 53 | 777 | 724 |
| JVar3 | (register, 0x4010, 4) | ? | — | 198 | 627 | 429 |
| JVar3 | (register, 0x4010, 4) | ? | — | 627 | 628 | 1 |
| out_rows_avail | (register, 0x4030, 4) | ? | — | 209 | 361 | 152 |
| out_row_ctr | (register, 0x4028, 8) | ? | — | 194 | 775 | 581 |
| ppJVar4 | (unique, 0x100001a7, 8) | ? | — | 515 | 774 | 259 |
| ppJVar4 | (register, 0x4020, 8) | ? | — | 512 | 515 | 3 |
| ppJVar4 | (register, 0x4020, 8) | ? | — | 144 | 515 | 371 |
| pJVar5 | (unique, 0x100001af, 8) | ? | — | 520 | 775 | 255 |
| pJVar5 | (register, 0x4028, 8) | ? | — | 517 | 520 | 3 |
| pJVar5 | (register, 0x4028, 8) | ? | — | 144 | 520 | 376 |
| uVar6 | (register, 0x4030, 8) | ? | — | 525 | 528 | 3 |
| uVar6 | (register, 0x4030, 8) | ? | — | 524 | 528 | 4 |
| uVar6 | (register, 0x4030, 8) | ? | — | 361 | 528 | 167 |
| iVar7 | (unique, 0x23d00, 4) | ? | — | 279 | 301 | 22 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 49 | 624 | 575 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 184 | 624 | 440 |
| iVar7 | (register, 0x4040, 4) | ? | — | 198 | 624 | 426 |
| pjVar8 | (unique, 0x23700, 8) | ? | — | 611 | 749 | 138 |
| pjVar8 | (register, 0x40c8, 8) | ? | — | 611 | 780 | 169 |
| pjVar8 | (register, 0x40c8, 8) | ? | — | 86 | 611 | 525 |
| pjVar9 | (unique, 0x23700, 8) | ? | — | 614 | 736 | 122 |
| pjVar9 | (unique, 0x23700, 8) | ? | — | 614 | 782 | 168 |
| pjVar9 | (register, 0x40d0, 8) | ? | — | 505 | 750 | 245 |
| pjVar10 | (register, 0x40d8, 8) | ? | — | 46 | 766 | 720 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 229 | 771 | 542 |
| uVar1 | (unique, 0x1000019f, 4) | ? | — | 424 | 772 | 348 |
| uVar1 | (unique, 0x100001a3, 4) | ? | — | 424 | 773 | 349 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 253 | 423 | 170 |
| uVar2 | (unique, 0x79a00, 4) | ? | — | 209 | 770 | 561 |
| uVar2 | (unique, 0x10000197, 4) | ? | — | 423 | 770 | 347 |
| uVar2 | (unique, 0x1000019b, 4) | ? | — | 423 | 771 | 348 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 151 | 617 | 466 |
| lVar11 | (register, 0x40e0, 8) | ? | — | 102 | 769 | 667 |
| lVar11 | (register, 0x40e0, 8) | ? | — | 87 | 617 | 530 |
| cinfo | (register, 0x4000, 8) | ? | — | 144 | 768 | 624 |
| in_row_group_ctr | (register, 0x4010, 8) | ? | — | 112 | 314 | 202 |
| input_buf | (register, 0x4008, 8) | ? | — | 742 | 742 | 0 |
| output_buf | (register, 0x4020, 8) | ? | — | 759 | 774 | 15 |
| in_row_groups_avail | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| out_rows_avail | typedef JDIMENSION uint | 1 |
| out_row_ctr | JDIMENSION * | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| in_row_group_ctr | JDIMENSION * | 1 |
| input_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |
| output_buf | typedef JSAMPARRAY JSAMPROW * | 1 |
| in_row_groups_avail | typedef JDIMENSION uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| JVar3 | (register, 0x4010, 4) | 0x670fd4 | INT_SUB@0x670fe0, CALLIND@0x67100c |
| ppJVar4 | (register, 0x4020, 8) | 0x670f7c | INDIRECT@0x670fa8, CALLIND@0x670fa8 |
| pJVar5 | (register, 0x4028, 8) | 0x670f7c | INDIRECT@0x670fa8, CALLIND@0x670fa8 |
| uVar6 | (register, 0x4030, 8) | 0x670f7c | SUBPIECE@0x670fa8, INDIRECT@0x670fa8 |
| iVar7 | (register, 0x4040, 4) | 0x670fd4 | INT_SUB@0x670fe0 |
| pjVar8 | (register, 0x40c8, 8) | 0x670f7c | CAST@0x670fa8, PTRADD@0x670fb4 |
| pjVar9 | (register, 0x40d0, 8) | 0x670f7c | SUBPIECE@0x670fa8, PTRSUB@0x670fb8 |
| uVar1 | (unique, 0x3b200, 4) | 0x670ff0 | INT_LESSEQUAL@0x670ff8, COPY@0x670ff8 |
| uVar2 | (unique, 0x3b200, 4) | 0x670ff8 | CALLIND@0x67100c, INT_ADD@0x671014, INT_SUB@0x671020, INT_ADD@0x671024 |
| lVar11 | (register, 0x40e0, 8) | 0x670f7c | INT_MULT@0x670f7c, PTRADD@0x670f8c, PTRADD@0x670f90, INT_ADD@0x670fb0 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 116

## Decompiler AST

Nodes: 265 | Edges: 264

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x670f14 | — |
| block_1 | BlockNode | B1 | 0x670f5c | — |
| block_2 | BlockNode | B2 | 0x670f6c | — |
| block_3 | BlockNode | B3 | 0x670f7c | — |
| block_4 | BlockNode | B4 | 0x670fc4 | — |
| block_5 | BlockNode | B5 | 0x670fd4 | — |
| block_6 | BlockNode | B6 | 0x670ff0 | — |
| block_7 | BlockNode | B7 | 0x670ff0 | — |
| block_8 | BlockNode | B8 | 0x670ff8 | — |
| block_9 | BlockNode | B9 | 0x670ff8 | — |
| block_10 | BlockNode | B10 | 0x671038 | — |
| block_11 | BlockNode | B11 | 0x671044 | — |
| stmt_0 | StmtNode | assignment | 0x670f14 | 0 |
| expr_1 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 4) | — | — |
| stmt_2 | StmtNode | load | 0x670f38 | 1 |
| expr_3 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x670f38 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_6 | StmtNode | load | 0x670f40 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x670f40 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_10 | StmtNode | load | 0x670f48 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x670f48 | 6 |
| expr_13 | ExprNode | (unique, 0x10000057, 8) (register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x670f48 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x670f48 | 8 |
| expr_17 | ExprNode | (unique, 0x100001b7, 8) (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x670f58 | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (unique, 0x100001bf, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x670f58 | 10 |
| expr_21 | ExprNode | None (ram, 0x670fd4, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x670f58 | 11 |
| expr_23 | ExprNode | (unique, 0x100001bf, 4) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | load | 0x670f60 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x670f60 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x670f68 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x670f68 | 15 |
| expr_31 | ExprNode | None (ram, 0x670fc4, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | load | 0x670f6c | 16 |
| expr_33 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x670f6c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x670f70 | 18 |
| expr_37 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x670f78 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x670f78 | 20 |
| expr_41 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4020, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x670f78 | 21 |
| expr_43 | ExprNode | (unique, 0x100001af, 8) (register, 0x4028, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x670f7c | 22 |
| expr_45 | ExprNode | (unique, 0x8800, 8) (register, 0x40e0, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x670f7c | 23 |
| expr_47 | ExprNode | (register, 0x4020, 8) (unique, 0x100001a7, 8), (register, 0x4020, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x670f7c | 24 |
| expr_49 | ExprNode | (register, 0x4028, 8) (unique, 0x100001af, 8), (register, 0x4028, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x670f7c | 25 |
| expr_51 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (register, 0x4030, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x670f7c | 26 |
| expr_53 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x670f7c | 27 |
| expr_55 | ExprNode | (register, 0x40d0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x670f7c | 28 |
| expr_57 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | load | 0x670f84 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_60 | StmtNode | load | 0x670f88 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x670f88 | 31 |
| expr_63 | ExprNode | (unique, 0x1000009f, 8) (register, 0x40d8, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x670f88 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x670f88 | 33 |
| expr_67 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (unique, 0x8800, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x670f88 | 34 |
| expr_69 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x670f88 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_72 | StmtNode | load | 0x670f8c | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x670f8c | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40e0, 8), (const, 0x8... | — | — |
| stmt_76 | StmtNode | load | 0x670f90 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x670f90 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c7, 8) (register, 0x40d8, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x670f90 | 40 |
| expr_81 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x670f90 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cf, 8), (register, 0x40e0, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x670f98 | 42 |
| expr_85 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x670f9c | 43 |
| expr_87 | ExprNode | (unique, 0xab00, 8) (unique, 0x55e00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x670f9c | 44 |
| expr_89 | ExprNode | (unique, 0x22800, 8) (register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x670fa8 | 45 |
| expr_91 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100001d3, 8), (... | — | — |
| stmt_92 | StmtNode | assignment | 0x670fa8 | 46 |
| expr_93 | ExprNode | (register, 0x4018, 4) (register, 0x40d0, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x670fa8 | 47 |
| expr_95 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x90, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x670fa8 | 48 |
| expr_97 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x90, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x670fa8 | 49 |
| expr_99 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x670fa8 | 50 |
| expr_101 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (const, 0x90, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x670fa8 | 51 |
| expr_103 | ExprNode | (unique, 0x100001d3, 8) (register, 0x40c8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x670fa8 | 52 |
| expr_105 | ExprNode | (unique, 0x100001db, 8) (unique, 0x22800, 8) | — | — |
| stmt_106 | StmtNode | load | 0x670fac | 53 |
| expr_107 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x670fac | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x670fac | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x670fb0 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x670fb4 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x670fb8 | 58 |
| expr_117 | ExprNode | (unique, 0x100001e3, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x670fb8 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e3, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x670fc0 | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x670fc0 | 61 |
| expr_123 | ExprNode | None (ram, 0x670f7c, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | store | 0x670fc4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x670fc4 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ff, 8) (register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x670fc4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ff, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x670fc4 | 65 |
| expr_131 | ExprNode | (unique, 0x100001eb, 8) (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | load | 0x670fc8 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x670fc8 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x670fd0 | 68 |
| expr_137 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | load | 0x670fd4 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f3, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x670fd4 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x670fd4 | 71 |
| expr_143 | ExprNode | (register, 0x4010, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x670fd4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000117, 8) (register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x670fd4 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000117, 8), (const, 0x14, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x670fd4 | 74 |
| expr_149 | ExprNode | (unique, 0x100001f3, 8) (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | load | 0x670fd8 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x670fd8 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | load | 0x670fdc | 77 |
| expr_155 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x670fdc | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x248, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x670fe0 | 79 |
| expr_159 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4010, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x670fe8 | 80 |
| expr_161 | ExprNode | (unique, 0x79a00, 4) (register, 0x4030, 4), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | load | 0x670fec | 81 |
| expr_163 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x670fec | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x670ff0 | 83 |
| expr_167 | ExprNode | (unique, 0x3600, 1) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x670ff0 | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x670ff0 | 85 |
| expr_171 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000019f, 4), (unique, 0x100001a3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x670ff0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000019f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x670ff0 | 87 |
| expr_175 | ExprNode | (unique, 0x100001a3, 4) (unique, 0x79a00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x670ff8 | 88 |
| expr_177 | ExprNode | (unique, 0x3600, 1) (unique, 0x3b200, 4), (unique, 0x79a00, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x670ff8 | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x670ff8 | 90 |
| expr_181 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000197, 4), (unique, 0x1000019b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x670ff8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000197, 4) (unique, 0x79a00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x670ff8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000019b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x670ffc | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x671000 | 94 |
| expr_189 | ExprNode | (unique, 0x24100, 8) (register, 0x4020, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_190 | StmtNode | call | 0x67100c | 95 |
| expr_191 | ExprNode | None (register, 0x4058, 8), (register, 0x4000, 8), (unique, 0x100001fb, 8), (... | — | — |
| stmt_192 | StmtNode | assignment | 0x67100c | 96 |
| expr_193 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | load | 0x671010 | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x671014 | 98 |
| expr_197 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_198 | StmtNode | store | 0x671018 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x23d00, 4) | — | — |
| stmt_200 | StmtNode | load | 0x67101c | 100 |
| expr_201 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000203, 8) | — | — |
| stmt_202 | StmtNode | load | 0x67101c | 101 |
| expr_203 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x1000020b, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x67101c | 102 |
| expr_205 | ExprNode | (unique, 0x10000147, 8) (register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x67101c | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000147, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x67101c | 104 |
| expr_209 | ExprNode | (unique, 0x10000157, 8) (register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x67101c | 105 |
| expr_211 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000157, 8), (const, 0x14, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x67101c | 106 |
| expr_213 | ExprNode | (unique, 0x10000203, 8) (unique, 0xef00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x67101c | 107 |
| expr_215 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x47f00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x671020 | 108 |
| expr_217 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48000, 4), (unique, 0x3b200, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x671024 | 109 |
| expr_219 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_220 | StmtNode | store | 0x671028 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x23d00, 4) | — | — |
| stmt_222 | StmtNode | store | 0x671028 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021b, 8), (unique, 0x79a00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x671028 | 112 |
| expr_225 | ExprNode | (unique, 0x10000167, 8) (register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x671028 | 113 |
| expr_227 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000167, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x671028 | 114 |
| expr_229 | ExprNode | (unique, 0x10000177, 8) (register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x671028 | 115 |
| expr_231 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000177, 8), (const, 0x14, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x671028 | 116 |
| expr_233 | ExprNode | (unique, 0x10000213, 8) (unique, 0xef00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x671028 | 117 |
| expr_235 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x73e00, 8) | — | — |
| stmt_236 | StmtNode | load | 0x67102c | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x67102c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x671034 | 120 |
| expr_241 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x671034 | 121 |
| expr_243 | ExprNode | None (ram, 0x671044, 1), (unique, 0x2400, 1) | — | — |
| stmt_244 | StmtNode | load | 0x671038 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x67103c | 123 |
| expr_247 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | store | 0x671040 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | — | — |
| stmt_250 | StmtNode | return | 0x671060 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x670f14 | (register, 0x4030, 8) = int_zext((register, 0x4030, 4)) | (register, 0x4030, 8) | (register, 0x4030, 4) | inferred |
| 1 | 0x670f38 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x670f38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 3 | 0x670f40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x670f40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 5 | 0x670f48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 6 | 0x670f48 | (unique, 0x10000057, 8) = ptradd((register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000057, 8) | (register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 7 | 0x670f48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8), (const, 0x10, 8) | inferred |
| 8 | 0x670f48 | (unique, 0x100001b7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001b7, 8) | (unique, 0xc000, 8) | inferred |
| 9 | 0x670f58 | (unique, 0x2400, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x100001bf, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (unique, 0x100001bf, 4) | inferred |
| 10 | 0x670f58 | if ((unique, 0x2400, 1)) goto (ram, 0x670fd4, 1) |  | (ram, 0x670fd4, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x670f58 | (unique, 0x100001bf, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001bf, 4) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x670f60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x670f60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x670f68 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x670f68 | if ((unique, 0x2400, 1)) goto (ram, 0x670fc4, 1) |  | (ram, 0x670fc4, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x670f6c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x670f6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 18 | 0x670f70 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x670f78 | (unique, 0x23700, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x670f78 | (unique, 0x100001a7, 8) = copy((register, 0x4020, 8)) | (unique, 0x100001a7, 8) | (register, 0x4020, 8) | inferred |
| 21 | 0x670f78 | (unique, 0x100001af, 8) = copy((register, 0x4028, 8)) | (unique, 0x100001af, 8) | (register, 0x4028, 8) | inferred |
| 22 | 0x670f7c | (unique, 0x8800, 8) = int_mult((register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 23 | 0x670f7c | (register, 0x4020, 8) = phi((unique, 0x100001a7, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (unique, 0x100001a7, 8), (register, 0x4020, 8) | inferred |
| 24 | 0x670f7c | (register, 0x4028, 8) = phi((unique, 0x100001af, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (unique, 0x100001af, 8), (register, 0x4028, 8) | inferred |
| 25 | 0x670f7c | (register, 0x4030, 8) = phi((register, 0x4030, 8), (register, 0x4030, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (register, 0x4030, 8) | inferred |
| 26 | 0x670f7c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x670f7c | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x670f7c | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x670f84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 30 | 0x670f88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x670f88 | (unique, 0x1000009f, 8) = ptradd((register, 0x40d8, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000009f, 8) | (register, 0x40d8, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 32 | 0x670f88 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 33 | 0x670f88 | (unique, 0x100001cb, 8) = (unique, 0x100001c3, 8) + (unique, 0x8800, 8) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (unique, 0x8800, 8) | exact |
| 34 | 0x670f88 | (unique, 0x100001c3, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100000a7, 8) | inferred |
| 35 | 0x670f88 | (unique, 0xc000, 8) = cast((unique, 0x100001cb, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cb, 8) | inferred |
| 36 | 0x670f8c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x670f8c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 38 | 0x670f90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x670f90 | (unique, 0x100000c7, 8) = ptradd((register, 0x40d8, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c7, 8) | (register, 0x40d8, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 40 | 0x670f90 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x8, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x8, 8) | inferred |
| 41 | 0x670f90 | (unique, 0xe300, 8) = ptradd((unique, 0x100000cf, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cf, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 42 | 0x670f98 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 43 | 0x670f9c | (unique, 0xab00, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0xab00, 8) | (unique, 0x55e00, 4) | inferred |
| 44 | 0x670f9c | (unique, 0x22800, 8) = ptradd((register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 45 | 0x670fa8 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100001d3, 8), (unique, 0x100001db, 8), (register, 0x4018, 4), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100001d3, ... | inferred |
| 46 | 0x670fa8 | (register, 0x4018, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x4018, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 47 | 0x670fa8 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x90, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x90, 4) | inferred |
| 48 | 0x670fa8 | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0x90, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x90, 4) | inferred |
| 49 | 0x670fa8 | (register, 0x4030, 4) = subpiece((register, 0x4030, 8), (const, 0x0, 4)) | (register, 0x4030, 4) | (register, 0x4030, 8), (const, 0x0, 4) | inferred |
| 50 | 0x670fa8 | (register, 0x4030, 8) = indirect((register, 0x4030, 8), (const, 0x90, 4)) | (register, 0x4030, 8) | (register, 0x4030, 8), (const, 0x90, 4) | inferred |
| 51 | 0x670fa8 | (unique, 0x100001d3, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100001d3, 8) | (register, 0x40c8, 8) | inferred |
| 52 | 0x670fa8 | (unique, 0x100001db, 8) = cast((unique, 0x22800, 8)) | (unique, 0x100001db, 8) | (unique, 0x22800, 8) | inferred |
| 53 | 0x670fac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x670fac | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 55 | 0x670fac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 56 | 0x670fb0 | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 57 | 0x670fb4 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 58 | 0x670fb8 | (unique, 0x100001e3, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x100001e3, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 59 | 0x670fb8 | (unique, 0x23700, 8) = cast((unique, 0x100001e3, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e3, 8) | inferred |
| 60 | 0x670fc0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 61 | 0x670fc0 | if ((unique, 0x2400, 1)) goto (ram, 0x670f7c, 1) |  | (ram, 0x670f7c, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x670fc4 | *((unique, 0x100001eb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x0, 4) | exact |
| 63 | 0x670fc4 | (unique, 0x100000ff, 8) = ptradd((register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000ff, 8) | (register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 64 | 0x670fc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ff, 8), (const, 0x10, 8) | inferred |
| 65 | 0x670fc4 | (unique, 0x100001eb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001eb, 8) | (unique, 0xc000, 8) | inferred |
| 66 | 0x670fc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x670fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 68 | 0x670fd0 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x670fd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f3, 8) | exact |
| 70 | 0x670fd4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 71 | 0x670fd4 | (register, 0x4010, 4) = phi((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 72 | 0x670fd4 | (unique, 0x10000117, 8) = ptradd((register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000117, 8) | (register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 73 | 0x670fd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000117, 8), (const, 0x14, 8) | inferred |
| 74 | 0x670fd4 | (unique, 0x100001f3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001f3, 8) | (unique, 0xc000, 8) | inferred |
| 75 | 0x670fd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 76 | 0x670fd8 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 77 | 0x670fdc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x670fdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 79 | 0x670fe0 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4010, 4) | exact |
| 80 | 0x670fe8 | (unique, 0x79a00, 4) = (register, 0x4030, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4030, 4), (unique, 0x48f00, 4) | exact |
| 81 | 0x670fec | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x670fec | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 83 | 0x670ff0 | (unique, 0x3600, 1) = int_lessequal((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x3600, 1) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 84 | 0x670ff0 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 85 | 0x670ff0 | (unique, 0x3b200, 4) = phi((unique, 0x1000019f, 4), (unique, 0x100001a3, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000019f, 4), (unique, 0x100001a3, 4) | inferred |
| 86 | 0x670ff0 | (unique, 0x1000019f, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000019f, 4) | (unique, 0x48f00, 4) | inferred |
| 87 | 0x670ff0 | (unique, 0x100001a3, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100001a3, 4) | (unique, 0x79a00, 4) | inferred |
| 88 | 0x670ff8 | (unique, 0x3600, 1) = int_lessequal((unique, 0x3b200, 4), (unique, 0x79a00, 4)) | (unique, 0x3600, 1) | (unique, 0x3b200, 4), (unique, 0x79a00, 4) | inferred |
| 89 | 0x670ff8 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 90 | 0x670ff8 | (unique, 0x3b200, 4) = phi((unique, 0x10000197, 4), (unique, 0x1000019b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000197, 4), (unique, 0x1000019b, 4) | inferred |
| 91 | 0x670ff8 | (unique, 0x10000197, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000197, 4) | (unique, 0x79a00, 4) | inferred |
| 92 | 0x670ff8 | (unique, 0x1000019b, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000019b, 4) | (unique, 0x3b200, 4) | inferred |
| 93 | 0x670ffc | (unique, 0x23700, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 94 | 0x671000 | (unique, 0x24100, 8) = ptradd((register, 0x4020, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4020, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 95 | 0x67100c | (register, 0x4058, 8)((register, 0x4000, 8), (unique, 0x100001fb, 8), (register, 0x4010, 4), (unique, 0x24100, 8), (unique, 0x3b200, 4)) |  | (register, 0x4058, 8), (register, 0x4000, 8), (unique, 0x100001fb, ... | inferred |
| 96 | 0x67100c | (unique, 0x100001fb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001fb, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x671010 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 98 | 0x671014 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 99 | 0x671018 | *((register, 0x4028, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x23d00, 4) | exact |
| 100 | 0x67101c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000203, 8) | exact |
| 101 | 0x67101c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 102 | 0x67101c | (unique, 0x10000147, 8) = ptradd((register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000147, 8) | (register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 103 | 0x67101c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000147, 8), (const, 0x10, 8) | inferred |
| 104 | 0x67101c | (unique, 0x10000157, 8) = ptradd((register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000157, 8) | (register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 105 | 0x67101c | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000157, 8), (const, 0x14, 8) | inferred |
| 106 | 0x67101c | (unique, 0x10000203, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000203, 8) | (unique, 0xef00, 8) | inferred |
| 107 | 0x67101c | (unique, 0x1000020b, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x1000020b, 8) | (unique, 0x47f00, 8) | inferred |
| 108 | 0x671020 | (unique, 0x79a00, 4) = (unique, 0x48000, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48000, 4), (unique, 0x3b200, 4) | exact |
| 109 | 0x671024 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (unique, 0x3b200, 4) | exact |
| 110 | 0x671028 | *((unique, 0x10000213, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x23d00, 4) | exact |
| 111 | 0x671028 | *((unique, 0x1000021b, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021b, 8), (unique, 0x79a00, 4) | exact |
| 112 | 0x671028 | (unique, 0x10000167, 8) = ptradd((register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000167, 8) | (register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 113 | 0x671028 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000167, 8), (const, 0x10, 8) | inferred |
| 114 | 0x671028 | (unique, 0x10000177, 8) = ptradd((register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000177, 8) | (register, 0x40d8, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 115 | 0x671028 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x14, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000177, 8), (const, 0x14, 8) | inferred |
| 116 | 0x671028 | (unique, 0x10000213, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000213, 8) | (unique, 0xef00, 8) | inferred |
| 117 | 0x671028 | (unique, 0x1000021b, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x1000021b, 8) | (unique, 0x73e00, 8) | inferred |
| 118 | 0x67102c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x67102c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 120 | 0x671034 | (unique, 0x2400, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 121 | 0x671034 | if ((unique, 0x2400, 1)) goto (ram, 0x671044, 1) |  | (ram, 0x671044, 1), (unique, 0x2400, 1) | inferred |
| 122 | 0x671038 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 123 | 0x67103c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 124 | 0x671040 | *((register, 0x4010, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | exact |
| 125 | 0x671060 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x670f14\n0x670f58"]
    BB1["Block 1\n0x670f5c\n0x670f68"]
    BB2["Block 2\n0x670f6c\n0x670f78"]
    BB3["Block 3\n0x670f7c\n0x670fc0"]
    BB4["Block 4\n0x670fc4\n0x670fd0"]
    BB5["Block 5\n0x670fd4\n0x670ff0"]
    BB6["Block 6\n0x670ff0\n0x670ff0"]
    BB7["Block 7\n0x670ff0\n0x670ff8"]
    BB8["Block 8\n0x670ff8\n0x670ff8"]
    BB9["Block 9\n0x670ff8\n0x671034"]
    BB10["Block 10\n0x671038\n0x671040"]
    BB11["Block 11\n0x671044\n0x671060"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x670f14 | 0x670f58 | 0 | 2 |
| 1 | 0x670f5c | 0x670f68 | 1 | 2 |
| 2 | 0x670f6c | 0x670f78 | 1 | 1 |
| 3 | 0x670f7c | 0x670fc0 | 2 | 2 |
| 4 | 0x670fc4 | 0x670fd0 | 2 | 1 |
| 5 | 0x670fd4 | 0x670ff0 | 2 | 2 |
| 6 | 0x670ff0 | 0x670ff0 | 1 | 1 |
| 7 | 0x670ff0 | 0x670ff8 | 2 | 2 |
| 8 | 0x670ff8 | 0x670ff8 | 1 | 1 |
| 9 | 0x670ff8 | 0x671034 | 2 | 2 |
| 10 | 0x671038 | 0x671040 | 1 | 1 |
| 11 | 0x671044 | 0x671060 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x670f14\n0x670f5b"]
    BB1["Block 1\n0x670f5c\n0x670f6b"]
    BB2["Block 2\n0x670f6c\n0x670f7b"]
    BB3["Block 3\n0x670f7c\n0x670fc3"]
    BB4["Block 4\n0x670fc4\n0x670fd3"]
    BB5["Block 5\n0x670fd4\n0x671037"]
    BB6["Block 6\n0x671038\n0x671043"]
    BB7["Block 7\n0x671044\n0x671063"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x670f14 | 0x670f5b | 18 |
| 1 | 0x670f5c | 0x670f6b | 4 |
| 2 | 0x670f6c | 0x670f7b | 4 |
| 3 | 0x670f7c | 0x670fc3 | 18 |
| 4 | 0x670fc4 | 0x670fd3 | 4 |
| 5 | 0x670fd4 | 0x671037 | 25 |
| 6 | 0x671038 | 0x671043 | 3 |
| 7 | 0x671044 | 0x671063 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | out_rows_avail | typedef JDIMENSION uint |
| parameter | out_row_ctr | JDIMENSION * |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | in_row_group_ctr | JDIMENSION * |
| parameter | input_buf | typedef JSAMPIMAGE JSAMPARRAY * |
| parameter | output_buf | typedef JSAMPARRAY JSAMPROW * |
| parameter | in_row_groups_avail | typedef JDIMENSION uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001eb, 8) |
| call_arg | callee: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0x1000021b, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    sep_upsample["sep_upsample"]
    None_callee[""]
    sep_upsample --->|"indirect"| None_callee
    None_callee[""]
    sep_upsample --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670fa8` | Yes | No |  |
| `(register, 0x4058, 8)` | `—` | `(register, 0x4058, 8)` | `0x67100c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bc28` | — | — | INDIRECTION | No | Yes |
| `0x8de2b0` | — | — | DATA | No | Yes |
| `0x670cdc` | jinit_upsampler | — | DATA | No | Yes |
