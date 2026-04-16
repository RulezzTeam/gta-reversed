# Function: `h2v1_upsample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67124c` |
| **Signature** | `void h2v1_upsample(j_decompress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY * output_data_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x67124c` .. `0x67134b` |

## Function Metadata

**Comment:**

JDSAMPLE.C:233
DWARF DIE: c98d75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67124c
 * Signature: void h2v1_upsample(j_decompress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY * output_data_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef JSAMPROW JSAMPLE * | typedef JSAMPROW JSAMPLE
 * TYPE: JSAMPLE * | JSAMPLE
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: typedef JSAMPLE uchar | typedef JSAMPLE uchar
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: JSAMPARRAY * | JSAMPARRAY
 */

/* JDSAMPLE.C:233
   DWARF DIE: c98d75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void h2v1_upsample(j_decompress_ptr cinfo,jpeg_component_info *compptr,JSAMPARRAY input_data,
                  JSAMPARRAY *output_data_ptr)

{
  ulong uVar1;
  JSAMPLE *pJVar2;
  JSAMPLE *pJVar3;
  JSAMPLE *pJVar4;
  JSAMPARRAY ppJVar5;
  long lVar6;
  int iVar7;
  JSAMPROW pJVar8;
  JSAMPROW pJVar9;
  JSAMPLE *pJVar10;
  JSAMPLE *pJVar11;
  ulong uVar12;
  ulong uVar13;
  JSAMPLE JVar15;
  undefined8 uVar14;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
                    /* Unresolved local var: int inrow@[???]
                       Unresolved local var: JSAMPARRAY output_data@[???]
                       Unresolved local var: JSAMPROW outptr@[???]
                       Unresolved local var: JSAMPROW inptr@[???]
                       Unresolved local var: JSAMPROW outend@[???]
                       Unresolved local var: JSAMPLE invalue@[???] */
  iVar7 = cinfo->max_v_samp_factor;
  if (0 < iVar7) {
    ppJVar5 = *output_data_ptr;
    lVar6 = 0;
    do {
      if (cinfo->output_width != 0) {
        pJVar10 = ppJVar5[lVar6];
        pJVar8 = input_data[lVar6];
        pJVar3 = pJVar10 + cinfo->output_width;
        pJVar11 = pJVar3;
        if (pJVar3 <= pJVar10 + 2) {
          pJVar11 = pJVar10 + 2;
        }
        uVar1 = ((ulong)(pJVar11 + (-1 - (long)pJVar10)) >> 1) + 1;
        pJVar11 = pJVar10;
        if ((uVar1 < 0x20) || (uVar12 = uVar1 & 0xffffffffffffffe0, uVar12 == 0)) {
LAB_00671320:
          do {
            JVar15 = *pJVar8;
            *pJVar11 = JVar15;
            pJVar11[1] = JVar15;
            pJVar11 = pJVar11 + 2;
            pJVar8 = pJVar8 + 1;
          } while (pJVar11 < pJVar3);
        }
        else {
          pJVar2 = pJVar10 + 2;
          pJVar4 = pJVar3;
          if (pJVar3 <= pJVar2) {
            pJVar4 = pJVar2;
          }
          if ((pJVar10 < pJVar8 + ((ulong)(pJVar4 + (-1 - (long)pJVar10)) >> 1) + 1) &&
             (pJVar8 < pJVar2 + ((ulong)(pJVar4 + (-1 - (long)pJVar10)) & 0xfffffffffffffffe)))
          goto LAB_00671320;
          pJVar11 = pJVar10 + uVar12 * 2;
          pJVar10 = pJVar10 + 0x20;
          pJVar9 = pJVar8 + 0x10;
          uVar13 = uVar12;
          do {
            uVar16 = *(undefined8 *)(pJVar9 + -8);
            uVar14 = *(undefined8 *)(pJVar9 + -0x10);
            uVar18 = *(undefined8 *)(pJVar9 + 8);
            uVar17 = *(undefined8 *)pJVar9;
            uVar13 = uVar13 - 0x20;
            pJVar9 = pJVar9 + 0x20;
            pJVar10[-0x20] = (JSAMPLE)uVar14;
            pJVar10[-0x1f] = (JSAMPLE)uVar14;
            JVar15 = (JSAMPLE)((ulong)uVar14 >> 8);
            pJVar10[-0x1e] = JVar15;
            pJVar10[-0x1d] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar14 >> 0x10);
            pJVar10[-0x1c] = JVar15;
            pJVar10[-0x1b] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar14 >> 0x18);
            pJVar10[-0x1a] = JVar15;
            pJVar10[-0x19] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar14 >> 0x20);
            pJVar10[-0x18] = JVar15;
            pJVar10[-0x17] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar14 >> 0x28);
            pJVar10[-0x16] = JVar15;
            pJVar10[-0x15] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar14 >> 0x30);
            pJVar10[-0x14] = JVar15;
            pJVar10[-0x13] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar14 >> 0x38);
            pJVar10[-0x12] = JVar15;
            pJVar10[-0x11] = JVar15;
            pJVar10[-0x10] = (JSAMPLE)uVar16;
            pJVar10[-0xf] = (JSAMPLE)uVar16;
            JVar15 = (JSAMPLE)((ulong)uVar16 >> 8);
            pJVar10[-0xe] = JVar15;
            pJVar10[-0xd] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar16 >> 0x10);
            pJVar10[-0xc] = JVar15;
            pJVar10[-0xb] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar16 >> 0x18);
            pJVar10[-10] = JVar15;
            pJVar10[-9] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar16 >> 0x20);
            pJVar10[-8] = JVar15;
            pJVar10[-7] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar16 >> 0x28);
            pJVar10[-6] = JVar15;
            pJVar10[-5] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar16 >> 0x30);
            pJVar10[-4] = JVar15;
            pJVar10[-3] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar16 >> 0x38);
            pJVar10[-2] = JVar15;
            pJVar10[-1] = JVar15;
            *pJVar10 = (JSAMPLE)uVar17;
            pJVar10[1] = (JSAMPLE)uVar17;
            JVar15 = (JSAMPLE)((ulong)uVar17 >> 8);
            pJVar10[2] = JVar15;
            pJVar10[3] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar17 >> 0x10);
            pJVar10[4] = JVar15;
            pJVar10[5] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar17 >> 0x18);
            pJVar10[6] = JVar15;
            pJVar10[7] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar17 >> 0x20);
            pJVar10[8] = JVar15;
            pJVar10[9] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar17 >> 0x28);
            pJVar10[10] = JVar15;
            pJVar10[0xb] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar17 >> 0x30);
            pJVar10[0xc] = JVar15;
            pJVar10[0xd] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar17 >> 0x38);
            pJVar10[0xe] = JVar15;
            pJVar10[0xf] = JVar15;
            pJVar10[0x10] = (JSAMPLE)uVar18;
            pJVar10[0x11] = (JSAMPLE)uVar18;
            JVar15 = (JSAMPLE)((ulong)uVar18 >> 8);
            pJVar10[0x12] = JVar15;
            pJVar10[0x13] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar18 >> 0x10);
            pJVar10[0x14] = JVar15;
            pJVar10[0x15] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar18 >> 0x18);
            pJVar10[0x16] = JVar15;
            pJVar10[0x17] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar18 >> 0x20);
            pJVar10[0x18] = JVar15;
            pJVar10[0x19] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar18 >> 0x28);
            pJVar10[0x1a] = JVar15;
            pJVar10[0x1b] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar18 >> 0x30);
            pJVar10[0x1c] = JVar15;
            pJVar10[0x1d] = JVar15;
            JVar15 = (JSAMPLE)((ulong)uVar18 >> 0x38);
            pJVar10[0x1e] = JVar15;
            pJVar10[0x1f] = JVar15;
            pJVar10 = pJVar10 + 0x40;
          } while (uVar13 != 0);
          pJVar8 = pJVar8 + uVar12;
          if (uVar1 != uVar12) goto LAB_00671320;
        }
        iVar7 = cinfo->max_v_samp_factor;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < iVar7);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67124c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x67124c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x671254` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x671254` | **CBRANCH** | `` | `(ram, 0x671348, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x671258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 5 | `0x67125c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x671260` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x671260` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x671260` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x671260` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x671260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x671264` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x671264` | **CBRANCH** | `` | `(ram, 0x67133c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x671268` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x671268` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x67126c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x67126c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x671270` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x671274` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x67127c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 20 | `0x67127c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x67127c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000019a, 8), (unique, 0x100001a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x67127c` | **COPY** | `(unique, 0x1000019a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 23 | `0x67127c` | **COPY** | `(unique, 0x100001a2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x671284` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x3b500, 8), (unique, 0x1000008a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x671284` | **INT_SUB** | `(unique, 0x1000008a, 8)` | `(const, 0xffffffffffffffff, 8), (unique, 0x100001f2, 8)` | Integer subtraction |
| 26 | `0x671284` | **CAST** | `(unique, 0x100001f2, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 27 | `0x671288` | **INT_RIGHT** | `(register, 0x4068, 8)` | `(unique, 0x100001fa, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 28 | `0x671288` | **CAST** | `(unique, 0x100001fa, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 29 | `0x67128c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 30 | `0x671290` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 31 | `0x671294` | **CBRANCH** | `` | `(ram, 0x671320, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x671294` | **COPY** | `(unique, 0x100001aa, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 33 | `0x671294` | **COPY** | `(unique, 0x100001d2, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 34 | `0x671298` | **INT_AND** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 35 | `0x67129c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x67129c` | **CBRANCH** | `` | `(ram, 0x671320, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x67129c` | **COPY** | `(unique, 0x100001b2, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 38 | `0x6712a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6712a8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 40 | `0x6712a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6712a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000018a, 8), (unique, 0x10000192, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6712a8` | **COPY** | `(unique, 0x1000018a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 43 | `0x6712a8` | **COPY** | `(unique, 0x10000192, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 44 | `0x6712b0` | **PTRADD** | `(register, 0x4080, 8)` | `(unique, 0x3b500, 8), (unique, 0x10000092, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6712b0` | **INT_SUB** | `(unique, 0x10000092, 8)` | `(const, 0xffffffffffffffff, 8), (unique, 0x10000202, 8)` | Integer subtraction |
| 46 | `0x6712b0` | **CAST** | `(unique, 0x10000202, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 47 | `0x6712b4` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(unique, 0x1000020a, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x6712b4` | **CAST** | `(unique, 0x1000020a, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 49 | `0x6712b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (unique, 0x1000009a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6712b8` | **INT_ADD** | `(unique, 0x1000009a, 8)` | `(unique, 0x8a00, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x6712bc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 52 | `0x6712c0` | **CBRANCH** | `` | `(ram, 0x6712d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6712c4` | **INT_AND** | `(register, 0x4080, 8)` | `(unique, 0x10000212, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 54 | `0x6712c4` | **CAST** | `(unique, 0x10000212, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 55 | `0x6712c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6712cc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4058, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 57 | `0x6712d0` | **CBRANCH** | `` | `(ram, 0x671320, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6712d0` | **COPY** | `(unique, 0x100001ba, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 59 | `0x6712d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6712d8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer multiplication |
| 61 | `0x6712d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6712dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6712e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6712e4` | **COPY** | `(unique, 0x100001ea, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 65 | `0x6712e8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6712e8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 67 | `0x6712e8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 68 | `0x6712e8` | **PTRADD** | `(unique, 0x10000000, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6712e8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 70 | `0x6712e8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000232, 8)` | Load value from memory address |
| 71 | `0x6712e8` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6712e8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6712e8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6712e8` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100001ea, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6712e8` | **CAST** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 76 | `0x6712e8` | **CAST** | `(unique, 0x10000222, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 77 | `0x6712e8` | **CAST** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 78 | `0x6712e8` | **CAST** | `(unique, 0x10000232, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 79 | `0x6712ec` | **PTRADD** | `(register, 0x4090, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6712f0` | **INT_SUB** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x20, 8)` | Integer subtraction |
| 81 | `0x6712f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4090, 8), (register, 0x5000, 1)` | Store value to memory address |
| 83 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5000, 1)` | Store value to memory address |
| 85 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1)` | Store value to memory address |
| 87 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1)` | Store value to memory address |
| 89 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1)` | Store value to memory address |
| 91 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1)` | Store value to memory address |
| 93 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1)` | Store value to memory address |
| 95 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1)` | Store value to memory address |
| 97 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1)` | Store value to memory address |
| 99 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1)` | Store value to memory address |
| 101 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1)` | Store value to memory address |
| 103 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1)` | Store value to memory address |
| 105 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1)` | Store value to memory address |
| 107 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1)` | Store value to memory address |
| 109 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1)` | Store value to memory address |
| 111 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1)` | Store value to memory address |
| 113 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1)` | Store value to memory address |
| 115 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1)` | Store value to memory address |
| 117 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1)` | Store value to memory address |
| 119 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1)` | Store value to memory address |
| 121 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1)` | Store value to memory address |
| 123 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1)` | Store value to memory address |
| 125 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1)` | Store value to memory address |
| 127 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1)` | Store value to memory address |
| 129 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1)` | Store value to memory address |
| 131 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1)` | Store value to memory address |
| 133 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1)` | Store value to memory address |
| 135 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1)` | Store value to memory address |
| 137 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1)` | Store value to memory address |
| 139 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1)` | Store value to memory address |
| 141 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1)` | Store value to memory address |
| 143 | `0x671300` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x671300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1)` | Store value to memory address |
| 145 | `0x671300` | **SUBPIECE** | `(register, 0x5000, 1)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x671300` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x100000aa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x671300` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x100000b2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x671300` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x100000ba, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x671300` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x100000c2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x671300` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x100000ca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x671300` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x100000d2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x671300` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x100000da, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x671300` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x671300` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x100000e2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x671300` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x100000ea, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x671300` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x100000f2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x671300` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x100000fa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x671300` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x10000102, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x671300` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x1000010a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x671300` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x10000112, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x671300` | **INT_RIGHT** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000023a, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 162 | `0x671300` | **INT_RIGHT** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000242, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 163 | `0x671300` | **INT_RIGHT** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000024a, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 164 | `0x671300` | **INT_RIGHT** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000252, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 165 | `0x671300` | **INT_RIGHT** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000025a, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x671300` | **INT_RIGHT** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000262, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 167 | `0x671300` | **INT_RIGHT** | `(unique, 0x100000da, 8)` | `(unique, 0x1000026a, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 168 | `0x671300` | **INT_RIGHT** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000272, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 169 | `0x671300` | **INT_RIGHT** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000027a, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x671300` | **INT_RIGHT** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000282, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x671300` | **INT_RIGHT** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000028a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 172 | `0x671300` | **INT_RIGHT** | `(unique, 0x10000102, 8)` | `(unique, 0x10000292, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x671300` | **INT_RIGHT** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000029a, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 174 | `0x671300` | **INT_RIGHT** | `(unique, 0x10000112, 8)` | `(unique, 0x100002a2, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 175 | `0x671300` | **CAST** | `(unique, 0x1000023a, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 176 | `0x671300` | **CAST** | `(unique, 0x10000242, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 177 | `0x671300` | **CAST** | `(unique, 0x1000024a, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 178 | `0x671300` | **CAST** | `(unique, 0x10000252, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 179 | `0x671300` | **CAST** | `(unique, 0x1000025a, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 180 | `0x671300` | **CAST** | `(unique, 0x10000262, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 181 | `0x671300` | **CAST** | `(unique, 0x1000026a, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 182 | `0x671300` | **CAST** | `(unique, 0x10000272, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 183 | `0x671300` | **CAST** | `(unique, 0x1000027a, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 184 | `0x671300` | **CAST** | `(unique, 0x10000282, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 185 | `0x671300` | **CAST** | `(unique, 0x1000028a, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 186 | `0x671300` | **CAST** | `(unique, 0x10000292, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 187 | `0x671300` | **CAST** | `(unique, 0x1000029a, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 188 | `0x671300` | **CAST** | `(unique, 0x100002a2, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 189 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5040, 1)` | Store value to memory address |
| 190 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1)` | Store value to memory address |
| 192 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 194 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 196 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1)` | Store value to memory address |
| 198 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1)` | Store value to memory address |
| 200 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 202 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 204 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 206 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 208 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 210 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 212 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1)` | Store value to memory address |
| 214 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1)` | Store value to memory address |
| 216 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 218 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 220 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1)` | Store value to memory address |
| 222 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1)` | Store value to memory address |
| 224 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1)` | Store value to memory address |
| 226 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1)` | Store value to memory address |
| 228 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1)` | Store value to memory address |
| 230 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1)` | Store value to memory address |
| 232 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1)` | Store value to memory address |
| 234 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1)` | Store value to memory address |
| 236 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1)` | Store value to memory address |
| 238 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1)` | Store value to memory address |
| 240 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1)` | Store value to memory address |
| 242 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1)` | Store value to memory address |
| 244 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504e, 1)` | Store value to memory address |
| 246 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504e, 1)` | Store value to memory address |
| 248 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1)` | Store value to memory address |
| 250 | `0x671304` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x671304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1)` | Store value to memory address |
| 252 | `0x671304` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x671304` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x1000011a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x671304` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x10000122, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x671304` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x1000012a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x671304` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x10000132, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x671304` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x1000013a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x671304` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x10000142, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 259 | `0x671304` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x1000014a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x671304` | **SUBPIECE** | `(register, 0x5048, 1)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x671304` | **SUBPIECE** | `(register, 0x5049, 1)` | `(unique, 0x10000152, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x671304` | **SUBPIECE** | `(register, 0x504a, 1)` | `(unique, 0x1000015a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x671304` | **SUBPIECE** | `(register, 0x504b, 1)` | `(unique, 0x10000162, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x671304` | **SUBPIECE** | `(register, 0x504c, 1)` | `(unique, 0x1000016a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x671304` | **SUBPIECE** | `(register, 0x504d, 1)` | `(unique, 0x10000172, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x671304` | **SUBPIECE** | `(register, 0x504e, 1)` | `(unique, 0x1000017a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 267 | `0x671304` | **SUBPIECE** | `(register, 0x504f, 1)` | `(unique, 0x10000182, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x671304` | **INT_RIGHT** | `(unique, 0x1000011a, 8)` | `(unique, 0x100002aa, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 269 | `0x671304` | **INT_RIGHT** | `(unique, 0x10000122, 8)` | `(unique, 0x100002b2, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 270 | `0x671304` | **INT_RIGHT** | `(unique, 0x1000012a, 8)` | `(unique, 0x100002ba, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 271 | `0x671304` | **INT_RIGHT** | `(unique, 0x10000132, 8)` | `(unique, 0x100002c2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 272 | `0x671304` | **INT_RIGHT** | `(unique, 0x1000013a, 8)` | `(unique, 0x100002ca, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 273 | `0x671304` | **INT_RIGHT** | `(unique, 0x10000142, 8)` | `(unique, 0x100002d2, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 274 | `0x671304` | **INT_RIGHT** | `(unique, 0x1000014a, 8)` | `(unique, 0x100002da, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 275 | `0x671304` | **INT_RIGHT** | `(unique, 0x10000152, 8)` | `(unique, 0x100002e2, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 276 | `0x671304` | **INT_RIGHT** | `(unique, 0x1000015a, 8)` | `(unique, 0x100002ea, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 277 | `0x671304` | **INT_RIGHT** | `(unique, 0x10000162, 8)` | `(unique, 0x100002f2, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 278 | `0x671304` | **INT_RIGHT** | `(unique, 0x1000016a, 8)` | `(unique, 0x100002fa, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 279 | `0x671304` | **INT_RIGHT** | `(unique, 0x10000172, 8)` | `(unique, 0x10000302, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 280 | `0x671304` | **INT_RIGHT** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000030a, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x671304` | **INT_RIGHT** | `(unique, 0x10000182, 8)` | `(unique, 0x10000312, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 282 | `0x671304` | **CAST** | `(unique, 0x100002aa, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 283 | `0x671304` | **CAST** | `(unique, 0x100002b2, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 284 | `0x671304` | **CAST** | `(unique, 0x100002ba, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 285 | `0x671304` | **CAST** | `(unique, 0x100002c2, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 286 | `0x671304` | **CAST** | `(unique, 0x100002ca, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 287 | `0x671304` | **CAST** | `(unique, 0x100002d2, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 288 | `0x671304` | **CAST** | `(unique, 0x100002da, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 289 | `0x671304` | **CAST** | `(unique, 0x100002e2, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 290 | `0x671304` | **CAST** | `(unique, 0x100002ea, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 291 | `0x671304` | **CAST** | `(unique, 0x100002f2, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 292 | `0x671304` | **CAST** | `(unique, 0x100002fa, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 293 | `0x671304` | **CAST** | `(unique, 0x10000302, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 294 | `0x671304` | **CAST** | `(unique, 0x1000030a, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 295 | `0x671304` | **CAST** | `(unique, 0x10000312, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 296 | `0x671308` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x67130c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 298 | `0x67130c` | **CBRANCH** | `` | `(ram, 0x6712e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 299 | `0x671310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Integer inequality comparison (!=) |
| 300 | `0x67131c` | **CBRANCH** | `` | `(ram, 0x671338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 301 | `0x67131c` | **COPY** | `(unique, 0x100001c2, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 302 | `0x671320` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x671320` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 304 | `0x671320` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100001aa, 8), (unique, 0x100001b2, 8), (unique, 0x100001ba...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x671320` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100001d2, 8), (unique, 0x100001d2, 8), (unique, 0x100001d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x671324` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 307 | `0x671328` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x671328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 309 | `0x67132c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x671330` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 311 | `0x671334` | **CBRANCH** | `` | `(ram, 0x671320, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 312 | `0x671334` | **COPY** | `(unique, 0x100001ca, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 313 | `0x671338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x671338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x67133c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 316 | `0x67133c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x671340` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 318 | `0x671344` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 319 | `0x671344` | **CBRANCH** | `` | `(ram, 0x671260, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 320 | `0x671348` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pJVar9 | (unique, 0x23700, 8) | ? | — | 180 | 638 | 458 |
| pJVar9 | (unique, 0x23700, 8) | ? | — | 198 | 638 | 440 |
| pJVar9 | (register, 0x4058, 8) | ? | — | 185 | 928 | 743 |
| pJVar10 | (unique, 0x23700, 8) | ? | — | 173 | 644 | 471 |
| pJVar10 | (unique, 0x23700, 8) | ? | — | 341 | 644 | 303 |
| pJVar10 | (register, 0x4060, 8) | ? | — | 193 | 644 | 451 |
| pJVar10 | (register, 0x4060, 8) | ? | — | 27 | 922 | 895 |
| pJVar11 | (unique, 0x23700, 8) | ? | — | 372 | 642 | 270 |
| pJVar11 | (unique, 0x24100, 8) | ? | — | 166 | 642 | 476 |
| pJVar11 | (unique, 0x3b500, 8) | ? | — | 63 | 544 | 481 |
| pJVar11 | (unique, 0x1000019a, 8) | ? | — | 544 | 909 | 365 |
| pJVar11 | (unique, 0x100001a2, 8) | ? | — | 544 | 910 | 366 |
| pJVar11 | (unique, 0x100001d2, 8) | ? | — | 642 | 916 | 274 |
| pJVar11 | (register, 0x4060, 8) | ? | — | 365 | 642 | 277 |
| uVar12 | (register, 0x4070, 8) | ? | — | 84 | 919 | 835 |
| uVar13 | (unique, 0x100001ea, 8) | ? | — | 673 | 919 | 246 |
| uVar13 | (register, 0x4088, 8) | ? | — | 194 | 673 | 479 |
| uVar13 | (register, 0x4088, 8) | ? | — | 194 | 673 | 479 |
| uVar14 | (register, 0x5000, 8) | ? | — | 414 | 935 | 521 |
| JVar15 | (unique, 0x49f00, 1) | ? | — | 361 | 368 | 7 |
| JVar15 | (register, 0x5001, 1) | ? | — | 213 | 686 | 473 |
| JVar15 | (register, 0x5002, 1) | ? | — | 217 | 687 | 470 |
| JVar15 | (register, 0x5003, 1) | ? | — | 221 | 688 | 467 |
| JVar15 | (register, 0x5004, 1) | ? | — | 225 | 689 | 464 |
| JVar15 | (register, 0x5005, 1) | ? | — | 229 | 690 | 461 |
| JVar15 | (register, 0x5006, 1) | ? | — | 233 | 691 | 458 |
| JVar15 | (register, 0x5007, 1) | ? | — | 237 | 692 | 455 |
| JVar15 | (register, 0x5009, 1) | ? | — | 245 | 700 | 455 |
| JVar15 | (register, 0x500a, 1) | ? | — | 249 | 701 | 452 |
| JVar15 | (register, 0x500b, 1) | ? | — | 253 | 702 | 449 |
| JVar15 | (register, 0x500c, 1) | ? | — | 257 | 703 | 446 |
| JVar15 | (register, 0x500d, 1) | ? | — | 261 | 704 | 443 |
| JVar15 | (register, 0x500e, 1) | ? | — | 265 | 705 | 440 |
| JVar15 | (register, 0x500f, 1) | ? | — | 269 | 706 | 437 |
| JVar15 | (register, 0x5041, 1) | ? | — | 278 | 766 | 488 |
| JVar15 | (register, 0x5042, 1) | ? | — | 282 | 767 | 485 |
| JVar15 | (register, 0x5043, 1) | ? | — | 286 | 768 | 482 |
| JVar15 | (register, 0x5044, 1) | ? | — | 290 | 769 | 479 |
| JVar15 | (register, 0x5045, 1) | ? | — | 294 | 770 | 476 |
| JVar15 | (register, 0x5046, 1) | ? | — | 298 | 771 | 473 |
| JVar15 | (register, 0x5047, 1) | ? | — | 302 | 772 | 470 |
| JVar15 | (register, 0x5049, 1) | ? | — | 310 | 780 | 470 |
| JVar15 | (register, 0x504a, 1) | ? | — | 314 | 781 | 467 |
| JVar15 | (register, 0x504b, 1) | ? | — | 318 | 782 | 464 |
| JVar15 | (register, 0x504c, 1) | ? | — | 322 | 783 | 461 |
| JVar15 | (register, 0x504d, 1) | ? | — | 326 | 784 | 458 |
| JVar15 | (register, 0x504e, 1) | ? | — | 330 | 785 | 455 |
| JVar15 | (register, 0x504f, 1) | ? | — | 334 | 786 | 452 |
| uVar16 | (register, 0x5008, 8) | ? | — | 413 | 942 | 529 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 68 | 351 | 283 |
| pJVar2 | (unique, 0x23700, 8) | ? | — | 90 | 908 | 818 |
| pJVar3 | (unique, 0x24100, 8) | ? | — | 36 | 909 | 873 |
| pJVar4 | (unique, 0x3b500, 8) | ? | — | 110 | 540 | 430 |
| pJVar4 | (unique, 0x1000018a, 8) | ? | — | 540 | 907 | 367 |
| pJVar4 | (unique, 0x10000192, 8) | ? | — | 540 | 908 | 368 |
| ppJVar5 | (register, 0x4040, 8) | ? | — | 16 | 873 | 857 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 393 | 628 | 235 |
| lVar6 | (register, 0x4048, 8) | ? | — | 393 | 874 | 481 |
| lVar6 | (register, 0x4048, 8) | ? | — | 17 | 628 | 611 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 1 | 846 | 845 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 388 | 847 | 459 |
| iVar7 | (register, 0x4050, 4) | ? | — | 846 | 847 | 1 |
| iVar7 | (register, 0x4050, 4) | ? | — | 397 | 847 | 450 |
| pJVar8 | (unique, 0x100001aa, 8) | ? | — | 636 | 911 | 275 |
| pJVar8 | (unique, 0x100001b2, 8) | ? | — | 636 | 912 | 276 |
| pJVar8 | (unique, 0x100001ba, 8) | ? | — | 636 | 913 | 277 |
| pJVar8 | (unique, 0x100001c2, 8) | ? | — | 636 | 914 | 278 |
| pJVar8 | (unique, 0x100001ca, 8) | ? | — | 636 | 915 | 279 |
| pJVar8 | (register, 0x4058, 8) | ? | — | 360 | 636 | 276 |
| pJVar8 | (register, 0x4058, 8) | ? | — | 32 | 913 | 881 |
| compptr | (register, 0x4008, 8) | ? | — | — | — | — |
| cinfo | (register, 0x4000, 8) | ? | — | 871 | 878 | 7 |
| output_data_ptr | (register, 0x4018, 8) | ? | — | 16 | 16 | 0 |
| uVar17 | (register, 0x5040, 8) | ? | — | 419 | 949 | 530 |
| input_data | (register, 0x4010, 8) | ? | — | 874 | 874 | 0 |
| uVar18 | (register, 0x5048, 8) | ? | — | 418 | 956 | 538 |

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
| pJVar9 | (register, 0x4058, 8) | 0x6712e8 | PTRADD@0x6712e8, PTRADD@0x6712e8, PTRADD@0x6712e8, CAST@0x6712e8, PTRADD@0x6712f4 |
| pJVar10 | (register, 0x4060, 8) | 0x6712e8 | PTRADD@0x6712ec, PTRADD@0x671300, PTRADD@0x671300, PTRADD@0x671300, PTRADD@0x671300, PT... |
| pJVar11 | (unique, 0x3b500, 8) | 0x67127c | PTRADD@0x671284 |
| pJVar11 | (register, 0x4060, 8) | 0x671320 | STORE@0x671324, PTRADD@0x671328, PTRADD@0x67132c |
| uVar13 | (register, 0x4088, 8) | 0x6712e8 | INT_SUB@0x6712f0 |
| pJVar4 | (unique, 0x3b500, 8) | 0x6712a8 | PTRADD@0x6712b0 |
| lVar6 | (register, 0x4048, 8) | 0x671260 | PTRADD@0x671268, PTRADD@0x67126c, INT_ADD@0x67133c |
| iVar7 | (register, 0x4050, 4) | 0x671260 | MULTIEQUAL@0x67133c |
| iVar7 | (register, 0x4050, 4) | 0x67133c | MULTIEQUAL@0x671260, INT_SEXT@0x671340 |
| pJVar8 | (register, 0x4058, 8) | 0x671320 | PTRADD@0x671320, LOAD@0x671320 |

### SSA Def-Use Graph

Nodes: 76 | Edges: 312

## Decompiler AST

Nodes: 661 | Edges: 660

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67124c | — |
| block_1 | BlockNode | B1 | 0x671258 | — |
| block_2 | BlockNode | B2 | 0x671260 | — |
| block_3 | BlockNode | B3 | 0x671268 | — |
| block_4 | BlockNode | B4 | 0x67127c | — |
| block_5 | BlockNode | B5 | 0x67127c | — |
| block_6 | BlockNode | B6 | 0x671298 | — |
| block_7 | BlockNode | B7 | 0x6712a0 | — |
| block_8 | BlockNode | B8 | 0x6712a8 | — |
| block_9 | BlockNode | B9 | 0x6712a8 | — |
| block_10 | BlockNode | B10 | 0x6712c4 | — |
| block_11 | BlockNode | B11 | 0x6712d4 | — |
| block_12 | BlockNode | B12 | 0x6712e8 | — |
| block_13 | BlockNode | B13 | 0x671310 | — |
| block_14 | BlockNode | B14 | 0x671320 | — |
| block_15 | BlockNode | B15 | 0x671338 | — |
| block_16 | BlockNode | B16 | 0x67133c | — |
| block_17 | BlockNode | B17 | 0x671348 | — |
| stmt_0 | StmtNode | load | 0x67124c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67124c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x671254 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x671254 | 3 |
| expr_7 | ExprNode | None (ram, 0x671348, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x671258 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x67125c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x671260 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x671260 | 7 |
| expr_15 | ExprNode | (register, 0x4068, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x671260 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x671260 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x671260 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x671264 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x671264 | 12 |
| expr_25 | ExprNode | None (ram, 0x67133c, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x671268 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x671268 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_30 | StmtNode | load | 0x67126c | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x67126c | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_34 | StmtNode | assignment | 0x671270 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x... | — | — |
| stmt_36 | StmtNode | assignment | 0x671274 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x67127c | 19 |
| expr_39 | ExprNode | (unique, 0x3600, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x67127c | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x67127c | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000019a, 8), (unique, 0x100001a2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x67127c | 22 |
| expr_45 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67127c | 23 |
| expr_47 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x671284 | 24 |
| expr_49 | ExprNode | (register, 0x4068, 8) (unique, 0x3b500, 8), (unique, 0x1000008a, 8), (const, ... | — | — |
| stmt_50 | StmtNode | assignment | 0x671284 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008a, 8) (const, 0xffffffffffffffff, 8), (unique, 0x100001f2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x671284 | 26 |
| expr_53 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4060, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x671288 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (unique, 0x100001fa, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x671288 | 28 |
| expr_57 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4068, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x67128c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x671290 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x671294 | 31 |
| expr_63 | ExprNode | None (ram, 0x671320, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x671294 | 32 |
| expr_65 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4058, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x671294 | 33 |
| expr_67 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4060, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x671298 | 34 |
| expr_69 | ExprNode | (register, 0x4070, 8) (unique, 0x23700, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x67129c | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x67129c | 36 |
| expr_73 | ExprNode | None (ram, 0x671320, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x67129c | 37 |
| expr_75 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4058, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6712a0 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6712a8 | 39 |
| expr_79 | ExprNode | (unique, 0x3600, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6712a8 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6712a8 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000018a, 8), (unique, 0x10000192, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6712a8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6712a8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000192, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6712b0 | 44 |
| expr_89 | ExprNode | (register, 0x4080, 8) (unique, 0x3b500, 8), (unique, 0x10000092, 8), (const, ... | — | — |
| stmt_90 | StmtNode | assignment | 0x6712b0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000092, 8) (const, 0xffffffffffffffff, 8), (unique, 0x10000202, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6712b0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000202, 8) (register, 0x4060, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6712b4 | 47 |
| expr_95 | ExprNode | (unique, 0x8a00, 8) (unique, 0x1000020a, 8), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6712b4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4080, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6712b8 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (unique, 0x1000009a, 8), (const, ... | — | — |
| stmt_100 | StmtNode | assignment | 0x6712b8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x8a00, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6712bc | 51 |
| expr_103 | ExprNode | (register, 0x105, 1) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6712c0 | 52 |
| expr_105 | ExprNode | None (ram, 0x6712d4, 1), (register, 0x105, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6712c4 | 53 |
| expr_107 | ExprNode | (register, 0x4080, 8) (unique, 0x10000212, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6712c4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000212, 8) (register, 0x4080, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6712c8 | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4080, 8), (const, 0x1... | — | — |
| stmt_112 | StmtNode | assignment | 0x6712cc | 56 |
| expr_113 | ExprNode | (register, 0x105, 1) (register, 0x4058, 8), (unique, 0x24100, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6712d0 | 57 |
| expr_115 | ExprNode | None (ram, 0x671320, 1), (register, 0x105, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6712d0 | 58 |
| expr_117 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4058, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6712d4 | 59 |
| expr_119 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4070, 8), (const, 0x... | — | — |
| stmt_120 | StmtNode | assignment | 0x6712d8 | 60 |
| expr_121 | ExprNode | (unique, 0x8800, 8) (register, 0x4070, 8), (const, 0x2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6712d8 | 61 |
| expr_123 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6712dc | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6712e0 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6712e4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4070, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6712e8 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_132 | StmtNode | load | 0x6712e8 | 66 |
| expr_133 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6712e8 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000222, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6712e8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000000, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_138 | StmtNode | load | 0x6712e8 | 69 |
| expr_139 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6712e8 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000232, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6712e8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000008, 8) (register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6712e8 | 72 |
| expr_145 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6712e8 | 73 |
| expr_147 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6712e8 | 74 |
| expr_149 | ExprNode | (register, 0x4088, 8) (unique, 0x100001ea, 8), (register, 0x4088, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6712e8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6712e8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000222, 8) (unique, 0xef00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6712e8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000008, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6712e8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000232, 8) (register, 0x4058, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6712ec | 79 |
| expr_159 | ExprNode | (register, 0x4090, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe0, 8), ... | — | — |
| stmt_160 | StmtNode | assignment | 0x6712f0 | 80 |
| expr_161 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6712f4 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | store | 0x671300 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (register, 0x4090, 8), (register, 0x5000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x671300 | 83 |
| expr_167 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe1, 8), ... | — | — |
| stmt_168 | StmtNode | store | 0x671300 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5000, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x671300 | 85 |
| expr_171 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), ... | — | — |
| stmt_172 | StmtNode | store | 0x671300 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x671300 | 87 |
| expr_175 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe3, 8), ... | — | — |
| stmt_176 | StmtNode | store | 0x671300 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x671300 | 89 |
| expr_179 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe4, 8), ... | — | — |
| stmt_180 | StmtNode | store | 0x671300 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x671300 | 91 |
| expr_183 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe5, 8), ... | — | — |
| stmt_184 | StmtNode | store | 0x671300 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x671300 | 93 |
| expr_187 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe6, 8), ... | — | — |
| stmt_188 | StmtNode | store | 0x671300 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x671300 | 95 |
| expr_191 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe7, 8), ... | — | — |
| stmt_192 | StmtNode | store | 0x671300 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x671300 | 97 |
| expr_195 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe8, 8), ... | — | — |
| stmt_196 | StmtNode | store | 0x671300 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x671300 | 99 |
| expr_199 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe9, 8), ... | — | — |
| stmt_200 | StmtNode | store | 0x671300 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x671300 | 101 |
| expr_203 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffea, 8), ... | — | — |
| stmt_204 | StmtNode | store | 0x671300 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x671300 | 103 |
| expr_207 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffeb, 8), ... | — | — |
| stmt_208 | StmtNode | store | 0x671300 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x671300 | 105 |
| expr_211 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffec, 8), ... | — | — |
| stmt_212 | StmtNode | store | 0x671300 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x671300 | 107 |
| expr_215 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffed, 8), ... | — | — |
| stmt_216 | StmtNode | store | 0x671300 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x671300 | 109 |
| expr_219 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffee, 8), ... | — | — |
| stmt_220 | StmtNode | store | 0x671300 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x671300 | 111 |
| expr_223 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffef, 8), ... | — | — |
| stmt_224 | StmtNode | store | 0x671300 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x671300 | 113 |
| expr_227 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), ... | — | — |
| stmt_228 | StmtNode | store | 0x671300 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x671300 | 115 |
| expr_231 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), ... | — | — |
| stmt_232 | StmtNode | store | 0x671300 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x671300 | 117 |
| expr_235 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), ... | — | — |
| stmt_236 | StmtNode | store | 0x671300 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x671300 | 119 |
| expr_239 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), ... | — | — |
| stmt_240 | StmtNode | store | 0x671300 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x671300 | 121 |
| expr_243 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), ... | — | — |
| stmt_244 | StmtNode | store | 0x671300 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x671300 | 123 |
| expr_247 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), ... | — | — |
| stmt_248 | StmtNode | store | 0x671300 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x671300 | 125 |
| expr_251 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), ... | — | — |
| stmt_252 | StmtNode | store | 0x671300 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x671300 | 127 |
| expr_255 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), ... | — | — |
| stmt_256 | StmtNode | store | 0x671300 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x671300 | 129 |
| expr_259 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), ... | — | — |
| stmt_260 | StmtNode | store | 0x671300 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x671300 | 131 |
| expr_263 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), ... | — | — |
| stmt_264 | StmtNode | store | 0x671300 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x671300 | 133 |
| expr_267 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), ... | — | — |
| stmt_268 | StmtNode | store | 0x671300 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x671300 | 135 |
| expr_271 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), ... | — | — |
| stmt_272 | StmtNode | store | 0x671300 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x671300 | 137 |
| expr_275 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_276 | StmtNode | store | 0x671300 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x671300 | 139 |
| expr_279 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), ... | — | — |
| stmt_280 | StmtNode | store | 0x671300 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x671300 | 141 |
| expr_283 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_284 | StmtNode | store | 0x671300 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x671300 | 143 |
| expr_287 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_288 | StmtNode | store | 0x671300 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x671300 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 1) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x671300 | 146 |
| expr_293 | ExprNode | (register, 0x5001, 1) (unique, 0x100000aa, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x671300 | 147 |
| expr_295 | ExprNode | (register, 0x5002, 1) (unique, 0x100000b2, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x671300 | 148 |
| expr_297 | ExprNode | (register, 0x5003, 1) (unique, 0x100000ba, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x671300 | 149 |
| expr_299 | ExprNode | (register, 0x5004, 1) (unique, 0x100000c2, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x671300 | 150 |
| expr_301 | ExprNode | (register, 0x5005, 1) (unique, 0x100000ca, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x671300 | 151 |
| expr_303 | ExprNode | (register, 0x5006, 1) (unique, 0x100000d2, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x671300 | 152 |
| expr_305 | ExprNode | (register, 0x5007, 1) (unique, 0x100000da, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x671300 | 153 |
| expr_307 | ExprNode | (register, 0x5008, 1) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x671300 | 154 |
| expr_309 | ExprNode | (register, 0x5009, 1) (unique, 0x100000e2, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x671300 | 155 |
| expr_311 | ExprNode | (register, 0x500a, 1) (unique, 0x100000ea, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x671300 | 156 |
| expr_313 | ExprNode | (register, 0x500b, 1) (unique, 0x100000f2, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x671300 | 157 |
| expr_315 | ExprNode | (register, 0x500c, 1) (unique, 0x100000fa, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x671300 | 158 |
| expr_317 | ExprNode | (register, 0x500d, 1) (unique, 0x10000102, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x671300 | 159 |
| expr_319 | ExprNode | (register, 0x500e, 1) (unique, 0x1000010a, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x671300 | 160 |
| expr_321 | ExprNode | (register, 0x500f, 1) (unique, 0x10000112, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x671300 | 161 |
| expr_323 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000023a, 8), (const, 0x8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x671300 | 162 |
| expr_325 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000242, 8), (const, 0x10, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x671300 | 163 |
| expr_327 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000024a, 8), (const, 0x18, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x671300 | 164 |
| expr_329 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000252, 8), (const, 0x20, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x671300 | 165 |
| expr_331 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000025a, 8), (const, 0x28, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x671300 | 166 |
| expr_333 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000262, 8), (const, 0x30, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x671300 | 167 |
| expr_335 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000026a, 8), (const, 0x38, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x671300 | 168 |
| expr_337 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000272, 8), (const, 0x8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x671300 | 169 |
| expr_339 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000027a, 8), (const, 0x10, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x671300 | 170 |
| expr_341 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000282, 8), (const, 0x18, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x671300 | 171 |
| expr_343 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000028a, 8), (const, 0x20, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x671300 | 172 |
| expr_345 | ExprNode | (unique, 0x10000102, 8) (unique, 0x10000292, 8), (const, 0x28, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x671300 | 173 |
| expr_347 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000029a, 8), (const, 0x30, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x671300 | 174 |
| expr_349 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100002a2, 8), (const, 0x38, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x671300 | 175 |
| expr_351 | ExprNode | (unique, 0x1000023a, 8) (register, 0x5000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x671300 | 176 |
| expr_353 | ExprNode | (unique, 0x10000242, 8) (register, 0x5000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x671300 | 177 |
| expr_355 | ExprNode | (unique, 0x1000024a, 8) (register, 0x5000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x671300 | 178 |
| expr_357 | ExprNode | (unique, 0x10000252, 8) (register, 0x5000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x671300 | 179 |
| expr_359 | ExprNode | (unique, 0x1000025a, 8) (register, 0x5000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x671300 | 180 |
| expr_361 | ExprNode | (unique, 0x10000262, 8) (register, 0x5000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x671300 | 181 |
| expr_363 | ExprNode | (unique, 0x1000026a, 8) (register, 0x5000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x671300 | 182 |
| expr_365 | ExprNode | (unique, 0x10000272, 8) (register, 0x5008, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x671300 | 183 |
| expr_367 | ExprNode | (unique, 0x1000027a, 8) (register, 0x5008, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x671300 | 184 |
| expr_369 | ExprNode | (unique, 0x10000282, 8) (register, 0x5008, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x671300 | 185 |
| expr_371 | ExprNode | (unique, 0x1000028a, 8) (register, 0x5008, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x671300 | 186 |
| expr_373 | ExprNode | (unique, 0x10000292, 8) (register, 0x5008, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x671300 | 187 |
| expr_375 | ExprNode | (unique, 0x1000029a, 8) (register, 0x5008, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x671300 | 188 |
| expr_377 | ExprNode | (unique, 0x100002a2, 8) (register, 0x5008, 8) | — | — |
| stmt_378 | StmtNode | store | 0x671304 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5040, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x671304 | 190 |
| expr_381 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | store | 0x671304 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x671304 | 192 |
| expr_385 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_386 | StmtNode | store | 0x671304 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x671304 | 194 |
| expr_389 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_390 | StmtNode | store | 0x671304 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x671304 | 196 |
| expr_393 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | store | 0x671304 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x671304 | 198 |
| expr_397 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_398 | StmtNode | store | 0x671304 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x671304 | 200 |
| expr_401 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_402 | StmtNode | store | 0x671304 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x671304 | 202 |
| expr_405 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_406 | StmtNode | store | 0x671304 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x671304 | 204 |
| expr_409 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_410 | StmtNode | store | 0x671304 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x671304 | 206 |
| expr_413 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_414 | StmtNode | store | 0x671304 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x671304 | 208 |
| expr_417 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | store | 0x671304 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x671304 | 210 |
| expr_421 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_422 | StmtNode | store | 0x671304 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x671304 | 212 |
| expr_425 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_426 | StmtNode | store | 0x671304 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x671304 | 214 |
| expr_429 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_430 | StmtNode | store | 0x671304 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x671304 | 216 |
| expr_433 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_434 | StmtNode | store | 0x671304 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x671304 | 218 |
| expr_437 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_438 | StmtNode | store | 0x671304 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x671304 | 220 |
| expr_441 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_442 | StmtNode | store | 0x671304 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x671304 | 222 |
| expr_445 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_446 | StmtNode | store | 0x671304 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x671304 | 224 |
| expr_449 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_450 | StmtNode | store | 0x671304 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x671304 | 226 |
| expr_453 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_454 | StmtNode | store | 0x671304 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x671304 | 228 |
| expr_457 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_458 | StmtNode | store | 0x671304 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x671304 | 230 |
| expr_461 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_462 | StmtNode | store | 0x671304 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x671304 | 232 |
| expr_465 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_466 | StmtNode | store | 0x671304 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x671304 | 234 |
| expr_469 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x17, 8), (const, 0x1, 8) | — | — |
| stmt_470 | StmtNode | store | 0x671304 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x671304 | 236 |
| expr_473 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_474 | StmtNode | store | 0x671304 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x671304 | 238 |
| expr_477 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x19, 8), (const, 0x1, 8) | — | — |
| stmt_478 | StmtNode | store | 0x671304 | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x671304 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67124c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x67124c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 2 | 0x671254 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x671254 | if ((unique, 0x2400, 1)) goto (ram, 0x671348, 1) |  | (ram, 0x671348, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x671258 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 5 | 0x67125c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x671260 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x671260 | (register, 0x4068, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x671260 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x671260 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 10 | 0x671260 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 11 | 0x671264 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x671264 | if ((unique, 0x31500, 1)) goto (ram, 0x67133c, 1) |  | (ram, 0x67133c, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x671268 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x671268 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 15 | 0x67126c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x67126c | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 17 | 0x671270 | (unique, 0x24100, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 18 | 0x671274 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 19 | 0x67127c | (unique, 0x3600, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x23700, 8)) | (unique, 0x3600, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x67127c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 21 | 0x67127c | (unique, 0x3b500, 8) = phi((unique, 0x1000019a, 8), (unique, 0x100001a2, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000019a, 8), (unique, 0x100001a2, 8) | inferred |
| 22 | 0x67127c | (unique, 0x1000019a, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000019a, 8) | (unique, 0x24100, 8) | inferred |
| 23 | 0x67127c | (unique, 0x100001a2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001a2, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x671284 | (register, 0x4068, 8) = ptradd((unique, 0x3b500, 8), (unique, 0x1000008a, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (unique, 0x3b500, 8), (unique, 0x1000008a, 8), (const, 0x1, 8) | inferred |
| 25 | 0x671284 | (unique, 0x1000008a, 8) = (const, 0xffffffffffffffff, 8) - (unique, 0x100001f2, 8) | (unique, 0x1000008a, 8) | (const, 0xffffffffffffffff, 8), (unique, 0x100001f2, 8) | exact |
| 26 | 0x671284 | (unique, 0x100001f2, 8) = cast((register, 0x4060, 8)) | (unique, 0x100001f2, 8) | (register, 0x4060, 8) | inferred |
| 27 | 0x671288 | (register, 0x4068, 8) = int_right((unique, 0x100001fa, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (unique, 0x100001fa, 8), (const, 0x1, 8) | inferred |
| 28 | 0x671288 | (unique, 0x100001fa, 8) = cast((register, 0x4068, 8)) | (unique, 0x100001fa, 8) | (register, 0x4068, 8) | inferred |
| 29 | 0x67128c | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 30 | 0x671290 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 31 | 0x671294 | if ((register, 0x105, 1)) goto (ram, 0x671320, 1) |  | (ram, 0x671320, 1), (register, 0x105, 1) | inferred |
| 32 | 0x671294 | (unique, 0x100001aa, 8) = copy((register, 0x4058, 8)) | (unique, 0x100001aa, 8) | (register, 0x4058, 8) | inferred |
| 33 | 0x671294 | (unique, 0x100001d2, 8) = copy((register, 0x4060, 8)) | (unique, 0x100001d2, 8) | (register, 0x4060, 8) | inferred |
| 34 | 0x671298 | (register, 0x4070, 8) = int_and((unique, 0x23700, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 35 | 0x67129c | (unique, 0x31600, 1) = int_equal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 36 | 0x67129c | if ((unique, 0x31600, 1)) goto (ram, 0x671320, 1) |  | (ram, 0x671320, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x67129c | (unique, 0x100001b2, 8) = copy((register, 0x4058, 8)) | (unique, 0x100001b2, 8) | (register, 0x4058, 8) | inferred |
| 38 | 0x6712a0 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 39 | 0x6712a8 | (unique, 0x3600, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x23700, 8)) | (unique, 0x3600, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x6712a8 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 41 | 0x6712a8 | (unique, 0x3b500, 8) = phi((unique, 0x1000018a, 8), (unique, 0x10000192, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000018a, 8), (unique, 0x10000192, 8) | inferred |
| 42 | 0x6712a8 | (unique, 0x1000018a, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000018a, 8) | (unique, 0x24100, 8) | inferred |
| 43 | 0x6712a8 | (unique, 0x10000192, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000192, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x6712b0 | (register, 0x4080, 8) = ptradd((unique, 0x3b500, 8), (unique, 0x10000092, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (unique, 0x3b500, 8), (unique, 0x10000092, 8), (const, 0x1, 8) | inferred |
| 45 | 0x6712b0 | (unique, 0x10000092, 8) = (const, 0xffffffffffffffff, 8) - (unique, 0x10000202, 8) | (unique, 0x10000092, 8) | (const, 0xffffffffffffffff, 8), (unique, 0x10000202, 8) | exact |
| 46 | 0x6712b0 | (unique, 0x10000202, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000202, 8) | (register, 0x4060, 8) | inferred |
| 47 | 0x6712b4 | (unique, 0x8a00, 8) = int_right((unique, 0x1000020a, 8), (const, 0x1, 4)) | (unique, 0x8a00, 8) | (unique, 0x1000020a, 8), (const, 0x1, 4) | inferred |
| 48 | 0x6712b4 | (unique, 0x1000020a, 8) = cast((register, 0x4080, 8)) | (unique, 0x1000020a, 8) | (register, 0x4080, 8) | inferred |
| 49 | 0x6712b8 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (unique, 0x1000009a, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (unique, 0x1000009a, 8), (const, 0x1, 8) | inferred |
| 50 | 0x6712b8 | (unique, 0x1000009a, 8) = (unique, 0x8a00, 8) + (const, 0x1, 8) | (unique, 0x1000009a, 8) | (unique, 0x8a00, 8), (const, 0x1, 8) | exact |
| 51 | 0x6712bc | (register, 0x105, 1) = int_less((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x6712c0 | if ((register, 0x105, 1)) goto (ram, 0x6712d4, 1) |  | (ram, 0x6712d4, 1), (register, 0x105, 1) | inferred |
| 53 | 0x6712c4 | (register, 0x4080, 8) = int_and((unique, 0x10000212, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4080, 8) | (unique, 0x10000212, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 54 | 0x6712c4 | (unique, 0x10000212, 8) = cast((register, 0x4080, 8)) | (unique, 0x10000212, 8) | (register, 0x4080, 8) | inferred |
| 55 | 0x6712c8 | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 56 | 0x6712cc | (register, 0x105, 1) = int_less((register, 0x4058, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4058, 8), (unique, 0x24100, 8) | inferred |
| 57 | 0x6712d0 | if ((register, 0x105, 1)) goto (ram, 0x671320, 1) |  | (ram, 0x671320, 1), (register, 0x105, 1) | inferred |
| 58 | 0x6712d0 | (unique, 0x100001ba, 8) = copy((register, 0x4058, 8)) | (unique, 0x100001ba, 8) | (register, 0x4058, 8) | inferred |
| 59 | 0x6712d4 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 60 | 0x6712d8 | (unique, 0x8800, 8) = int_mult((register, 0x4070, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4070, 8), (const, 0x2, 8) | inferred |
| 61 | 0x6712d8 | (unique, 0x24100, 8) = ptradd((register, 0x4060, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4060, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 62 | 0x6712dc | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 63 | 0x6712e0 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 64 | 0x6712e4 | (unique, 0x100001ea, 8) = copy((register, 0x4070, 8)) | (unique, 0x100001ea, 8) | (register, 0x4070, 8) | inferred |
| 65 | 0x6712e8 | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 66 | 0x6712e8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 67 | 0x6712e8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 68 | 0x6712e8 | (unique, 0x10000000, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000000, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 69 | 0x6712e8 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 70 | 0x6712e8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000232, 8) | exact |
| 71 | 0x6712e8 | (unique, 0x10000008, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000008, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 72 | 0x6712e8 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x6712e8 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x6712e8 | (register, 0x4088, 8) = phi((unique, 0x100001ea, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (unique, 0x100001ea, 8), (register, 0x4088, 8) | inferred |
| 75 | 0x6712e8 | (unique, 0x1000021a, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000000, 8) | inferred |
| 76 | 0x6712e8 | (unique, 0x10000222, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000222, 8) | (unique, 0xef00, 8) | inferred |
| 77 | 0x6712e8 | (unique, 0x1000022a, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000008, 8) | inferred |
| 78 | 0x6712e8 | (unique, 0x10000232, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000232, 8) | (register, 0x4058, 8) | inferred |
| 79 | 0x6712ec | (register, 0x4090, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)) | (register, 0x4090, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8) | inferred |
| 80 | 0x6712f0 | (register, 0x4088, 8) = (register, 0x4088, 8) - (const, 0x20, 8) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x20, 8) | exact |
| 81 | 0x6712f4 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 82 | 0x671300 | *((register, 0x4090, 8)) = (register, 0x5000, 1) |  | (const, 0x1b1, 4), (register, 0x4090, 8), (register, 0x5000, 1) | exact |
| 83 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8) | inferred |
| 84 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5000, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5000, 1) | exact |
| 85 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8) | inferred |
| 86 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5001, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1) | exact |
| 87 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 88 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5001, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1) | exact |
| 89 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8) | inferred |
| 90 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5002, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1) | exact |
| 91 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8) | inferred |
| 92 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5002, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1) | exact |
| 93 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8) | inferred |
| 94 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5003, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1) | exact |
| 95 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8) | inferred |
| 96 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5003, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1) | exact |
| 97 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 98 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5004, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1) | exact |
| 99 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8) | inferred |
| 100 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5004, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1) | exact |
| 101 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 102 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5005, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1) | exact |
| 103 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8) | inferred |
| 104 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5005, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1) | exact |
| 105 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8) | inferred |
| 106 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5006, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1) | exact |
| 107 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8) | inferred |
| 108 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5006, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1) | exact |
| 109 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8) | inferred |
| 110 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5007, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1) | exact |
| 111 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8) | inferred |
| 112 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5007, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1) | exact |
| 113 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 114 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5008, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1) | exact |
| 115 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8) | inferred |
| 116 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5008, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1) | exact |
| 117 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 118 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5009, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1) | exact |
| 119 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 120 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x5009, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1) | exact |
| 121 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 122 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x500a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1) | exact |
| 123 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8) | inferred |
| 124 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x500a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1) | exact |
| 125 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 126 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x500b, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1) | exact |
| 127 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 128 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x500b, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1) | exact |
| 129 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 130 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x500c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1) | exact |
| 131 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 132 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x500c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1) | exact |
| 133 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 134 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x500d, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1) | exact |
| 135 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 136 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x500d, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1) | exact |
| 137 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 138 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x500e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1) | exact |
| 139 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 140 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x500e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1) | exact |
| 141 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 142 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x500f, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1) | exact |
| 143 | 0x671300 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 144 | 0x671300 | *((register, 0x3104, 8)) = (register, 0x500f, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1) | exact |
| 145 | 0x671300 | (register, 0x5000, 1) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 1) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 146 | 0x671300 | (register, 0x5001, 1) = subpiece((unique, 0x100000aa, 8), (const, 0x0, 4)) | (register, 0x5001, 1) | (unique, 0x100000aa, 8), (const, 0x0, 4) | inferred |
| 147 | 0x671300 | (register, 0x5002, 1) = subpiece((unique, 0x100000b2, 8), (const, 0x0, 4)) | (register, 0x5002, 1) | (unique, 0x100000b2, 8), (const, 0x0, 4) | inferred |
| 148 | 0x671300 | (register, 0x5003, 1) = subpiece((unique, 0x100000ba, 8), (const, 0x0, 4)) | (register, 0x5003, 1) | (unique, 0x100000ba, 8), (const, 0x0, 4) | inferred |
| 149 | 0x671300 | (register, 0x5004, 1) = subpiece((unique, 0x100000c2, 8), (const, 0x0, 4)) | (register, 0x5004, 1) | (unique, 0x100000c2, 8), (const, 0x0, 4) | inferred |
| 150 | 0x671300 | (register, 0x5005, 1) = subpiece((unique, 0x100000ca, 8), (const, 0x0, 4)) | (register, 0x5005, 1) | (unique, 0x100000ca, 8), (const, 0x0, 4) | inferred |
| 151 | 0x671300 | (register, 0x5006, 1) = subpiece((unique, 0x100000d2, 8), (const, 0x0, 4)) | (register, 0x5006, 1) | (unique, 0x100000d2, 8), (const, 0x0, 4) | inferred |
| 152 | 0x671300 | (register, 0x5007, 1) = subpiece((unique, 0x100000da, 8), (const, 0x0, 4)) | (register, 0x5007, 1) | (unique, 0x100000da, 8), (const, 0x0, 4) | inferred |
| 153 | 0x671300 | (register, 0x5008, 1) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 1) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 154 | 0x671300 | (register, 0x5009, 1) = subpiece((unique, 0x100000e2, 8), (const, 0x0, 4)) | (register, 0x5009, 1) | (unique, 0x100000e2, 8), (const, 0x0, 4) | inferred |
| 155 | 0x671300 | (register, 0x500a, 1) = subpiece((unique, 0x100000ea, 8), (const, 0x0, 4)) | (register, 0x500a, 1) | (unique, 0x100000ea, 8), (const, 0x0, 4) | inferred |
| 156 | 0x671300 | (register, 0x500b, 1) = subpiece((unique, 0x100000f2, 8), (const, 0x0, 4)) | (register, 0x500b, 1) | (unique, 0x100000f2, 8), (const, 0x0, 4) | inferred |
| 157 | 0x671300 | (register, 0x500c, 1) = subpiece((unique, 0x100000fa, 8), (const, 0x0, 4)) | (register, 0x500c, 1) | (unique, 0x100000fa, 8), (const, 0x0, 4) | inferred |
| 158 | 0x671300 | (register, 0x500d, 1) = subpiece((unique, 0x10000102, 8), (const, 0x0, 4)) | (register, 0x500d, 1) | (unique, 0x10000102, 8), (const, 0x0, 4) | inferred |
| 159 | 0x671300 | (register, 0x500e, 1) = subpiece((unique, 0x1000010a, 8), (const, 0x0, 4)) | (register, 0x500e, 1) | (unique, 0x1000010a, 8), (const, 0x0, 4) | inferred |
| 160 | 0x671300 | (register, 0x500f, 1) = subpiece((unique, 0x10000112, 8), (const, 0x0, 4)) | (register, 0x500f, 1) | (unique, 0x10000112, 8), (const, 0x0, 4) | inferred |
| 161 | 0x671300 | (unique, 0x100000aa, 8) = int_right((unique, 0x1000023a, 8), (const, 0x8, 4)) | (unique, 0x100000aa, 8) | (unique, 0x1000023a, 8), (const, 0x8, 4) | inferred |
| 162 | 0x671300 | (unique, 0x100000b2, 8) = int_right((unique, 0x10000242, 8), (const, 0x10, 4)) | (unique, 0x100000b2, 8) | (unique, 0x10000242, 8), (const, 0x10, 4) | inferred |
| 163 | 0x671300 | (unique, 0x100000ba, 8) = int_right((unique, 0x1000024a, 8), (const, 0x18, 4)) | (unique, 0x100000ba, 8) | (unique, 0x1000024a, 8), (const, 0x18, 4) | inferred |
| 164 | 0x671300 | (unique, 0x100000c2, 8) = int_right((unique, 0x10000252, 8), (const, 0x20, 4)) | (unique, 0x100000c2, 8) | (unique, 0x10000252, 8), (const, 0x20, 4) | inferred |
| 165 | 0x671300 | (unique, 0x100000ca, 8) = int_right((unique, 0x1000025a, 8), (const, 0x28, 4)) | (unique, 0x100000ca, 8) | (unique, 0x1000025a, 8), (const, 0x28, 4) | inferred |
| 166 | 0x671300 | (unique, 0x100000d2, 8) = int_right((unique, 0x10000262, 8), (const, 0x30, 4)) | (unique, 0x100000d2, 8) | (unique, 0x10000262, 8), (const, 0x30, 4) | inferred |
| 167 | 0x671300 | (unique, 0x100000da, 8) = int_right((unique, 0x1000026a, 8), (const, 0x38, 4)) | (unique, 0x100000da, 8) | (unique, 0x1000026a, 8), (const, 0x38, 4) | inferred |
| 168 | 0x671300 | (unique, 0x100000e2, 8) = int_right((unique, 0x10000272, 8), (const, 0x8, 4)) | (unique, 0x100000e2, 8) | (unique, 0x10000272, 8), (const, 0x8, 4) | inferred |
| 169 | 0x671300 | (unique, 0x100000ea, 8) = int_right((unique, 0x1000027a, 8), (const, 0x10, 4)) | (unique, 0x100000ea, 8) | (unique, 0x1000027a, 8), (const, 0x10, 4) | inferred |
| 170 | 0x671300 | (unique, 0x100000f2, 8) = int_right((unique, 0x10000282, 8), (const, 0x18, 4)) | (unique, 0x100000f2, 8) | (unique, 0x10000282, 8), (const, 0x18, 4) | inferred |
| 171 | 0x671300 | (unique, 0x100000fa, 8) = int_right((unique, 0x1000028a, 8), (const, 0x20, 4)) | (unique, 0x100000fa, 8) | (unique, 0x1000028a, 8), (const, 0x20, 4) | inferred |
| 172 | 0x671300 | (unique, 0x10000102, 8) = int_right((unique, 0x10000292, 8), (const, 0x28, 4)) | (unique, 0x10000102, 8) | (unique, 0x10000292, 8), (const, 0x28, 4) | inferred |
| 173 | 0x671300 | (unique, 0x1000010a, 8) = int_right((unique, 0x1000029a, 8), (const, 0x30, 4)) | (unique, 0x1000010a, 8) | (unique, 0x1000029a, 8), (const, 0x30, 4) | inferred |
| 174 | 0x671300 | (unique, 0x10000112, 8) = int_right((unique, 0x100002a2, 8), (const, 0x38, 4)) | (unique, 0x10000112, 8) | (unique, 0x100002a2, 8), (const, 0x38, 4) | inferred |
| 175 | 0x671300 | (unique, 0x1000023a, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000023a, 8) | (register, 0x5000, 8) | inferred |
| 176 | 0x671300 | (unique, 0x10000242, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000242, 8) | (register, 0x5000, 8) | inferred |
| 177 | 0x671300 | (unique, 0x1000024a, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000024a, 8) | (register, 0x5000, 8) | inferred |
| 178 | 0x671300 | (unique, 0x10000252, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000252, 8) | (register, 0x5000, 8) | inferred |
| 179 | 0x671300 | (unique, 0x1000025a, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000025a, 8) | (register, 0x5000, 8) | inferred |
| 180 | 0x671300 | (unique, 0x10000262, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000262, 8) | (register, 0x5000, 8) | inferred |
| 181 | 0x671300 | (unique, 0x1000026a, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000026a, 8) | (register, 0x5000, 8) | inferred |
| 182 | 0x671300 | (unique, 0x10000272, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000272, 8) | (register, 0x5008, 8) | inferred |
| 183 | 0x671300 | (unique, 0x1000027a, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000027a, 8) | (register, 0x5008, 8) | inferred |
| 184 | 0x671300 | (unique, 0x10000282, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000282, 8) | (register, 0x5008, 8) | inferred |
| 185 | 0x671300 | (unique, 0x1000028a, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000028a, 8) | (register, 0x5008, 8) | inferred |
| 186 | 0x671300 | (unique, 0x10000292, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000292, 8) | (register, 0x5008, 8) | inferred |
| 187 | 0x671300 | (unique, 0x1000029a, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000029a, 8) | (register, 0x5008, 8) | inferred |
| 188 | 0x671300 | (unique, 0x100002a2, 8) = cast((register, 0x5008, 8)) | (unique, 0x100002a2, 8) | (register, 0x5008, 8) | inferred |
| 189 | 0x671304 | *((register, 0x4060, 8)) = (register, 0x5040, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5040, 1) | exact |
| 190 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 191 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5040, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1) | exact |
| 192 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 193 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5041, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1) | exact |
| 194 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 195 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5041, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1) | exact |
| 196 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 197 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5042, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1) | exact |
| 198 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 199 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5042, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1) | exact |
| 200 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 201 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5043, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1) | exact |
| 202 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 203 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5043, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1) | exact |
| 204 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 205 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5044, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1) | exact |
| 206 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 207 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5044, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1) | exact |
| 208 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 209 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5045, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1) | exact |
| 210 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 211 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5045, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1) | exact |
| 212 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 213 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5046, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1) | exact |
| 214 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 215 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5046, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1) | exact |
| 216 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 217 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5047, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1) | exact |
| 218 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 219 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5047, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1) | exact |
| 220 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 221 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5048, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1) | exact |
| 222 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x11, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 223 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5048, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1) | exact |
| 224 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x12, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 225 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5049, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1) | exact |
| 226 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x13, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 227 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x5049, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1) | exact |
| 228 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 229 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x504a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1) | exact |
| 230 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x15, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 231 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x504a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1) | exact |
| 232 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x16, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 233 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x504b, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1) | exact |
| 234 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x17, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 235 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x504b, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1) | exact |
| 236 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 237 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x504c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1) | exact |
| 238 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x19, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 239 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x504c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1) | exact |
| 240 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 241 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x504d, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1) | exact |
| 242 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 243 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x504d, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1) | exact |
| 244 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 245 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x504e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504e, 1) | exact |
| 246 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 247 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x504e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504e, 1) | exact |
| 248 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 249 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x504f, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1) | exact |
| 250 | 0x671304 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 251 | 0x671304 | *((register, 0x3104, 8)) = (register, 0x504f, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1) | exact |
| 252 | 0x671304 | (register, 0x5040, 1) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 1) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 253 | 0x671304 | (register, 0x5041, 1) = subpiece((unique, 0x1000011a, 8), (const, 0x0, 4)) | (register, 0x5041, 1) | (unique, 0x1000011a, 8), (const, 0x0, 4) | inferred |
| 254 | 0x671304 | (register, 0x5042, 1) = subpiece((unique, 0x10000122, 8), (const, 0x0, 4)) | (register, 0x5042, 1) | (unique, 0x10000122, 8), (const, 0x0, 4) | inferred |
| 255 | 0x671304 | (register, 0x5043, 1) = subpiece((unique, 0x1000012a, 8), (const, 0x0, 4)) | (register, 0x5043, 1) | (unique, 0x1000012a, 8), (const, 0x0, 4) | inferred |
| 256 | 0x671304 | (register, 0x5044, 1) = subpiece((unique, 0x10000132, 8), (const, 0x0, 4)) | (register, 0x5044, 1) | (unique, 0x10000132, 8), (const, 0x0, 4) | inferred |
| 257 | 0x671304 | (register, 0x5045, 1) = subpiece((unique, 0x1000013a, 8), (const, 0x0, 4)) | (register, 0x5045, 1) | (unique, 0x1000013a, 8), (const, 0x0, 4) | inferred |
| 258 | 0x671304 | (register, 0x5046, 1) = subpiece((unique, 0x10000142, 8), (const, 0x0, 4)) | (register, 0x5046, 1) | (unique, 0x10000142, 8), (const, 0x0, 4) | inferred |
| 259 | 0x671304 | (register, 0x5047, 1) = subpiece((unique, 0x1000014a, 8), (const, 0x0, 4)) | (register, 0x5047, 1) | (unique, 0x1000014a, 8), (const, 0x0, 4) | inferred |
| 260 | 0x671304 | (register, 0x5048, 1) = subpiece((register, 0x5048, 8), (const, 0x0, 4)) | (register, 0x5048, 1) | (register, 0x5048, 8), (const, 0x0, 4) | inferred |
| 261 | 0x671304 | (register, 0x5049, 1) = subpiece((unique, 0x10000152, 8), (const, 0x0, 4)) | (register, 0x5049, 1) | (unique, 0x10000152, 8), (const, 0x0, 4) | inferred |
| 262 | 0x671304 | (register, 0x504a, 1) = subpiece((unique, 0x1000015a, 8), (const, 0x0, 4)) | (register, 0x504a, 1) | (unique, 0x1000015a, 8), (const, 0x0, 4) | inferred |
| 263 | 0x671304 | (register, 0x504b, 1) = subpiece((unique, 0x10000162, 8), (const, 0x0, 4)) | (register, 0x504b, 1) | (unique, 0x10000162, 8), (const, 0x0, 4) | inferred |
| 264 | 0x671304 | (register, 0x504c, 1) = subpiece((unique, 0x1000016a, 8), (const, 0x0, 4)) | (register, 0x504c, 1) | (unique, 0x1000016a, 8), (const, 0x0, 4) | inferred |
| 265 | 0x671304 | (register, 0x504d, 1) = subpiece((unique, 0x10000172, 8), (const, 0x0, 4)) | (register, 0x504d, 1) | (unique, 0x10000172, 8), (const, 0x0, 4) | inferred |
| 266 | 0x671304 | (register, 0x504e, 1) = subpiece((unique, 0x1000017a, 8), (const, 0x0, 4)) | (register, 0x504e, 1) | (unique, 0x1000017a, 8), (const, 0x0, 4) | inferred |
| 267 | 0x671304 | (register, 0x504f, 1) = subpiece((unique, 0x10000182, 8), (const, 0x0, 4)) | (register, 0x504f, 1) | (unique, 0x10000182, 8), (const, 0x0, 4) | inferred |
| 268 | 0x671304 | (unique, 0x1000011a, 8) = int_right((unique, 0x100002aa, 8), (const, 0x8, 4)) | (unique, 0x1000011a, 8) | (unique, 0x100002aa, 8), (const, 0x8, 4) | inferred |
| 269 | 0x671304 | (unique, 0x10000122, 8) = int_right((unique, 0x100002b2, 8), (const, 0x10, 4)) | (unique, 0x10000122, 8) | (unique, 0x100002b2, 8), (const, 0x10, 4) | inferred |
| 270 | 0x671304 | (unique, 0x1000012a, 8) = int_right((unique, 0x100002ba, 8), (const, 0x18, 4)) | (unique, 0x1000012a, 8) | (unique, 0x100002ba, 8), (const, 0x18, 4) | inferred |
| 271 | 0x671304 | (unique, 0x10000132, 8) = int_right((unique, 0x100002c2, 8), (const, 0x20, 4)) | (unique, 0x10000132, 8) | (unique, 0x100002c2, 8), (const, 0x20, 4) | inferred |
| 272 | 0x671304 | (unique, 0x1000013a, 8) = int_right((unique, 0x100002ca, 8), (const, 0x28, 4)) | (unique, 0x1000013a, 8) | (unique, 0x100002ca, 8), (const, 0x28, 4) | inferred |
| 273 | 0x671304 | (unique, 0x10000142, 8) = int_right((unique, 0x100002d2, 8), (const, 0x30, 4)) | (unique, 0x10000142, 8) | (unique, 0x100002d2, 8), (const, 0x30, 4) | inferred |
| 274 | 0x671304 | (unique, 0x1000014a, 8) = int_right((unique, 0x100002da, 8), (const, 0x38, 4)) | (unique, 0x1000014a, 8) | (unique, 0x100002da, 8), (const, 0x38, 4) | inferred |
| 275 | 0x671304 | (unique, 0x10000152, 8) = int_right((unique, 0x100002e2, 8), (const, 0x8, 4)) | (unique, 0x10000152, 8) | (unique, 0x100002e2, 8), (const, 0x8, 4) | inferred |
| 276 | 0x671304 | (unique, 0x1000015a, 8) = int_right((unique, 0x100002ea, 8), (const, 0x10, 4)) | (unique, 0x1000015a, 8) | (unique, 0x100002ea, 8), (const, 0x10, 4) | inferred |
| 277 | 0x671304 | (unique, 0x10000162, 8) = int_right((unique, 0x100002f2, 8), (const, 0x18, 4)) | (unique, 0x10000162, 8) | (unique, 0x100002f2, 8), (const, 0x18, 4) | inferred |
| 278 | 0x671304 | (unique, 0x1000016a, 8) = int_right((unique, 0x100002fa, 8), (const, 0x20, 4)) | (unique, 0x1000016a, 8) | (unique, 0x100002fa, 8), (const, 0x20, 4) | inferred |
| 279 | 0x671304 | (unique, 0x10000172, 8) = int_right((unique, 0x10000302, 8), (const, 0x28, 4)) | (unique, 0x10000172, 8) | (unique, 0x10000302, 8), (const, 0x28, 4) | inferred |
| 280 | 0x671304 | (unique, 0x1000017a, 8) = int_right((unique, 0x1000030a, 8), (const, 0x30, 4)) | (unique, 0x1000017a, 8) | (unique, 0x1000030a, 8), (const, 0x30, 4) | inferred |
| 281 | 0x671304 | (unique, 0x10000182, 8) = int_right((unique, 0x10000312, 8), (const, 0x38, 4)) | (unique, 0x10000182, 8) | (unique, 0x10000312, 8), (const, 0x38, 4) | inferred |
| 282 | 0x671304 | (unique, 0x100002aa, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002aa, 8) | (register, 0x5040, 8) | inferred |
| 283 | 0x671304 | (unique, 0x100002b2, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002b2, 8) | (register, 0x5040, 8) | inferred |
| 284 | 0x671304 | (unique, 0x100002ba, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002ba, 8) | (register, 0x5040, 8) | inferred |
| 285 | 0x671304 | (unique, 0x100002c2, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002c2, 8) | (register, 0x5040, 8) | inferred |
| 286 | 0x671304 | (unique, 0x100002ca, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002ca, 8) | (register, 0x5040, 8) | inferred |
| 287 | 0x671304 | (unique, 0x100002d2, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002d2, 8) | (register, 0x5040, 8) | inferred |
| 288 | 0x671304 | (unique, 0x100002da, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002da, 8) | (register, 0x5040, 8) | inferred |
| 289 | 0x671304 | (unique, 0x100002e2, 8) = cast((register, 0x5048, 8)) | (unique, 0x100002e2, 8) | (register, 0x5048, 8) | inferred |
| 290 | 0x671304 | (unique, 0x100002ea, 8) = cast((register, 0x5048, 8)) | (unique, 0x100002ea, 8) | (register, 0x5048, 8) | inferred |
| 291 | 0x671304 | (unique, 0x100002f2, 8) = cast((register, 0x5048, 8)) | (unique, 0x100002f2, 8) | (register, 0x5048, 8) | inferred |
| 292 | 0x671304 | (unique, 0x100002fa, 8) = cast((register, 0x5048, 8)) | (unique, 0x100002fa, 8) | (register, 0x5048, 8) | inferred |
| 293 | 0x671304 | (unique, 0x10000302, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000302, 8) | (register, 0x5048, 8) | inferred |
| 294 | 0x671304 | (unique, 0x1000030a, 8) = cast((register, 0x5048, 8)) | (unique, 0x1000030a, 8) | (register, 0x5048, 8) | inferred |
| 295 | 0x671304 | (unique, 0x10000312, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000312, 8) | (register, 0x5048, 8) | inferred |
| 296 | 0x671308 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 297 | 0x67130c | (unique, 0x31400, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 298 | 0x67130c | if ((unique, 0x31400, 1)) goto (ram, 0x6712e8, 1) |  | (ram, 0x6712e8, 1), (unique, 0x31400, 1) | inferred |
| 299 | 0x671310 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4070, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4070, 8) | inferred |
| 300 | 0x67131c | if ((register, 0x108, 1)) goto (ram, 0x671338, 1) |  | (ram, 0x671338, 1), (register, 0x108, 1) | inferred |
| 301 | 0x67131c | (unique, 0x100001c2, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001c2, 8) | (unique, 0x24100, 8) | inferred |
| 302 | 0x671320 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 303 | 0x671320 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 304 | 0x671320 | (register, 0x4058, 8) = phi((unique, 0x100001aa, 8), (unique, 0x100001b2, 8), (unique, 0x100001ba, 8), (unique, 0x100001c2, 8), (unique, 0x100001ca, 8)) | (register, 0x4058, 8) | (unique, 0x100001aa, 8), (unique, 0x100001b2, 8), (unique, 0x100001... | inferred |
| 305 | 0x671320 | (register, 0x4060, 8) = phi((unique, 0x100001d2, 8), (unique, 0x100001d2, 8), (unique, 0x100001d2, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x100001d2, 8), (unique, 0x100001d2, 8), (unique, 0x100001... | inferred |
| 306 | 0x671324 | *((register, 0x4060, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x49f00, 1) | exact |
| 307 | 0x671328 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 308 | 0x671328 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 309 | 0x67132c | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 310 | 0x671330 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 311 | 0x671334 | if ((register, 0x105, 1)) goto (ram, 0x671320, 1) |  | (ram, 0x671320, 1), (register, 0x105, 1) | inferred |
| 312 | 0x671334 | (unique, 0x100001ca, 8) = copy((register, 0x4058, 8)) | (unique, 0x100001ca, 8) | (register, 0x4058, 8) | inferred |
| 313 | 0x671338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x671338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 315 | 0x67133c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 316 | 0x67133c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 317 | 0x671340 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 318 | 0x671344 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 319 | 0x671344 | if ((unique, 0x2400, 1)) goto (ram, 0x671260, 1) |  | (ram, 0x671260, 1), (unique, 0x2400, 1) | inferred |
| 320 | 0x671348 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x67124c\n0x671254"]
    BB1["Block 1\n0x671258\n0x67125c"]
    BB2["Block 2\n0x671260\n0x671264"]
    BB3["Block 3\n0x671268\n0x67127c"]
    BB4["Block 4\n0x67127c\n0x67127c"]
    BB5["Block 5\n0x67127c\n0x671294"]
    BB6["Block 6\n0x671298\n0x67129c"]
    BB7["Block 7\n0x6712a0\n0x6712a8"]
    BB8["Block 8\n0x6712a8\n0x6712a8"]
    BB9["Block 9\n0x6712a8\n0x6712c0"]
    BB10["Block 10\n0x6712c4\n0x6712d0"]
    BB11["Block 11\n0x6712d4\n0x6712e4"]
    BB12["Block 12\n0x6712e8\n0x67130c"]
    BB13["Block 13\n0x671310\n0x67131c"]
    BB14["Block 14\n0x671320\n0x671334"]
    BB15["Block 15\n0x671338\n0x671338"]
    BB16["Block 16\n0x67133c\n0x671344"]
    BB17["Block 17\n0x671348\n0x671348"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67124c | 0x671254 | 0 | 2 |
| 1 | 0x671258 | 0x67125c | 1 | 1 |
| 2 | 0x671260 | 0x671264 | 2 | 2 |
| 3 | 0x671268 | 0x67127c | 1 | 2 |
| 4 | 0x67127c | 0x67127c | 1 | 1 |
| 5 | 0x67127c | 0x671294 | 2 | 2 |
| 6 | 0x671298 | 0x67129c | 1 | 2 |
| 7 | 0x6712a0 | 0x6712a8 | 1 | 2 |
| 8 | 0x6712a8 | 0x6712a8 | 1 | 1 |
| 9 | 0x6712a8 | 0x6712c0 | 2 | 2 |
| 10 | 0x6712c4 | 0x6712d0 | 1 | 2 |
| 11 | 0x6712d4 | 0x6712e4 | 2 | 1 |
| 12 | 0x6712e8 | 0x67130c | 2 | 2 |
| 13 | 0x671310 | 0x67131c | 1 | 2 |
| 14 | 0x671320 | 0x671334 | 5 | 2 |
| 15 | 0x671338 | 0x671338 | 2 | 1 |
| 16 | 0x67133c | 0x671344 | 2 | 2 |
| 17 | 0x671348 | 0x671348 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x67124c\n0x671257"]
    BB1["Block 1\n0x671258\n0x67125f"]
    BB2["Block 2\n0x671260\n0x671267"]
    BB3["Block 3\n0x671268\n0x671297"]
    BB4["Block 4\n0x671298\n0x67129f"]
    BB5["Block 5\n0x6712a0\n0x6712c3"]
    BB6["Block 6\n0x6712c4\n0x6712d3"]
    BB7["Block 7\n0x6712d4\n0x6712e7"]
    BB8["Block 8\n0x6712e8\n0x67130f"]
    BB9["Block 9\n0x671310\n0x67131f"]
    BB10["Block 10\n0x671320\n0x671337"]
    BB11["Block 11\n0x671338\n0x67133b"]
    BB12["Block 12\n0x67133c\n0x671347"]
    BB13["Block 13\n0x671348\n0x67134b"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67124c | 0x671257 | 3 |
| 1 | 0x671258 | 0x67125f | 2 |
| 2 | 0x671260 | 0x671267 | 2 |
| 3 | 0x671268 | 0x671297 | 12 |
| 4 | 0x671298 | 0x67129f | 2 |
| 5 | 0x6712a0 | 0x6712c3 | 9 |
| 6 | 0x6712c4 | 0x6712d3 | 4 |
| 7 | 0x6712d4 | 0x6712e7 | 5 |
| 8 | 0x6712e8 | 0x67130f | 10 |
| 9 | 0x671310 | 0x67131f | 4 |
| 10 | 0x671320 | 0x671337 | 6 |
| 11 | 0x671338 | 0x67133b | 1 |
| 12 | 0x67133c | 0x671347 | 3 |
| 13 | 0x671348 | 0x67134b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 5 | 6 |
| 6 | 7 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |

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
| global_write | addr: (register, 0x4090, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bc48` | — | — | INDIRECTION | No | Yes |
| `0x8de328` | — | — | DATA | No | Yes |
| `0x670e0c` | jinit_upsampler | — | DATA | No | Yes |
