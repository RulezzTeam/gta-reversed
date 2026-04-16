# Function: `rgb_ycc_convert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6640e8` |
| **Signature** | `void rgb_ycc_convert(j_compress_ptr cinfo, JSAMPARRAY input_buf, JSAMPIMAGE output_buf, JDIMENSION output_row, int num_rows)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x6640e8` .. `0x6641d7` |

## Function Metadata

**Comment:**

JCCOLOR.C:130
DWARF DIE: c4b44a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6640e8
 * Signature: void rgb_ycc_convert(j_compress_ptr cinfo, JSAMPARRAY input_buf, JSAMPIMAGE output_buf, JDIMENSION output_row, int num_rows)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef JSAMPROW JSAMPLE * | typedef JSAMPROW JSAMPLE
 * TYPE: _func_void_j_compress_ptr * | _func_void_j_compress_ptr
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 * TYPE: ulong | ulong
 * TYPE: int | int
 */

/* JCCOLOR.C:130
   DWARF DIE: c4b44a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void rgb_ycc_convert(j_compress_ptr cinfo,JSAMPARRAY input_buf,JSAMPIMAGE output_buf,
                    JDIMENSION output_row,int num_rows)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  _func_void_j_compress_ptr *p_Var6;
  JSAMPROW pJVar7;
  JSAMPROW pJVar8;
  JSAMPROW pJVar9;
  byte *pbVar10;
  ulong uVar11;
  
                    /* Unresolved local var: my_cconvert_ptr cconvert@[???]
                       Unresolved local var: INT32 * ctab@[???]
                       Unresolved local var: JDIMENSION col@[???]
                       Unresolved local var: JSAMPROW outptr0@[???]
                       Unresolved local var: JSAMPROW outptr1@[???]
                       Unresolved local var: JSAMPROW outptr2@[???]
                       Unresolved local var: JSAMPROW inptr@[???]
                       Unresolved local var: int g@[???]
                       Unresolved local var: int r@[???]
                       Unresolved local var: int b@[???]
                       Unresolved local var: JDIMENSION num_cols@[???] */
  if (0 < num_rows) {
    uVar2 = cinfo->image_width;
    p_Var6 = cinfo->cconvert[1].start_pass;
    do {
      if (uVar2 != 0) {
        pbVar10 = *input_buf;
        pJVar7 = (*output_buf)[output_row];
        pJVar8 = output_buf[1][output_row];
        pJVar9 = output_buf[2][output_row];
        uVar11 = (ulong)uVar2;
        do {
          bVar3 = pbVar10[1];
          bVar4 = *pbVar10;
          bVar5 = pbVar10[2];
          uVar11 = uVar11 - 1;
          pbVar10 = pbVar10 + 4;
          *pJVar7 = (JSAMPLE)((uint)(*(int *)(p_Var6 + (ulong)(bVar3 | 0x100) * 4) +
                                     *(int *)(p_Var6 + (ulong)bVar4 * 4) +
                                    *(int *)(p_Var6 + (ulong)(bVar5 | 0x200) * 4)) >> 0x10);
          *pJVar8 = (JSAMPLE)((uint)(*(int *)(p_Var6 + (ulong)(bVar3 | 0x400) * 4) +
                                     *(int *)(p_Var6 + (ulong)(bVar4 | 0x300) * 4) +
                                    *(int *)(p_Var6 + (ulong)(bVar5 | 0x500) * 4)) >> 0x10);
          *pJVar9 = (JSAMPLE)((uint)(*(int *)(p_Var6 + (ulong)(bVar3 | 0x600) * 4) +
                                     *(int *)(p_Var6 + (ulong)(bVar4 | 0x500) * 4) +
                                    *(int *)(p_Var6 + (ulong)(bVar5 | 0x700) * 4)) >> 0x10);
          pJVar7 = pJVar7 + 1;
          pJVar8 = pJVar8 + 1;
          pJVar9 = pJVar9 + 1;
        } while (uVar11 != 0);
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
| 0 | `0x6640ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 1 | `0x6640ec` | **CBRANCH** | `` | `(ram, 0x6641d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6640f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6640f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6640f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6640f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x6640f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6640fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 8 | `0x6640fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6640fc` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6640fc` | **COPY** | `(unique, 0x10000072, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 11 | `0x6640fc` | **COPY** | `(unique, 0x100000ba, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 12 | `0x6640fc` | **COPY** | `(unique, 0x100000c2, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13 | `0x664100` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x664100` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000072, 8), (unique, 0x1000007a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x664100` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x100000ba, 4), (unique, 0x100000be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x664100` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x664104` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x664108` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x66410c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x66410c` | **CBRANCH** | `` | `(ram, 0x6641c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x664110` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 22 | `0x664110` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 23 | `0x664110` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x664114` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x664114` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x664118` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x664118` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x664118` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x664120` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x664120` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x664124` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x664124` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x664128` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x664128` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x66412c` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 36 | `0x664130` | **COPY** | `(unique, 0x10000082, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 37 | `0x664130` | **COPY** | `(unique, 0x10000092, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 38 | `0x664130` | **COPY** | `(unique, 0x100000a2, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 39 | `0x664130` | **COPY** | `(unique, 0x100000b2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 40 | `0x664134` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x664134` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x664134` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000082, 8), (unique, 0x1000008a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x664134` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000092, 8), (unique, 0x1000009a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x664134` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100000a2, 8), (unique, 0x100000aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x664134` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x664134` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x100000b2, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x664138` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 48 | `0x664138` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x66413c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x66413c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x664140` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x1, 8)` | Integer subtraction |
| 52 | `0x664144` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x100, 4)` | Bitwise OR |
| 53 | `0x664144` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x664148` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Integer multiplication |
| 55 | `0x664148` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x664148` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 57 | `0x664148` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 58 | `0x66414c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4018, 4), (const, 0x200, 4)` | Bitwise OR |
| 59 | `0x66414c` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x664150` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x664150` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 62 | `0x664150` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x664150` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8)` | Load value from memory address |
| 64 | `0x664150` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 65 | `0x664154` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x664154` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 67 | `0x664154` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x664154` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 69 | `0x664154` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 70 | `0x664158` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x66415c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 72 | `0x664160` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 73 | `0x664168` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x300, 4)` | Bitwise OR |
| 74 | `0x664168` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x66416c` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x66416c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 77 | `0x66416c` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x10000066, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x66416c` | **INT_RIGHT** | `(unique, 0x10000066, 4)` | `(unique, 0x100000e2, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x66416c` | **CAST** | `(unique, 0x100000e2, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 80 | `0x664170` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x400, 4)` | Bitwise OR |
| 81 | `0x664174` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x664174` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 83 | `0x664174` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x664174` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 85 | `0x664174` | **CAST** | `(unique, 0x100000e6, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 86 | `0x664178` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x664178` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 88 | `0x664178` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x664178` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 90 | `0x664178` | **CAST** | `(unique, 0x100000ee, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 91 | `0x66417c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (const, 0x500, 4)` | Bitwise OR |
| 92 | `0x664180` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x600, 4)` | Bitwise OR |
| 93 | `0x664180` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x664184` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 95 | `0x664188` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4018, 4), (const, 0x500, 4)` | Bitwise OR |
| 96 | `0x66418c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x66418c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 98 | `0x66418c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x66418c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 100 | `0x66418c` | **CAST** | `(unique, 0x100000f6, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 101 | `0x664190` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4018, 4), (const, 0x700, 4)` | Bitwise OR |
| 102 | `0x664190` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x664194` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 104 | `0x66419c` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x66419c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 106 | `0x66419c` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x1000006a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x66419c` | **INT_RIGHT** | `(unique, 0x1000006a, 4)` | `(unique, 0x100000fe, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x66419c` | **CAST** | `(unique, 0x100000fe, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 109 | `0x6641a0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x6641a0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 111 | `0x6641a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6641a0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 113 | `0x6641a0` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 114 | `0x6641a4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 115 | `0x6641a4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 116 | `0x6641a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6641a4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 118 | `0x6641a4` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 119 | `0x6641a8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x6641a8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 121 | `0x6641a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x6641a8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 123 | `0x6641a8` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 124 | `0x6641ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 125 | `0x6641b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 126 | `0x6641b8` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6641b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 128 | `0x6641b8` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x1000006e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x6641b8` | **INT_RIGHT** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000011a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x6641b8` | **CAST** | `(unique, 0x1000011a, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 131 | `0x6641bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x6641bc` | **CBRANCH** | `` | `(ram, 0x664134, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6641bc` | **COPY** | `(unique, 0x1000008a, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 134 | `0x6641bc` | **COPY** | `(unique, 0x1000009a, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 135 | `0x6641bc` | **COPY** | `(unique, 0x100000aa, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 136 | `0x6641d0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x1, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 137 | `0x6641d0` | **CBRANCH** | `` | `(ram, 0x664100, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 138 | `0x6641d0` | **COPY** | `(unique, 0x1000007a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 139 | `0x6641d0` | **COPY** | `(unique, 0x100000be, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 140 | `0x6641d0` | **COPY** | `(unique, 0x100000c6, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 141 | `0x6641d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pJVar8 | (unique, 0x10000092, 8) | ? | — | 475 | 550 | 75 |
| pJVar8 | (unique, 0x1000009a, 8) | ? | — | 475 | 551 | 76 |
| pJVar8 | (register, 0x4078, 8) | ? | — | 173 | 475 | 302 |
| pJVar7 | (unique, 0x10000082, 8) | ? | — | 471 | 548 | 77 |
| pJVar7 | (unique, 0x1000008a, 8) | ? | — | 471 | 549 | 78 |
| pJVar7 | (register, 0x4070, 8) | ? | — | 125 | 471 | 346 |
| p_Var6 | (register, 0x4040, 8) | ? | — | 19 | 190 | 171 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 73 | 402 | 329 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 70 | 371 | 301 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 67 | 386 | 319 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 15 | 36 | 21 |
| bVar1 | (unique, 0x2200, 1) | ? | — | 228 | 229 | 1 |
| input_buf | (unique, 0x10000072, 8) | ? | — | 394 | 546 | 152 |
| input_buf | (unique, 0x1000007a, 8) | ? | — | 394 | 547 | 153 |
| input_buf | (register, 0x4008, 8) | ? | — | 64 | 534 | 470 |
| input_buf | (register, 0x4008, 8) | ? | — | 546 | 546 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 530 | 531 | 1 |
| output_row | (unique, 0x100000ba, 4) | ? | — | 492 | 555 | 63 |
| output_row | (unique, 0x100000be, 4) | ? | — | 492 | 556 | 64 |
| output_row | (register, 0x4018, 4) | ? | — | 32 | 542 | 510 |
| output_row | (register, 0x4018, 4) | ? | — | 555 | 555 | 0 |
| output_buf | (register, 0x4010, 8) | ? | — | 39 | 536 | 497 |
| uVar11 | (unique, 0x100000b2, 8) | ? | — | 487 | 554 | 67 |
| uVar11 | (register, 0x4090, 8) | ? | — | 75 | 487 | 412 |
| uVar11 | (register, 0x4090, 8) | ? | — | 75 | 487 | 412 |
| pbVar10 | (unique, 0x23700, 8) | ? | — | 101 | 483 | 382 |
| pbVar10 | (register, 0x4088, 8) | ? | — | 66 | 483 | 417 |
| pbVar10 | (register, 0x4088, 8) | ? | — | 64 | 483 | 419 |
| num_rows | (unique, 0x100000c2, 4) | ? | — | 495 | 557 | 62 |
| num_rows | (unique, 0x100000c6, 4) | ? | — | 495 | 558 | 63 |
| num_rows | (register, 0x4020, 4) | ? | — | 20 | 495 | 475 |
| num_rows | (register, 0x4020, 4) | ? | — | 10 | 557 | 547 |
| pJVar9 | (unique, 0x100000a2, 8) | ? | — | 479 | 552 | 73 |
| pJVar9 | (unique, 0x100000aa, 8) | ? | — | 479 | 553 | 74 |
| pJVar9 | (register, 0x4080, 8) | ? | — | 211 | 479 | 268 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| input_buf | typedef JSAMPARRAY JSAMPROW * | 4 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| output_row | typedef JDIMENSION uint | 4 |
| output_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |
| num_rows | int | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pJVar8 | (register, 0x4078, 8) | 0x664134 | PTRADD@0x66419c, STORE@0x66419c |
| pJVar7 | (register, 0x4070, 8) | 0x664134 | PTRADD@0x66416c, STORE@0x66416c |
| input_buf | (register, 0x4008, 8) | 0x664100 | PTRADD@0x664104, LOAD@0x66412c |
| output_row | (register, 0x4018, 4) | 0x664100 | INT_ADD@0x664108, INT_ZEXT@0x664118, INT_ZEXT@0x664118, INT_ZEXT@0x664118 |
| uVar11 | (register, 0x4090, 8) | 0x664134 | INT_SUB@0x664140 |
| pbVar10 | (register, 0x4088, 8) | 0x664134 | PTRADD@0x664134, LOAD@0x664138, PTRADD@0x66413c, PTRADD@0x664158 |
| num_rows | (register, 0x4020, 4) | 0x664100 | INT_ADD@0x664100, INT_SLESS@0x6641d0 |
| pJVar9 | (register, 0x4080, 8) | 0x664134 | PTRADD@0x6641b8, STORE@0x6641b8 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 93

## Decompiler AST

Nodes: 292 | Edges: 291

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6640e8 | — |
| block_1 | BlockNode | B1 | 0x6640f0 | — |
| block_2 | BlockNode | B2 | 0x664100 | — |
| block_3 | BlockNode | B3 | 0x664110 | — |
| block_4 | BlockNode | B4 | 0x664134 | — |
| block_5 | BlockNode | B5 | 0x6641c0 | — |
| block_6 | BlockNode | B6 | 0x6641d4 | — |
| stmt_0 | StmtNode | assignment | 0x6640ec | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6640ec | 1 |
| expr_3 | ExprNode | None (ram, 0x6641d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6640f0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6640f0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6640f4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6640f4 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6640f4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6640fc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6640fc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6640fc | 9 |
| expr_19 | ExprNode | (unique, 0x1000002e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6640fc | 10 |
| expr_21 | ExprNode | (unique, 0x10000072, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6640fc | 11 |
| expr_23 | ExprNode | (unique, 0x100000ba, 4) (register, 0x4018, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6640fc | 12 |
| expr_25 | ExprNode | (unique, 0x100000c2, 4) (register, 0x4020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x664100 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (register, 0x4020, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x664100 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (unique, 0x10000072, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x664100 | 15 |
| expr_31 | ExprNode | (register, 0x4018, 4) (unique, 0x100000ba, 4), (unique, 0x100000be, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x664100 | 16 |
| expr_33 | ExprNode | (register, 0x4020, 4) (unique, 0x100000c2, 4), (unique, 0x100000c6, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x664104 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x664108 | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x66410c | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x66410c | 20 |
| expr_41 | ExprNode | None (ram, 0x6641c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x664110 | 21 |
| expr_43 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_44 | StmtNode | load | 0x664110 | 22 |
| expr_45 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x664110 | 23 |
| expr_47 | ExprNode | (unique, 0x48500, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x664114 | 24 |
| expr_49 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x664114 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x664118 | 26 |
| expr_53 | ExprNode | (register, 0x4070, 8) (register, 0x4018, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x664118 | 27 |
| expr_55 | ExprNode | (register, 0x4070, 8) (register, 0x4018, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x664118 | 28 |
| expr_57 | ExprNode | (register, 0x4070, 8) (register, 0x4018, 4) | — | — |
| stmt_58 | StmtNode | load | 0x664120 | 29 |
| expr_59 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x664120 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (register, 0x4070, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x664124 | 31 |
| expr_63 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x664124 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4070, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x664128 | 33 |
| expr_67 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x664128 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4088, 8), (register, 0x4070, 8), (const, 0x8... | — | — |
| stmt_70 | StmtNode | load | 0x66412c | 35 |
| expr_71 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x664130 | 36 |
| expr_73 | ExprNode | (unique, 0x10000082, 8) (register, 0x4070, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x664130 | 37 |
| expr_75 | ExprNode | (unique, 0x10000092, 8) (register, 0x4078, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x664130 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4080, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x664130 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4048, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x664134 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | load | 0x664134 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x664134 | 42 |
| expr_85 | ExprNode | (register, 0x4070, 8) (unique, 0x10000082, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x664134 | 43 |
| expr_87 | ExprNode | (register, 0x4078, 8) (unique, 0x10000092, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x664134 | 44 |
| expr_89 | ExprNode | (register, 0x4080, 8) (unique, 0x100000a2, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x664134 | 45 |
| expr_91 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x664134 | 46 |
| expr_93 | ExprNode | (register, 0x4090, 8) (unique, 0x100000b2, 8), (register, 0x4090, 8) | — | — |
| stmt_94 | StmtNode | load | 0x664138 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x664138 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x66413c | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | load | 0x66413c | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x664140 | 51 |
| expr_103 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x664144 | 52 |
| expr_105 | ExprNode | (unique, 0x59b00, 4) (register, 0x4008, 4), (const, 0x100, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x664144 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x664148 | 54 |
| expr_109 | ExprNode | (unique, 0xda00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x664148 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | load | 0x664148 | 56 |
| expr_113 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x664148 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ca, 8) (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66414c | 58 |
| expr_117 | ExprNode | (unique, 0x59b00, 4) (register, 0x4018, 4), (const, 0x200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x66414c | 59 |
| expr_119 | ExprNode | (register, 0x4018, 4) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x664150 | 60 |
| expr_121 | ExprNode | (unique, 0xab00, 8) (unique, 0x59b00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x664150 | 61 |
| expr_123 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x664150 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | load | 0x664150 | 63 |
| expr_127 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000d2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x664150 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xe300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x664154 | 65 |
| expr_131 | ExprNode | (unique, 0xab00, 8) (unique, 0x59b00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x664154 | 66 |
| expr_133 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x664154 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | load | 0x664154 | 68 |
| expr_137 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x664154 | 69 |
| expr_139 | ExprNode | (unique, 0x100000da, 8) (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x664158 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66415c | 71 |
| expr_143 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x664160 | 72 |
| expr_145 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x664168 | 73 |
| expr_147 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x300, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x664168 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x66416c | 75 |
| expr_151 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | store | 0x66416c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74800, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x66416c | 77 |
| expr_155 | ExprNode | (unique, 0x74800, 1) (unique, 0x10000066, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x66416c | 78 |
| expr_157 | ExprNode | (unique, 0x10000066, 4) (unique, 0x100000e2, 4), (const, 0x10, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x66416c | 79 |
| expr_159 | ExprNode | (unique, 0x100000e2, 4) (unique, 0x23d00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x664170 | 80 |
| expr_161 | ExprNode | (unique, 0x59b00, 4) (register, 0x4008, 4), (const, 0x400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x664174 | 81 |
| expr_163 | ExprNode | (unique, 0xab00, 8) (unique, 0x59b00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x664174 | 82 |
| expr_165 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x664174 | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | load | 0x664174 | 84 |
| expr_169 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x664174 | 85 |
| expr_171 | ExprNode | (unique, 0x100000e6, 8) (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x664178 | 86 |
| expr_173 | ExprNode | (unique, 0xab00, 8) (unique, 0x59b00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x664178 | 87 |
| expr_175 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x664178 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | load | 0x664178 | 89 |
| expr_179 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x664178 | 90 |
| expr_181 | ExprNode | (unique, 0x100000ee, 8) (unique, 0xe300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x66417c | 91 |
| expr_183 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (const, 0x500, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x664180 | 92 |
| expr_185 | ExprNode | (unique, 0x59b00, 4) (register, 0x4008, 4), (const, 0x600, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x664180 | 93 |
| expr_187 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x664184 | 94 |
| expr_189 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x664188 | 95 |
| expr_191 | ExprNode | (unique, 0x5a100, 4) (register, 0x4018, 4), (const, 0x500, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x66418c | 96 |
| expr_193 | ExprNode | (unique, 0xab00, 8) (unique, 0x5a100, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x66418c | 97 |
| expr_195 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x66418c | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | load | 0x66418c | 99 |
| expr_199 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x66418c | 100 |
| expr_201 | ExprNode | (unique, 0x100000f6, 8) (unique, 0xe300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x664190 | 101 |
| expr_203 | ExprNode | (unique, 0x59b00, 4) (register, 0x4018, 4), (const, 0x700, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x664190 | 102 |
| expr_205 | ExprNode | (register, 0x4018, 4) (unique, 0x4a100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x664194 | 103 |
| expr_207 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x66419c | 104 |
| expr_209 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | store | 0x66419c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x66419c | 106 |
| expr_213 | ExprNode | (unique, 0x74800, 1) (unique, 0x1000006a, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x66419c | 107 |
| expr_215 | ExprNode | (unique, 0x1000006a, 4) (unique, 0x100000fe, 4), (const, 0x10, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x66419c | 108 |
| expr_217 | ExprNode | (unique, 0x100000fe, 4) (unique, 0x23d00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6641a0 | 109 |
| expr_219 | ExprNode | (unique, 0xab00, 8) (unique, 0x5a100, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6641a0 | 110 |
| expr_221 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6641a0 | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | load | 0x6641a0 | 112 |
| expr_225 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6641a0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000102, 8) (unique, 0xe300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6641a4 | 114 |
| expr_229 | ExprNode | (unique, 0xab00, 8) (unique, 0x59b00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6641a4 | 115 |
| expr_231 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6641a4 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | load | 0x6641a4 | 117 |
| expr_235 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000010a, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6641a4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000010a, 8) (unique, 0xe300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6641a8 | 119 |
| expr_239 | ExprNode | (unique, 0xab00, 8) (unique, 0x59b00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6641a8 | 120 |
| expr_241 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6641a8 | 121 |
| expr_243 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6641a8 | 122 |
| expr_245 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6641a8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000112, 8) (unique, 0xe300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6641ac | 124 |
| expr_249 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6641b0 | 125 |
| expr_251 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6641b8 | 126 |
| expr_253 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | store | 0x6641b8 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74800, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6641b8 | 128 |
| expr_257 | ExprNode | (unique, 0x74800, 1) (unique, 0x1000006e, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6641b8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000006e, 4) (unique, 0x1000011a, 4), (const, 0x10, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6641b8 | 130 |
| expr_261 | ExprNode | (unique, 0x1000011a, 4) (unique, 0x23d00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6641bc | 131 |
| expr_263 | ExprNode | (unique, 0x31400, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x6641bc | 132 |
| expr_265 | ExprNode | None (ram, 0x664134, 1), (unique, 0x31400, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6641bc | 133 |
| expr_267 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4070, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6641bc | 134 |
| expr_269 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4078, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6641bc | 135 |
| expr_271 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4080, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6641d0 | 136 |
| expr_273 | ExprNode | (unique, 0x2200, 1) (const, 0x1, 4), (register, 0x4020, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x6641d0 | 137 |
| expr_275 | ExprNode | None (ram, 0x664100, 1), (unique, 0x2200, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6641d0 | 138 |
| expr_277 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6641d0 | 139 |
| expr_279 | ExprNode | (unique, 0x100000be, 4) (unique, 0x22f00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6641d0 | 140 |
| expr_281 | ExprNode | (unique, 0x100000c6, 4) (unique, 0x78c00, 4) | — | — |
| stmt_282 | StmtNode | return | 0x6641d4 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6640ec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 1 | 0x6640ec | if ((unique, 0x2400, 1)) goto (ram, 0x6641d4, 1) |  | (ram, 0x6641d4, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x6640f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6640f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 4 | 0x6640f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6640f4 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x6640f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x6640fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 8 | 0x6640fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6640fc | (unique, 0x1000002e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6640fc | (unique, 0x10000072, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000072, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x6640fc | (unique, 0x100000ba, 4) = copy((register, 0x4018, 4)) | (unique, 0x100000ba, 4) | (register, 0x4018, 4) | inferred |
| 12 | 0x6640fc | (unique, 0x100000c2, 4) = copy((register, 0x4020, 4)) | (unique, 0x100000c2, 4) | (register, 0x4020, 4) | inferred |
| 13 | 0x664100 | (unique, 0x78c00, 4) = (register, 0x4020, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4020, 4), (const, 0xffffffff, 4) | exact |
| 14 | 0x664100 | (register, 0x4008, 8) = phi((unique, 0x10000072, 8), (unique, 0x1000007a, 8)) | (register, 0x4008, 8) | (unique, 0x10000072, 8), (unique, 0x1000007a, 8) | inferred |
| 15 | 0x664100 | (register, 0x4018, 4) = phi((unique, 0x100000ba, 4), (unique, 0x100000be, 4)) | (register, 0x4018, 4) | (unique, 0x100000ba, 4), (unique, 0x100000be, 4) | inferred |
| 16 | 0x664100 | (register, 0x4020, 4) = phi((unique, 0x100000c2, 4), (unique, 0x100000c6, 4)) | (register, 0x4020, 4) | (unique, 0x100000c2, 4), (unique, 0x100000c6, 4) | inferred |
| 17 | 0x664104 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 18 | 0x664108 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 19 | 0x66410c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x66410c | if ((unique, 0x31500, 1)) goto (ram, 0x6641c0, 1) |  | (ram, 0x6641c0, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x664110 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 22 | 0x664110 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 23 | 0x664110 | (unique, 0x48500, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 24 | 0x664114 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x664114 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x664118 | (register, 0x4070, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4070, 8) | (register, 0x4018, 4) | inferred |
| 27 | 0x664118 | (register, 0x4070, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4070, 8) | (register, 0x4018, 4) | inferred |
| 28 | 0x664118 | (register, 0x4070, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4070, 8) | (register, 0x4018, 4) | inferred |
| 29 | 0x664120 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x664120 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 31 | 0x664124 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x664124 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 33 | 0x664128 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x664128 | (unique, 0xe300, 8) = ptradd((register, 0x4088, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4088, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 35 | 0x66412c | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 36 | 0x664130 | (unique, 0x10000082, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000082, 8) | (register, 0x4070, 8) | inferred |
| 37 | 0x664130 | (unique, 0x10000092, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000092, 8) | (register, 0x4078, 8) | inferred |
| 38 | 0x664130 | (unique, 0x100000a2, 8) = copy((register, 0x4080, 8)) | (unique, 0x100000a2, 8) | (register, 0x4080, 8) | inferred |
| 39 | 0x664130 | (unique, 0x100000b2, 8) = copy((register, 0x4048, 8)) | (unique, 0x100000b2, 8) | (register, 0x4048, 8) | inferred |
| 40 | 0x664134 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 41 | 0x664134 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x664134 | (register, 0x4070, 8) = phi((unique, 0x10000082, 8), (unique, 0x1000008a, 8)) | (register, 0x4070, 8) | (unique, 0x10000082, 8), (unique, 0x1000008a, 8) | inferred |
| 43 | 0x664134 | (register, 0x4078, 8) = phi((unique, 0x10000092, 8), (unique, 0x1000009a, 8)) | (register, 0x4078, 8) | (unique, 0x10000092, 8), (unique, 0x1000009a, 8) | inferred |
| 44 | 0x664134 | (register, 0x4080, 8) = phi((unique, 0x100000a2, 8), (unique, 0x100000aa, 8)) | (register, 0x4080, 8) | (unique, 0x100000a2, 8), (unique, 0x100000aa, 8) | inferred |
| 45 | 0x664134 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x664134 | (register, 0x4090, 8) = phi((unique, 0x100000b2, 8), (register, 0x4090, 8)) | (register, 0x4090, 8) | (unique, 0x100000b2, 8), (register, 0x4090, 8) | inferred |
| 47 | 0x664138 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 48 | 0x664138 | (register, 0x4000, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 8) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x66413c | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 50 | 0x66413c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x664140 | (register, 0x4090, 8) = (register, 0x4090, 8) - (const, 0x1, 8) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0x1, 8) | exact |
| 52 | 0x664144 | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x100, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x100, 4) | inferred |
| 53 | 0x664144 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x664148 | (unique, 0xda00, 8) = int_mult((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 55 | 0x664148 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 56 | 0x664148 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 57 | 0x664148 | (unique, 0x100000ca, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000ca, 8) | (unique, 0xe300, 8) | inferred |
| 58 | 0x66414c | (unique, 0x59b00, 4) = int_or((register, 0x4018, 4), (const, 0x200, 4)) | (unique, 0x59b00, 4) | (register, 0x4018, 4), (const, 0x200, 4) | inferred |
| 59 | 0x66414c | (register, 0x4018, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 4) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x664150 | (unique, 0xab00, 8) = int_zext((unique, 0x59b00, 4)) | (unique, 0xab00, 8) | (unique, 0x59b00, 4) | inferred |
| 61 | 0x664150 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 62 | 0x664150 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 63 | 0x664150 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000d2, 8) | exact |
| 64 | 0x664150 | (unique, 0x100000d2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000d2, 8) | (unique, 0xe300, 8) | inferred |
| 65 | 0x664154 | (unique, 0xab00, 8) = int_zext((unique, 0x59b00, 4)) | (unique, 0xab00, 8) | (unique, 0x59b00, 4) | inferred |
| 66 | 0x664154 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 67 | 0x664154 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 68 | 0x664154 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 69 | 0x664154 | (unique, 0x100000da, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000da, 8) | (unique, 0xe300, 8) | inferred |
| 70 | 0x664158 | (unique, 0x23700, 8) = ptradd((register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 71 | 0x66415c | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | exact |
| 72 | 0x664160 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x49a00, 4) | exact |
| 73 | 0x664168 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x300, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x300, 4) | inferred |
| 74 | 0x664168 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 75 | 0x66416c | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 76 | 0x66416c | *((register, 0x4070, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74800, 1) | exact |
| 77 | 0x66416c | (unique, 0x74800, 1) = subpiece((unique, 0x10000066, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (unique, 0x10000066, 4), (const, 0x0, 4) | inferred |
| 78 | 0x66416c | (unique, 0x10000066, 4) = int_right((unique, 0x100000e2, 4), (const, 0x10, 4)) | (unique, 0x10000066, 4) | (unique, 0x100000e2, 4), (const, 0x10, 4) | inferred |
| 79 | 0x66416c | (unique, 0x100000e2, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100000e2, 4) | (unique, 0x23d00, 4) | inferred |
| 80 | 0x664170 | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x400, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x400, 4) | inferred |
| 81 | 0x664174 | (unique, 0xab00, 8) = int_zext((unique, 0x59b00, 4)) | (unique, 0xab00, 8) | (unique, 0x59b00, 4) | inferred |
| 82 | 0x664174 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 83 | 0x664174 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 84 | 0x664174 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 85 | 0x664174 | (unique, 0x100000e6, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000e6, 8) | (unique, 0xe300, 8) | inferred |
| 86 | 0x664178 | (unique, 0xab00, 8) = int_zext((unique, 0x59b00, 4)) | (unique, 0xab00, 8) | (unique, 0x59b00, 4) | inferred |
| 87 | 0x664178 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 88 | 0x664178 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 89 | 0x664178 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 90 | 0x664178 | (unique, 0x100000ee, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000ee, 8) | (unique, 0xe300, 8) | inferred |
| 91 | 0x66417c | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (const, 0x500, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (const, 0x500, 4) | inferred |
| 92 | 0x664180 | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x600, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x600, 4) | inferred |
| 93 | 0x664180 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 94 | 0x664184 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | exact |
| 95 | 0x664188 | (unique, 0x5a100, 4) = int_or((register, 0x4018, 4), (const, 0x500, 4)) | (unique, 0x5a100, 4) | (register, 0x4018, 4), (const, 0x500, 4) | inferred |
| 96 | 0x66418c | (unique, 0xab00, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0xab00, 8) | (unique, 0x5a100, 4) | inferred |
| 97 | 0x66418c | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 98 | 0x66418c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 99 | 0x66418c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 100 | 0x66418c | (unique, 0x100000f6, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000f6, 8) | (unique, 0xe300, 8) | inferred |
| 101 | 0x664190 | (unique, 0x59b00, 4) = int_or((register, 0x4018, 4), (const, 0x700, 4)) | (unique, 0x59b00, 4) | (register, 0x4018, 4), (const, 0x700, 4) | inferred |
| 102 | 0x664190 | (register, 0x4018, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 4) | (unique, 0x4a100, 1) | inferred |
| 103 | 0x664194 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x49a00, 4) | exact |
| 104 | 0x66419c | (register, 0x4078, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 105 | 0x66419c | *((register, 0x4078, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1) | exact |
| 106 | 0x66419c | (unique, 0x74800, 1) = subpiece((unique, 0x1000006a, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (unique, 0x1000006a, 4), (const, 0x0, 4) | inferred |
| 107 | 0x66419c | (unique, 0x1000006a, 4) = int_right((unique, 0x100000fe, 4), (const, 0x10, 4)) | (unique, 0x1000006a, 4) | (unique, 0x100000fe, 4), (const, 0x10, 4) | inferred |
| 108 | 0x66419c | (unique, 0x100000fe, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100000fe, 4) | (unique, 0x23d00, 4) | inferred |
| 109 | 0x6641a0 | (unique, 0xab00, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0xab00, 8) | (unique, 0x5a100, 4) | inferred |
| 110 | 0x6641a0 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6641a0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 112 | 0x6641a0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 113 | 0x6641a0 | (unique, 0x10000102, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000102, 8) | (unique, 0xe300, 8) | inferred |
| 114 | 0x6641a4 | (unique, 0xab00, 8) = int_zext((unique, 0x59b00, 4)) | (unique, 0xab00, 8) | (unique, 0x59b00, 4) | inferred |
| 115 | 0x6641a4 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 116 | 0x6641a4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 117 | 0x6641a4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000010a, 8) | exact |
| 118 | 0x6641a4 | (unique, 0x1000010a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000010a, 8) | (unique, 0xe300, 8) | inferred |
| 119 | 0x6641a8 | (unique, 0xab00, 8) = int_zext((unique, 0x59b00, 4)) | (unique, 0xab00, 8) | (unique, 0x59b00, 4) | inferred |
| 120 | 0x6641a8 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 121 | 0x6641a8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 122 | 0x6641a8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 123 | 0x6641a8 | (unique, 0x10000112, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000112, 8) | (unique, 0xe300, 8) | inferred |
| 124 | 0x6641ac | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | exact |
| 125 | 0x6641b0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x49a00, 4) | exact |
| 126 | 0x6641b8 | (register, 0x4080, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 127 | 0x6641b8 | *((register, 0x4080, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74800, 1) | exact |
| 128 | 0x6641b8 | (unique, 0x74800, 1) = subpiece((unique, 0x1000006e, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (unique, 0x1000006e, 4), (const, 0x0, 4) | inferred |
| 129 | 0x6641b8 | (unique, 0x1000006e, 4) = int_right((unique, 0x1000011a, 4), (const, 0x10, 4)) | (unique, 0x1000006e, 4) | (unique, 0x1000011a, 4), (const, 0x10, 4) | inferred |
| 130 | 0x6641b8 | (unique, 0x1000011a, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000011a, 4) | (unique, 0x23d00, 4) | inferred |
| 131 | 0x6641bc | (unique, 0x31400, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6641bc | if ((unique, 0x31400, 1)) goto (ram, 0x664134, 1) |  | (ram, 0x664134, 1), (unique, 0x31400, 1) | inferred |
| 133 | 0x6641bc | (unique, 0x1000008a, 8) = copy((register, 0x4070, 8)) | (unique, 0x1000008a, 8) | (register, 0x4070, 8) | inferred |
| 134 | 0x6641bc | (unique, 0x1000009a, 8) = copy((register, 0x4078, 8)) | (unique, 0x1000009a, 8) | (register, 0x4078, 8) | inferred |
| 135 | 0x6641bc | (unique, 0x100000aa, 8) = copy((register, 0x4080, 8)) | (unique, 0x100000aa, 8) | (register, 0x4080, 8) | inferred |
| 136 | 0x6641d0 | (unique, 0x2200, 1) = int_sless((const, 0x1, 4), (register, 0x4020, 4)) | (unique, 0x2200, 1) | (const, 0x1, 4), (register, 0x4020, 4) | inferred |
| 137 | 0x6641d0 | if ((unique, 0x2200, 1)) goto (ram, 0x664100, 1) |  | (ram, 0x664100, 1), (unique, 0x2200, 1) | inferred |
| 138 | 0x6641d0 | (unique, 0x1000007a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000007a, 8) | (unique, 0x23700, 8) | inferred |
| 139 | 0x6641d0 | (unique, 0x100000be, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000be, 4) | (unique, 0x22f00, 4) | inferred |
| 140 | 0x6641d0 | (unique, 0x100000c6, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100000c6, 4) | (unique, 0x78c00, 4) | inferred |
| 141 | 0x6641d4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6640e8\n0x6640ec"]
    BB1["Block 1\n0x6640f0\n0x6640fc"]
    BB2["Block 2\n0x664100\n0x66410c"]
    BB3["Block 3\n0x664110\n0x664130"]
    BB4["Block 4\n0x664134\n0x6641bc"]
    BB5["Block 5\n0x6641c0\n0x6641d0"]
    BB6["Block 6\n0x6641d4\n0x6641d4"]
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
| 0 | 0x6640e8 | 0x6640ec | 0 | 2 |
| 1 | 0x6640f0 | 0x6640fc | 1 | 1 |
| 2 | 0x664100 | 0x66410c | 2 | 2 |
| 3 | 0x664110 | 0x664130 | 1 | 1 |
| 4 | 0x664134 | 0x6641bc | 2 | 2 |
| 5 | 0x6641c0 | 0x6641d0 | 2 | 2 |
| 6 | 0x6641d4 | 0x6641d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6640e8\n0x6640ef"]
    BB1["Block 1\n0x6640f0\n0x6640ff"]
    BB2["Block 2\n0x664100\n0x66410f"]
    BB3["Block 3\n0x664110\n0x664133"]
    BB4["Block 4\n0x664134\n0x6641bf"]
    BB5["Block 5\n0x6641c0\n0x6641d3"]
    BB6["Block 6\n0x6641d4\n0x6641d7"]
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
| 0 | 0x6640e8 | 0x6640ef | 2 |
| 1 | 0x6640f0 | 0x6640ff | 4 |
| 2 | 0x664100 | 0x66410f | 4 |
| 3 | 0x664110 | 0x664133 | 9 |
| 4 | 0x664134 | 0x6641bf | 35 |
| 5 | 0x6641c0 | 0x6641d3 | 5 |
| 6 | 0x6641d4 | 0x6641d7 | 1 |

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
| parameter | input_buf | typedef JSAMPARRAY JSAMPROW * |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | output_row | typedef JDIMENSION uint |
| parameter | output_buf | typedef JSAMPIMAGE JSAMPARRAY * |
| parameter | num_rows | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4070, 8) |
| global_write | addr: (register, 0x4078, 8) |
| global_write | addr: (register, 0x4080, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b830` | — | — | INDIRECTION | No | Yes |
| `0x8dd0b8` | — | — | DATA | No | Yes |
| `0x663d7c` | jinit_color_converter | — | DATA | No | No |
