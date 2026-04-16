# Function: `h2v2_fancy_upsample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67134c` |
| **Signature** | `void h2v2_fancy_upsample(j_decompress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY * output_data_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 140 |
| **Body Range** | `0x67134c` .. `0x67157b` |

## Function Metadata

**Comment:**

JDSAMPLE.C:345
DWARF DIE: c98e16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67134c
 * Signature: void h2v2_fancy_upsample(j_decompress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY * output_data_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: ulong | ulong
 * TYPE: typedef JSAMPROW JSAMPLE * | typedef JSAMPROW JSAMPLE
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: JSAMPARRAY * | JSAMPARRAY
 */

/* JDSAMPLE.C:345
   DWARF DIE: c98e16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void h2v2_fancy_upsample(j_decompress_ptr cinfo,jpeg_component_info *compptr,JSAMPARRAY input_data,
                        JSAMPARRAY *output_data_ptr)

{
  JDIMENSION JVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  JSAMPROW pJVar5;
  undefined1 *puVar6;
  long lVar7;
  JSAMPARRAY ppJVar8;
  ulong uVar9;
  JSAMPROW pJVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  JSAMPROW pJVar15;
  int iVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  byte *pbVar19;
  
                    /* Unresolved local var: int outrow@[???]
                       Unresolved local var: int inrow@[???]
                       Unresolved local var: JSAMPARRAY output_data@[???]
                       Unresolved local var: int v@[???]
                       Unresolved local var: JSAMPROW inptr0@[???]
                       Unresolved local var: JSAMPROW inptr1@[???]
                       Unresolved local var: JSAMPROW outptr@[???]
                       Unresolved local var: int thiscolsum@[???]
                       Unresolved local var: int lastcolsum@[???]
                       Unresolved local var: int nextcolsum@[???]
                       Unresolved local var: JDIMENSION colctr@[???] */
  if (0 < cinfo->max_v_samp_factor) {
    ppJVar8 = *output_data_ptr;
    lVar7 = 0;
    uVar9 = 0;
    do {
      pbVar18 = (input_data + lVar7)[-1];
      pbVar19 = input_data[lVar7];
      puVar17 = *(undefined1 **)
                 ((long)ppJVar8 +
                 (-(uVar9 >> 0x1f & 1) & 0xfffffff800000000 | (uVar9 & 0xffffffff) << 3));
      iVar13 = (uint)*pbVar19 * 3 + (uint)*pbVar18;
      iVar14 = (uint)pbVar19[1] * 3 + (uint)pbVar18[1];
      *puVar17 = (char)(iVar13 * 4 + 8U >> 4);
      puVar17[1] = (char)(iVar13 * 3 + iVar14 + 7U >> 4);
      JVar1 = compptr->downsampled_width;
      puVar11 = puVar17 + 2;
      puVar6 = puVar17;
      if (JVar1 != 2) {
        lVar4 = (ulong)(JVar1 - 3) * 2;
        iVar16 = 2 - JVar1;
        puVar6 = puVar11;
        pbVar18 = pbVar18 + 2;
        pbVar19 = pbVar19 + 2;
        iVar12 = iVar13;
        do {
          iVar13 = iVar14;
          bVar2 = *pbVar19;
          bVar3 = *pbVar18;
          *puVar6 = (char)(iVar12 + iVar13 * 3 + 8U >> 4);
          iVar14 = (uint)bVar2 * 3 + (uint)bVar3;
          iVar16 = iVar16 + 1;
          puVar6[1] = (char)(iVar13 * 3 + iVar14 + 7U >> 4);
          puVar6 = puVar6 + 2;
          pbVar18 = pbVar18 + 1;
          pbVar19 = pbVar19 + 1;
          iVar12 = iVar13;
        } while (iVar16 != 0);
        puVar6 = puVar11 + lVar4;
        puVar11 = puVar17 + lVar4 + 4;
      }
      *puVar11 = (char)(iVar13 + iVar14 * 3 + 8U >> 4);
      puVar6[3] = (char)(iVar14 * 4 + 7U >> 4);
      pbVar19 = input_data[lVar7];
      lVar7 = lVar7 + 1;
      pbVar18 = input_data[lVar7];
      pJVar15 = ppJVar8[(long)(int)uVar9 + 1];
      iVar13 = (uint)*pbVar19 * 3 + (uint)*pbVar18;
      iVar14 = (uint)pbVar19[1] * 3 + (uint)pbVar18[1];
      *pJVar15 = (JSAMPLE)(iVar13 * 4 + 8U >> 4);
      pJVar15[1] = (JSAMPLE)(iVar13 * 3 + iVar14 + 7U >> 4);
      JVar1 = compptr->downsampled_width;
      pJVar10 = pJVar15 + 2;
      pJVar5 = pJVar15;
      if (JVar1 != 2) {
        lVar4 = (ulong)(JVar1 - 3) * 2;
        iVar16 = 2 - JVar1;
        pJVar5 = pJVar10;
        pbVar18 = pbVar18 + 2;
        pbVar19 = pbVar19 + 2;
        iVar12 = iVar13;
        do {
          iVar13 = iVar14;
          bVar2 = *pbVar19;
          bVar3 = *pbVar18;
          *pJVar5 = (JSAMPLE)(iVar12 + iVar13 * 3 + 8U >> 4);
          iVar14 = (uint)bVar2 * 3 + (uint)bVar3;
          iVar16 = iVar16 + 1;
          pJVar5[1] = (JSAMPLE)(iVar13 * 3 + iVar14 + 7U >> 4);
          pJVar5 = pJVar5 + 2;
          pbVar18 = pbVar18 + 1;
          pbVar19 = pbVar19 + 1;
          iVar12 = iVar13;
        } while (iVar16 != 0);
        pJVar5 = pJVar10 + lVar4;
        pJVar10 = pJVar15 + lVar4 + 4;
      }
      *pJVar10 = (JSAMPLE)(iVar13 + iVar14 * 3 + 8U >> 4);
      pJVar5[3] = (JSAMPLE)(iVar14 * 4 + 7U >> 4);
      uVar9 = (long)(int)uVar9 + 2;
    } while ((int)uVar9 < cinfo->max_v_samp_factor);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x671350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x671350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x671358` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x671358` | **CBRANCH** | `` | `(ram, 0x671574, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x67135c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 5 | `0x671360` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x671364` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x67136c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x67136c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x67136c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x671370` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x671370` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 12 | `0x671370` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x671374` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000048, 8), (const, 0x3, 8)` | Left bit shift |
| 14 | `0x671374` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4058, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 15 | `0x671374` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 16 | `0x671374` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 17 | `0x671374` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 18 | `0x671374` | **INT_OR** | `(register, 0x4068, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 19 | `0x671374` | **INT_AND** | `(unique, 0x10000048, 8)` | `(register, 0x4058, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 20 | `0x671378` | **INT_ADD** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (register, 0x4068, 8)` | Integer addition |
| 21 | `0x671378` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x671378` | **CAST** | `(unique, 0x1000014b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 23 | `0x671378` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 24 | `0x67137c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x67137c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x671380` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x48700, 8)` | Load value from memory address |
| 27 | `0x671384` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x48700, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x671384` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x671388` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x48400, 8)` | Load value from memory address |
| 30 | `0x67138c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x67138c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x671390` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x671390` | **INT_MULT** | `(unique, 0x10000028, 4)` | `(register, 0x4060, 4), (const, 0x3, 4)` | Integer multiplication |
| 34 | `0x671394` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x671394` | **INT_MULT** | `(unique, 0x1000002c, 4)` | `(register, 0x4068, 4), (const, 0x3, 4)` | Integer multiplication |
| 36 | `0x671398` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000028, 4), (register, 0x4070, 4)` | Integer addition |
| 37 | `0x671398` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x67139c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000002c, 4), (register, 0x4078, 4)` | Integer addition |
| 39 | `0x67139c` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x6713a0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer multiplication |
| 41 | `0x6713a4` | **INT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 42 | `0x6713a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x8, 4)` | Integer addition |
| 43 | `0x6713ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000050, 4), (unique, 0x23d00, 4)` | Integer addition |
| 44 | `0x6713b0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x6713b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Integer addition |
| 46 | `0x6713b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 47 | `0x6713b8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x6713bc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x6713c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6713c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 51 | `0x6713c0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x6713c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x6713c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6713c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 55 | `0x6713cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6713d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 57 | `0x6713d4` | **CBRANCH** | `` | `(ram, 0x671448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6713d4` | **COPY** | `(unique, 0x100000eb, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 59 | `0x6713d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 60 | `0x6713d8` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x6713dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6713e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x48700, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6713e8` | **INT_MULT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x2, 8)` | Integer multiplication |
| 64 | `0x6713ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 65 | `0x6713f0` | **COPY** | `(unique, 0x100000cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 66 | `0x6713f0` | **COPY** | `(unique, 0x10000103, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 67 | `0x6713f0` | **COPY** | `(unique, 0x10000113, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 68 | `0x6713f0` | **COPY** | `(unique, 0x10000123, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 69 | `0x6713f0` | **COPY** | `(unique, 0x1000012b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 70 | `0x6713f4` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100000cb, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6713f4` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10000103, 8), (unique, 0x1000010b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6713f4` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000113, 8), (unique, 0x1000011b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6713f4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x10000123, 4), (unique, 0x10000127, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6713f4` | **MULTIEQUAL** | `(unique, 0x10000133, 4)` | `(unique, 0x1000012b, 4), (unique, 0x1000012f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6713f4` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6713f4` | **COPY** | `(register, 0x4078, 4)` | `(unique, 0x10000133, 4)` | Direct copy/assignment of a value |
| 77 | `0x6713f8` | **PTRADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6713f8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 79 | `0x6713fc` | **INT_MULT** | `(unique, 0x10000054, 4)` | `(register, 0x4078, 4), (const, 0x3, 4)` | Integer multiplication |
| 80 | `0x671400` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x671400` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 82 | `0x671404` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x10000054, 4)` | Integer addition |
| 83 | `0x671408` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 84 | `0x67140c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x671410` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 86 | `0x671410` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x671414` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x671414` | **INT_MULT** | `(unique, 0x10000030, 4)` | `(register, 0x4078, 4), (const, 0x3, 4)` | Integer multiplication |
| 89 | `0x671418` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000030, 4), (register, 0x4038, 4)` | Integer addition |
| 90 | `0x671418` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x67141c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000054, 4), (unique, 0x23d00, 4)` | Integer addition |
| 92 | `0x671420` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Integer addition |
| 93 | `0x671424` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x671428` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4080, 4), (const, 0x1, 4)` | Integer addition |
| 95 | `0x67142c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x67142c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 97 | `0x67142c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x671430` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x671438` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x671438` | **CBRANCH** | `` | `(ram, 0x6713f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 101 | `0x671438` | **COPY** | `(unique, 0x1000010b, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 102 | `0x671438` | **COPY** | `(unique, 0x1000011b, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 103 | `0x671438` | **COPY** | `(unique, 0x10000127, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 104 | `0x671438` | **COPY** | `(unique, 0x1000012f, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 105 | `0x67143c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x671440` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (unique, 0x1000008b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x671440` | **INT_ADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Integer addition |
| 108 | `0x671448` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x671448` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100000eb, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x671448` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x23d00, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x671448` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x671448` | **INT_MULT** | `(unique, 0x10000058, 4)` | `(register, 0x4078, 4), (const, 0x3, 4)` | Integer multiplication |
| 113 | `0x67144c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4078, 4), (const, 0x4, 4)` | Integer multiplication |
| 114 | `0x671450` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x10000058, 4)` | Integer addition |
| 115 | `0x671454` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x7, 4)` | Integer addition |
| 116 | `0x671458` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 117 | `0x67145c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x671460` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 119 | `0x671464` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 120 | `0x671464` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x671468` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x671468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 123 | `0x671468` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x67146c` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 125 | `0x67146c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x671470` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 127 | `0x671474` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 128 | `0x671474` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x671478` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 130 | `0x671478` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x67147c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 132 | `0x671480` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x671480` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x671484` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 135 | `0x671488` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x671488` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 137 | `0x67148c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x67148c` | **INT_MULT** | `(unique, 0x10000034, 4)` | `(register, 0x4060, 4), (const, 0x3, 4)` | Integer multiplication |
| 139 | `0x671490` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 140 | `0x671490` | **INT_MULT** | `(unique, 0x10000038, 4)` | `(register, 0x4068, 4), (const, 0x3, 4)` | Integer multiplication |
| 141 | `0x671494` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000034, 4), (register, 0x4070, 4)` | Integer addition |
| 142 | `0x671494` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x671498` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000038, 4), (register, 0x4090, 4)` | Integer addition |
| 144 | `0x671498` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 145 | `0x67149c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer multiplication |
| 146 | `0x6714a0` | **INT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 147 | `0x6714a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x8, 4)` | Integer addition |
| 148 | `0x6714a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000005c, 4), (unique, 0x23d00, 4)` | Integer addition |
| 149 | `0x6714ac` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 150 | `0x6714b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Integer addition |
| 151 | `0x6714b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 152 | `0x6714b4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x6714b8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 154 | `0x6714bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x6714bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 156 | `0x6714bc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x6714c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x6714c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6714c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x6714c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 161 | `0x6714cc` | **CBRANCH** | `` | `(ram, 0x671540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x6714cc` | **COPY** | `(unique, 0x100000d3, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 163 | `0x6714d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 164 | `0x6714d0` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 165 | `0x6714d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x6714d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x6714e0` | **INT_MULT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x2, 8)` | Integer multiplication |
| 168 | `0x6714e4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 169 | `0x6714e8` | **COPY** | `(unique, 0x100000c3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 170 | `0x6714e8` | **COPY** | `(unique, 0x100000db, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 171 | `0x6714e8` | **COPY** | `(unique, 0x100000f3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 172 | `0x6714e8` | **COPY** | `(unique, 0x10000137, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 173 | `0x6714e8` | **COPY** | `(unique, 0x1000013f, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 174 | `0x6714ec` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x100000c3, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6714ec` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100000db, 8), (unique, 0x100000e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6714ec` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100000f3, 8), (unique, 0x100000fb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6714ec` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x10000137, 4), (unique, 0x1000013b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6714ec` | **MULTIEQUAL** | `(unique, 0x10000147, 4)` | `(unique, 0x1000013f, 4), (unique, 0x10000143, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6714ec` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6714ec` | **COPY** | `(register, 0x4070, 4)` | `(unique, 0x10000147, 4)` | Direct copy/assignment of a value |
| 181 | `0x6714f0` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x6714f0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 183 | `0x6714f4` | **INT_MULT** | `(unique, 0x10000060, 4)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Integer multiplication |
| 184 | `0x6714f8` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x6714f8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 186 | `0x6714fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x10000060, 4)` | Integer addition |
| 187 | `0x671500` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 188 | `0x671504` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 189 | `0x671508` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 190 | `0x671508` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x67150c` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x67150c` | **INT_MULT** | `(unique, 0x1000003c, 4)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Integer multiplication |
| 193 | `0x671510` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000003c, 4), (register, 0x4030, 4)` | Integer addition |
| 194 | `0x671510` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x671514` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000060, 4), (unique, 0x23d00, 4)` | Integer addition |
| 196 | `0x671518` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Integer addition |
| 197 | `0x67151c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 198 | `0x671520` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 199 | `0x671524` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x671524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 201 | `0x671524` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x671528` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x671530` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x671530` | **CBRANCH** | `` | `(ram, 0x6714ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 205 | `0x671530` | **COPY** | `(unique, 0x100000e3, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 206 | `0x671530` | **COPY** | `(unique, 0x100000fb, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 207 | `0x671530` | **COPY** | `(unique, 0x1000013b, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 208 | `0x671530` | **COPY** | `(unique, 0x10000143, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 209 | `0x671534` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x671538` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (unique, 0x100000b3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x671538` | **INT_ADD** | `(unique, 0x100000b3, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Integer addition |
| 212 | `0x671540` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x671540` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100000d3, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x671540` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x23d00, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x671540` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x671540` | **INT_MULT** | `(unique, 0x10000064, 4)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Integer multiplication |
| 217 | `0x671544` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4070, 4), (const, 0x4, 4)` | Integer multiplication |
| 218 | `0x671548` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x10000064, 4)` | Integer addition |
| 219 | `0x67154c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x7, 4)` | Integer addition |
| 220 | `0x671550` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 221 | `0x671554` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 222 | `0x671558` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 223 | `0x67155c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 224 | `0x67155c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x671560` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x671560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 227 | `0x671560` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x671564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x671564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x671568` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer addition |
| 231 | `0x67156c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 232 | `0x671570` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 233 | `0x671570` | **CBRANCH** | `` | `(ram, 0x67136c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 234 | `0x671578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppJVar8 | (register, 0x4048, 8) | ? | — | 19 | 1286 | 1267 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 641 | 944 | 303 |
| uVar9 | (register, 0x4058, 8) | ? | — | 44 | 1243 | 1199 |
| uVar9 | (register, 0x4058, 8) | ? | — | 21 | 944 | 923 |
| pJVar10 | (unique, 0x23700, 8) | ? | — | 450 | 1264 | 814 |
| pJVar10 | (unique, 0x24100, 8) | ? | — | 589 | 974 | 385 |
| pJVar10 | (register, 0x4060, 8) | ? | — | 631 | 974 | 343 |
| puVar11 | (unique, 0x23700, 8) | ? | — | 154 | 1265 | 1111 |
| puVar11 | (unique, 0x24100, 8) | ? | — | 293 | 1026 | 733 |
| puVar11 | (register, 0x4068, 8) | ? | — | 335 | 1026 | 691 |
| iVar12 | (unique, 0x10000123, 4) | ? | — | 1157 | 1276 | 119 |
| iVar12 | (unique, 0x10000127, 4) | ? | — | 1157 | 1277 | 120 |
| iVar12 | (unique, 0x10000137, 4) | ? | — | 1198 | 1281 | 83 |
| iVar12 | (unique, 0x1000013b, 4) | ? | — | 1198 | 1282 | 84 |
| iVar12 | (register, 0x4068, 4) | ? | — | 512 | 1198 | 686 |
| iVar12 | (register, 0x4070, 4) | ? | — | 216 | 1157 | 941 |
| iVar13 | (unique, 0x23d00, 4) | ? | — | 89 | 1276 | 1187 |
| iVar13 | (unique, 0x23d00, 4) | ? | — | 392 | 1281 | 889 |
| iVar13 | (register, 0x4068, 4) | ? | — | 607 | 1197 | 590 |
| iVar13 | (register, 0x4070, 4) | ? | — | 311 | 1156 | 845 |
| iVar13 | (register, 0x4070, 4) | ? | — | 1197 | 1285 | 88 |
| iVar13 | (register, 0x4078, 4) | ? | — | 1156 | 1280 | 124 |
| iVar14 | (unique, 0x23d00, 4) | ? | — | 96 | 1278 | 1182 |
| iVar14 | (unique, 0x23d00, 4) | ? | — | 243 | 1279 | 1036 |
| iVar14 | (unique, 0x23d00, 4) | ? | — | 399 | 1283 | 884 |
| iVar14 | (unique, 0x23d00, 4) | ? | — | 539 | 1284 | 745 |
| iVar14 | (unique, 0x1000012b, 4) | ? | — | 1162 | 1278 | 116 |
| iVar14 | (unique, 0x1000012f, 4) | ? | — | 1162 | 1279 | 117 |
| iVar14 | (unique, 0x10000133, 4) | ? | — | 1162 | 1280 | 118 |
| iVar14 | (unique, 0x1000013f, 4) | ? | — | 1203 | 1283 | 80 |
| iVar14 | (unique, 0x10000143, 4) | ? | — | 1203 | 1284 | 81 |
| iVar14 | (unique, 0x10000147, 4) | ? | — | 1203 | 1285 | 82 |
| iVar14 | (register, 0x4070, 4) | ? | — | 602 | 1249 | 647 |
| iVar14 | (register, 0x4078, 4) | ? | — | 306 | 1246 | 940 |
| pJVar15 | (register, 0x4078, 8) | ? | — | 360 | 1266 | 906 |
| JVar1 | (unique, 0x48f00, 4) | ? | — | 142 | 193 | 51 |
| JVar1 | (unique, 0x48f00, 4) | ? | — | 445 | 489 | 44 |
| bVar2 | (unique, 0x49f00, 1) | ? | — | 199 | 1086 | 887 |
| bVar2 | (unique, 0x49f00, 1) | ? | — | 495 | 1062 | 567 |
| bVar3 | (unique, 0x49f00, 1) | ? | — | 211 | 919 | 708 |
| bVar3 | (unique, 0x49f00, 1) | ? | — | 507 | 912 | 405 |
| lVar4 | (register, 0x4018, 8) | ? | — | 488 | 1262 | 774 |
| lVar4 | (register, 0x4020, 8) | ? | — | 192 | 1257 | 1065 |
| pJVar5 | (unique, 0x23700, 8) | ? | — | 572 | 884 | 312 |
| pJVar5 | (unique, 0x24100, 8) | ? | — | 582 | 1105 | 523 |
| pJVar5 | (unique, 0x100000c3, 8) | ? | — | 884 | 1264 | 380 |
| pJVar5 | (unique, 0x100000d3, 8) | ? | — | 1105 | 1266 | 161 |
| pJVar5 | (register, 0x4020, 8) | ? | — | 527 | 884 | 357 |
| pJVar5 | (register, 0x4078, 8) | ? | — | 633 | 1105 | 472 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 276 | 904 | 628 |
| puVar6 | (unique, 0x24100, 8) | ? | — | 286 | 1118 | 832 |
| puVar6 | (unique, 0x100000cb, 8) | ? | — | 904 | 1265 | 361 |
| puVar6 | (unique, 0x100000eb, 8) | ? | — | 1118 | 1269 | 151 |
| puVar6 | (register, 0x4028, 8) | ? | — | 231 | 904 | 673 |
| puVar6 | (register, 0x4080, 8) | ? | — | 337 | 1118 | 781 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 347 | 1259 | 912 |
| lVar7 | (register, 0x4040, 8) | ? | — | 347 | 1258 | 911 |
| lVar7 | (register, 0x4040, 8) | ? | — | 20 | 934 | 914 |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 266 | 1176 | 910 |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 562 | 1217 | 655 |
| iVar16 | (unique, 0x79a00, 4) | ? | — | 193 | 1176 | 983 |
| iVar16 | (unique, 0x79a00, 4) | ? | — | 489 | 1217 | 728 |
| iVar16 | (register, 0x4078, 4) | ? | — | 562 | 1217 | 655 |
| iVar16 | (register, 0x4080, 4) | ? | — | 266 | 1176 | 910 |
| puVar17 | (register, 0x4080, 8) | ? | — | 56 | 1269 | 1213 |
| pbVar18 | (unique, 0x48400, 8) | ? | — | 32 | 174 | 142 |
| pbVar18 | (unique, 0x100000db, 8) | ? | — | 1116 | 1267 | 151 |
| pbVar18 | (unique, 0x100000e3, 8) | ? | — | 1116 | 1268 | 152 |
| pbVar18 | (unique, 0x10000103, 8) | ? | — | 1127 | 1272 | 145 |
| pbVar18 | (unique, 0x1000010b, 8) | ? | — | 1127 | 1273 | 146 |
| pbVar18 | (register, 0x4080, 8) | ? | — | 355 | 470 | 115 |
| pbVar18 | (register, 0x4080, 8) | ? | — | 506 | 1116 | 610 |
| pbVar18 | (register, 0x4088, 8) | ? | — | 210 | 1127 | 917 |
| pbVar19 | (unique, 0x48700, 8) | ? | — | 34 | 181 | 147 |
| pbVar19 | (unique, 0x100000f3, 8) | ? | — | 1123 | 1270 | 147 |
| pbVar19 | (unique, 0x100000fb, 8) | ? | — | 1123 | 1271 | 148 |
| pbVar19 | (unique, 0x10000113, 8) | ? | — | 1140 | 1274 | 134 |
| pbVar19 | (unique, 0x1000011b, 8) | ? | — | 1140 | 1275 | 135 |
| pbVar19 | (register, 0x4088, 8) | ? | — | 343 | 477 | 134 |
| pbVar19 | (register, 0x4088, 8) | ? | — | 494 | 1123 | 629 |
| pbVar19 | (register, 0x4090, 8) | ? | — | 198 | 1140 | 942 |
| compptr | (register, 0x4008, 8) | ? | — | 1256 | 1261 | 5 |
| cinfo | (register, 0x4000, 8) | ? | — | 1253 | 1263 | 10 |
| output_data_ptr | (register, 0x4018, 8) | ? | — | 19 | 19 | 0 |
| input_data | (register, 0x4010, 8) | ? | — | 1254 | 1259 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| compptr | jpeg_component_info * | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| output_data_ptr | JSAMPARRAY * | 1 |
| input_data | typedef JSAMPARRAY JSAMPROW * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar9 | (register, 0x4058, 8) | 0x67136c | INT_AND@0x671374, INT_RIGHT@0x671374, SUBPIECE@0x67137c |
| pJVar10 | (register, 0x4060, 8) | 0x671540 | STORE@0x67155c |
| puVar11 | (register, 0x4068, 8) | 0x671448 | STORE@0x671464 |
| iVar12 | (register, 0x4068, 4) | 0x6714ec | INT_ADD@0x6714fc |
| iVar12 | (register, 0x4070, 4) | 0x6713f4 | INT_ADD@0x671404 |
| iVar13 | (register, 0x4068, 4) | 0x671540 | INT_ADD@0x671548 |
| iVar13 | (register, 0x4070, 4) | 0x671448 | INT_ADD@0x671450 |
| iVar14 | (unique, 0x10000133, 4) | 0x6713f4 | COPY@0x6713f4 |
| iVar14 | (unique, 0x10000147, 4) | 0x6714ec | COPY@0x6714ec |
| iVar14 | (register, 0x4070, 4) | 0x671540 | INT_MULT@0x671540, INT_MULT@0x671544 |
| iVar14 | (register, 0x4078, 4) | 0x671448 | INT_MULT@0x671448, INT_MULT@0x67144c |
| pJVar5 | (register, 0x4020, 8) | 0x6714ec | STORE@0x671508, PTRADD@0x671524, PTRADD@0x671528 |
| pJVar5 | (register, 0x4078, 8) | 0x671540 | PTRADD@0x671560 |
| puVar6 | (register, 0x4028, 8) | 0x6713f4 | STORE@0x671410, PTRADD@0x67142c, PTRADD@0x671430 |
| puVar6 | (register, 0x4080, 8) | 0x671448 | PTRADD@0x671468 |
| lVar7 | (register, 0x4040, 8) | 0x67136c | PTRADD@0x67136c, PTRADD@0x67146c, INT_ADD@0x671470 |
| iVar16 | (register, 0x4078, 4) | 0x6714ec | INT_ADD@0x671520 |
| iVar16 | (register, 0x4080, 4) | 0x6713f4 | INT_ADD@0x671428 |
| pbVar18 | (register, 0x4080, 8) | 0x6714ec | PTRADD@0x6714f8, LOAD@0x6714f8 |
| pbVar18 | (register, 0x4088, 8) | 0x6713f4 | PTRADD@0x671400, LOAD@0x671400 |
| pbVar19 | (register, 0x4088, 8) | 0x6714ec | PTRADD@0x6714f0, LOAD@0x6714f0 |
| pbVar19 | (register, 0x4090, 8) | 0x6713f4 | PTRADD@0x6713f8, LOAD@0x6713f8 |

### SSA Def-Use Graph

Nodes: 85 | Edges: 233

## Decompiler AST

Nodes: 483 | Edges: 482

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67134c | — |
| block_1 | BlockNode | B1 | 0x67135c | — |
| block_2 | BlockNode | B2 | 0x67136c | — |
| block_3 | BlockNode | B3 | 0x6713d8 | — |
| block_4 | BlockNode | B4 | 0x6713f4 | — |
| block_5 | BlockNode | B5 | 0x67143c | — |
| block_6 | BlockNode | B6 | 0x671448 | — |
| block_7 | BlockNode | B7 | 0x6714d0 | — |
| block_8 | BlockNode | B8 | 0x6714ec | — |
| block_9 | BlockNode | B9 | 0x671534 | — |
| block_10 | BlockNode | B10 | 0x671540 | — |
| block_11 | BlockNode | B11 | 0x671574 | — |
| stmt_0 | StmtNode | load | 0x671350 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x671350 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x671358 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x671358 | 3 |
| expr_7 | ExprNode | None (ram, 0x671574, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x67135c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x671360 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x671364 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67136c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x67136c | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x67136c | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_20 | StmtNode | load | 0x671370 | 10 |
| expr_21 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x671370 | 11 |
| expr_23 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x671370 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_26 | StmtNode | assignment | 0x671374 | 13 |
| expr_27 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000048, 8), (const, 0x3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x671374 | 14 |
| expr_29 | ExprNode | (unique, 0x67600, 8) (register, 0x4058, 8), (const, 0x1f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x671374 | 15 |
| expr_31 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x671374 | 16 |
| expr_33 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x671374 | 17 |
| expr_35 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x671374 | 18 |
| expr_37 | ExprNode | (register, 0x4068, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x671374 | 19 |
| expr_39 | ExprNode | (unique, 0x10000048, 8) (register, 0x4058, 8), (const, 0xffffffff, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x671378 | 20 |
| expr_41 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (register, 0x4068, 8) | — | — |
| stmt_42 | StmtNode | load | 0x671378 | 21 |
| expr_43 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x671378 | 22 |
| expr_45 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x671378 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000153, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x67137c | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x67137c | 25 |
| expr_51 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | load | 0x671380 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x48700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x671384 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | load | 0x671384 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | load | 0x671388 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x48400, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x67138c | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | load | 0x67138c | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x671390 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x671390 | 33 |
| expr_67 | ExprNode | (unique, 0x10000028, 4) (register, 0x4060, 4), (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x671394 | 34 |
| expr_69 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x671394 | 35 |
| expr_71 | ExprNode | (unique, 0x1000002c, 4) (register, 0x4068, 4), (const, 0x3, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x671398 | 36 |
| expr_73 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000028, 4), (register, 0x4070, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x671398 | 37 |
| expr_75 | ExprNode | (register, 0x4070, 4) (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x67139c | 38 |
| expr_77 | ExprNode | (unique, 0x23d00, 4) (unique, 0x1000002c, 4), (register, 0x4078, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67139c | 39 |
| expr_79 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6713a0 | 40 |
| expr_81 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x23d00, 4), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6713a4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000050, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6713a8 | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6713ac | 43 |
| expr_87 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6713b0 | 44 |
| expr_89 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6713b4 | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_92 | StmtNode | store | 0x6713b8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74700, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6713b8 | 47 |
| expr_95 | ExprNode | (unique, 0x74700, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6713bc | 48 |
| expr_97 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6713c0 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6713c0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6713c0 | 51 |
| expr_103 | ExprNode | (unique, 0x74700, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | load | 0x6713c4 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6713c4 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6713c8 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6713cc | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6713d0 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x6713d4 | 57 |
| expr_115 | ExprNode | None (ram, 0x671448, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6713d4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4080, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6713d8 | 59 |
| expr_119 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6713d8 | 60 |
| expr_121 | ExprNode | (register, 0x4020, 8) (unique, 0x78c00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6713dc | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x48400, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6713e0 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x48700, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6713e8 | 63 |
| expr_127 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6713ec | 64 |
| expr_129 | ExprNode | (unique, 0x79a00, 4) (const, 0x2, 4), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6713f0 | 65 |
| expr_131 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6713f0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000103, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6713f0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000113, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6713f0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000123, 4) (unique, 0x23d00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6713f0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000012b, 4) (unique, 0x23d00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6713f4 | 70 |
| expr_141 | ExprNode | (register, 0x4028, 8) (unique, 0x100000cb, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6713f4 | 71 |
| expr_143 | ExprNode | (register, 0x4088, 8) (unique, 0x10000103, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6713f4 | 72 |
| expr_145 | ExprNode | (register, 0x4090, 8) (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6713f4 | 73 |
| expr_147 | ExprNode | (register, 0x4070, 4) (unique, 0x10000123, 4), (unique, 0x10000127, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6713f4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000133, 4) (unique, 0x1000012b, 4), (unique, 0x1000012f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6713f4 | 75 |
| expr_151 | ExprNode | (register, 0x4080, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6713f4 | 76 |
| expr_153 | ExprNode | (register, 0x4078, 4) (unique, 0x10000133, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6713f8 | 77 |
| expr_155 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6713f8 | 78 |
| expr_157 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4090, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6713fc | 79 |
| expr_159 | ExprNode | (unique, 0x10000054, 4) (register, 0x4078, 4), (const, 0x3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x671400 | 80 |
| expr_161 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | load | 0x671400 | 81 |
| expr_163 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x671404 | 82 |
| expr_165 | ExprNode | (unique, 0x23d00, 4) (register, 0x4070, 4), (unique, 0x10000054, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x671408 | 83 |
| expr_167 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67140c | 84 |
| expr_169 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | store | 0x671410 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74700, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x671410 | 86 |
| expr_173 | ExprNode | (unique, 0x74700, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x671414 | 87 |
| expr_175 | ExprNode | (register, 0x4078, 4) (unique, 0x49f00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x671414 | 88 |
| expr_177 | ExprNode | (unique, 0x10000030, 4) (register, 0x4078, 4), (const, 0x3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x671418 | 89 |
| expr_179 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000030, 4), (register, 0x4038, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x671418 | 90 |
| expr_181 | ExprNode | (register, 0x4038, 4) (unique, 0x49f00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x67141c | 91 |
| expr_183 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000054, 4), (unique, 0x23d00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x671420 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x671424 | 93 |
| expr_187 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x671428 | 94 |
| expr_189 | ExprNode | (unique, 0x22f00, 4) (register, 0x4080, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67142c | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | store | 0x67142c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x67142c | 97 |
| expr_195 | ExprNode | (unique, 0x74700, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x671430 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x671438 | 99 |
| expr_199 | ExprNode | (unique, 0x31300, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x671438 | 100 |
| expr_201 | ExprNode | None (ram, 0x6713f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x671438 | 101 |
| expr_203 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4088, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x671438 | 102 |
| expr_205 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4090, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x671438 | 103 |
| expr_207 | ExprNode | (unique, 0x10000127, 4) (register, 0x4078, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x671438 | 104 |
| expr_209 | ExprNode | (unique, 0x1000012f, 4) (unique, 0x23d00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67143c | 105 |
| expr_211 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4020, 8), (const, 0x1... | — | — |
| stmt_212 | StmtNode | assignment | 0x671440 | 106 |
| expr_213 | ExprNode | (unique, 0x24100, 8) (register, 0x4080, 8), (unique, 0x1000008b, 8), (const, ... | — | — |
| stmt_214 | StmtNode | assignment | 0x671440 | 107 |
| expr_215 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x671448 | 108 |
| expr_217 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x671448 | 109 |
| expr_219 | ExprNode | (register, 0x4080, 8) (unique, 0x100000eb, 8), (unique, 0x24100, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x671448 | 110 |
| expr_221 | ExprNode | (register, 0x4070, 4) (unique, 0x23d00, 4), (register, 0x4078, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x671448 | 111 |
| expr_223 | ExprNode | (register, 0x4078, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x671448 | 112 |
| expr_225 | ExprNode | (unique, 0x10000058, 4) (register, 0x4078, 4), (const, 0x3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x67144c | 113 |
| expr_227 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4078, 4), (const, 0x4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x671450 | 114 |
| expr_229 | ExprNode | (unique, 0x23d00, 4) (register, 0x4070, 4), (unique, 0x10000058, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x671454 | 115 |
| expr_231 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x671458 | 116 |
| expr_233 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x67145c | 117 |
| expr_235 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x671460 | 118 |
| expr_237 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_238 | StmtNode | store | 0x671464 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74700, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x671464 | 120 |
| expr_241 | ExprNode | (unique, 0x74700, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x671468 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (register, 0x4080, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | store | 0x671468 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x671468 | 123 |
| expr_247 | ExprNode | (unique, 0x74700, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | load | 0x67146c | 124 |
| expr_249 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x67146c | 125 |
| expr_251 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_252 | StmtNode | assignment | 0x671470 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | load | 0x671474 | 127 |
| expr_255 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x671474 | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | load | 0x671478 | 129 |
| expr_259 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x671478 | 130 |
| expr_261 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | load | 0x67147c | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x671480 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | load | 0x671480 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | load | 0x671484 | 134 |
| expr_269 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x671488 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | load | 0x671488 | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x67148c | 137 |
| expr_275 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x67148c | 138 |
| expr_277 | ExprNode | (unique, 0x10000034, 4) (register, 0x4060, 4), (const, 0x3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x671490 | 139 |
| expr_279 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x671490 | 140 |
| expr_281 | ExprNode | (unique, 0x10000038, 4) (register, 0x4068, 4), (const, 0x3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x671494 | 141 |
| expr_283 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000034, 4), (register, 0x4070, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x671494 | 142 |
| expr_285 | ExprNode | (register, 0x4070, 4) (unique, 0x4a100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x671498 | 143 |
| expr_287 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000038, 4), (register, 0x4090, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x671498 | 144 |
| expr_289 | ExprNode | (register, 0x4090, 4) (unique, 0x4a100, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x67149c | 145 |
| expr_291 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x23d00, 4), (const, 0x4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6714a0 | 146 |
| expr_293 | ExprNode | (unique, 0x1000005c, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6714a4 | 147 |
| expr_295 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6714a8 | 148 |
| expr_297 | ExprNode | (unique, 0x23d00, 4) (unique, 0x1000005c, 4), (unique, 0x23d00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6714ac | 149 |
| expr_299 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6714b0 | 150 |
| expr_301 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_302 | StmtNode | store | 0x6714b4 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74700, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6714b4 | 152 |
| expr_305 | ExprNode | (unique, 0x74700, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6714b8 | 153 |
| expr_307 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6714bc | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | store | 0x6714bc | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6714bc | 156 |
| expr_313 | ExprNode | (unique, 0x74700, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | load | 0x6714c0 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6714c0 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6714c4 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6714c8 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x6714cc | 161 |
| expr_323 | ExprNode | None (ram, 0x671540, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6714cc | 162 |
| expr_325 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4078, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6714d0 | 163 |
| expr_327 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6714d0 | 164 |
| expr_329 | ExprNode | (register, 0x4018, 8) (unique, 0x78c00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6714d4 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6714d8 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6714e0 | 167 |
| expr_335 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x2, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6714e4 | 168 |
| expr_337 | ExprNode | (unique, 0x79a00, 4) (const, 0x2, 4), (unique, 0x48f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6714e8 | 169 |
| expr_339 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6714e8 | 170 |
| expr_341 | ExprNode | (unique, 0x100000db, 8) (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6714e8 | 171 |
| expr_343 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6714e8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000137, 4) (unique, 0x23d00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6714e8 | 173 |
| expr_347 | ExprNode | (unique, 0x1000013f, 4) (unique, 0x23d00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6714ec | 174 |
| expr_349 | ExprNode | (register, 0x4020, 8) (unique, 0x100000c3, 8), (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6714ec | 175 |
| expr_351 | ExprNode | (register, 0x4080, 8) (unique, 0x100000db, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6714ec | 176 |
| expr_353 | ExprNode | (register, 0x4088, 8) (unique, 0x100000f3, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6714ec | 177 |
| expr_355 | ExprNode | (register, 0x4068, 4) (unique, 0x10000137, 4), (unique, 0x1000013b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6714ec | 178 |
| expr_357 | ExprNode | (unique, 0x10000147, 4) (unique, 0x1000013f, 4), (unique, 0x10000143, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6714ec | 179 |
| expr_359 | ExprNode | (register, 0x4078, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6714ec | 180 |
| expr_361 | ExprNode | (register, 0x4070, 4) (unique, 0x10000147, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6714f0 | 181 |
| expr_363 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | load | 0x6714f0 | 182 |
| expr_365 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6714f4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000060, 4) (register, 0x4070, 4), (const, 0x3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6714f8 | 184 |
| expr_369 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_370 | StmtNode | load | 0x6714f8 | 185 |
| expr_371 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6714fc | 186 |
| expr_373 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (unique, 0x10000060, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x671500 | 187 |
| expr_375 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x671504 | 188 |
| expr_377 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_378 | StmtNode | store | 0x671508 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x74700, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x671508 | 190 |
| expr_381 | ExprNode | (unique, 0x74700, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x67150c | 191 |
| expr_383 | ExprNode | (register, 0x4070, 4) (unique, 0x49f00, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x67150c | 192 |
| expr_385 | ExprNode | (unique, 0x1000003c, 4) (register, 0x4070, 4), (const, 0x3, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x671510 | 193 |
| expr_387 | ExprNode | (unique, 0x23d00, 4) (unique, 0x1000003c, 4), (register, 0x4030, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x671510 | 194 |
| expr_389 | ExprNode | (register, 0x4030, 4) (unique, 0x49f00, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x671514 | 195 |
| expr_391 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000060, 4), (unique, 0x23d00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x671518 | 196 |
| expr_393 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x67151c | 197 |
| expr_395 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x671520 | 198 |
| expr_397 | ExprNode | (unique, 0x22f00, 4) (register, 0x4078, 4), (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x671524 | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (register, 0x4020, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | store | 0x671524 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x671524 | 201 |
| expr_403 | ExprNode | (unique, 0x74700, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x671528 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x671530 | 203 |
| expr_407 | ExprNode | (unique, 0x31300, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x671530 | 204 |
| expr_409 | ExprNode | None (ram, 0x6714ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x671530 | 205 |
| expr_411 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4080, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x671530 | 206 |
| expr_413 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4088, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x671530 | 207 |
| expr_415 | ExprNode | (unique, 0x1000013b, 4) (register, 0x4070, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x671530 | 208 |
| expr_417 | ExprNode | (unique, 0x10000143, 4) (unique, 0x23d00, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x671534 | 209 |
| expr_419 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x1... | — | — |
| stmt_420 | StmtNode | assignment | 0x671538 | 210 |
| expr_421 | ExprNode | (unique, 0x24100, 8) (register, 0x4078, 8), (unique, 0x100000b3, 8), (const, ... | — | — |
| stmt_422 | StmtNode | assignment | 0x671538 | 211 |
| expr_423 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x671540 | 212 |
| expr_425 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x671540 | 213 |
| expr_427 | ExprNode | (register, 0x4078, 8) (unique, 0x100000d3, 8), (unique, 0x24100, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x671540 | 214 |
| expr_429 | ExprNode | (register, 0x4068, 4) (unique, 0x23d00, 4), (register, 0x4070, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x671540 | 215 |
| expr_431 | ExprNode | (register, 0x4070, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x671540 | 216 |
| expr_433 | ExprNode | (unique, 0x10000064, 4) (register, 0x4070, 4), (const, 0x3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x671544 | 217 |
| expr_435 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4070, 4), (const, 0x4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x671548 | 218 |
| expr_437 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (unique, 0x10000064, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x67154c | 219 |
| expr_439 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x7, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x671550 | 220 |
| expr_441 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x671554 | 221 |
| expr_443 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x671558 | 222 |
| expr_445 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_446 | StmtNode | store | 0x67155c | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74700, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x67155c | 224 |
| expr_449 | ExprNode | (unique, 0x74700, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x671560 | 225 |
| expr_451 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_452 | StmtNode | store | 0x671560 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x671560 | 227 |
| expr_455 | ExprNode | (unique, 0x74700, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | load | 0x671564 | 228 |
| expr_457 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x671564 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x671568 | 230 |
| expr_461 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x2, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x67156c | 231 |
| expr_463 | ExprNode | (register, 0x4058, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x671570 | 232 |
| expr_465 | ExprNode | (unique, 0x2800, 1) (register, 0x4058, 4), (unique, 0x48f00, 4) | — | — |
| stmt_466 | StmtNode | branch | 0x671570 | 233 |
| expr_467 | ExprNode | None (ram, 0x67136c, 1), (unique, 0x2800, 1) | — | — |
| stmt_468 | StmtNode | return | 0x671578 | 234 |
| expr_469 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x671350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x671350 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 2 | 0x671358 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x671358 | if ((unique, 0x2400, 1)) goto (ram, 0x671574, 1) |  | (ram, 0x671574, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x67135c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 5 | 0x671360 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x671364 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x67136c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x67136c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x67136c | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x671370 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x671370 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 12 | 0x671370 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 13 | 0x671374 | (unique, 0x67500, 8) = int_left((unique, 0x10000048, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (unique, 0x10000048, 8), (const, 0x3, 8) | inferred |
| 14 | 0x671374 | (unique, 0x67600, 8) = int_right((register, 0x4058, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4058, 8), (const, 0x1f, 8) | inferred |
| 15 | 0x671374 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 16 | 0x671374 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 17 | 0x671374 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 18 | 0x671374 | (register, 0x4068, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4068, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 19 | 0x671374 | (unique, 0x10000048, 8) = int_and((register, 0x4058, 8), (const, 0xffffffff, 8)) | (unique, 0x10000048, 8) | (register, 0x4058, 8), (const, 0xffffffff, 8) | inferred |
| 20 | 0x671378 | (unique, 0x10000153, 8) = (unique, 0x1000014b, 8) + (register, 0x4068, 8) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (register, 0x4068, 8) | exact |
| 21 | 0x671378 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x671378 | (unique, 0x1000014b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000014b, 8) | (register, 0x4048, 8) | inferred |
| 23 | 0x671378 | (unique, 0xe300, 8) = cast((unique, 0x10000153, 8)) | (unique, 0xe300, 8) | (unique, 0x10000153, 8) | inferred |
| 24 | 0x67137c | (register, 0x4058, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 25 | 0x67137c | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 26 | 0x671380 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x48700, 8) | exact |
| 27 | 0x671384 | (unique, 0xbc00, 8) = ptradd((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 28 | 0x671384 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x671388 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x48400, 8) | exact |
| 30 | 0x67138c | (unique, 0xbc00, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 31 | 0x67138c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x671390 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x671390 | (unique, 0x10000028, 4) = int_mult((register, 0x4060, 4), (const, 0x3, 4)) | (unique, 0x10000028, 4) | (register, 0x4060, 4), (const, 0x3, 4) | inferred |
| 34 | 0x671394 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x671394 | (unique, 0x1000002c, 4) = int_mult((register, 0x4068, 4), (const, 0x3, 4)) | (unique, 0x1000002c, 4) | (register, 0x4068, 4), (const, 0x3, 4) | inferred |
| 36 | 0x671398 | (unique, 0x23d00, 4) = (unique, 0x10000028, 4) + (register, 0x4070, 4) | (unique, 0x23d00, 4) | (unique, 0x10000028, 4), (register, 0x4070, 4) | exact |
| 37 | 0x671398 | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 38 | 0x67139c | (unique, 0x23d00, 4) = (unique, 0x1000002c, 4) + (register, 0x4078, 4) | (unique, 0x23d00, 4) | (unique, 0x1000002c, 4), (register, 0x4078, 4) | exact |
| 39 | 0x67139c | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x6713a0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | inferred |
| 41 | 0x6713a4 | (unique, 0x10000050, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x10000050, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 42 | 0x6713a8 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x8, 4) | exact |
| 43 | 0x6713ac | (unique, 0x23d00, 4) = (unique, 0x10000050, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x10000050, 4), (unique, 0x23d00, 4) | exact |
| 44 | 0x6713b0 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 45 | 0x6713b4 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | exact |
| 46 | 0x6713b8 | *((register, 0x4080, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74700, 1) | exact |
| 47 | 0x6713b8 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x6713bc | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 49 | 0x6713c0 | (unique, 0xbc00, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 50 | 0x6713c0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 51 | 0x6713c0 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 52 | 0x6713c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x6713c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 54 | 0x6713c8 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 55 | 0x6713cc | (unique, 0x23700, 8) = ptradd((register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 56 | 0x6713d0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 57 | 0x6713d4 | if ((register, 0x108, 1)) goto (ram, 0x671448, 1) |  | (ram, 0x671448, 1), (register, 0x108, 1) | inferred |
| 58 | 0x6713d4 | (unique, 0x100000eb, 8) = copy((register, 0x4080, 8)) | (unique, 0x100000eb, 8) | (register, 0x4080, 8) | inferred |
| 59 | 0x6713d8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 60 | 0x6713d8 | (register, 0x4020, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4020, 8) | (unique, 0x78c00, 4) | inferred |
| 61 | 0x6713dc | (unique, 0x23700, 8) = ptradd((unique, 0x48400, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x48400, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 62 | 0x6713e0 | (unique, 0x23700, 8) = ptradd((unique, 0x48700, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x48700, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 63 | 0x6713e8 | (register, 0x4020, 8) = int_mult((register, 0x4020, 8), (const, 0x2, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x2, 8) | inferred |
| 64 | 0x6713ec | (unique, 0x79a00, 4) = (const, 0x2, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x2, 4), (unique, 0x48f00, 4) | exact |
| 65 | 0x6713f0 | (unique, 0x100000cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000cb, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x6713f0 | (unique, 0x10000103, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000103, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x6713f0 | (unique, 0x10000113, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000113, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x6713f0 | (unique, 0x10000123, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000123, 4) | (unique, 0x23d00, 4) | inferred |
| 69 | 0x6713f0 | (unique, 0x1000012b, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000012b, 4) | (unique, 0x23d00, 4) | inferred |
| 70 | 0x6713f4 | (register, 0x4028, 8) = phi((unique, 0x100000cb, 8), (unique, 0x23700, 8)) | (register, 0x4028, 8) | (unique, 0x100000cb, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x6713f4 | (register, 0x4088, 8) = phi((unique, 0x10000103, 8), (unique, 0x1000010b, 8)) | (register, 0x4088, 8) | (unique, 0x10000103, 8), (unique, 0x1000010b, 8) | inferred |
| 72 | 0x6713f4 | (register, 0x4090, 8) = phi((unique, 0x10000113, 8), (unique, 0x1000011b, 8)) | (register, 0x4090, 8) | (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | inferred |
| 73 | 0x6713f4 | (register, 0x4070, 4) = phi((unique, 0x10000123, 4), (unique, 0x10000127, 4)) | (register, 0x4070, 4) | (unique, 0x10000123, 4), (unique, 0x10000127, 4) | inferred |
| 74 | 0x6713f4 | (unique, 0x10000133, 4) = phi((unique, 0x1000012b, 4), (unique, 0x1000012f, 4)) | (unique, 0x10000133, 4) | (unique, 0x1000012b, 4), (unique, 0x1000012f, 4) | inferred |
| 75 | 0x6713f4 | (register, 0x4080, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x4080, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 76 | 0x6713f4 | (register, 0x4078, 4) = copy((unique, 0x10000133, 4)) | (register, 0x4078, 4) | (unique, 0x10000133, 4) | inferred |
| 77 | 0x6713f8 | (register, 0x4090, 8) = ptradd((register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 78 | 0x6713f8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4090, 8) | exact |
| 79 | 0x6713fc | (unique, 0x10000054, 4) = int_mult((register, 0x4078, 4), (const, 0x3, 4)) | (unique, 0x10000054, 4) | (register, 0x4078, 4), (const, 0x3, 4) | inferred |
| 80 | 0x671400 | (register, 0x4088, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 81 | 0x671400 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 82 | 0x671404 | (unique, 0x23d00, 4) = (register, 0x4070, 4) + (unique, 0x10000054, 4) | (unique, 0x23d00, 4) | (register, 0x4070, 4), (unique, 0x10000054, 4) | exact |
| 83 | 0x671408 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | exact |
| 84 | 0x67140c | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 85 | 0x671410 | *((register, 0x4028, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74700, 1) | exact |
| 86 | 0x671410 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x671414 | (register, 0x4078, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4078, 4) | (unique, 0x49f00, 1) | inferred |
| 88 | 0x671414 | (unique, 0x10000030, 4) = int_mult((register, 0x4078, 4), (const, 0x3, 4)) | (unique, 0x10000030, 4) | (register, 0x4078, 4), (const, 0x3, 4) | inferred |
| 89 | 0x671418 | (unique, 0x23d00, 4) = (unique, 0x10000030, 4) + (register, 0x4038, 4) | (unique, 0x23d00, 4) | (unique, 0x10000030, 4), (register, 0x4038, 4) | exact |
| 90 | 0x671418 | (register, 0x4038, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4038, 4) | (unique, 0x49f00, 1) | inferred |
| 91 | 0x67141c | (unique, 0x23d00, 4) = (unique, 0x10000054, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x10000054, 4), (unique, 0x23d00, 4) | exact |
| 92 | 0x671420 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | exact |
| 93 | 0x671424 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 94 | 0x671428 | (unique, 0x22f00, 4) = (register, 0x4080, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4080, 4), (const, 0x1, 4) | exact |
| 95 | 0x67142c | (unique, 0xbc00, 8) = ptradd((register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 96 | 0x67142c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 97 | 0x67142c | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 98 | 0x671430 | (unique, 0x23700, 8) = ptradd((register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 99 | 0x671438 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 100 | 0x671438 | if ((unique, 0x31300, 1)) goto (ram, 0x6713f4, 1) |  | (ram, 0x6713f4, 1), (unique, 0x31300, 1) | inferred |
| 101 | 0x671438 | (unique, 0x1000010b, 8) = copy((register, 0x4088, 8)) | (unique, 0x1000010b, 8) | (register, 0x4088, 8) | inferred |
| 102 | 0x671438 | (unique, 0x1000011b, 8) = copy((register, 0x4090, 8)) | (unique, 0x1000011b, 8) | (register, 0x4090, 8) | inferred |
| 103 | 0x671438 | (unique, 0x10000127, 4) = copy((register, 0x4078, 4)) | (unique, 0x10000127, 4) | (register, 0x4078, 4) | inferred |
| 104 | 0x671438 | (unique, 0x1000012f, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000012f, 4) | (unique, 0x23d00, 4) | inferred |
| 105 | 0x67143c | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x4020, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4020, 8), (const, 0x1, 8) | inferred |
| 106 | 0x671440 | (unique, 0x24100, 8) = ptradd((register, 0x4080, 8), (unique, 0x1000008b, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4080, 8), (unique, 0x1000008b, 8), (const, 0x1, 8) | inferred |
| 107 | 0x671440 | (unique, 0x1000008b, 8) = (register, 0x4020, 8) + (const, 0x4, 8) | (unique, 0x1000008b, 8) | (register, 0x4020, 8), (const, 0x4, 8) | exact |
| 108 | 0x671448 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 109 | 0x671448 | (register, 0x4080, 8) = phi((unique, 0x100000eb, 8), (unique, 0x24100, 8)) | (register, 0x4080, 8) | (unique, 0x100000eb, 8), (unique, 0x24100, 8) | inferred |
| 110 | 0x671448 | (register, 0x4070, 4) = phi((unique, 0x23d00, 4), (register, 0x4078, 4)) | (register, 0x4070, 4) | (unique, 0x23d00, 4), (register, 0x4078, 4) | inferred |
| 111 | 0x671448 | (register, 0x4078, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4078, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 112 | 0x671448 | (unique, 0x10000058, 4) = int_mult((register, 0x4078, 4), (const, 0x3, 4)) | (unique, 0x10000058, 4) | (register, 0x4078, 4), (const, 0x3, 4) | inferred |
| 113 | 0x67144c | (unique, 0x4fd00, 4) = int_mult((register, 0x4078, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x4078, 4), (const, 0x4, 4) | inferred |
| 114 | 0x671450 | (unique, 0x23d00, 4) = (register, 0x4070, 4) + (unique, 0x10000058, 4) | (unique, 0x23d00, 4) | (register, 0x4070, 4), (unique, 0x10000058, 4) | exact |
| 115 | 0x671454 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x7, 4) | exact |
| 116 | 0x671458 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | exact |
| 117 | 0x67145c | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 118 | 0x671460 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 119 | 0x671464 | *((register, 0x4068, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74700, 1) | exact |
| 120 | 0x671464 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 121 | 0x671468 | (unique, 0xbc00, 8) = ptradd((register, 0x4080, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4080, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 122 | 0x671468 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 123 | 0x671468 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 124 | 0x67146c | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 125 | 0x67146c | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 126 | 0x671470 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 127 | 0x671474 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 128 | 0x671474 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 129 | 0x671478 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 130 | 0x671478 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 131 | 0x67147c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 132 | 0x671480 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 133 | 0x671480 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x671484 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 135 | 0x671488 | (unique, 0xbc00, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 136 | 0x671488 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 137 | 0x67148c | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 138 | 0x67148c | (unique, 0x10000034, 4) = int_mult((register, 0x4060, 4), (const, 0x3, 4)) | (unique, 0x10000034, 4) | (register, 0x4060, 4), (const, 0x3, 4) | inferred |
| 139 | 0x671490 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 140 | 0x671490 | (unique, 0x10000038, 4) = int_mult((register, 0x4068, 4), (const, 0x3, 4)) | (unique, 0x10000038, 4) | (register, 0x4068, 4), (const, 0x3, 4) | inferred |
| 141 | 0x671494 | (unique, 0x23d00, 4) = (unique, 0x10000034, 4) + (register, 0x4070, 4) | (unique, 0x23d00, 4) | (unique, 0x10000034, 4), (register, 0x4070, 4) | exact |
| 142 | 0x671494 | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 143 | 0x671498 | (unique, 0x23d00, 4) = (unique, 0x10000038, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (unique, 0x10000038, 4), (register, 0x4090, 4) | exact |
| 144 | 0x671498 | (register, 0x4090, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 4) | (unique, 0x4a100, 1) | inferred |
| 145 | 0x67149c | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | inferred |
| 146 | 0x6714a0 | (unique, 0x1000005c, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000005c, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 147 | 0x6714a4 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x8, 4) | exact |
| 148 | 0x6714a8 | (unique, 0x23d00, 4) = (unique, 0x1000005c, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x1000005c, 4), (unique, 0x23d00, 4) | exact |
| 149 | 0x6714ac | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 150 | 0x6714b0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | exact |
| 151 | 0x6714b4 | *((register, 0x4078, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74700, 1) | exact |
| 152 | 0x6714b4 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 153 | 0x6714b8 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 154 | 0x6714bc | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 155 | 0x6714bc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 156 | 0x6714bc | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 157 | 0x6714c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x6714c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 159 | 0x6714c4 | (unique, 0x23700, 8) = ptradd((register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 160 | 0x6714c8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 161 | 0x6714cc | if ((register, 0x108, 1)) goto (ram, 0x671540, 1) |  | (ram, 0x671540, 1), (register, 0x108, 1) | inferred |
| 162 | 0x6714cc | (unique, 0x100000d3, 8) = copy((register, 0x4078, 8)) | (unique, 0x100000d3, 8) | (register, 0x4078, 8) | inferred |
| 163 | 0x6714d0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 164 | 0x6714d0 | (register, 0x4018, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4018, 8) | (unique, 0x78c00, 4) | inferred |
| 165 | 0x6714d4 | (unique, 0x23700, 8) = ptradd((register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 166 | 0x6714d8 | (unique, 0x23700, 8) = ptradd((register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 167 | 0x6714e0 | (register, 0x4018, 8) = int_mult((register, 0x4018, 8), (const, 0x2, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x2, 8) | inferred |
| 168 | 0x6714e4 | (unique, 0x79a00, 4) = (const, 0x2, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x2, 4), (unique, 0x48f00, 4) | exact |
| 169 | 0x6714e8 | (unique, 0x100000c3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000c3, 8) | (unique, 0x23700, 8) | inferred |
| 170 | 0x6714e8 | (unique, 0x100000db, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000db, 8) | (unique, 0x23700, 8) | inferred |
| 171 | 0x6714e8 | (unique, 0x100000f3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000f3, 8) | (unique, 0x23700, 8) | inferred |
| 172 | 0x6714e8 | (unique, 0x10000137, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000137, 4) | (unique, 0x23d00, 4) | inferred |
| 173 | 0x6714e8 | (unique, 0x1000013f, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000013f, 4) | (unique, 0x23d00, 4) | inferred |
| 174 | 0x6714ec | (register, 0x4020, 8) = phi((unique, 0x100000c3, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (unique, 0x100000c3, 8), (unique, 0x23700, 8) | inferred |
| 175 | 0x6714ec | (register, 0x4080, 8) = phi((unique, 0x100000db, 8), (unique, 0x100000e3, 8)) | (register, 0x4080, 8) | (unique, 0x100000db, 8), (unique, 0x100000e3, 8) | inferred |
| 176 | 0x6714ec | (register, 0x4088, 8) = phi((unique, 0x100000f3, 8), (unique, 0x100000fb, 8)) | (register, 0x4088, 8) | (unique, 0x100000f3, 8), (unique, 0x100000fb, 8) | inferred |
| 177 | 0x6714ec | (register, 0x4068, 4) = phi((unique, 0x10000137, 4), (unique, 0x1000013b, 4)) | (register, 0x4068, 4) | (unique, 0x10000137, 4), (unique, 0x1000013b, 4) | inferred |
| 178 | 0x6714ec | (unique, 0x10000147, 4) = phi((unique, 0x1000013f, 4), (unique, 0x10000143, 4)) | (unique, 0x10000147, 4) | (unique, 0x1000013f, 4), (unique, 0x10000143, 4) | inferred |
| 179 | 0x6714ec | (register, 0x4078, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x4078, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 180 | 0x6714ec | (register, 0x4070, 4) = copy((unique, 0x10000147, 4)) | (register, 0x4070, 4) | (unique, 0x10000147, 4) | inferred |
| 181 | 0x6714f0 | (register, 0x4088, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 182 | 0x6714f0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 183 | 0x6714f4 | (unique, 0x10000060, 4) = int_mult((register, 0x4070, 4), (const, 0x3, 4)) | (unique, 0x10000060, 4) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 184 | 0x6714f8 | (register, 0x4080, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 185 | 0x6714f8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 186 | 0x6714fc | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (unique, 0x10000060, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (unique, 0x10000060, 4) | exact |
| 187 | 0x671500 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | exact |
| 188 | 0x671504 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 189 | 0x671508 | *((register, 0x4020, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x74700, 1) | exact |
| 190 | 0x671508 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 191 | 0x67150c | (register, 0x4070, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4070, 4) | (unique, 0x49f00, 1) | inferred |
| 192 | 0x67150c | (unique, 0x1000003c, 4) = int_mult((register, 0x4070, 4), (const, 0x3, 4)) | (unique, 0x1000003c, 4) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 193 | 0x671510 | (unique, 0x23d00, 4) = (unique, 0x1000003c, 4) + (register, 0x4030, 4) | (unique, 0x23d00, 4) | (unique, 0x1000003c, 4), (register, 0x4030, 4) | exact |
| 194 | 0x671510 | (register, 0x4030, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4030, 4) | (unique, 0x49f00, 1) | inferred |
| 195 | 0x671514 | (unique, 0x23d00, 4) = (unique, 0x10000060, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x10000060, 4), (unique, 0x23d00, 4) | exact |
| 196 | 0x671518 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | exact |
| 197 | 0x67151c | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 198 | 0x671520 | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 199 | 0x671524 | (unique, 0xbc00, 8) = ptradd((register, 0x4020, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4020, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 200 | 0x671524 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 201 | 0x671524 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 202 | 0x671528 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 203 | 0x671530 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 204 | 0x671530 | if ((unique, 0x31300, 1)) goto (ram, 0x6714ec, 1) |  | (ram, 0x6714ec, 1), (unique, 0x31300, 1) | inferred |
| 205 | 0x671530 | (unique, 0x100000e3, 8) = copy((register, 0x4080, 8)) | (unique, 0x100000e3, 8) | (register, 0x4080, 8) | inferred |
| 206 | 0x671530 | (unique, 0x100000fb, 8) = copy((register, 0x4088, 8)) | (unique, 0x100000fb, 8) | (register, 0x4088, 8) | inferred |
| 207 | 0x671530 | (unique, 0x1000013b, 4) = copy((register, 0x4070, 4)) | (unique, 0x1000013b, 4) | (register, 0x4070, 4) | inferred |
| 208 | 0x671530 | (unique, 0x10000143, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000143, 4) | (unique, 0x23d00, 4) | inferred |
| 209 | 0x671534 | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x1, 8) | inferred |
| 210 | 0x671538 | (unique, 0x24100, 8) = ptradd((register, 0x4078, 8), (unique, 0x100000b3, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4078, 8), (unique, 0x100000b3, 8), (const, 0x1, 8) | inferred |
| 211 | 0x671538 | (unique, 0x100000b3, 8) = (register, 0x4018, 8) + (const, 0x4, 8) | (unique, 0x100000b3, 8) | (register, 0x4018, 8), (const, 0x4, 8) | exact |
| 212 | 0x671540 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 213 | 0x671540 | (register, 0x4078, 8) = phi((unique, 0x100000d3, 8), (unique, 0x24100, 8)) | (register, 0x4078, 8) | (unique, 0x100000d3, 8), (unique, 0x24100, 8) | inferred |
| 214 | 0x671540 | (register, 0x4068, 4) = phi((unique, 0x23d00, 4), (register, 0x4070, 4)) | (register, 0x4068, 4) | (unique, 0x23d00, 4), (register, 0x4070, 4) | inferred |
| 215 | 0x671540 | (register, 0x4070, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4070, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 216 | 0x671540 | (unique, 0x10000064, 4) = int_mult((register, 0x4070, 4), (const, 0x3, 4)) | (unique, 0x10000064, 4) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 217 | 0x671544 | (unique, 0x4fd00, 4) = int_mult((register, 0x4070, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x4070, 4), (const, 0x4, 4) | inferred |
| 218 | 0x671548 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (unique, 0x10000064, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (unique, 0x10000064, 4) | exact |
| 219 | 0x67154c | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x7, 4) | exact |
| 220 | 0x671550 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | exact |
| 221 | 0x671554 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 222 | 0x671558 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 223 | 0x67155c | *((register, 0x4060, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74700, 1) | exact |
| 224 | 0x67155c | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 225 | 0x671560 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 226 | 0x671560 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 227 | 0x671560 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 228 | 0x671564 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x671564 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 230 | 0x671568 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x2, 8) | exact |
| 231 | 0x67156c | (register, 0x4058, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 232 | 0x671570 | (unique, 0x2800, 1) = int_sless((register, 0x4058, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (register, 0x4058, 4), (unique, 0x48f00, 4) | inferred |
| 233 | 0x671570 | if ((unique, 0x2800, 1)) goto (ram, 0x67136c, 1) |  | (ram, 0x67136c, 1), (unique, 0x2800, 1) | inferred |
| 234 | 0x671578 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x67134c\n0x671358"]
    BB1["Block 1\n0x67135c\n0x671368"]
    BB2["Block 2\n0x67136c\n0x6713d4"]
    BB3["Block 3\n0x6713d8\n0x6713f0"]
    BB4["Block 4\n0x6713f4\n0x671438"]
    BB5["Block 5\n0x67143c\n0x671444"]
    BB6["Block 6\n0x671448\n0x6714cc"]
    BB7["Block 7\n0x6714d0\n0x6714e8"]
    BB8["Block 8\n0x6714ec\n0x671530"]
    BB9["Block 9\n0x671534\n0x67153c"]
    BB10["Block 10\n0x671540\n0x671570"]
    BB11["Block 11\n0x671574\n0x671578"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67134c | 0x671358 | 0 | 2 |
| 1 | 0x67135c | 0x671368 | 1 | 1 |
| 2 | 0x67136c | 0x6713d4 | 2 | 2 |
| 3 | 0x6713d8 | 0x6713f0 | 1 | 1 |
| 4 | 0x6713f4 | 0x671438 | 2 | 2 |
| 5 | 0x67143c | 0x671444 | 1 | 1 |
| 6 | 0x671448 | 0x6714cc | 2 | 2 |
| 7 | 0x6714d0 | 0x6714e8 | 1 | 1 |
| 8 | 0x6714ec | 0x671530 | 2 | 2 |
| 9 | 0x671534 | 0x67153c | 1 | 1 |
| 10 | 0x671540 | 0x671570 | 2 | 2 |
| 11 | 0x671574 | 0x671578 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x67134c\n0x67135b"]
    BB1["Block 1\n0x67135c\n0x67136b"]
    BB2["Block 2\n0x67136c\n0x6713d7"]
    BB3["Block 3\n0x6713d8\n0x6713f3"]
    BB4["Block 4\n0x6713f4\n0x67143b"]
    BB5["Block 5\n0x67143c\n0x671447"]
    BB6["Block 6\n0x671448\n0x6714cf"]
    BB7["Block 7\n0x6714d0\n0x6714eb"]
    BB8["Block 8\n0x6714ec\n0x671533"]
    BB9["Block 9\n0x671534\n0x67153f"]
    BB10["Block 10\n0x671540\n0x671573"]
    BB11["Block 11\n0x671574\n0x67157b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67134c | 0x67135b | 4 |
| 1 | 0x67135c | 0x67136b | 4 |
| 2 | 0x67136c | 0x6713d7 | 27 |
| 3 | 0x6713d8 | 0x6713f3 | 7 |
| 4 | 0x6713f4 | 0x67143b | 18 |
| 5 | 0x67143c | 0x671447 | 3 |
| 6 | 0x671448 | 0x6714cf | 34 |
| 7 | 0x6714d0 | 0x6714eb | 7 |
| 8 | 0x6714ec | 0x671533 | 18 |
| 9 | 0x671534 | 0x67153f | 3 |
| 10 | 0x671540 | 0x671573 | 13 |
| 11 | 0x671574 | 0x67157b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | compptr | jpeg_component_info * |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | output_data_ptr | JSAMPARRAY * |
| parameter | input_data | typedef JSAMPARRAY JSAMPROW * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4080, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4078, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bc50` | — | — | INDIRECTION | No | Yes |
| `0x8de340` | — | — | DATA | No | Yes |
| `0x670e44` | jinit_upsampler | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | h2v2_fancy_upsample | — | WRITE | Yes | Yes |
