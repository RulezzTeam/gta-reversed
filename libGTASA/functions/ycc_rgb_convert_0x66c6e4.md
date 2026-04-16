# Function: `ycc_rgb_convert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66c6e4` |
| **Signature** | `void ycc_rgb_convert(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row, JSAMPARRAY output_buf, int num_rows)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x66c6e4` .. `0x66c7af` |

## Function Metadata

**Comment:**

JDCOLOR.C:120
DWARF DIE: c7d81e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66c6e4
 * Signature: void ycc_rgb_convert(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row, JSAMPARRAY output_buf, int num_rows)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: JSAMPLE * | JSAMPLE
 * TYPE: ulong | ulong
 * TYPE: jpeg_color_deconverter * | jpeg_color_deconverter
 * TYPE: bool | bool
 * TYPE: _func_void_j_decompress_ptr * | _func_void_j_decompress_ptr
 * TYPE: _func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_JSAMPARRAY_int * | _func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_JSAMPARRAY_int
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: uint | uint
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 * TYPE: int | int
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 */

/* JDCOLOR.C:120
   DWARF DIE: c7d81e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ycc_rgb_convert(j_decompress_ptr cinfo,JSAMPIMAGE input_buf,JDIMENSION input_row,
                    JSAMPARRAY output_buf,int num_rows)

{
  bool bVar1;
  _func_void_j_decompress_ptr *p_Var2;
  _func_void_j_decompress_ptr *p_Var3;
  _func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_JSAMPARRAY_int *p_Var4;
  _func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_JSAMPARRAY_int *p_Var5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  JSAMPLE *pJVar10;
  ulong uVar11;
  ulong uVar12;
  JSAMPLE *pJVar13;
  jpeg_color_deconverter *pjVar14;
  byte *pbVar15;
  byte *pbVar16;
  
                    /* Unresolved local var: my_cconvert_ptr.conflict cconvert@[???]
                       Unresolved local var: JSAMPLE * range_limit@[???]
                       Unresolved local var: int * Crrtab@[???]
                       Unresolved local var: int * Cbbtab@[???]
                       Unresolved local var: INT32 * Crgtab@[???]
                       Unresolved local var: INT32 * Cbgtab@[???]
                       Unresolved local var: JDIMENSION col@[???]
                       Unresolved local var: JSAMPROW inptr0@[???]
                       Unresolved local var: JSAMPROW inptr1@[???]
                       Unresolved local var: JSAMPROW inptr2@[???]
                       Unresolved local var: JSAMPROW outptr@[???]
                       Unresolved local var: int y@[???]
                       Unresolved local var: int cb@[???]
                       Unresolved local var: int cr@[???]
                       Unresolved local var: JDIMENSION num_cols@[???] */
  if (0 < num_rows) {
    pjVar14 = cinfo->cconvert;
    uVar6 = cinfo->output_width;
    pJVar13 = cinfo->sample_range_limit;
    p_Var2 = pjVar14[1].start_pass;
    p_Var4 = pjVar14[1].color_convert;
    p_Var3 = pjVar14[2].start_pass;
    p_Var5 = pjVar14[2].color_convert;
    do {
      if (uVar6 != 0) {
        pJVar10 = *output_buf;
        pbVar9 = input_buf[2][input_row];
        uVar11 = (ulong)uVar6;
        pbVar15 = (*input_buf)[input_row];
        pbVar16 = input_buf[1][input_row];
        do {
          uVar12 = (ulong)*pbVar15;
          bVar7 = *pbVar9;
          uVar11 = uVar11 - 1;
          bVar8 = *pbVar16;
          *pJVar10 = pJVar13[(long)*(int *)(p_Var2 + (ulong)bVar7 * 4) + uVar12];
          pJVar10[1] = pJVar13[uVar12 + (long)(*(int *)(p_Var3 + (ulong)bVar7 * 4) +
                                               *(int *)(p_Var5 + (ulong)bVar8 * 4) >> 0x10)];
          pJVar10[2] = pJVar13[(long)*(int *)(p_Var4 + (ulong)bVar8 * 4) + uVar12];
          pJVar10 = pJVar10 + 4;
          pbVar9 = pbVar9 + 1;
          pbVar15 = pbVar15 + 1;
          pbVar16 = pbVar16 + 1;
        } while (uVar11 != 0);
      }
      bVar1 = 1 < num_rows;
      output_buf = output_buf + 1;
      input_row = input_row + 1;
      num_rows = num_rows + -1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66c6ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 1 | `0x66c6ec` | **CBRANCH** | `` | `(ram, 0x66c7a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x66c6f0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x66c6f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66c6f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x66c6f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x66c6f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x66c6f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x66c6f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x66c6fc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 10 | `0x66c6fc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 11 | `0x66c6fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x66c6fc` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66c6fc` | **PTRADD** | `(unique, 0x1000003e, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x66c6fc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000003e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x66c700` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 16 | `0x66c700` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 17 | `0x66c700` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x66c700` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66c700` | **PTRADD** | `(unique, 0x1000005e, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x66c700` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000005e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66c700` | **COPY** | `(unique, 0x100000b6, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 22 | `0x66c700` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 23 | `0x66c700` | **COPY** | `(unique, 0x100000ee, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 24 | `0x66c704` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0xffffffff, 4)` | Integer addition |
| 25 | `0x66c704` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x100000b6, 8), (unique, 0x100000be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x66c704` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000ea, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x66c704` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x66c708` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x66c70c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x66c710` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x66c710` | **CBRANCH** | `` | `(ram, 0x66c794, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x66c714` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x66c714` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x66c714` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x66c718` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 36 | `0x66c718` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 37 | `0x66c718` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x66c71c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x66c71c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x66c724` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x66c724` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (register, 0x4088, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x66c728` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x66c728` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4088, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x66c72c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x66c72c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4088, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x66c730` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 47 | `0x66c734` | **COPY** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 48 | `0x66c734` | **COPY** | `(unique, 0x100000ae, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 49 | `0x66c734` | **COPY** | `(unique, 0x100000c6, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 50 | `0x66c734` | **COPY** | `(unique, 0x100000d6, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 51 | `0x66c738` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x66c738` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 53 | `0x66c738` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x66c738` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000009e, 8), (unique, 0x100000a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x66c738` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x66c738` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x100000ae, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x66c738` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100000c6, 8), (unique, 0x100000ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x66c738` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x100000d6, 8), (unique, 0x100000de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x66c73c` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x66c73c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 61 | `0x66c73c` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x66c740` | **INT_SUB** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1, 8)` | Integer subtraction |
| 63 | `0x66c744` | **INT_MULT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x4, 8)` | Integer multiplication |
| 64 | `0x66c748` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (register, 0x4030, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x66c748` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 66 | `0x66c748` | **INT_SEXT** | `(register, 0x4038, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x66c748` | **CAST** | `(unique, 0x100000f6, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 68 | `0x66c74c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4038, 8), (register, 0x4028, 8)` | Integer addition |
| 69 | `0x66c750` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x66c750` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x66c754` | **PTRADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x66c754` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 73 | `0x66c754` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x66c758` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 75 | `0x66c75c` | **INT_MULT** | `(register, 0x4038, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Integer multiplication |
| 76 | `0x66c760` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4038, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x66c760` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 78 | `0x66c760` | **CAST** | `(unique, 0x100000fe, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 79 | `0x66c764` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (register, 0x4030, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x66c764` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 81 | `0x66c764` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 82 | `0x66c768` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 83 | `0x66c76c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 84 | `0x66c770` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x66c770` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4028, 8), (unique, 0xb700, 8)` | Integer addition |
| 86 | `0x66c774` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x66c774` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 88 | `0x66c778` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x66c778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 90 | `0x66c77c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4038, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x66c77c` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8)` | Load value from memory address |
| 92 | `0x66c77c` | **INT_SEXT** | `(register, 0x4030, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 93 | `0x66c77c` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 94 | `0x66c780` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4030, 8), (register, 0x4028, 8)` | Integer addition |
| 95 | `0x66c784` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x66c784` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 97 | `0x66c788` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x66c788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 99 | `0x66c78c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x66c790` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 101 | `0x66c790` | **CBRANCH** | `` | `(ram, 0x66c738, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x66c790` | **COPY** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 103 | `0x66c790` | **COPY** | `(unique, 0x100000ce, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 104 | `0x66c790` | **COPY** | `(unique, 0x100000de, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 105 | `0x66c7a4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x1, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 106 | `0x66c7a4` | **CBRANCH** | `` | `(ram, 0x66c704, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 107 | `0x66c7a4` | **COPY** | `(unique, 0x100000be, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 108 | `0x66c7a4` | **COPY** | `(unique, 0x100000ea, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 109 | `0x66c7a4` | **COPY** | `(unique, 0x100000f2, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 110 | `0x66c7ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar8 | (unique, 0x49f00, 1) | ? | — | 111 | 112 | 1 |
| pbVar9 | (unique, 0x1000009e, 8) | ? | — | 365 | 486 | 121 |
| pbVar9 | (unique, 0x100000a6, 8) | ? | — | 365 | 487 | 122 |
| pbVar9 | (register, 0x4000, 8) | ? | — | 85 | 365 | 280 |
| pJVar10 | (unique, 0x23700, 8) | ? | — | 182 | 374 | 192 |
| pJVar10 | (register, 0x4010, 8) | ? | — | 115 | 374 | 259 |
| pJVar10 | (register, 0x4010, 8) | ? | — | 78 | 374 | 296 |
| uVar11 | (unique, 0x100000ae, 8) | ? | — | 378 | 488 | 110 |
| uVar11 | (register, 0x4018, 8) | ? | — | 88 | 378 | 290 |
| uVar11 | (register, 0x4018, 8) | ? | — | 88 | 378 | 290 |
| uVar12 | (register, 0x4028, 8) | ? | — | 83 | 166 | 83 |
| pJVar13 | (register, 0x4048, 8) | ? | — | 21 | 173 | 152 |
| pjVar14 | (register, 0x4068, 8) | ? | — | 16 | 475 | 459 |
| pbVar15 | (unique, 0x100000c6, 8) | ? | — | 427 | 491 | 64 |
| pbVar15 | (unique, 0x100000ce, 8) | ? | — | 427 | 492 | 65 |
| pbVar15 | (register, 0x4088, 8) | ? | — | 81 | 427 | 346 |
| bVar1 | (unique, 0x2200, 1) | ? | — | 201 | 202 | 1 |
| p_Var2 | (unique, 0x48400, 8) | ? | — | 23 | 93 | 70 |
| p_Var3 | (unique, 0x48400, 8) | ? | — | 29 | 126 | 97 |
| p_Var4 | (unique, 0x48700, 8) | ? | — | 25 | 160 | 135 |
| p_Var5 | (unique, 0x48700, 8) | ? | — | 31 | 120 | 89 |
| cinfo | (register, 0x4000, 8) | ? | — | 466 | 468 | 2 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 18 | 50 | 32 |
| bVar7 | (unique, 0x49f00, 1) | ? | — | 86 | 87 | 1 |
| input_row | (unique, 0x100000e6, 4) | ? | — | 440 | 495 | 55 |
| input_row | (unique, 0x100000ea, 4) | ? | — | 440 | 496 | 56 |
| input_row | (register, 0x4010, 4) | ? | — | 39 | 485 | 446 |
| input_row | (register, 0x4010, 4) | ? | — | 495 | 495 | 0 |
| input_buf | (register, 0x4008, 8) | ? | — | 54 | 479 | 425 |
| num_rows | (unique, 0x100000ee, 4) | ? | — | 443 | 497 | 54 |
| num_rows | (unique, 0x100000f2, 4) | ? | — | 443 | 498 | 55 |
| num_rows | (register, 0x4020, 4) | ? | — | 34 | 443 | 409 |
| num_rows | (register, 0x4020, 4) | ? | — | 13 | 497 | 484 |
| output_buf | (unique, 0x100000b6, 8) | ? | — | 380 | 489 | 109 |
| output_buf | (unique, 0x100000be, 8) | ? | — | 380 | 490 | 110 |
| output_buf | (register, 0x4018, 8) | ? | — | 78 | 477 | 399 |
| output_buf | (register, 0x4018, 8) | ? | — | 489 | 489 | 0 |
| pbVar16 | (unique, 0x100000d6, 8) | ? | — | 431 | 493 | 62 |
| pbVar16 | (unique, 0x100000de, 8) | ? | — | 431 | 494 | 63 |
| pbVar16 | (register, 0x4090, 8) | ? | — | 110 | 431 | 321 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| input_row | typedef JDIMENSION uint | 4 |
| input_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |
| num_rows | int | 4 |
| output_buf | typedef JSAMPARRAY JSAMPROW * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar9 | (register, 0x4000, 8) | 0x66c738 | PTRADD@0x66c73c, LOAD@0x66c73c |
| pJVar10 | (register, 0x4010, 8) | 0x66c738 | STORE@0x66c758, PTRADD@0x66c778, PTRADD@0x66c788, PTRADD@0x66c78c |
| uVar11 | (register, 0x4018, 8) | 0x66c738 | INT_SUB@0x66c740 |
| pbVar15 | (register, 0x4088, 8) | 0x66c738 | PTRADD@0x66c738, LOAD@0x66c738 |
| input_row | (register, 0x4010, 4) | 0x66c704 | INT_ADD@0x66c708, INT_ZEXT@0x66c714, INT_ZEXT@0x66c714, INT_ZEXT@0x66c714 |
| num_rows | (register, 0x4020, 4) | 0x66c704 | INT_ADD@0x66c704, INT_SLESS@0x66c7a4 |
| output_buf | (register, 0x4018, 8) | 0x66c704 | PTRADD@0x66c70c, LOAD@0x66c730 |
| pbVar16 | (register, 0x4090, 8) | 0x66c738 | PTRADD@0x66c754, LOAD@0x66c754 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 100

## Decompiler AST

Nodes: 230 | Edges: 229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66c6e4 | — |
| block_1 | BlockNode | B1 | 0x66c6f0 | — |
| block_2 | BlockNode | B2 | 0x66c704 | — |
| block_3 | BlockNode | B3 | 0x66c714 | — |
| block_4 | BlockNode | B4 | 0x66c738 | — |
| block_5 | BlockNode | B5 | 0x66c794 | — |
| block_6 | BlockNode | B6 | 0x66c7a8 | — |
| stmt_0 | StmtNode | assignment | 0x66c6ec | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x66c6ec | 1 |
| expr_3 | ExprNode | None (ram, 0x66c7a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x66c6f0 | 2 |
| expr_5 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66c6f0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x248, 8) | — | — |
| stmt_8 | StmtNode | load | 0x66c6f4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66c6f4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x66c6f4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_14 | StmtNode | load | 0x66c6f8 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66c6f8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x188, 8) | — | — |
| stmt_18 | StmtNode | load | 0x66c6fc | 9 |
| expr_19 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_20 | StmtNode | load | 0x66c6fc | 10 |
| expr_21 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66c6fc | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66c6fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000036, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66c6fc | 13 |
| expr_27 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66c6fc | 14 |
| expr_29 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000003e, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x66c700 | 15 |
| expr_31 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_32 | StmtNode | load | 0x66c700 | 16 |
| expr_33 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66c700 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66c700 | 18 |
| expr_37 | ExprNode | (unique, 0x10000056, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66c700 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66c700 | 20 |
| expr_41 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000005e, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66c700 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4018, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66c700 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e6, 4) (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x66c700 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ee, 4) (register, 0x4020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x66c704 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (register, 0x4020, 4), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x66c704 | 25 |
| expr_51 | ExprNode | (register, 0x4018, 8) (unique, 0x100000b6, 8), (unique, 0x100000be, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66c704 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 4) (unique, 0x100000e6, 4), (unique, 0x100000ea, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x66c704 | 27 |
| expr_55 | ExprNode | (register, 0x4020, 4) (unique, 0x100000ee, 4), (unique, 0x100000f2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x66c708 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x66c70c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66c710 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x66c710 | 31 |
| expr_63 | ExprNode | None (ram, 0x66c794, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x66c714 | 32 |
| expr_65 | ExprNode | (register, 0x4088, 8) (register, 0x4010, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x66c714 | 33 |
| expr_67 | ExprNode | (register, 0x4088, 8) (register, 0x4010, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x66c714 | 34 |
| expr_69 | ExprNode | (register, 0x4088, 8) (register, 0x4010, 4) | — | — |
| stmt_70 | StmtNode | load | 0x66c718 | 35 |
| expr_71 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | load | 0x66c718 | 36 |
| expr_73 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x66c718 | 37 |
| expr_75 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x66c71c | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66c71c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x66c724 | 40 |
| expr_81 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66c724 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (register, 0x4088, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x66c728 | 42 |
| expr_85 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66c728 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4088, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x66c72c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66c72c | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4088, 8), (const, 0x8... | — | — |
| stmt_92 | StmtNode | load | 0x66c730 | 46 |
| expr_93 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66c734 | 47 |
| expr_95 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66c734 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66c734 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4088, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66c734 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4090, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66c738 | 51 |
| expr_103 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x66c738 | 52 |
| expr_105 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66c738 | 53 |
| expr_107 | ExprNode | (register, 0x4028, 8) (unique, 0x49f00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x66c738 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (unique, 0x1000009e, 8), (unique, 0x100000a6, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66c738 | 55 |
| expr_111 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66c738 | 56 |
| expr_113 | ExprNode | (register, 0x4018, 8) (unique, 0x100000ae, 8), (register, 0x4018, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66c738 | 57 |
| expr_115 | ExprNode | (register, 0x4088, 8) (unique, 0x100000c6, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66c738 | 58 |
| expr_117 | ExprNode | (register, 0x4090, 8) (unique, 0x100000d6, 8), (unique, 0x100000de, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x66c73c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | load | 0x66c73c | 60 |
| expr_121 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66c73c | 61 |
| expr_123 | ExprNode | (register, 0x4030, 8) (unique, 0x49f00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x66c740 | 62 |
| expr_125 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66c744 | 63 |
| expr_127 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x66c748 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (register, 0x4030, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | load | 0x66c748 | 65 |
| expr_131 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66c748 | 66 |
| expr_133 | ExprNode | (register, 0x4038, 8) (unique, 0x4d100, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x66c748 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f6, 8) (unique, 0xe300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x66c74c | 68 |
| expr_137 | ExprNode | (unique, 0x24100, 8) (register, 0x4038, 8), (register, 0x4028, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66c750 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | load | 0x66c750 | 70 |
| expr_141 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66c754 | 71 |
| expr_143 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | load | 0x66c754 | 72 |
| expr_145 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4090, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x66c754 | 73 |
| expr_147 | ExprNode | (register, 0x4098, 8) (unique, 0x49f00, 1) | — | — |
| stmt_148 | StmtNode | store | 0x66c758 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a300, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x66c75c | 75 |
| expr_151 | ExprNode | (register, 0x4038, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x66c760 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4038, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | load | 0x66c760 | 77 |
| expr_155 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x66c760 | 78 |
| expr_157 | ExprNode | (unique, 0x100000fe, 8) (unique, 0xe300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66c764 | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (register, 0x4030, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | load | 0x66c764 | 80 |
| expr_161 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x66c764 | 81 |
| expr_163 | ExprNode | (unique, 0x10000106, 8) (unique, 0xe300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x66c768 | 82 |
| expr_165 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x66c76c | 83 |
| expr_167 | ExprNode | (unique, 0x26500, 4) (unique, 0x23d00, 4), (const, 0x10, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x66c770 | 84 |
| expr_169 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x66c770 | 85 |
| expr_171 | ExprNode | (unique, 0x22800, 8) (register, 0x4028, 8), (unique, 0xb700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x66c774 | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | load | 0x66c774 | 87 |
| expr_175 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x66c778 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | store | 0x66c778 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x66c77c | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4038, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | load | 0x66c77c | 91 |
| expr_183 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0x1000010e, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x66c77c | 92 |
| expr_185 | ExprNode | (register, 0x4030, 8) (unique, 0x4d100, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x66c77c | 93 |
| expr_187 | ExprNode | (unique, 0x1000010e, 8) (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x66c780 | 94 |
| expr_189 | ExprNode | (unique, 0x24100, 8) (register, 0x4030, 8), (register, 0x4028, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x66c784 | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | load | 0x66c784 | 96 |
| expr_193 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x66c788 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | store | 0x66c788 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x66c78c | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x66c790 | 100 |
| expr_201 | ExprNode | (unique, 0x31400, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x66c790 | 101 |
| expr_203 | ExprNode | None (ram, 0x66c738, 1), (unique, 0x31400, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x66c790 | 102 |
| expr_205 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x66c790 | 103 |
| expr_207 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4088, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x66c790 | 104 |
| expr_209 | ExprNode | (unique, 0x100000de, 8) (register, 0x4090, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x66c7a4 | 105 |
| expr_211 | ExprNode | (unique, 0x2200, 1) (const, 0x1, 4), (register, 0x4020, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x66c7a4 | 106 |
| expr_213 | ExprNode | None (ram, 0x66c704, 1), (unique, 0x2200, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x66c7a4 | 107 |
| expr_215 | ExprNode | (unique, 0x100000be, 8) (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x66c7a4 | 108 |
| expr_217 | ExprNode | (unique, 0x100000ea, 4) (unique, 0x22f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x66c7a4 | 109 |
| expr_219 | ExprNode | (unique, 0x100000f2, 4) (unique, 0x78c00, 4) | — | — |
| stmt_220 | StmtNode | return | 0x66c7ac | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66c6ec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 1 | 0x66c6ec | if ((unique, 0x2400, 1)) goto (ram, 0x66c7a8, 1) |  | (ram, 0x66c7a8, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x66c6f0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x66c6f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 4 | 0x66c6f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x66c6f4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x66c6f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 7 | 0x66c6f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x66c6f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x188, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x188, 8) | inferred |
| 9 | 0x66c6fc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 10 | 0x66c6fc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 11 | 0x66c6fc | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x66c6fc | (unique, 0x10000036, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x66c6fc | (unique, 0x1000003e, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000003e, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x66c6fc | (unique, 0x48500, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000003e, 8), (const, 0x8, 8) | inferred |
| 15 | 0x66c700 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 16 | 0x66c700 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 17 | 0x66c700 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 18 | 0x66c700 | (unique, 0x10000056, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x66c700 | (unique, 0x1000005e, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000005e, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 20 | 0x66c700 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000005e, 8), (const, 0x8, 8) | inferred |
| 21 | 0x66c700 | (unique, 0x100000b6, 8) = copy((register, 0x4018, 8)) | (unique, 0x100000b6, 8) | (register, 0x4018, 8) | inferred |
| 22 | 0x66c700 | (unique, 0x100000e6, 4) = copy((register, 0x4010, 4)) | (unique, 0x100000e6, 4) | (register, 0x4010, 4) | inferred |
| 23 | 0x66c700 | (unique, 0x100000ee, 4) = copy((register, 0x4020, 4)) | (unique, 0x100000ee, 4) | (register, 0x4020, 4) | inferred |
| 24 | 0x66c704 | (unique, 0x78c00, 4) = (register, 0x4020, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4020, 4), (const, 0xffffffff, 4) | exact |
| 25 | 0x66c704 | (register, 0x4018, 8) = phi((unique, 0x100000b6, 8), (unique, 0x100000be, 8)) | (register, 0x4018, 8) | (unique, 0x100000b6, 8), (unique, 0x100000be, 8) | inferred |
| 26 | 0x66c704 | (register, 0x4010, 4) = phi((unique, 0x100000e6, 4), (unique, 0x100000ea, 4)) | (register, 0x4010, 4) | (unique, 0x100000e6, 4), (unique, 0x100000ea, 4) | inferred |
| 27 | 0x66c704 | (register, 0x4020, 4) = phi((unique, 0x100000ee, 4), (unique, 0x100000f2, 4)) | (register, 0x4020, 4) | (unique, 0x100000ee, 4), (unique, 0x100000f2, 4) | inferred |
| 28 | 0x66c708 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 29 | 0x66c70c | (unique, 0x23700, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 30 | 0x66c710 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x66c710 | if ((unique, 0x31500, 1)) goto (ram, 0x66c794, 1) |  | (ram, 0x66c794, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x66c714 | (register, 0x4088, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4088, 8) | (register, 0x4010, 4) | inferred |
| 33 | 0x66c714 | (register, 0x4088, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4088, 8) | (register, 0x4010, 4) | inferred |
| 34 | 0x66c714 | (register, 0x4088, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4088, 8) | (register, 0x4010, 4) | inferred |
| 35 | 0x66c718 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 36 | 0x66c718 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 37 | 0x66c718 | (unique, 0x48500, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 38 | 0x66c71c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x66c71c | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 40 | 0x66c724 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x66c724 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 42 | 0x66c728 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x66c728 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 44 | 0x66c72c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x66c72c | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 46 | 0x66c730 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 47 | 0x66c734 | (unique, 0x1000009e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x66c734 | (unique, 0x100000ae, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000ae, 8) | (register, 0x4040, 8) | inferred |
| 49 | 0x66c734 | (unique, 0x100000c6, 8) = copy((register, 0x4088, 8)) | (unique, 0x100000c6, 8) | (register, 0x4088, 8) | inferred |
| 50 | 0x66c734 | (unique, 0x100000d6, 8) = copy((register, 0x4090, 8)) | (unique, 0x100000d6, 8) | (register, 0x4090, 8) | inferred |
| 51 | 0x66c738 | (register, 0x4088, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 52 | 0x66c738 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 53 | 0x66c738 | (register, 0x4028, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4028, 8) | (unique, 0x49f00, 1) | inferred |
| 54 | 0x66c738 | (register, 0x4000, 8) = phi((unique, 0x1000009e, 8), (unique, 0x100000a6, 8)) | (register, 0x4000, 8) | (unique, 0x1000009e, 8), (unique, 0x100000a6, 8) | inferred |
| 55 | 0x66c738 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x66c738 | (register, 0x4018, 8) = phi((unique, 0x100000ae, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (unique, 0x100000ae, 8), (register, 0x4018, 8) | inferred |
| 57 | 0x66c738 | (register, 0x4088, 8) = phi((unique, 0x100000c6, 8), (unique, 0x100000ce, 8)) | (register, 0x4088, 8) | (unique, 0x100000c6, 8), (unique, 0x100000ce, 8) | inferred |
| 58 | 0x66c738 | (register, 0x4090, 8) = phi((unique, 0x100000d6, 8), (unique, 0x100000de, 8)) | (register, 0x4090, 8) | (unique, 0x100000d6, 8), (unique, 0x100000de, 8) | inferred |
| 59 | 0x66c73c | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 60 | 0x66c73c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 61 | 0x66c73c | (register, 0x4030, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4030, 8) | (unique, 0x49f00, 1) | inferred |
| 62 | 0x66c740 | (register, 0x4018, 8) = (register, 0x4018, 8) - (const, 0x1, 8) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x1, 8) | exact |
| 63 | 0x66c744 | (register, 0x4030, 8) = int_mult((register, 0x4030, 8), (const, 0x4, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (const, 0x4, 8) | inferred |
| 64 | 0x66c748 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (register, 0x4030, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (register, 0x4030, 8), (const, 0x1, 8) | inferred |
| 65 | 0x66c748 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 66 | 0x66c748 | (register, 0x4038, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4038, 8) | (unique, 0x4d100, 4) | inferred |
| 67 | 0x66c748 | (unique, 0x100000f6, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000f6, 8) | (unique, 0xe300, 8) | inferred |
| 68 | 0x66c74c | (unique, 0x24100, 8) = (register, 0x4038, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (register, 0x4038, 8), (register, 0x4028, 8) | exact |
| 69 | 0x66c750 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 70 | 0x66c750 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x66c754 | (register, 0x4090, 8) = ptradd((register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 72 | 0x66c754 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4090, 8) | exact |
| 73 | 0x66c754 | (register, 0x4098, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4098, 8) | (unique, 0x49f00, 1) | inferred |
| 74 | 0x66c758 | *((register, 0x4010, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a300, 1) | exact |
| 75 | 0x66c75c | (register, 0x4038, 8) = int_mult((register, 0x4098, 8), (const, 0x4, 8)) | (register, 0x4038, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 76 | 0x66c760 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4038, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4038, 8), (const, 0x1, 8) | inferred |
| 77 | 0x66c760 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 78 | 0x66c760 | (unique, 0x100000fe, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000fe, 8) | (unique, 0xe300, 8) | inferred |
| 79 | 0x66c764 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (register, 0x4030, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (register, 0x4030, 8), (const, 0x1, 8) | inferred |
| 80 | 0x66c764 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 81 | 0x66c764 | (unique, 0x10000106, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000106, 8) | (unique, 0xe300, 8) | inferred |
| 82 | 0x66c768 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | exact |
| 83 | 0x66c76c | (unique, 0x26500, 4) = int_sright((unique, 0x23d00, 4), (const, 0x10, 4)) | (unique, 0x26500, 4) | (unique, 0x23d00, 4), (const, 0x10, 4) | inferred |
| 84 | 0x66c770 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 85 | 0x66c770 | (unique, 0x22800, 8) = (register, 0x4028, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4028, 8), (unique, 0xb700, 8) | exact |
| 86 | 0x66c774 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x1, 8) | inferred |
| 87 | 0x66c774 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 88 | 0x66c778 | (unique, 0xbc00, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 89 | 0x66c778 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 90 | 0x66c77c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4038, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4038, 8), (const, 0x1, 8) | inferred |
| 91 | 0x66c77c | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0x1000010e, 8) | exact |
| 92 | 0x66c77c | (register, 0x4030, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4030, 8) | (unique, 0x4d100, 4) | inferred |
| 93 | 0x66c77c | (unique, 0x1000010e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000010e, 8) | (unique, 0xe300, 8) | inferred |
| 94 | 0x66c780 | (unique, 0x24100, 8) = (register, 0x4030, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (register, 0x4030, 8), (register, 0x4028, 8) | exact |
| 95 | 0x66c784 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 96 | 0x66c784 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 97 | 0x66c788 | (unique, 0xbc00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 98 | 0x66c788 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 99 | 0x66c78c | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 100 | 0x66c790 | (unique, 0x31400, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 101 | 0x66c790 | if ((unique, 0x31400, 1)) goto (ram, 0x66c738, 1) |  | (ram, 0x66c738, 1), (unique, 0x31400, 1) | inferred |
| 102 | 0x66c790 | (unique, 0x100000a6, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x66c790 | (unique, 0x100000ce, 8) = copy((register, 0x4088, 8)) | (unique, 0x100000ce, 8) | (register, 0x4088, 8) | inferred |
| 104 | 0x66c790 | (unique, 0x100000de, 8) = copy((register, 0x4090, 8)) | (unique, 0x100000de, 8) | (register, 0x4090, 8) | inferred |
| 105 | 0x66c7a4 | (unique, 0x2200, 1) = int_sless((const, 0x1, 4), (register, 0x4020, 4)) | (unique, 0x2200, 1) | (const, 0x1, 4), (register, 0x4020, 4) | inferred |
| 106 | 0x66c7a4 | if ((unique, 0x2200, 1)) goto (ram, 0x66c704, 1) |  | (ram, 0x66c704, 1), (unique, 0x2200, 1) | inferred |
| 107 | 0x66c7a4 | (unique, 0x100000be, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000be, 8) | (unique, 0x23700, 8) | inferred |
| 108 | 0x66c7a4 | (unique, 0x100000ea, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000ea, 4) | (unique, 0x22f00, 4) | inferred |
| 109 | 0x66c7a4 | (unique, 0x100000f2, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100000f2, 4) | (unique, 0x78c00, 4) | inferred |
| 110 | 0x66c7ac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x66c6e4\n0x66c6ec"]
    BB1["Block 1\n0x66c6f0\n0x66c700"]
    BB2["Block 2\n0x66c704\n0x66c710"]
    BB3["Block 3\n0x66c714\n0x66c734"]
    BB4["Block 4\n0x66c738\n0x66c790"]
    BB5["Block 5\n0x66c794\n0x66c7a4"]
    BB6["Block 6\n0x66c7a8\n0x66c7ac"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66c6e4 | 0x66c6ec | 0 | 2 |
| 1 | 0x66c6f0 | 0x66c700 | 1 | 1 |
| 2 | 0x66c704 | 0x66c710 | 2 | 2 |
| 3 | 0x66c714 | 0x66c734 | 1 | 1 |
| 4 | 0x66c738 | 0x66c790 | 2 | 2 |
| 5 | 0x66c794 | 0x66c7a4 | 2 | 2 |
| 6 | 0x66c7a8 | 0x66c7ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x66c6e4\n0x66c6ef"]
    BB1["Block 1\n0x66c6f0\n0x66c703"]
    BB2["Block 2\n0x66c704\n0x66c713"]
    BB3["Block 3\n0x66c714\n0x66c737"]
    BB4["Block 4\n0x66c738\n0x66c793"]
    BB5["Block 5\n0x66c794\n0x66c7a7"]
    BB6["Block 6\n0x66c7a8\n0x66c7af"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66c6e4 | 0x66c6ef | 3 |
| 1 | 0x66c6f0 | 0x66c703 | 5 |
| 2 | 0x66c704 | 0x66c713 | 4 |
| 3 | 0x66c714 | 0x66c737 | 9 |
| 4 | 0x66c738 | 0x66c793 | 23 |
| 5 | 0x66c794 | 0x66c7a7 | 5 |
| 6 | 0x66c7a8 | 0x66c7af | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | input_row | typedef JDIMENSION uint |
| parameter | input_buf | typedef JSAMPIMAGE JSAMPARRAY * |
| parameter | num_rows | int |
| parameter | output_buf | typedef JSAMPARRAY JSAMPROW * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bae8` | — | — | INDIRECTION | No | Yes |
| `0x8ddcf0` | — | — | DATA | No | Yes |
| `0x66c548` | jinit_color_deconverter | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | ycc_rgb_convert | — | WRITE | Yes | Yes |
