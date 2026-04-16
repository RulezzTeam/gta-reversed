# Function: `cmyk_ycck_convert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6641d8` |
| **Signature** | `void cmyk_ycck_convert(j_compress_ptr cinfo, JSAMPARRAY input_buf, JSAMPIMAGE output_buf, JDIMENSION output_row, int num_rows)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x6641d8` .. `0x66430f` |

## Function Metadata

**Comment:**

JCCOLOR.C:225
DWARF DIE: c4b54b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6641d8
 * Signature: void cmyk_ycck_convert(j_compress_ptr cinfo, JSAMPARRAY input_buf, JSAMPIMAGE output_buf, JDIMENSION output_row, int num_rows)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: typedef JSAMPROW JSAMPLE * | typedef JSAMPROW JSAMPLE
 * TYPE: _func_void_j_compress_ptr * | _func_void_j_compress_ptr
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: int | int
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 */

/* JCCOLOR.C:225
   DWARF DIE: c4b54b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void cmyk_ycck_convert(j_compress_ptr cinfo,JSAMPARRAY input_buf,JSAMPIMAGE output_buf,
                      JDIMENSION output_row,int num_rows)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  _func_void_j_compress_ptr *p_Var7;
  JSAMPROW pJVar8;
  JSAMPROW pJVar9;
  JSAMPROW pJVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  
                    /* Unresolved local var: my_cconvert_ptr cconvert@[???]
                       Unresolved local var: INT32 * ctab@[???]
                       Unresolved local var: JDIMENSION col@[???]
                       Unresolved local var: JSAMPROW outptr0@[???]
                       Unresolved local var: JSAMPROW outptr1@[???]
                       Unresolved local var: JSAMPROW outptr2@[???]
                       Unresolved local var: JSAMPROW outptr3@[???]
                       Unresolved local var: JSAMPROW inptr@[???]
                       Unresolved local var: int r@[???]
                       Unresolved local var: int g@[???]
                       Unresolved local var: int b@[???]
                       Unresolved local var: JDIMENSION num_cols@[???] */
  if (0 < num_rows) {
    uVar2 = cinfo->image_width;
    p_Var7 = cinfo->cconvert[1].start_pass;
    do {
      if (uVar2 != 0) {
        pbVar12 = *input_buf;
        pJVar8 = (*output_buf)[output_row];
        pJVar9 = output_buf[1][output_row];
        pJVar10 = output_buf[2][output_row];
        pbVar11 = output_buf[3][output_row];
        uVar13 = (ulong)uVar2;
        do {
          bVar3 = pbVar12[2];
          uVar4 = ~(uint)*pbVar12;
          uVar5 = ~(uint)pbVar12[1];
          *pbVar11 = pbVar12[3];
          uVar6 = ~(uint)bVar3;
          *pJVar8 = (JSAMPLE)((uint)(*(int *)(p_Var7 + (ulong)(uVar5 & 0xff | 0x100) * 4) +
                                     *(int *)(p_Var7 + ((ulong)uVar4 & 0xff) * 4) +
                                    *(int *)(p_Var7 + (ulong)(uVar6 & 0xff | 0x200) * 4)) >> 0x10);
          *pJVar9 = (JSAMPLE)((uint)(*(int *)(p_Var7 + (ulong)(uVar5 & 0xff | 0x400) * 4) +
                                     *(int *)(p_Var7 + (ulong)(uVar4 & 0xff | 0x300) * 4) +
                                    *(int *)(p_Var7 + (ulong)(uVar6 & 0xff | 0x500) * 4)) >> 0x10);
          uVar13 = uVar13 - 1;
          pbVar12 = pbVar12 + 4;
          *pJVar10 = (JSAMPLE)((uint)(*(int *)(p_Var7 + (ulong)(uVar5 & 0xff | 0x600) * 4) +
                                      *(int *)(p_Var7 + (ulong)(uVar4 & 0xff | 0x500) * 4) +
                                     *(int *)(p_Var7 + (ulong)(uVar6 & 0xff | 0x700) * 4)) >> 0x10);
          pJVar8 = pJVar8 + 1;
          pJVar9 = pJVar9 + 1;
          pJVar10 = pJVar10 + 1;
          pbVar11 = pbVar11 + 1;
        } while (uVar13 != 0);
      }
      bVar1 = 1 < num_rows;
      input_buf = input_buf + 1;
      output_row = output_row + 1;
      num_rows = num_rows + -1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6641e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 1 | `0x6641e4` | **CBRANCH** | `` | `(ram, 0x664304, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6641e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6641e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6641ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6641ec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x6641ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6641f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 8 | `0x6641f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6641f0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6641f0` | **COPY** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 11 | `0x6641f0` | **COPY** | `(unique, 0x100000fa, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 12 | `0x6641f0` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13 | `0x6641f4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x6641f4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100000a2, 8), (unique, 0x100000aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6641f4` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fe, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6641f4` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000106, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6641f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6641fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x664200` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x664200` | **CBRANCH** | `` | `(ram, 0x6642f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x664204` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 22 | `0x664204` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 23 | `0x664204` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x664208` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x664208` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 26 | `0x664208` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x664208` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x66420c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x66420c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x66420c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x66420c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x664214` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x664214` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x664218` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 35 | `0x664218` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x66421c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x66421c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x664220` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x664220` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x664224` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 41 | `0x664228` | **COPY** | `(unique, 0x100000b2, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 42 | `0x664228` | **COPY** | `(unique, 0x100000c2, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 43 | `0x664228` | **COPY** | `(unique, 0x100000d2, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 44 | `0x664228` | **COPY** | `(unique, 0x100000e2, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 45 | `0x664228` | **COPY** | `(unique, 0x100000f2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 46 | `0x66422c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 47 | `0x66422c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100000b2, 8), (unique, 0x100000ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x66422c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100000c2, 8), (unique, 0x100000ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x66422c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100000d2, 8), (unique, 0x100000da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x66422c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100000e2, 8), (unique, 0x100000ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x66422c` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x66422c` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x100000f2, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x664230` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x664230` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x664234` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x664234` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x664238` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x664238` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x664248` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4000, 4)` | Bitwise NOT (one's complement) |
| 60 | `0x664248` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x56300, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x664248` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x66424c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4008, 4)` | Bitwise NOT (one's complement) |
| 63 | `0x66424c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x664254` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x664254` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 66 | `0x664258` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4018, 4)` | Bitwise NOT (one's complement) |
| 67 | `0x664258` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x66425c` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x56300, 4), (const, 0xff, 4)` | Bitwise AND |
| 69 | `0x66425c` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a400, 4), (const, 0x300, 4)` | Bitwise OR |
| 70 | `0x664260` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x56300, 4), (const, 0xff, 4)` | Bitwise AND |
| 71 | `0x664260` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a400, 4), (const, 0x500, 4)` | Bitwise OR |
| 72 | `0x664264` | **INT_AND** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0xff, 8)` | Bitwise AND |
| 73 | `0x664268` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x56300, 4), (const, 0xff, 4)` | Bitwise AND |
| 74 | `0x664268` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a400, 4), (const, 0x100, 4)` | Bitwise OR |
| 75 | `0x66426c` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x56300, 4), (const, 0xff, 4)` | Bitwise AND |
| 76 | `0x66426c` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a400, 4), (const, 0x200, 4)` | Bitwise OR |
| 77 | `0x664270` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Integer multiplication |
| 78 | `0x664270` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x664270` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 80 | `0x664270` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 81 | `0x664274` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x2a700, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x664274` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 83 | `0x664274` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x664274` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 85 | `0x664274` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 86 | `0x664278` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x2a700, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x664278` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 88 | `0x664278` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x664278` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 90 | `0x664278` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 91 | `0x664284` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 92 | `0x664288` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 93 | `0x664290` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x56300, 4), (const, 0xff, 4)` | Bitwise AND |
| 94 | `0x664290` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a400, 4), (const, 0x400, 4)` | Bitwise OR |
| 95 | `0x664294` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x56300, 4), (const, 0xff, 4)` | Bitwise AND |
| 96 | `0x664294` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a400, 4), (const, 0x600, 4)` | Bitwise OR |
| 97 | `0x66429c` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x66429c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 99 | `0x66429c` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x10000096, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x66429c` | **INT_RIGHT** | `(unique, 0x10000096, 4)` | `(unique, 0x10000122, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x66429c` | **CAST** | `(unique, 0x10000122, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 102 | `0x6642a0` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x56300, 4), (const, 0xff, 4)` | Bitwise AND |
| 103 | `0x6642a0` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a400, 4), (const, 0x500, 4)` | Bitwise OR |
| 104 | `0x6642a4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x2a700, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x6642a4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 106 | `0x6642a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6642a4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 108 | `0x6642a4` | **CAST** | `(unique, 0x10000126, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 109 | `0x6642a8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x2a700, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x6642a8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 111 | `0x6642a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6642a8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8)` | Load value from memory address |
| 113 | `0x6642a8` | **CAST** | `(unique, 0x1000012e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 114 | `0x6642ac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x2a700, 4)` | Zero-extend integer to a larger bit-width |
| 115 | `0x6642ac` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 116 | `0x6642ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6642ac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000136, 8)` | Load value from memory address |
| 118 | `0x6642ac` | **CAST** | `(unique, 0x10000136, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 119 | `0x6642b4` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x56300, 4), (const, 0xff, 4)` | Bitwise AND |
| 120 | `0x6642b4` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a400, 4), (const, 0x700, 4)` | Bitwise OR |
| 121 | `0x6642b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 122 | `0x6642bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 123 | `0x6642c4` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x6642c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 125 | `0x6642c4` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x1000009a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x6642c4` | **INT_RIGHT** | `(unique, 0x1000009a, 4)` | `(unique, 0x1000013e, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x6642c4` | **CAST** | `(unique, 0x1000013e, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 128 | `0x6642c8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x2a700, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x6642c8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 130 | `0x6642c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x6642c8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 132 | `0x6642c8` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 133 | `0x6642cc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x2a700, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x6642cc` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 135 | `0x6642cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x6642cc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 137 | `0x6642cc` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 138 | `0x6642d0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x2a700, 4)` | Zero-extend integer to a larger bit-width |
| 139 | `0x6642d0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 140 | `0x6642d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6642d0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 142 | `0x6642d0` | **CAST** | `(unique, 0x10000152, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 143 | `0x6642d4` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x1, 8)` | Integer subtraction |
| 144 | `0x6642d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x6642dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 146 | `0x6642e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 147 | `0x6642e8` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x6642e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 149 | `0x6642e8` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x1000009e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x6642e8` | **INT_RIGHT** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000015a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x6642e8` | **CAST** | `(unique, 0x1000015a, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 152 | `0x6642ec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 153 | `0x6642ec` | **CBRANCH** | `` | `(ram, 0x66422c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 154 | `0x6642ec` | **COPY** | `(unique, 0x100000ba, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 155 | `0x6642ec` | **COPY** | `(unique, 0x100000ca, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 156 | `0x6642ec` | **COPY** | `(unique, 0x100000da, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 157 | `0x6642ec` | **COPY** | `(unique, 0x100000ea, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 158 | `0x664300` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x1, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 159 | `0x664300` | **CBRANCH** | `` | `(ram, 0x6641f4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 160 | `0x664300` | **COPY** | `(unique, 0x100000aa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 161 | `0x664300` | **COPY** | `(unique, 0x100000fe, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 162 | `0x664300` | **COPY** | `(unique, 0x10000106, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 163 | `0x66430c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_NEGATE | Bitwise NOT (one's complement) |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (unique, 0x56300, 4) | ? | — | 102 | 193 | 91 |
| uVar4 | (unique, 0x56300, 4) | ? | — | 100 | 122 | 22 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 90 | 551 | 461 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 24 | 44 | 20 |
| bVar1 | (unique, 0x2200, 1) | ? | — | 321 | 322 | 1 |
| uVar13 | (unique, 0x100000f2, 8) | ? | — | 630 | 736 | 106 |
| uVar13 | (register, 0x4090, 8) | ? | — | 278 | 630 | 352 |
| uVar13 | (register, 0x4090, 8) | ? | — | 278 | 630 | 352 |
| pbVar12 | (unique, 0x23700, 8) | ? | — | 282 | 626 | 344 |
| pbVar12 | (register, 0x4088, 8) | ? | — | 84 | 626 | 542 |
| pbVar12 | (register, 0x4088, 8) | ? | — | 81 | 626 | 545 |
| pbVar11 | (unique, 0x100000e2, 8) | ? | — | 622 | 734 | 112 |
| pbVar11 | (unique, 0x100000ea, 8) | ? | — | 622 | 735 | 113 |
| pbVar11 | (register, 0x4080, 8) | ? | — | 107 | 622 | 515 |
| pJVar10 | (unique, 0x100000d2, 8) | ? | — | 618 | 732 | 114 |
| pJVar10 | (unique, 0x100000da, 8) | ? | — | 618 | 733 | 115 |
| pJVar10 | (register, 0x4078, 8) | ? | — | 304 | 618 | 314 |
| pJVar9 | (unique, 0x100000c2, 8) | ? | — | 614 | 730 | 116 |
| pJVar9 | (unique, 0x100000ca, 8) | ? | — | 614 | 731 | 117 |
| pJVar9 | (register, 0x4070, 8) | ? | — | 258 | 614 | 356 |
| pJVar8 | (unique, 0x100000b2, 8) | ? | — | 610 | 728 | 118 |
| pJVar8 | (unique, 0x100000ba, 8) | ? | — | 610 | 729 | 119 |
| pJVar8 | (register, 0x4068, 8) | ? | — | 201 | 610 | 409 |
| p_Var7 | (register, 0x4040, 8) | ? | — | 27 | 275 | 248 |
| uVar6 | (unique, 0x56300, 4) | ? | — | 109 | 235 | 126 |
| cinfo | (register, 0x4000, 8) | ? | — | 707 | 708 | 1 |
| output_buf | (register, 0x4010, 8) | ? | — | 47 | 714 | 667 |
| input_buf | (unique, 0x100000a2, 8) | ? | — | 545 | 726 | 181 |
| input_buf | (unique, 0x100000aa, 8) | ? | — | 545 | 727 | 182 |
| input_buf | (register, 0x4008, 8) | ? | — | 81 | 711 | 630 |
| input_buf | (register, 0x4008, 8) | ? | — | 726 | 726 | 0 |
| num_rows | (unique, 0x10000102, 4) | ? | — | 655 | 739 | 84 |
| num_rows | (unique, 0x10000106, 4) | ? | — | 655 | 740 | 85 |
| num_rows | (register, 0x4020, 4) | ? | — | 28 | 655 | 627 |
| num_rows | (register, 0x4020, 4) | ? | — | 19 | 739 | 720 |
| output_row | (unique, 0x100000fa, 4) | ? | — | 652 | 737 | 85 |
| output_row | (unique, 0x100000fe, 4) | ? | — | 652 | 738 | 86 |
| output_row | (register, 0x4018, 4) | ? | — | 40 | 722 | 682 |
| output_row | (register, 0x4018, 4) | ? | — | 737 | 737 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| output_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |
| input_buf | typedef JSAMPARRAY JSAMPROW * | 4 |
| num_rows | int | 4 |
| output_row | typedef JDIMENSION uint | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar13 | (register, 0x4090, 8) | 0x66422c | INT_SUB@0x6642d4 |
| pbVar12 | (register, 0x4088, 8) | 0x66422c | LOAD@0x66422c, PTRADD@0x664230, PTRADD@0x664234, PTRADD@0x664238, PTRADD@0x6642d8 |
| pbVar11 | (register, 0x4080, 8) | 0x66422c | PTRADD@0x664254, STORE@0x664254 |
| pJVar10 | (register, 0x4078, 8) | 0x66422c | PTRADD@0x6642e8, STORE@0x6642e8 |
| pJVar9 | (register, 0x4070, 8) | 0x66422c | PTRADD@0x6642c4, STORE@0x6642c4 |
| pJVar8 | (register, 0x4068, 8) | 0x66422c | PTRADD@0x66429c, STORE@0x66429c |
| input_buf | (register, 0x4008, 8) | 0x6641f4 | PTRADD@0x6641f8, LOAD@0x664224 |
| num_rows | (register, 0x4020, 4) | 0x6641f4 | INT_ADD@0x6641f4, INT_SLESS@0x664300 |
| output_row | (register, 0x4018, 4) | 0x6641f4 | INT_ADD@0x6641fc, INT_ZEXT@0x66420c, INT_ZEXT@0x66420c, INT_ZEXT@0x66420c, INT_ZEXT@0x6... |

### SSA Def-Use Graph

Nodes: 39 | Edges: 108

## Decompiler AST

Nodes: 336 | Edges: 335

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6641d8 | — |
| block_1 | BlockNode | B1 | 0x6641e8 | — |
| block_2 | BlockNode | B2 | 0x6641f4 | — |
| block_3 | BlockNode | B3 | 0x664204 | — |
| block_4 | BlockNode | B4 | 0x66422c | — |
| block_5 | BlockNode | B5 | 0x6642f0 | — |
| block_6 | BlockNode | B6 | 0x664304 | — |
| stmt_0 | StmtNode | assignment | 0x6641e4 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6641e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x664304, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6641e8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6641e8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6641ec | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6641ec | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6641ec | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6641f0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6641f0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6641f0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6641f0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6641f0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000fa, 4) (register, 0x4018, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6641f0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000102, 4) (register, 0x4020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6641f4 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (register, 0x4020, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6641f4 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (unique, 0x100000a2, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6641f4 | 15 |
| expr_31 | ExprNode | (register, 0x4018, 4) (unique, 0x100000fa, 4), (unique, 0x100000fe, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6641f4 | 16 |
| expr_33 | ExprNode | (register, 0x4020, 4) (unique, 0x10000102, 4), (unique, 0x10000106, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6641f8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6641fc | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x664200 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x664200 | 20 |
| expr_41 | ExprNode | None (ram, 0x6642f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x664204 | 21 |
| expr_43 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_44 | StmtNode | load | 0x664204 | 22 |
| expr_45 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x664204 | 23 |
| expr_47 | ExprNode | (unique, 0x48500, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x664208 | 24 |
| expr_49 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x664208 | 25 |
| expr_51 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x664208 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x664208 | 27 |
| expr_55 | ExprNode | (unique, 0x48500, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66420c | 28 |
| expr_57 | ExprNode | (register, 0x4068, 8) (register, 0x4018, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x66420c | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (register, 0x4018, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x66420c | 30 |
| expr_61 | ExprNode | (register, 0x4068, 8) (register, 0x4018, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x66420c | 31 |
| expr_63 | ExprNode | (register, 0x4068, 8) (register, 0x4018, 4) | — | — |
| stmt_64 | StmtNode | load | 0x664214 | 32 |
| expr_65 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x664214 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (register, 0x4068, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x664218 | 34 |
| expr_69 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x664218 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x66421c | 36 |
| expr_73 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x66421c | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (register, 0x4068, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x664220 | 38 |
| expr_77 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x664220 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x664224 | 40 |
| expr_81 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x664228 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4068, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x664228 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4070, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x664228 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4078, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x664228 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4080, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x664228 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4048, 8) | — | — |
| stmt_92 | StmtNode | load | 0x66422c | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66422c | 47 |
| expr_95 | ExprNode | (register, 0x4068, 8) (unique, 0x100000b2, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66422c | 48 |
| expr_97 | ExprNode | (register, 0x4070, 8) (unique, 0x100000c2, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66422c | 49 |
| expr_99 | ExprNode | (register, 0x4078, 8) (unique, 0x100000d2, 8), (unique, 0x100000da, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66422c | 50 |
| expr_101 | ExprNode | (register, 0x4080, 8) (unique, 0x100000e2, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66422c | 51 |
| expr_103 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66422c | 52 |
| expr_105 | ExprNode | (register, 0x4090, 8) (unique, 0x100000f2, 8), (register, 0x4090, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x664230 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | load | 0x664230 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x664234 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | load | 0x664234 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x664238 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | load | 0x664238 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x664248 | 59 |
| expr_119 | ExprNode | (unique, 0x56300, 4) (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x664248 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (unique, 0x56300, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x664248 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x66424c | 62 |
| expr_125 | ExprNode | (unique, 0x56300, 4) (register, 0x4008, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x66424c | 63 |
| expr_127 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x664254 | 64 |
| expr_129 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | store | 0x664254 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x664258 | 66 |
| expr_133 | ExprNode | (unique, 0x56300, 4) (register, 0x4018, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x664258 | 67 |
| expr_135 | ExprNode | (register, 0x4018, 4) (unique, 0x4a100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x66425c | 68 |
| expr_137 | ExprNode | (unique, 0x2a400, 4) (unique, 0x56300, 4), (const, 0xff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x66425c | 69 |
| expr_139 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a400, 4), (const, 0x300, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x664260 | 70 |
| expr_141 | ExprNode | (unique, 0x2a400, 4) (unique, 0x56300, 4), (const, 0xff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x664260 | 71 |
| expr_143 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a400, 4), (const, 0x500, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x664264 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0xff, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x664268 | 73 |
| expr_147 | ExprNode | (unique, 0x2a400, 4) (unique, 0x56300, 4), (const, 0xff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x664268 | 74 |
| expr_149 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a400, 4), (const, 0x100, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x66426c | 75 |
| expr_151 | ExprNode | (unique, 0x2a400, 4) (unique, 0x56300, 4), (const, 0xff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x66426c | 76 |
| expr_153 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a400, 4), (const, 0x200, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x664270 | 77 |
| expr_155 | ExprNode | (unique, 0xda00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x664270 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | load | 0x664270 | 79 |
| expr_159 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000010a, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x664270 | 80 |
| expr_161 | ExprNode | (unique, 0x1000010a, 8) (unique, 0xe300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x664274 | 81 |
| expr_163 | ExprNode | (unique, 0xab00, 8) (unique, 0x2a700, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x664274 | 82 |
| expr_165 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x664274 | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | load | 0x664274 | 84 |
| expr_169 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x664274 | 85 |
| expr_171 | ExprNode | (unique, 0x10000112, 8) (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x664278 | 86 |
| expr_173 | ExprNode | (unique, 0xab00, 8) (unique, 0x2a700, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x664278 | 87 |
| expr_175 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x664278 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | load | 0x664278 | 89 |
| expr_179 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x664278 | 90 |
| expr_181 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xe300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x664284 | 91 |
| expr_183 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x664288 | 92 |
| expr_185 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x664290 | 93 |
| expr_187 | ExprNode | (unique, 0x2a400, 4) (unique, 0x56300, 4), (const, 0xff, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x664290 | 94 |
| expr_189 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a400, 4), (const, 0x400, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x664294 | 95 |
| expr_191 | ExprNode | (unique, 0x2a400, 4) (unique, 0x56300, 4), (const, 0xff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x664294 | 96 |
| expr_193 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a400, 4), (const, 0x600, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x66429c | 97 |
| expr_195 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | store | 0x66429c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74800, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x66429c | 99 |
| expr_199 | ExprNode | (unique, 0x74800, 1) (unique, 0x10000096, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x66429c | 100 |
| expr_201 | ExprNode | (unique, 0x10000096, 4) (unique, 0x10000122, 4), (const, 0x10, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x66429c | 101 |
| expr_203 | ExprNode | (unique, 0x10000122, 4) (unique, 0x23d00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6642a0 | 102 |
| expr_205 | ExprNode | (unique, 0x2a400, 4) (unique, 0x56300, 4), (const, 0xff, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6642a0 | 103 |
| expr_207 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a400, 4), (const, 0x500, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6642a4 | 104 |
| expr_209 | ExprNode | (unique, 0xab00, 8) (unique, 0x2a700, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6642a4 | 105 |
| expr_211 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6642a4 | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6642a4 | 107 |
| expr_215 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6642a4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000126, 8) (unique, 0xe300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6642a8 | 109 |
| expr_219 | ExprNode | (unique, 0xab00, 8) (unique, 0x2a700, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6642a8 | 110 |
| expr_221 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6642a8 | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | load | 0x6642a8 | 112 |
| expr_225 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000012e, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6642a8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000012e, 8) (unique, 0xe300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6642ac | 114 |
| expr_229 | ExprNode | (unique, 0xab00, 8) (unique, 0x2a700, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6642ac | 115 |
| expr_231 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6642ac | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | load | 0x6642ac | 117 |
| expr_235 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000136, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6642ac | 118 |
| expr_237 | ExprNode | (unique, 0x10000136, 8) (unique, 0xe300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6642b4 | 119 |
| expr_239 | ExprNode | (unique, 0x2a400, 4) (unique, 0x56300, 4), (const, 0xff, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6642b4 | 120 |
| expr_241 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a400, 4), (const, 0x700, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6642b8 | 121 |
| expr_243 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6642bc | 122 |
| expr_245 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6642c4 | 123 |
| expr_247 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | store | 0x6642c4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74800, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6642c4 | 125 |
| expr_251 | ExprNode | (unique, 0x74800, 1) (unique, 0x1000009a, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6642c4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000009a, 4) (unique, 0x1000013e, 4), (const, 0x10, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6642c4 | 127 |
| expr_255 | ExprNode | (unique, 0x1000013e, 4) (unique, 0x23d00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6642c8 | 128 |
| expr_257 | ExprNode | (unique, 0xab00, 8) (unique, 0x2a700, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6642c8 | 129 |
| expr_259 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6642c8 | 130 |
| expr_261 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | load | 0x6642c8 | 131 |
| expr_263 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000142, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6642c8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000142, 8) (unique, 0xe300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6642cc | 133 |
| expr_267 | ExprNode | (unique, 0xab00, 8) (unique, 0x2a700, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6642cc | 134 |
| expr_269 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6642cc | 135 |
| expr_271 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | load | 0x6642cc | 136 |
| expr_273 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000014a, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6642cc | 137 |
| expr_275 | ExprNode | (unique, 0x1000014a, 8) (unique, 0xe300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6642d0 | 138 |
| expr_277 | ExprNode | (unique, 0xab00, 8) (unique, 0x2a700, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6642d0 | 139 |
| expr_279 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6642d0 | 140 |
| expr_281 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6642d0 | 141 |
| expr_283 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6642d0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000152, 8) (unique, 0xe300, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6642d4 | 143 |
| expr_287 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6642d8 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6642dc | 145 |
| expr_291 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6642e0 | 146 |
| expr_293 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6642e8 | 147 |
| expr_295 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | store | 0x6642e8 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6642e8 | 149 |
| expr_299 | ExprNode | (unique, 0x74800, 1) (unique, 0x1000009e, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6642e8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000009e, 4) (unique, 0x1000015a, 4), (const, 0x10, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6642e8 | 151 |
| expr_303 | ExprNode | (unique, 0x1000015a, 4) (unique, 0x23d00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6642ec | 152 |
| expr_305 | ExprNode | (unique, 0x31400, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x6642ec | 153 |
| expr_307 | ExprNode | None (ram, 0x66422c, 1), (unique, 0x31400, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x6642ec | 154 |
| expr_309 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4068, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6642ec | 155 |
| expr_311 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4070, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6642ec | 156 |
| expr_313 | ExprNode | (unique, 0x100000da, 8) (register, 0x4078, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6642ec | 157 |
| expr_315 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4080, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x664300 | 158 |
| expr_317 | ExprNode | (unique, 0x2200, 1) (const, 0x1, 4), (register, 0x4020, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x664300 | 159 |
| expr_319 | ExprNode | None (ram, 0x6641f4, 1), (unique, 0x2200, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x664300 | 160 |
| expr_321 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x664300 | 161 |
| expr_323 | ExprNode | (unique, 0x100000fe, 4) (unique, 0x22f00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x664300 | 162 |
| expr_325 | ExprNode | (unique, 0x10000106, 4) (unique, 0x78c00, 4) | — | — |
| stmt_326 | StmtNode | return | 0x66430c | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6641e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 1 | 0x6641e4 | if ((unique, 0x2400, 1)) goto (ram, 0x664304, 1) |  | (ram, 0x664304, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x6641e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6641e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 4 | 0x6641ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6641ec | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x6641ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x6641f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 8 | 0x6641f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6641f0 | (unique, 0x1000004e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6641f0 | (unique, 0x100000a2, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x6641f0 | (unique, 0x100000fa, 4) = copy((register, 0x4018, 4)) | (unique, 0x100000fa, 4) | (register, 0x4018, 4) | inferred |
| 12 | 0x6641f0 | (unique, 0x10000102, 4) = copy((register, 0x4020, 4)) | (unique, 0x10000102, 4) | (register, 0x4020, 4) | inferred |
| 13 | 0x6641f4 | (unique, 0x78c00, 4) = (register, 0x4020, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4020, 4), (const, 0xffffffff, 4) | exact |
| 14 | 0x6641f4 | (register, 0x4008, 8) = phi((unique, 0x100000a2, 8), (unique, 0x100000aa, 8)) | (register, 0x4008, 8) | (unique, 0x100000a2, 8), (unique, 0x100000aa, 8) | inferred |
| 15 | 0x6641f4 | (register, 0x4018, 4) = phi((unique, 0x100000fa, 4), (unique, 0x100000fe, 4)) | (register, 0x4018, 4) | (unique, 0x100000fa, 4), (unique, 0x100000fe, 4) | inferred |
| 16 | 0x6641f4 | (register, 0x4020, 4) = phi((unique, 0x10000102, 4), (unique, 0x10000106, 4)) | (register, 0x4020, 4) | (unique, 0x10000102, 4), (unique, 0x10000106, 4) | inferred |
| 17 | 0x6641f8 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6641fc | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 19 | 0x664200 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x664200 | if ((unique, 0x31500, 1)) goto (ram, 0x6642f0, 1) |  | (ram, 0x6642f0, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x664204 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 22 | 0x664204 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 23 | 0x664204 | (unique, 0x48500, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 24 | 0x664208 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x664208 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 26 | 0x664208 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 27 | 0x664208 | (unique, 0x48500, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 28 | 0x66420c | (register, 0x4068, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4068, 8) | (register, 0x4018, 4) | inferred |
| 29 | 0x66420c | (register, 0x4068, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4068, 8) | (register, 0x4018, 4) | inferred |
| 30 | 0x66420c | (register, 0x4068, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4068, 8) | (register, 0x4018, 4) | inferred |
| 31 | 0x66420c | (register, 0x4068, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4068, 8) | (register, 0x4018, 4) | inferred |
| 32 | 0x664214 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x664214 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 34 | 0x664218 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 35 | 0x664218 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 36 | 0x66421c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x66421c | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 38 | 0x664220 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x664220 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 40 | 0x664224 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 41 | 0x664228 | (unique, 0x100000b2, 8) = copy((register, 0x4068, 8)) | (unique, 0x100000b2, 8) | (register, 0x4068, 8) | inferred |
| 42 | 0x664228 | (unique, 0x100000c2, 8) = copy((register, 0x4070, 8)) | (unique, 0x100000c2, 8) | (register, 0x4070, 8) | inferred |
| 43 | 0x664228 | (unique, 0x100000d2, 8) = copy((register, 0x4078, 8)) | (unique, 0x100000d2, 8) | (register, 0x4078, 8) | inferred |
| 44 | 0x664228 | (unique, 0x100000e2, 8) = copy((register, 0x4080, 8)) | (unique, 0x100000e2, 8) | (register, 0x4080, 8) | inferred |
| 45 | 0x664228 | (unique, 0x100000f2, 8) = copy((register, 0x4048, 8)) | (unique, 0x100000f2, 8) | (register, 0x4048, 8) | inferred |
| 46 | 0x66422c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 47 | 0x66422c | (register, 0x4068, 8) = phi((unique, 0x100000b2, 8), (unique, 0x100000ba, 8)) | (register, 0x4068, 8) | (unique, 0x100000b2, 8), (unique, 0x100000ba, 8) | inferred |
| 48 | 0x66422c | (register, 0x4070, 8) = phi((unique, 0x100000c2, 8), (unique, 0x100000ca, 8)) | (register, 0x4070, 8) | (unique, 0x100000c2, 8), (unique, 0x100000ca, 8) | inferred |
| 49 | 0x66422c | (register, 0x4078, 8) = phi((unique, 0x100000d2, 8), (unique, 0x100000da, 8)) | (register, 0x4078, 8) | (unique, 0x100000d2, 8), (unique, 0x100000da, 8) | inferred |
| 50 | 0x66422c | (register, 0x4080, 8) = phi((unique, 0x100000e2, 8), (unique, 0x100000ea, 8)) | (register, 0x4080, 8) | (unique, 0x100000e2, 8), (unique, 0x100000ea, 8) | inferred |
| 51 | 0x66422c | (register, 0x4088, 8) = phi((register, 0x4088, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x66422c | (register, 0x4090, 8) = phi((unique, 0x100000f2, 8), (register, 0x4090, 8)) | (register, 0x4090, 8) | (unique, 0x100000f2, 8), (register, 0x4090, 8) | inferred |
| 53 | 0x664230 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 54 | 0x664230 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x664234 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 56 | 0x664234 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x664238 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 58 | 0x664238 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x664248 | (unique, 0x56300, 4) = int_negate((register, 0x4000, 4)) | (unique, 0x56300, 4) | (register, 0x4000, 4) | inferred |
| 60 | 0x664248 | (register, 0x4000, 8) = int_zext((unique, 0x56300, 4)) | (register, 0x4000, 8) | (unique, 0x56300, 4) | inferred |
| 61 | 0x664248 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x66424c | (unique, 0x56300, 4) = int_negate((register, 0x4008, 4)) | (unique, 0x56300, 4) | (register, 0x4008, 4) | inferred |
| 63 | 0x66424c | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 64 | 0x664254 | (register, 0x4080, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 65 | 0x664254 | *((register, 0x4080, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x4a100, 1) | exact |
| 66 | 0x664258 | (unique, 0x56300, 4) = int_negate((register, 0x4018, 4)) | (unique, 0x56300, 4) | (register, 0x4018, 4) | inferred |
| 67 | 0x664258 | (register, 0x4018, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 4) | (unique, 0x4a100, 1) | inferred |
| 68 | 0x66425c | (unique, 0x2a400, 4) = int_and((unique, 0x56300, 4), (const, 0xff, 4)) | (unique, 0x2a400, 4) | (unique, 0x56300, 4), (const, 0xff, 4) | inferred |
| 69 | 0x66425c | (unique, 0x2a700, 4) = int_or((unique, 0x2a400, 4), (const, 0x300, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a400, 4), (const, 0x300, 4) | inferred |
| 70 | 0x664260 | (unique, 0x2a400, 4) = int_and((unique, 0x56300, 4), (const, 0xff, 4)) | (unique, 0x2a400, 4) | (unique, 0x56300, 4), (const, 0xff, 4) | inferred |
| 71 | 0x664260 | (unique, 0x2a700, 4) = int_or((unique, 0x2a400, 4), (const, 0x500, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a400, 4), (const, 0x500, 4) | inferred |
| 72 | 0x664264 | (register, 0x4000, 8) = int_and((register, 0x4000, 8), (const, 0xff, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0xff, 8) | inferred |
| 73 | 0x664268 | (unique, 0x2a400, 4) = int_and((unique, 0x56300, 4), (const, 0xff, 4)) | (unique, 0x2a400, 4) | (unique, 0x56300, 4), (const, 0xff, 4) | inferred |
| 74 | 0x664268 | (unique, 0x2a700, 4) = int_or((unique, 0x2a400, 4), (const, 0x100, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a400, 4), (const, 0x100, 4) | inferred |
| 75 | 0x66426c | (unique, 0x2a400, 4) = int_and((unique, 0x56300, 4), (const, 0xff, 4)) | (unique, 0x2a400, 4) | (unique, 0x56300, 4), (const, 0xff, 4) | inferred |
| 76 | 0x66426c | (unique, 0x2a700, 4) = int_or((unique, 0x2a400, 4), (const, 0x200, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a400, 4), (const, 0x200, 4) | inferred |
| 77 | 0x664270 | (unique, 0xda00, 8) = int_mult((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 78 | 0x664270 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 79 | 0x664270 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000010a, 8) | exact |
| 80 | 0x664270 | (unique, 0x1000010a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000010a, 8) | (unique, 0xe300, 8) | inferred |
| 81 | 0x664274 | (unique, 0xab00, 8) = int_zext((unique, 0x2a700, 4)) | (unique, 0xab00, 8) | (unique, 0x2a700, 4) | inferred |
| 82 | 0x664274 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 83 | 0x664274 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 84 | 0x664274 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 85 | 0x664274 | (unique, 0x10000112, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000112, 8) | (unique, 0xe300, 8) | inferred |
| 86 | 0x664278 | (unique, 0xab00, 8) = int_zext((unique, 0x2a700, 4)) | (unique, 0xab00, 8) | (unique, 0x2a700, 4) | inferred |
| 87 | 0x664278 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 88 | 0x664278 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 89 | 0x664278 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 90 | 0x664278 | (unique, 0x1000011a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000011a, 8) | (unique, 0xe300, 8) | inferred |
| 91 | 0x664284 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | exact |
| 92 | 0x664288 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x49a00, 4) | exact |
| 93 | 0x664290 | (unique, 0x2a400, 4) = int_and((unique, 0x56300, 4), (const, 0xff, 4)) | (unique, 0x2a400, 4) | (unique, 0x56300, 4), (const, 0xff, 4) | inferred |
| 94 | 0x664290 | (unique, 0x2a700, 4) = int_or((unique, 0x2a400, 4), (const, 0x400, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a400, 4), (const, 0x400, 4) | inferred |
| 95 | 0x664294 | (unique, 0x2a400, 4) = int_and((unique, 0x56300, 4), (const, 0xff, 4)) | (unique, 0x2a400, 4) | (unique, 0x56300, 4), (const, 0xff, 4) | inferred |
| 96 | 0x664294 | (unique, 0x2a700, 4) = int_or((unique, 0x2a400, 4), (const, 0x600, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a400, 4), (const, 0x600, 4) | inferred |
| 97 | 0x66429c | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 98 | 0x66429c | *((register, 0x4068, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74800, 1) | exact |
| 99 | 0x66429c | (unique, 0x74800, 1) = subpiece((unique, 0x10000096, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (unique, 0x10000096, 4), (const, 0x0, 4) | inferred |
| 100 | 0x66429c | (unique, 0x10000096, 4) = int_right((unique, 0x10000122, 4), (const, 0x10, 4)) | (unique, 0x10000096, 4) | (unique, 0x10000122, 4), (const, 0x10, 4) | inferred |
| 101 | 0x66429c | (unique, 0x10000122, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000122, 4) | (unique, 0x23d00, 4) | inferred |
| 102 | 0x6642a0 | (unique, 0x2a400, 4) = int_and((unique, 0x56300, 4), (const, 0xff, 4)) | (unique, 0x2a400, 4) | (unique, 0x56300, 4), (const, 0xff, 4) | inferred |
| 103 | 0x6642a0 | (unique, 0x2a700, 4) = int_or((unique, 0x2a400, 4), (const, 0x500, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a400, 4), (const, 0x500, 4) | inferred |
| 104 | 0x6642a4 | (unique, 0xab00, 8) = int_zext((unique, 0x2a700, 4)) | (unique, 0xab00, 8) | (unique, 0x2a700, 4) | inferred |
| 105 | 0x6642a4 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 106 | 0x6642a4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 107 | 0x6642a4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 108 | 0x6642a4 | (unique, 0x10000126, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000126, 8) | (unique, 0xe300, 8) | inferred |
| 109 | 0x6642a8 | (unique, 0xab00, 8) = int_zext((unique, 0x2a700, 4)) | (unique, 0xab00, 8) | (unique, 0x2a700, 4) | inferred |
| 110 | 0x6642a8 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6642a8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 112 | 0x6642a8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000012e, 8) | exact |
| 113 | 0x6642a8 | (unique, 0x1000012e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000012e, 8) | (unique, 0xe300, 8) | inferred |
| 114 | 0x6642ac | (unique, 0xab00, 8) = int_zext((unique, 0x2a700, 4)) | (unique, 0xab00, 8) | (unique, 0x2a700, 4) | inferred |
| 115 | 0x6642ac | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 116 | 0x6642ac | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 117 | 0x6642ac | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000136, 8) | exact |
| 118 | 0x6642ac | (unique, 0x10000136, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000136, 8) | (unique, 0xe300, 8) | inferred |
| 119 | 0x6642b4 | (unique, 0x2a400, 4) = int_and((unique, 0x56300, 4), (const, 0xff, 4)) | (unique, 0x2a400, 4) | (unique, 0x56300, 4), (const, 0xff, 4) | inferred |
| 120 | 0x6642b4 | (unique, 0x2a700, 4) = int_or((unique, 0x2a400, 4), (const, 0x700, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a400, 4), (const, 0x700, 4) | inferred |
| 121 | 0x6642b8 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | exact |
| 122 | 0x6642bc | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x49a00, 4) | exact |
| 123 | 0x6642c4 | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 124 | 0x6642c4 | *((register, 0x4070, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74800, 1) | exact |
| 125 | 0x6642c4 | (unique, 0x74800, 1) = subpiece((unique, 0x1000009a, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (unique, 0x1000009a, 4), (const, 0x0, 4) | inferred |
| 126 | 0x6642c4 | (unique, 0x1000009a, 4) = int_right((unique, 0x1000013e, 4), (const, 0x10, 4)) | (unique, 0x1000009a, 4) | (unique, 0x1000013e, 4), (const, 0x10, 4) | inferred |
| 127 | 0x6642c4 | (unique, 0x1000013e, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000013e, 4) | (unique, 0x23d00, 4) | inferred |
| 128 | 0x6642c8 | (unique, 0xab00, 8) = int_zext((unique, 0x2a700, 4)) | (unique, 0xab00, 8) | (unique, 0x2a700, 4) | inferred |
| 129 | 0x6642c8 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 130 | 0x6642c8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 131 | 0x6642c8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 132 | 0x6642c8 | (unique, 0x10000142, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000142, 8) | (unique, 0xe300, 8) | inferred |
| 133 | 0x6642cc | (unique, 0xab00, 8) = int_zext((unique, 0x2a700, 4)) | (unique, 0xab00, 8) | (unique, 0x2a700, 4) | inferred |
| 134 | 0x6642cc | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 135 | 0x6642cc | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 136 | 0x6642cc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 137 | 0x6642cc | (unique, 0x1000014a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000014a, 8) | (unique, 0xe300, 8) | inferred |
| 138 | 0x6642d0 | (unique, 0xab00, 8) = int_zext((unique, 0x2a700, 4)) | (unique, 0xab00, 8) | (unique, 0x2a700, 4) | inferred |
| 139 | 0x6642d0 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 140 | 0x6642d0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 141 | 0x6642d0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 142 | 0x6642d0 | (unique, 0x10000152, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000152, 8) | (unique, 0xe300, 8) | inferred |
| 143 | 0x6642d4 | (register, 0x4090, 8) = (register, 0x4090, 8) - (const, 0x1, 8) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0x1, 8) | exact |
| 144 | 0x6642d8 | (unique, 0x23700, 8) = ptradd((register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 145 | 0x6642dc | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | exact |
| 146 | 0x6642e0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x49a00, 4) | exact |
| 147 | 0x6642e8 | (register, 0x4078, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 148 | 0x6642e8 | *((register, 0x4078, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1) | exact |
| 149 | 0x6642e8 | (unique, 0x74800, 1) = subpiece((unique, 0x1000009e, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (unique, 0x1000009e, 4), (const, 0x0, 4) | inferred |
| 150 | 0x6642e8 | (unique, 0x1000009e, 4) = int_right((unique, 0x1000015a, 4), (const, 0x10, 4)) | (unique, 0x1000009e, 4) | (unique, 0x1000015a, 4), (const, 0x10, 4) | inferred |
| 151 | 0x6642e8 | (unique, 0x1000015a, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000015a, 4) | (unique, 0x23d00, 4) | inferred |
| 152 | 0x6642ec | (unique, 0x31400, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6642ec | if ((unique, 0x31400, 1)) goto (ram, 0x66422c, 1) |  | (ram, 0x66422c, 1), (unique, 0x31400, 1) | inferred |
| 154 | 0x6642ec | (unique, 0x100000ba, 8) = copy((register, 0x4068, 8)) | (unique, 0x100000ba, 8) | (register, 0x4068, 8) | inferred |
| 155 | 0x6642ec | (unique, 0x100000ca, 8) = copy((register, 0x4070, 8)) | (unique, 0x100000ca, 8) | (register, 0x4070, 8) | inferred |
| 156 | 0x6642ec | (unique, 0x100000da, 8) = copy((register, 0x4078, 8)) | (unique, 0x100000da, 8) | (register, 0x4078, 8) | inferred |
| 157 | 0x6642ec | (unique, 0x100000ea, 8) = copy((register, 0x4080, 8)) | (unique, 0x100000ea, 8) | (register, 0x4080, 8) | inferred |
| 158 | 0x664300 | (unique, 0x2200, 1) = int_sless((const, 0x1, 4), (register, 0x4020, 4)) | (unique, 0x2200, 1) | (const, 0x1, 4), (register, 0x4020, 4) | inferred |
| 159 | 0x664300 | if ((unique, 0x2200, 1)) goto (ram, 0x6641f4, 1) |  | (ram, 0x6641f4, 1), (unique, 0x2200, 1) | inferred |
| 160 | 0x664300 | (unique, 0x100000aa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000aa, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x664300 | (unique, 0x100000fe, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000fe, 4) | (unique, 0x22f00, 4) | inferred |
| 162 | 0x664300 | (unique, 0x10000106, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000106, 4) | (unique, 0x78c00, 4) | inferred |
| 163 | 0x66430c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6641d8\n0x6641e4"]
    BB1["Block 1\n0x6641e8\n0x6641f0"]
    BB2["Block 2\n0x6641f4\n0x664200"]
    BB3["Block 3\n0x664204\n0x664228"]
    BB4["Block 4\n0x66422c\n0x6642ec"]
    BB5["Block 5\n0x6642f0\n0x664300"]
    BB6["Block 6\n0x664304\n0x66430c"]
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
| 0 | 0x6641d8 | 0x6641e4 | 0 | 2 |
| 1 | 0x6641e8 | 0x6641f0 | 1 | 1 |
| 2 | 0x6641f4 | 0x664200 | 2 | 2 |
| 3 | 0x664204 | 0x664228 | 1 | 1 |
| 4 | 0x66422c | 0x6642ec | 2 | 2 |
| 5 | 0x6642f0 | 0x664300 | 2 | 2 |
| 6 | 0x664304 | 0x66430c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6641d8\n0x6641e7"]
    BB1["Block 1\n0x6641e8\n0x6641f3"]
    BB2["Block 2\n0x6641f4\n0x664203"]
    BB3["Block 3\n0x664204\n0x66422b"]
    BB4["Block 4\n0x66422c\n0x6642ef"]
    BB5["Block 5\n0x6642f0\n0x664303"]
    BB6["Block 6\n0x664304\n0x66430f"]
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
| 0 | 0x6641d8 | 0x6641e7 | 4 |
| 1 | 0x6641e8 | 0x6641f3 | 3 |
| 2 | 0x6641f4 | 0x664203 | 4 |
| 3 | 0x664204 | 0x66422b | 10 |
| 4 | 0x66422c | 0x6642ef | 49 |
| 5 | 0x6642f0 | 0x664303 | 5 |
| 6 | 0x664304 | 0x66430f | 3 |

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
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | output_buf | typedef JSAMPIMAGE JSAMPARRAY * |
| parameter | input_buf | typedef JSAMPARRAY JSAMPROW * |
| parameter | num_rows | int |
| parameter | output_row | typedef JDIMENSION uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4080, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (register, 0x4070, 8) |
| global_write | addr: (register, 0x4078, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b838` | — | — | INDIRECTION | No | Yes |
| `0x8dd0d0` | — | — | DATA | No | Yes |
| `0x663d7c` | jinit_color_converter | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | cmyk_ycck_convert | — | WRITE | Yes | Yes |
