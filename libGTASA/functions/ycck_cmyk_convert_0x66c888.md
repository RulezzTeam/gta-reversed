# Function: `ycck_cmyk_convert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66c888` |
| **Signature** | `void ycck_cmyk_convert(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row, JSAMPARRAY output_buf, int num_rows)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x66c888` .. `0x66c963` |

## Function Metadata

**Comment:**

JDCOLOR.C:245
DWARF DIE: c7da95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66c888
 * Signature: void ycck_cmyk_convert(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row, JSAMPARRAY output_buf, int num_rows)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 * TYPE: JSAMPLE * | JSAMPLE
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: ulong | ulong
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: _func_void_j_decompress_ptr * | _func_void_j_decompress_ptr
 * TYPE: _func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_JSAMPARRAY_int * | _func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_JSAMPARRAY_int
 * TYPE: jpeg_color_deconverter * | jpeg_color_deconverter
 */

/* JDCOLOR.C:245
   DWARF DIE: c7da95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ycck_cmyk_convert(j_decompress_ptr cinfo,JSAMPIMAGE input_buf,JDIMENSION input_row,
                      JSAMPARRAY output_buf,int num_rows)

{
  bool bVar1;
  uint uVar2;
  _func_void_j_decompress_ptr *p_Var3;
  _func_void_j_decompress_ptr *p_Var4;
  _func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_JSAMPARRAY_int *p_Var5;
  _func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_JSAMPARRAY_int *p_Var6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  JSAMPLE *pJVar11;
  JSAMPLE *pJVar12;
  ulong uVar13;
  JSAMPLE *pJVar14;
  jpeg_color_deconverter *pjVar15;
  byte *pbVar16;
  byte *pbVar17;
  
                    /* Unresolved local var: my_cconvert_ptr.conflict cconvert@[???]
                       Unresolved local var: JSAMPLE * range_limit@[???]
                       Unresolved local var: int * Crrtab@[???]
                       Unresolved local var: int * Cbbtab@[???]
                       Unresolved local var: INT32 * Crgtab@[???]
                       Unresolved local var: INT32 * Cbgtab@[???]
                       Unresolved local var: JDIMENSION col@[???]
                       Unresolved local var: JSAMPROW outptr@[???]
                       Unresolved local var: JSAMPROW inptr0@[???]
                       Unresolved local var: JSAMPROW inptr1@[???]
                       Unresolved local var: JSAMPROW inptr2@[???]
                       Unresolved local var: JSAMPROW inptr3@[???]
                       Unresolved local var: int y@[???]
                       Unresolved local var: int cb@[???]
                       Unresolved local var: int cr@[???]
                       Unresolved local var: JDIMENSION num_cols@[???] */
  if (0 < num_rows) {
    pjVar15 = cinfo->cconvert;
    uVar7 = cinfo->output_width;
    pJVar14 = cinfo->sample_range_limit;
    p_Var3 = pjVar15[1].start_pass;
    p_Var5 = pjVar15[1].color_convert;
    p_Var4 = pjVar15[2].start_pass;
    p_Var6 = pjVar15[2].color_convert;
    do {
      if (uVar7 != 0) {
        pJVar12 = *output_buf;
        pbVar10 = input_buf[2][input_row];
        pJVar11 = input_buf[3][input_row];
        uVar13 = (ulong)uVar7;
        pbVar16 = (*input_buf)[input_row];
        pbVar17 = input_buf[1][input_row];
        do {
          bVar8 = *pbVar10;
          uVar13 = uVar13 - 1;
          uVar2 = ~(uint)*pbVar16 & 0xff;
          bVar9 = *pbVar17;
          *pJVar12 = pJVar14[(int)(uVar2 - *(int *)(p_Var3 + (ulong)bVar8 * 4))];
          pJVar12[1] = pJVar14[(int)(uVar2 - (*(int *)(p_Var4 + (ulong)bVar8 * 4) +
                                              *(int *)(p_Var6 + (ulong)bVar9 * 4) >> 0x10))];
          pJVar12[2] = pJVar14[(int)(uVar2 - *(int *)(p_Var5 + (ulong)bVar9 * 4))];
          pJVar12[3] = *pJVar11;
          pJVar12 = pJVar12 + 4;
          pbVar10 = pbVar10 + 1;
          pJVar11 = pJVar11 + 1;
          pbVar16 = pbVar16 + 1;
          pbVar17 = pbVar17 + 1;
        } while (uVar13 != 0);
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
| 0 | `0x66c890` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 1 | `0x66c890` | **CBRANCH** | `` | `(ram, 0x66c95c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x66c894` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x66c894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66c898` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x66c898` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x66c898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x66c89c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x66c89c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x66c8a0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 10 | `0x66c8a0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 11 | `0x66c8a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x66c8a0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66c8a0` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x66c8a0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000004a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x66c8a4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 16 | `0x66c8a4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 17 | `0x66c8a4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x66c8a4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66c8a4` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x66c8a4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66c8a4` | **COPY** | `(unique, 0x100000da, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 22 | `0x66c8a4` | **COPY** | `(unique, 0x10000112, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 23 | `0x66c8a4` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 24 | `0x66c8a8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0xffffffff, 4)` | Integer addition |
| 25 | `0x66c8a8` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x100000da, 8), (unique, 0x100000e2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x66c8a8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000112, 4), (unique, 0x10000116, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x66c8a8` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x66c8ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x66c8b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x66c8b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x66c8b4` | **CBRANCH** | `` | `(ram, 0x66c948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x66c8b8` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x66c8b8` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x66c8b8` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x66c8b8` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x66c8bc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 37 | `0x66c8bc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 38 | `0x66c8bc` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x66c8c0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 40 | `0x66c8c0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 41 | `0x66c8c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x66c8c0` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x66c8c8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 44 | `0x66c8cc` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x66c8cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (register, 0x4088, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x66c8d0` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x66c8d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4088, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x66c8d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x66c8d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (register, 0x4088, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x66c8d8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x66c8d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4088, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x66c8dc` | **COPY** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 53 | `0x66c8dc` | **COPY** | `(unique, 0x100000ca, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 54 | `0x66c8dc` | **COPY** | `(unique, 0x100000ea, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 55 | `0x66c8dc` | **COPY** | `(unique, 0x100000f2, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 56 | `0x66c8dc` | **COPY** | `(unique, 0x10000102, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 57 | `0x66c8e0` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x66c8e0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 59 | `0x66c8e0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000ba, 8), (unique, 0x100000c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x66c8e0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100000ca, 8), (unique, 0x100000d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x66c8e0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x66c8e0` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100000ea, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x66c8e0` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100000f2, 8), (unique, 0x100000fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x66c8e0` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000102, 8), (unique, 0x1000010a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x66c8e4` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x66c8e4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 67 | `0x66c8e4` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x66c8e8` | **INT_SUB** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x1, 8)` | Integer subtraction |
| 69 | `0x66c8ec` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4030, 4)` | Bitwise NOT (one's complement) |
| 70 | `0x66c8ec` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x66c8f0` | **INT_MULT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x4, 8)` | Integer multiplication |
| 72 | `0x66c8f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (register, 0x4038, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x66c8f4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 74 | `0x66c8f4` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 75 | `0x66c8f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xff, 4)` | Bitwise AND |
| 76 | `0x66c8fc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x24300, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 77 | `0x66c900` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000012a, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x66c900` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x66c900` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x66c900` | **CAST** | `(unique, 0x1000012a, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 81 | `0x66c904` | **PTRADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x66c904` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 83 | `0x66c904` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x66c908` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 85 | `0x66c90c` | **INT_MULT** | `(register, 0x4098, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer multiplication |
| 86 | `0x66c910` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x66c910` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8)` | Load value from memory address |
| 88 | `0x66c910` | **CAST** | `(unique, 0x1000012e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 89 | `0x66c914` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (register, 0x4038, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x66c914` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000136, 8)` | Load value from memory address |
| 91 | `0x66c914` | **CAST** | `(unique, 0x10000136, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 92 | `0x66c918` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 93 | `0x66c91c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 94 | `0x66c91c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x24300, 4), (unique, 0x8100, 4)` | Integer subtraction |
| 95 | `0x66c920` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000013e, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x66c920` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x66c920` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 98 | `0x66c920` | **CAST** | `(unique, 0x1000013e, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 99 | `0x66c924` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x66c924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 101 | `0x66c928` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x66c928` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 103 | `0x66c928` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 104 | `0x66c92c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x24300, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 105 | `0x66c930` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000014a, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x66c930` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x66c930` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 108 | `0x66c930` | **CAST** | `(unique, 0x1000014a, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 109 | `0x66c934` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x66c934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 111 | `0x66c938` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x66c938` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 113 | `0x66c93c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x66c93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 115 | `0x66c940` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x66c944` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x66c944` | **CBRANCH** | `` | `(ram, 0x66c8e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x66c944` | **COPY** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 119 | `0x66c944` | **COPY** | `(unique, 0x100000d2, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 120 | `0x66c944` | **COPY** | `(unique, 0x100000fa, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 121 | `0x66c944` | **COPY** | `(unique, 0x1000010a, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 122 | `0x66c958` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x1, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 123 | `0x66c958` | **CBRANCH** | `` | `(ram, 0x66c8a8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 124 | `0x66c958` | **COPY** | `(unique, 0x100000e2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 125 | `0x66c958` | **COPY** | `(unique, 0x10000116, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 126 | `0x66c958` | **COPY** | `(unique, 0x1000011e, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 127 | `0x66c960` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 21 | 53 | 32 |
| bVar8 | (unique, 0x49f00, 1) | ? | — | 98 | 99 | 1 |
| bVar9 | (unique, 0x49f00, 1) | ? | — | 122 | 123 | 1 |
| pbVar10 | (unique, 0x100000ba, 8) | ? | — | 366 | 516 | 150 |
| pbVar10 | (unique, 0x100000c2, 8) | ? | — | 366 | 517 | 151 |
| pbVar10 | (register, 0x4000, 8) | ? | — | 97 | 366 | 269 |
| input_buf | (register, 0x4008, 8) | ? | — | 57 | 507 | 450 |
| pJVar11 | (unique, 0x100000ca, 8) | ? | — | 375 | 518 | 143 |
| pJVar11 | (unique, 0x100000d2, 8) | ? | — | 375 | 519 | 144 |
| pJVar11 | (register, 0x4010, 8) | ? | — | 177 | 375 | 198 |
| cinfo | (register, 0x4000, 8) | ? | — | 493 | 495 | 2 |
| pJVar12 | (unique, 0x23700, 8) | ? | — | 186 | 379 | 193 |
| pJVar12 | (register, 0x4018, 8) | ? | — | 126 | 379 | 253 |
| pJVar12 | (register, 0x4018, 8) | ? | — | 70 | 379 | 309 |
| output_buf | (unique, 0x100000da, 8) | ? | — | 381 | 520 | 139 |
| output_buf | (unique, 0x100000e2, 8) | ? | — | 381 | 521 | 140 |
| output_buf | (register, 0x4018, 8) | ? | — | 70 | 504 | 434 |
| output_buf | (register, 0x4018, 8) | ? | — | 520 | 520 | 0 |
| uVar13 | (unique, 0x100000ea, 8) | ? | — | 393 | 522 | 129 |
| uVar13 | (register, 0x4028, 8) | ? | — | 100 | 393 | 293 |
| uVar13 | (register, 0x4028, 8) | ? | — | 100 | 393 | 293 |
| input_row | (unique, 0x10000112, 4) | ? | — | 455 | 527 | 72 |
| input_row | (unique, 0x10000116, 4) | ? | — | 455 | 528 | 73 |
| input_row | (register, 0x4010, 4) | ? | — | 42 | 515 | 473 |
| input_row | (register, 0x4010, 4) | ? | — | 527 | 527 | 0 |
| pJVar14 | (register, 0x4048, 8) | ? | — | 24 | 170 | 146 |
| num_rows | (unique, 0x1000011a, 4) | ? | — | 458 | 529 | 71 |
| num_rows | (unique, 0x1000011e, 4) | ? | — | 458 | 530 | 72 |
| num_rows | (register, 0x4020, 4) | ? | — | 37 | 458 | 421 |
| num_rows | (register, 0x4020, 4) | ? | — | 16 | 529 | 513 |
| bVar1 | (unique, 0x2200, 1) | ? | — | 205 | 206 | 1 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 110 | 165 | 55 |
| p_Var3 | (unique, 0x48400, 8) | ? | — | 26 | 107 | 81 |
| p_Var4 | (unique, 0x48400, 8) | ? | — | 32 | 137 | 105 |
| p_Var5 | (unique, 0x48700, 8) | ? | — | 28 | 162 | 134 |
| p_Var6 | (unique, 0x48700, 8) | ? | — | 34 | 131 | 97 |
| pjVar15 | (register, 0x4068, 8) | ? | — | 19 | 502 | 483 |
| pbVar16 | (unique, 0x100000f2, 8) | ? | — | 435 | 523 | 88 |
| pbVar16 | (unique, 0x100000fa, 8) | ? | — | 435 | 524 | 89 |
| pbVar16 | (register, 0x4088, 8) | ? | — | 93 | 435 | 342 |
| pbVar17 | (unique, 0x10000102, 8) | ? | — | 439 | 525 | 86 |
| pbVar17 | (unique, 0x1000010a, 8) | ? | — | 439 | 526 | 87 |
| pbVar17 | (register, 0x4090, 8) | ? | — | 121 | 439 | 318 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| input_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| output_buf | typedef JSAMPARRAY JSAMPROW * | 4 |
| input_row | typedef JDIMENSION uint | 4 |
| num_rows | int | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar10 | (register, 0x4000, 8) | 0x66c8e0 | PTRADD@0x66c8e4, LOAD@0x66c8e4 |
| pJVar11 | (register, 0x4010, 8) | 0x66c8e0 | PTRADD@0x66c938, LOAD@0x66c938 |
| pJVar12 | (register, 0x4018, 8) | 0x66c8e0 | STORE@0x66c908, PTRADD@0x66c924, PTRADD@0x66c934, PTRADD@0x66c93c, PTRADD@0x66c940 |
| output_buf | (register, 0x4018, 8) | 0x66c8a8 | PTRADD@0x66c8b0, LOAD@0x66c8c8 |
| uVar13 | (register, 0x4028, 8) | 0x66c8e0 | INT_SUB@0x66c8e8 |
| input_row | (register, 0x4010, 4) | 0x66c8a8 | INT_ADD@0x66c8ac, INT_ZEXT@0x66c8b8, INT_ZEXT@0x66c8b8, INT_ZEXT@0x66c8b8, INT_ZEXT@0x6... |
| num_rows | (register, 0x4020, 4) | 0x66c8a8 | INT_ADD@0x66c8a8, INT_SLESS@0x66c958 |
| pbVar16 | (register, 0x4088, 8) | 0x66c8e0 | PTRADD@0x66c8e0, LOAD@0x66c8e0 |
| pbVar17 | (register, 0x4090, 8) | 0x66c8e0 | PTRADD@0x66c904, LOAD@0x66c904 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 110

## Decompiler AST

Nodes: 264 | Edges: 263

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66c888 | — |
| block_1 | BlockNode | B1 | 0x66c894 | — |
| block_2 | BlockNode | B2 | 0x66c8a8 | — |
| block_3 | BlockNode | B3 | 0x66c8b8 | — |
| block_4 | BlockNode | B4 | 0x66c8e0 | — |
| block_5 | BlockNode | B5 | 0x66c948 | — |
| block_6 | BlockNode | B6 | 0x66c95c | — |
| stmt_0 | StmtNode | assignment | 0x66c890 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x66c890 | 1 |
| expr_3 | ExprNode | None (ram, 0x66c95c, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x66c894 | 2 |
| expr_5 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66c894 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x248, 8) | — | — |
| stmt_8 | StmtNode | load | 0x66c898 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66c898 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x66c898 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_14 | StmtNode | load | 0x66c89c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66c89c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x188, 8) | — | — |
| stmt_18 | StmtNode | load | 0x66c8a0 | 9 |
| expr_19 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_20 | StmtNode | load | 0x66c8a0 | 10 |
| expr_21 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66c8a0 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66c8a0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66c8a0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66c8a0 | 14 |
| expr_29 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000004a, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x66c8a4 | 15 |
| expr_31 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_32 | StmtNode | load | 0x66c8a4 | 16 |
| expr_33 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66c8a4 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66c8a4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000062, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66c8a4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66c8a4 | 20 |
| expr_41 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66c8a4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000da, 8) (register, 0x4018, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66c8a4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000112, 4) (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x66c8a4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000011a, 4) (register, 0x4020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x66c8a8 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (register, 0x4020, 4), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x66c8a8 | 25 |
| expr_51 | ExprNode | (register, 0x4018, 8) (unique, 0x100000da, 8), (unique, 0x100000e2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66c8a8 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 4) (unique, 0x10000112, 4), (unique, 0x10000116, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x66c8a8 | 27 |
| expr_55 | ExprNode | (register, 0x4020, 4) (unique, 0x1000011a, 4), (unique, 0x1000011e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x66c8ac | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x66c8b0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66c8b4 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x66c8b4 | 31 |
| expr_63 | ExprNode | None (ram, 0x66c948, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x66c8b8 | 32 |
| expr_65 | ExprNode | (register, 0x4088, 8) (register, 0x4010, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x66c8b8 | 33 |
| expr_67 | ExprNode | (register, 0x4088, 8) (register, 0x4010, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x66c8b8 | 34 |
| expr_69 | ExprNode | (register, 0x4088, 8) (register, 0x4010, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x66c8b8 | 35 |
| expr_71 | ExprNode | (register, 0x4088, 8) (register, 0x4010, 4) | — | — |
| stmt_72 | StmtNode | load | 0x66c8bc | 36 |
| expr_73 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | load | 0x66c8bc | 37 |
| expr_75 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66c8bc | 38 |
| expr_77 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x66c8c0 | 39 |
| expr_79 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_80 | StmtNode | load | 0x66c8c0 | 40 |
| expr_81 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66c8c0 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66c8c0 | 42 |
| expr_85 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x66c8c8 | 43 |
| expr_87 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_88 | StmtNode | load | 0x66c8cc | 44 |
| expr_89 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66c8cc | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (register, 0x4088, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x66c8d0 | 46 |
| expr_93 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66c8d0 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4088, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x66c8d4 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66c8d4 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (register, 0x4088, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x66c8d8 | 50 |
| expr_101 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66c8d8 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4088, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66c8dc | 52 |
| expr_105 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66c8dc | 53 |
| expr_107 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4010, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66c8dc | 54 |
| expr_109 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66c8dc | 55 |
| expr_111 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4088, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66c8dc | 56 |
| expr_113 | ExprNode | (unique, 0x10000102, 8) (register, 0x4090, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66c8e0 | 57 |
| expr_115 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | load | 0x66c8e0 | 58 |
| expr_117 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x66c8e0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ba, 8), (unique, 0x100000c2, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x66c8e0 | 60 |
| expr_121 | ExprNode | (register, 0x4010, 8) (unique, 0x100000ca, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66c8e0 | 61 |
| expr_123 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66c8e0 | 62 |
| expr_125 | ExprNode | (register, 0x4028, 8) (unique, 0x100000ea, 8), (register, 0x4028, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66c8e0 | 63 |
| expr_127 | ExprNode | (register, 0x4088, 8) (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x66c8e0 | 64 |
| expr_129 | ExprNode | (register, 0x4090, 8) (unique, 0x10000102, 8), (unique, 0x1000010a, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66c8e4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | load | 0x66c8e4 | 66 |
| expr_133 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66c8e4 | 67 |
| expr_135 | ExprNode | (register, 0x4038, 8) (unique, 0x49f00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x66c8e8 | 68 |
| expr_137 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66c8ec | 69 |
| expr_139 | ExprNode | (unique, 0x56300, 4) (register, 0x4030, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x66c8ec | 70 |
| expr_141 | ExprNode | (register, 0x4030, 4) (unique, 0x49f00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x66c8f0 | 71 |
| expr_143 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66c8f4 | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (register, 0x4038, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | load | 0x66c8f4 | 73 |
| expr_147 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66c8f4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000122, 8) (unique, 0xe300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66c8f8 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x66c8fc | 76 |
| expr_153 | ExprNode | (unique, 0x79a00, 4) (unique, 0x24300, 4), (unique, 0x49a00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x66c900 | 77 |
| expr_155 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000012a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x66c900 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | load | 0x66c900 | 79 |
| expr_159 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66c900 | 80 |
| expr_161 | ExprNode | (unique, 0x1000012a, 4) (unique, 0x79a00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x66c904 | 81 |
| expr_163 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | load | 0x66c904 | 82 |
| expr_165 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4090, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66c904 | 83 |
| expr_167 | ExprNode | (register, 0x40a0, 8) (unique, 0x49f00, 1) | — | — |
| stmt_168 | StmtNode | store | 0x66c908 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4a300, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x66c90c | 85 |
| expr_171 | ExprNode | (register, 0x4098, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x66c910 | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | load | 0x66c910 | 87 |
| expr_175 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000012e, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x66c910 | 88 |
| expr_177 | ExprNode | (unique, 0x1000012e, 8) (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x66c914 | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (register, 0x4038, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | load | 0x66c914 | 90 |
| expr_181 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000136, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x66c914 | 91 |
| expr_183 | ExprNode | (unique, 0x10000136, 8) (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x66c918 | 92 |
| expr_185 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x66c91c | 93 |
| expr_187 | ExprNode | (unique, 0x8100, 4) (unique, 0x23d00, 4), (const, 0x10, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x66c91c | 94 |
| expr_189 | ExprNode | (unique, 0x79a00, 4) (unique, 0x24300, 4), (unique, 0x8100, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x66c920 | 95 |
| expr_191 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000013e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x66c920 | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | load | 0x66c920 | 97 |
| expr_195 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x66c920 | 98 |
| expr_197 | ExprNode | (unique, 0x1000013e, 4) (unique, 0x79a00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x66c924 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | store | 0x66c924 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x66c928 | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | load | 0x66c928 | 102 |
| expr_205 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000142, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x66c928 | 103 |
| expr_207 | ExprNode | (unique, 0x10000142, 8) (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x66c92c | 104 |
| expr_209 | ExprNode | (unique, 0x79a00, 4) (unique, 0x24300, 4), (unique, 0x49a00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x66c930 | 105 |
| expr_211 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000014a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x66c930 | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | load | 0x66c930 | 107 |
| expr_215 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x66c930 | 108 |
| expr_217 | ExprNode | (unique, 0x1000014a, 4) (unique, 0x79a00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x66c934 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | store | 0x66c934 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x66c938 | 111 |
| expr_223 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | load | 0x66c938 | 112 |
| expr_225 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x66c93c | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | store | 0x66c93c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x66c940 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x66c944 | 116 |
| expr_233 | ExprNode | (unique, 0x31400, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x66c944 | 117 |
| expr_235 | ExprNode | None (ram, 0x66c8e0, 1), (unique, 0x31400, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x66c944 | 118 |
| expr_237 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x66c944 | 119 |
| expr_239 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4010, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x66c944 | 120 |
| expr_241 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4088, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x66c944 | 121 |
| expr_243 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4090, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x66c958 | 122 |
| expr_245 | ExprNode | (unique, 0x2200, 1) (const, 0x1, 4), (register, 0x4020, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x66c958 | 123 |
| expr_247 | ExprNode | None (ram, 0x66c8a8, 1), (unique, 0x2200, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x66c958 | 124 |
| expr_249 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x66c958 | 125 |
| expr_251 | ExprNode | (unique, 0x10000116, 4) (unique, 0x22f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x66c958 | 126 |
| expr_253 | ExprNode | (unique, 0x1000011e, 4) (unique, 0x78c00, 4) | — | — |
| stmt_254 | StmtNode | return | 0x66c960 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66c890 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 1 | 0x66c890 | if ((unique, 0x2400, 1)) goto (ram, 0x66c95c, 1) |  | (ram, 0x66c95c, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x66c894 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x66c894 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 4 | 0x66c898 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x66c898 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x66c898 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 7 | 0x66c89c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x66c89c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x188, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x188, 8) | inferred |
| 9 | 0x66c8a0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 10 | 0x66c8a0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 11 | 0x66c8a0 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x66c8a0 | (unique, 0x10000042, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x66c8a0 | (unique, 0x1000004a, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x66c8a0 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000004a, 8), (const, 0x8, 8) | inferred |
| 15 | 0x66c8a4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 16 | 0x66c8a4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 17 | 0x66c8a4 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 18 | 0x66c8a4 | (unique, 0x10000062, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x66c8a4 | (unique, 0x1000006a, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000006a, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 20 | 0x66c8a4 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | inferred |
| 21 | 0x66c8a4 | (unique, 0x100000da, 8) = copy((register, 0x4018, 8)) | (unique, 0x100000da, 8) | (register, 0x4018, 8) | inferred |
| 22 | 0x66c8a4 | (unique, 0x10000112, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000112, 4) | (register, 0x4010, 4) | inferred |
| 23 | 0x66c8a4 | (unique, 0x1000011a, 4) = copy((register, 0x4020, 4)) | (unique, 0x1000011a, 4) | (register, 0x4020, 4) | inferred |
| 24 | 0x66c8a8 | (unique, 0x78c00, 4) = (register, 0x4020, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4020, 4), (const, 0xffffffff, 4) | exact |
| 25 | 0x66c8a8 | (register, 0x4018, 8) = phi((unique, 0x100000da, 8), (unique, 0x100000e2, 8)) | (register, 0x4018, 8) | (unique, 0x100000da, 8), (unique, 0x100000e2, 8) | inferred |
| 26 | 0x66c8a8 | (register, 0x4010, 4) = phi((unique, 0x10000112, 4), (unique, 0x10000116, 4)) | (register, 0x4010, 4) | (unique, 0x10000112, 4), (unique, 0x10000116, 4) | inferred |
| 27 | 0x66c8a8 | (register, 0x4020, 4) = phi((unique, 0x1000011a, 4), (unique, 0x1000011e, 4)) | (register, 0x4020, 4) | (unique, 0x1000011a, 4), (unique, 0x1000011e, 4) | inferred |
| 28 | 0x66c8ac | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 29 | 0x66c8b0 | (unique, 0x23700, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 30 | 0x66c8b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x66c8b4 | if ((unique, 0x31500, 1)) goto (ram, 0x66c948, 1) |  | (ram, 0x66c948, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x66c8b8 | (register, 0x4088, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4088, 8) | (register, 0x4010, 4) | inferred |
| 33 | 0x66c8b8 | (register, 0x4088, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4088, 8) | (register, 0x4010, 4) | inferred |
| 34 | 0x66c8b8 | (register, 0x4088, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4088, 8) | (register, 0x4010, 4) | inferred |
| 35 | 0x66c8b8 | (register, 0x4088, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4088, 8) | (register, 0x4010, 4) | inferred |
| 36 | 0x66c8bc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 37 | 0x66c8bc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 38 | 0x66c8bc | (unique, 0x48500, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 39 | 0x66c8c0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 40 | 0x66c8c0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 41 | 0x66c8c0 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 42 | 0x66c8c0 | (unique, 0x48500, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 43 | 0x66c8c8 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 44 | 0x66c8cc | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x66c8cc | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 46 | 0x66c8d0 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x66c8d0 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 48 | 0x66c8d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x66c8d4 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 50 | 0x66c8d8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x66c8d8 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 52 | 0x66c8dc | (unique, 0x100000ba, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x66c8dc | (unique, 0x100000ca, 8) = copy((register, 0x4010, 8)) | (unique, 0x100000ca, 8) | (register, 0x4010, 8) | inferred |
| 54 | 0x66c8dc | (unique, 0x100000ea, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000ea, 8) | (register, 0x4040, 8) | inferred |
| 55 | 0x66c8dc | (unique, 0x100000f2, 8) = copy((register, 0x4088, 8)) | (unique, 0x100000f2, 8) | (register, 0x4088, 8) | inferred |
| 56 | 0x66c8dc | (unique, 0x10000102, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000102, 8) | (register, 0x4090, 8) | inferred |
| 57 | 0x66c8e0 | (register, 0x4088, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 58 | 0x66c8e0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 59 | 0x66c8e0 | (register, 0x4000, 8) = phi((unique, 0x100000ba, 8), (unique, 0x100000c2, 8)) | (register, 0x4000, 8) | (unique, 0x100000ba, 8), (unique, 0x100000c2, 8) | inferred |
| 60 | 0x66c8e0 | (register, 0x4010, 8) = phi((unique, 0x100000ca, 8), (unique, 0x100000d2, 8)) | (register, 0x4010, 8) | (unique, 0x100000ca, 8), (unique, 0x100000d2, 8) | inferred |
| 61 | 0x66c8e0 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (unique, 0x23700, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x66c8e0 | (register, 0x4028, 8) = phi((unique, 0x100000ea, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (unique, 0x100000ea, 8), (register, 0x4028, 8) | inferred |
| 63 | 0x66c8e0 | (register, 0x4088, 8) = phi((unique, 0x100000f2, 8), (unique, 0x100000fa, 8)) | (register, 0x4088, 8) | (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | inferred |
| 64 | 0x66c8e0 | (register, 0x4090, 8) = phi((unique, 0x10000102, 8), (unique, 0x1000010a, 8)) | (register, 0x4090, 8) | (unique, 0x10000102, 8), (unique, 0x1000010a, 8) | inferred |
| 65 | 0x66c8e4 | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 66 | 0x66c8e4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 67 | 0x66c8e4 | (register, 0x4038, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4038, 8) | (unique, 0x49f00, 1) | inferred |
| 68 | 0x66c8e8 | (register, 0x4028, 8) = (register, 0x4028, 8) - (const, 0x1, 8) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x1, 8) | exact |
| 69 | 0x66c8ec | (unique, 0x56300, 4) = int_negate((register, 0x4030, 4)) | (unique, 0x56300, 4) | (register, 0x4030, 4) | inferred |
| 70 | 0x66c8ec | (register, 0x4030, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4030, 4) | (unique, 0x49f00, 1) | inferred |
| 71 | 0x66c8f0 | (register, 0x4038, 8) = int_mult((register, 0x4038, 8), (const, 0x4, 8)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x4, 8) | inferred |
| 72 | 0x66c8f4 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (register, 0x4038, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (register, 0x4038, 8), (const, 0x1, 8) | inferred |
| 73 | 0x66c8f4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 74 | 0x66c8f4 | (unique, 0x10000122, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000122, 8) | (unique, 0xe300, 8) | inferred |
| 75 | 0x66c8f8 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xff, 4) | inferred |
| 76 | 0x66c8fc | (unique, 0x79a00, 4) = (unique, 0x24300, 4) - (unique, 0x49a00, 4) | (unique, 0x79a00, 4) | (unique, 0x24300, 4), (unique, 0x49a00, 4) | exact |
| 77 | 0x66c900 | (unique, 0xb700, 8) = int_sext((unique, 0x1000012a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000012a, 4) | inferred |
| 78 | 0x66c900 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 79 | 0x66c900 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x66c900 | (unique, 0x1000012a, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000012a, 4) | (unique, 0x79a00, 4) | inferred |
| 81 | 0x66c904 | (register, 0x4090, 8) = ptradd((register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 82 | 0x66c904 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4090, 8) | exact |
| 83 | 0x66c904 | (register, 0x40a0, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x40a0, 8) | (unique, 0x49f00, 1) | inferred |
| 84 | 0x66c908 | *((register, 0x4018, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4a300, 1) | exact |
| 85 | 0x66c90c | (register, 0x4098, 8) = int_mult((register, 0x40a0, 8), (const, 0x4, 8)) | (register, 0x4098, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 86 | 0x66c910 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 87 | 0x66c910 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000012e, 8) | exact |
| 88 | 0x66c910 | (unique, 0x1000012e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000012e, 8) | (unique, 0xe300, 8) | inferred |
| 89 | 0x66c914 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (register, 0x4038, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (register, 0x4038, 8), (const, 0x1, 8) | inferred |
| 90 | 0x66c914 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000136, 8) | exact |
| 91 | 0x66c914 | (unique, 0x10000136, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000136, 8) | (unique, 0xe300, 8) | inferred |
| 92 | 0x66c918 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | exact |
| 93 | 0x66c91c | (unique, 0x8100, 4) = int_sright((unique, 0x23d00, 4), (const, 0x10, 4)) | (unique, 0x8100, 4) | (unique, 0x23d00, 4), (const, 0x10, 4) | inferred |
| 94 | 0x66c91c | (unique, 0x79a00, 4) = (unique, 0x24300, 4) - (unique, 0x8100, 4) | (unique, 0x79a00, 4) | (unique, 0x24300, 4), (unique, 0x8100, 4) | exact |
| 95 | 0x66c920 | (unique, 0xb700, 8) = int_sext((unique, 0x1000013e, 4)) | (unique, 0xb700, 8) | (unique, 0x1000013e, 4) | inferred |
| 96 | 0x66c920 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 97 | 0x66c920 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 98 | 0x66c920 | (unique, 0x1000013e, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000013e, 4) | (unique, 0x79a00, 4) | inferred |
| 99 | 0x66c924 | (unique, 0xbc00, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 100 | 0x66c924 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 101 | 0x66c928 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 102 | 0x66c928 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 103 | 0x66c928 | (unique, 0x10000142, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000142, 8) | (unique, 0xe300, 8) | inferred |
| 104 | 0x66c92c | (unique, 0x79a00, 4) = (unique, 0x24300, 4) - (unique, 0x49a00, 4) | (unique, 0x79a00, 4) | (unique, 0x24300, 4), (unique, 0x49a00, 4) | exact |
| 105 | 0x66c930 | (unique, 0xb700, 8) = int_sext((unique, 0x1000014a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000014a, 4) | inferred |
| 106 | 0x66c930 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 107 | 0x66c930 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 108 | 0x66c930 | (unique, 0x1000014a, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000014a, 4) | (unique, 0x79a00, 4) | inferred |
| 109 | 0x66c934 | (unique, 0xbc00, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 110 | 0x66c934 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 111 | 0x66c938 | (register, 0x4010, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 112 | 0x66c938 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 113 | 0x66c93c | (unique, 0xbc00, 8) = ptradd((register, 0x4018, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 114 | 0x66c93c | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 115 | 0x66c940 | (unique, 0x23700, 8) = ptradd((register, 0x4018, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 116 | 0x66c944 | (unique, 0x31400, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 117 | 0x66c944 | if ((unique, 0x31400, 1)) goto (ram, 0x66c8e0, 1) |  | (ram, 0x66c8e0, 1), (unique, 0x31400, 1) | inferred |
| 118 | 0x66c944 | (unique, 0x100000c2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8) | inferred |
| 119 | 0x66c944 | (unique, 0x100000d2, 8) = copy((register, 0x4010, 8)) | (unique, 0x100000d2, 8) | (register, 0x4010, 8) | inferred |
| 120 | 0x66c944 | (unique, 0x100000fa, 8) = copy((register, 0x4088, 8)) | (unique, 0x100000fa, 8) | (register, 0x4088, 8) | inferred |
| 121 | 0x66c944 | (unique, 0x1000010a, 8) = copy((register, 0x4090, 8)) | (unique, 0x1000010a, 8) | (register, 0x4090, 8) | inferred |
| 122 | 0x66c958 | (unique, 0x2200, 1) = int_sless((const, 0x1, 4), (register, 0x4020, 4)) | (unique, 0x2200, 1) | (const, 0x1, 4), (register, 0x4020, 4) | inferred |
| 123 | 0x66c958 | if ((unique, 0x2200, 1)) goto (ram, 0x66c8a8, 1) |  | (ram, 0x66c8a8, 1), (unique, 0x2200, 1) | inferred |
| 124 | 0x66c958 | (unique, 0x100000e2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000e2, 8) | (unique, 0x23700, 8) | inferred |
| 125 | 0x66c958 | (unique, 0x10000116, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000116, 4) | (unique, 0x22f00, 4) | inferred |
| 126 | 0x66c958 | (unique, 0x1000011e, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000011e, 4) | (unique, 0x78c00, 4) | inferred |
| 127 | 0x66c960 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x66c888\n0x66c890"]
    BB1["Block 1\n0x66c894\n0x66c8a4"]
    BB2["Block 2\n0x66c8a8\n0x66c8b4"]
    BB3["Block 3\n0x66c8b8\n0x66c8dc"]
    BB4["Block 4\n0x66c8e0\n0x66c944"]
    BB5["Block 5\n0x66c948\n0x66c958"]
    BB6["Block 6\n0x66c95c\n0x66c960"]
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
| 0 | 0x66c888 | 0x66c890 | 0 | 2 |
| 1 | 0x66c894 | 0x66c8a4 | 1 | 1 |
| 2 | 0x66c8a8 | 0x66c8b4 | 2 | 2 |
| 3 | 0x66c8b8 | 0x66c8dc | 1 | 1 |
| 4 | 0x66c8e0 | 0x66c944 | 2 | 2 |
| 5 | 0x66c948 | 0x66c958 | 2 | 2 |
| 6 | 0x66c95c | 0x66c960 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x66c888\n0x66c893"]
    BB1["Block 1\n0x66c894\n0x66c8a7"]
    BB2["Block 2\n0x66c8a8\n0x66c8b7"]
    BB3["Block 3\n0x66c8b8\n0x66c8df"]
    BB4["Block 4\n0x66c8e0\n0x66c947"]
    BB5["Block 5\n0x66c948\n0x66c95b"]
    BB6["Block 6\n0x66c95c\n0x66c963"]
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
| 0 | 0x66c888 | 0x66c893 | 3 |
| 1 | 0x66c894 | 0x66c8a7 | 5 |
| 2 | 0x66c8a8 | 0x66c8b7 | 4 |
| 3 | 0x66c8b8 | 0x66c8df | 10 |
| 4 | 0x66c8e0 | 0x66c947 | 26 |
| 5 | 0x66c948 | 0x66c95b | 5 |
| 6 | 0x66c95c | 0x66c963 | 2 |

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
| parameter | input_buf | typedef JSAMPIMAGE JSAMPARRAY * |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | output_buf | typedef JSAMPARRAY JSAMPROW * |
| parameter | input_row | typedef JDIMENSION uint |
| parameter | num_rows | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bb00` | — | — | INDIRECTION | No | Yes |
| `0x8ddd38` | — | — | DATA | No | Yes |
| `0x66c458` | jinit_color_deconverter | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | ycck_cmyk_convert | — | WRITE | Yes | Yes |
