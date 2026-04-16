# Function: `h2v2_upsample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67157c` |
| **Signature** | `void h2v2_upsample(j_decompress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY * output_data_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x67157c` .. `0x6716d3` |

## Function Metadata

**Comment:**

JDSAMPLE.C:261
DWARF DIE: c98f11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67157c
 * Signature: void h2v2_upsample(j_decompress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY * output_data_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jcopy_sample_rows @ 0x3299c0 | (global)
 * TYPE: JSAMPLE * | JSAMPLE
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: JSAMPARRAY * | JSAMPARRAY
 * TYPE: typedef JSAMPROW JSAMPLE * | typedef JSAMPROW JSAMPLE
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 * TYPE: typedef JSAMPLE uchar | typedef JSAMPLE uchar
 */

/* JDSAMPLE.C:261
   DWARF DIE: c98f11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void h2v2_upsample(j_decompress_ptr cinfo,jpeg_component_info *compptr,JSAMPARRAY input_data,
                  JSAMPARRAY *output_data_ptr)

{
  ulong uVar1;
  JSAMPLE *pJVar2;
  JSAMPLE *pJVar3;
  JSAMPLE *pJVar4;
  JDIMENSION num_cols;
  JSAMPROW pJVar5;
  JSAMPROW pJVar6;
  JSAMPLE *pJVar7;
  JSAMPLE *pJVar8;
  ulong uVar9;
  ulong uVar10;
  JSAMPARRAY input_array;
  long lVar11;
  long lVar12;
  JSAMPLE JVar14;
  undefined8 uVar13;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
                    /* Unresolved local var: int inrow@[???]
                       Unresolved local var: int outrow@[???]
                       Unresolved local var: JSAMPARRAY output_data@[???]
                       Unresolved local var: JSAMPROW outptr@[???]
                       Unresolved local var: JSAMPROW inptr@[???]
                       Unresolved local var: JSAMPROW outend@[???]
                       Unresolved local var: JSAMPLE invalue@[???] */
  if (0 < cinfo->max_v_samp_factor) {
    input_array = *output_data_ptr;
    lVar12 = 0;
    lVar11 = 0;
    do {
      if (cinfo->output_width == 0) {
        num_cols = 0;
      }
      else {
        pJVar7 = input_array[lVar11];
        pJVar5 = input_data[lVar12];
        pJVar3 = pJVar7 + cinfo->output_width;
        pJVar8 = pJVar3;
        if (pJVar3 <= pJVar7 + 2) {
          pJVar8 = pJVar7 + 2;
        }
        uVar1 = ((ulong)(pJVar8 + (-1 - (long)pJVar7)) >> 1) + 1;
        pJVar8 = pJVar7;
        if ((uVar1 < 0x20) || (uVar9 = uVar1 & 0xffffffffffffffe0, uVar9 == 0)) {
LAB_00671670:
          do {
            JVar14 = *pJVar5;
            *pJVar8 = JVar14;
            pJVar8[1] = JVar14;
            pJVar8 = pJVar8 + 2;
            pJVar5 = pJVar5 + 1;
          } while (pJVar8 < pJVar3);
        }
        else {
          pJVar2 = pJVar7 + 2;
          pJVar4 = pJVar3;
          if (pJVar3 <= pJVar2) {
            pJVar4 = pJVar2;
          }
          if ((pJVar7 < pJVar5 + ((ulong)(pJVar4 + (-1 - (long)pJVar7)) >> 1) + 1) &&
             (pJVar5 < pJVar2 + ((ulong)(pJVar4 + (-1 - (long)pJVar7)) & 0xfffffffffffffffe)))
          goto LAB_00671670;
          pJVar8 = pJVar7 + uVar9 * 2;
          pJVar7 = pJVar7 + 0x20;
          pJVar6 = pJVar5 + 0x10;
          uVar10 = uVar9;
          do {
            uVar15 = *(undefined8 *)(pJVar6 + -8);
            uVar13 = *(undefined8 *)(pJVar6 + -0x10);
            uVar17 = *(undefined8 *)(pJVar6 + 8);
            uVar16 = *(undefined8 *)pJVar6;
            uVar10 = uVar10 - 0x20;
            pJVar6 = pJVar6 + 0x20;
            pJVar7[-0x20] = (JSAMPLE)uVar13;
            pJVar7[-0x1f] = (JSAMPLE)uVar13;
            JVar14 = (JSAMPLE)((ulong)uVar13 >> 8);
            pJVar7[-0x1e] = JVar14;
            pJVar7[-0x1d] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar13 >> 0x10);
            pJVar7[-0x1c] = JVar14;
            pJVar7[-0x1b] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar13 >> 0x18);
            pJVar7[-0x1a] = JVar14;
            pJVar7[-0x19] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar13 >> 0x20);
            pJVar7[-0x18] = JVar14;
            pJVar7[-0x17] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar13 >> 0x28);
            pJVar7[-0x16] = JVar14;
            pJVar7[-0x15] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar13 >> 0x30);
            pJVar7[-0x14] = JVar14;
            pJVar7[-0x13] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar13 >> 0x38);
            pJVar7[-0x12] = JVar14;
            pJVar7[-0x11] = JVar14;
            pJVar7[-0x10] = (JSAMPLE)uVar15;
            pJVar7[-0xf] = (JSAMPLE)uVar15;
            JVar14 = (JSAMPLE)((ulong)uVar15 >> 8);
            pJVar7[-0xe] = JVar14;
            pJVar7[-0xd] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar15 >> 0x10);
            pJVar7[-0xc] = JVar14;
            pJVar7[-0xb] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar15 >> 0x18);
            pJVar7[-10] = JVar14;
            pJVar7[-9] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar15 >> 0x20);
            pJVar7[-8] = JVar14;
            pJVar7[-7] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar15 >> 0x28);
            pJVar7[-6] = JVar14;
            pJVar7[-5] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar15 >> 0x30);
            pJVar7[-4] = JVar14;
            pJVar7[-3] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar15 >> 0x38);
            pJVar7[-2] = JVar14;
            pJVar7[-1] = JVar14;
            *pJVar7 = (JSAMPLE)uVar16;
            pJVar7[1] = (JSAMPLE)uVar16;
            JVar14 = (JSAMPLE)((ulong)uVar16 >> 8);
            pJVar7[2] = JVar14;
            pJVar7[3] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar16 >> 0x10);
            pJVar7[4] = JVar14;
            pJVar7[5] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar16 >> 0x18);
            pJVar7[6] = JVar14;
            pJVar7[7] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar16 >> 0x20);
            pJVar7[8] = JVar14;
            pJVar7[9] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar16 >> 0x28);
            pJVar7[10] = JVar14;
            pJVar7[0xb] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar16 >> 0x30);
            pJVar7[0xc] = JVar14;
            pJVar7[0xd] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar16 >> 0x38);
            pJVar7[0xe] = JVar14;
            pJVar7[0xf] = JVar14;
            pJVar7[0x10] = (JSAMPLE)uVar17;
            pJVar7[0x11] = (JSAMPLE)uVar17;
            JVar14 = (JSAMPLE)((ulong)uVar17 >> 8);
            pJVar7[0x12] = JVar14;
            pJVar7[0x13] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar17 >> 0x10);
            pJVar7[0x14] = JVar14;
            pJVar7[0x15] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar17 >> 0x18);
            pJVar7[0x16] = JVar14;
            pJVar7[0x17] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar17 >> 0x20);
            pJVar7[0x18] = JVar14;
            pJVar7[0x19] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar17 >> 0x28);
            pJVar7[0x1a] = JVar14;
            pJVar7[0x1b] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar17 >> 0x30);
            pJVar7[0x1c] = JVar14;
            pJVar7[0x1d] = JVar14;
            JVar14 = (JSAMPLE)((ulong)uVar17 >> 0x38);
            pJVar7[0x1e] = JVar14;
            pJVar7[0x1f] = JVar14;
            pJVar7 = pJVar7 + 0x40;
          } while (uVar10 != 0);
          pJVar5 = pJVar5 + uVar9;
          if (uVar1 != uVar9) goto LAB_00671670;
        }
        num_cols = cinfo->output_width;
      }
      jcopy_sample_rows(input_array,(uint)lVar11,input_array,(uint)lVar11 | 1,1,num_cols);
      lVar11 = lVar11 + 2;
      lVar12 = lVar12 + 1;
    } while (lVar11 < cinfo->max_v_samp_factor);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x671594` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x671594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6715a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x6715a0` | **CBRANCH** | `` | `(ram, 0x6716c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6715a4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 5 | `0x6715a8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x6715ac` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x6715b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x6715b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6715b0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6715b0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6715b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6715b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x6715b4` | **CBRANCH** | `` | `(ram, 0x671690, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6715b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x6715b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6715bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x6715bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6715c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6715c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6715cc` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 21 | `0x6715cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6715cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b2, 8), (unique, 0x100001ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6715cc` | **COPY** | `(unique, 0x100001b2, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 24 | `0x6715cc` | **COPY** | `(unique, 0x100001ba, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x6715d4` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x3b500, 8), (unique, 0x1000009a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6715d4` | **INT_SUB** | `(unique, 0x1000009a, 8)` | `(const, 0xffffffffffffffff, 8), (unique, 0x1000020a, 8)` | Integer subtraction |
| 27 | `0x6715d4` | **CAST** | `(unique, 0x1000020a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 28 | `0x6715d8` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(unique, 0x10000212, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 29 | `0x6715d8` | **CAST** | `(unique, 0x10000212, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 30 | `0x6715dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x6715e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 32 | `0x6715e4` | **CBRANCH** | `` | `(ram, 0x671670, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6715e4` | **COPY** | `(unique, 0x100001c2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 34 | `0x6715e4` | **COPY** | `(unique, 0x100001ea, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 35 | `0x6715e8` | **INT_AND** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 36 | `0x6715ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x6715ec` | **CBRANCH** | `` | `(ram, 0x671670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6715ec` | **COPY** | `(unique, 0x100001ca, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 39 | `0x6715f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6715f8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 41 | `0x6715f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6715f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001a2, 8), (unique, 0x100001aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6715f8` | **COPY** | `(unique, 0x100001a2, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 44 | `0x6715f8` | **COPY** | `(unique, 0x100001aa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x671600` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x3b500, 8), (unique, 0x100000a2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x671600` | **INT_SUB** | `(unique, 0x100000a2, 8)` | `(const, 0xffffffffffffffff, 8), (unique, 0x1000021a, 8)` | Integer subtraction |
| 47 | `0x671600` | **CAST** | `(unique, 0x1000021a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 48 | `0x671604` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(unique, 0x10000222, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x671604` | **CAST** | `(unique, 0x10000222, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 50 | `0x671608` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (unique, 0x100000aa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x671608` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x8a00, 8), (const, 0x1, 8)` | Integer addition |
| 52 | `0x67160c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 53 | `0x671610` | **CBRANCH** | `` | `(ram, 0x671624, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 54 | `0x671614` | **INT_AND** | `(register, 0x4070, 8)` | `(unique, 0x1000022a, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 55 | `0x671614` | **CAST** | `(unique, 0x1000022a, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 56 | `0x671618` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x67161c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 58 | `0x671620` | **CBRANCH** | `` | `(ram, 0x671670, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 59 | `0x671620` | **COPY** | `(unique, 0x100001d2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 60 | `0x671624` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x671628` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Integer multiplication |
| 62 | `0x671628` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x67162c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x671630` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x671634` | **COPY** | `(unique, 0x10000202, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 66 | `0x671638` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x671638` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000232, 8)` | Load value from memory address |
| 68 | `0x671638` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 69 | `0x671638` | **PTRADD** | `(unique, 0x10000009, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x671638` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 71 | `0x671638` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 72 | `0x671638` | **PTRADD** | `(unique, 0x10000011, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x671638` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x671638` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x671638` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000202, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x671638` | **CAST** | `(unique, 0x10000232, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 77 | `0x671638` | **CAST** | `(unique, 0x1000023a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 78 | `0x671638` | **CAST** | `(unique, 0x10000242, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 79 | `0x671638` | **CAST** | `(unique, 0x1000024a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 80 | `0x67163c` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x671640` | **INT_SUB** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x20, 8)` | Integer subtraction |
| 82 | `0x671644` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (register, 0x5000, 1)` | Store value to memory address |
| 84 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5000, 1)` | Store value to memory address |
| 86 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1)` | Store value to memory address |
| 88 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1)` | Store value to memory address |
| 90 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1)` | Store value to memory address |
| 92 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1)` | Store value to memory address |
| 94 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1)` | Store value to memory address |
| 96 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1)` | Store value to memory address |
| 98 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1)` | Store value to memory address |
| 100 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1)` | Store value to memory address |
| 102 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1)` | Store value to memory address |
| 104 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1)` | Store value to memory address |
| 106 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1)` | Store value to memory address |
| 108 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1)` | Store value to memory address |
| 110 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1)` | Store value to memory address |
| 112 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1)` | Store value to memory address |
| 114 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1)` | Store value to memory address |
| 116 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1)` | Store value to memory address |
| 118 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1)` | Store value to memory address |
| 120 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1)` | Store value to memory address |
| 122 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1)` | Store value to memory address |
| 124 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1)` | Store value to memory address |
| 126 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1)` | Store value to memory address |
| 128 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1)` | Store value to memory address |
| 130 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1)` | Store value to memory address |
| 132 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1)` | Store value to memory address |
| 134 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1)` | Store value to memory address |
| 136 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1)` | Store value to memory address |
| 138 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1)` | Store value to memory address |
| 140 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1)` | Store value to memory address |
| 142 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1)` | Store value to memory address |
| 144 | `0x671650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x671650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1)` | Store value to memory address |
| 146 | `0x671650` | **SUBPIECE** | `(register, 0x5000, 1)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x671650` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x100000c2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x671650` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x100000ca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x671650` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x100000d2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x671650` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x100000da, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x671650` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x100000e2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x671650` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x100000ea, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x671650` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x100000f2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x671650` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x671650` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x100000fa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x671650` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x10000102, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x671650` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x1000010a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x671650` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x10000112, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x671650` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x1000011a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x671650` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x10000122, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x671650` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x1000012a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x671650` | **INT_RIGHT** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000252, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 163 | `0x671650` | **INT_RIGHT** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000025a, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 164 | `0x671650` | **INT_RIGHT** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000262, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 165 | `0x671650` | **INT_RIGHT** | `(unique, 0x100000da, 8)` | `(unique, 0x1000026a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x671650` | **INT_RIGHT** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000272, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 167 | `0x671650` | **INT_RIGHT** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000027a, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 168 | `0x671650` | **INT_RIGHT** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000282, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 169 | `0x671650` | **INT_RIGHT** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000028a, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x671650` | **INT_RIGHT** | `(unique, 0x10000102, 8)` | `(unique, 0x10000292, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x671650` | **INT_RIGHT** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000029a, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 172 | `0x671650` | **INT_RIGHT** | `(unique, 0x10000112, 8)` | `(unique, 0x100002a2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x671650` | **INT_RIGHT** | `(unique, 0x1000011a, 8)` | `(unique, 0x100002aa, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 174 | `0x671650` | **INT_RIGHT** | `(unique, 0x10000122, 8)` | `(unique, 0x100002b2, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 175 | `0x671650` | **INT_RIGHT** | `(unique, 0x1000012a, 8)` | `(unique, 0x100002ba, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 176 | `0x671650` | **CAST** | `(unique, 0x10000252, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 177 | `0x671650` | **CAST** | `(unique, 0x1000025a, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 178 | `0x671650` | **CAST** | `(unique, 0x10000262, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 179 | `0x671650` | **CAST** | `(unique, 0x1000026a, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 180 | `0x671650` | **CAST** | `(unique, 0x10000272, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 181 | `0x671650` | **CAST** | `(unique, 0x1000027a, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 182 | `0x671650` | **CAST** | `(unique, 0x10000282, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 183 | `0x671650` | **CAST** | `(unique, 0x1000028a, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 184 | `0x671650` | **CAST** | `(unique, 0x10000292, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 185 | `0x671650` | **CAST** | `(unique, 0x1000029a, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 186 | `0x671650` | **CAST** | `(unique, 0x100002a2, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 187 | `0x671650` | **CAST** | `(unique, 0x100002aa, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 188 | `0x671650` | **CAST** | `(unique, 0x100002b2, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 189 | `0x671650` | **CAST** | `(unique, 0x100002ba, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 190 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5040, 1)` | Store value to memory address |
| 191 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1)` | Store value to memory address |
| 193 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 195 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 197 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1)` | Store value to memory address |
| 199 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1)` | Store value to memory address |
| 201 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 203 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 205 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 207 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 209 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 211 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 213 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1)` | Store value to memory address |
| 215 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1)` | Store value to memory address |
| 217 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 219 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 221 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1)` | Store value to memory address |
| 223 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1)` | Store value to memory address |
| 225 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1)` | Store value to memory address |
| 227 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1)` | Store value to memory address |
| 229 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1)` | Store value to memory address |
| 231 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1)` | Store value to memory address |
| 233 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1)` | Store value to memory address |
| 235 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1)` | Store value to memory address |
| 237 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1)` | Store value to memory address |
| 239 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1)` | Store value to memory address |
| 241 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1)` | Store value to memory address |
| 243 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1)` | Store value to memory address |
| 245 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504e, 1)` | Store value to memory address |
| 247 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504e, 1)` | Store value to memory address |
| 249 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1)` | Store value to memory address |
| 251 | `0x671654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x671654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1)` | Store value to memory address |
| 253 | `0x671654` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x671654` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x10000132, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x671654` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x1000013a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x671654` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x10000142, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x671654` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x1000014a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x671654` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x10000152, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 259 | `0x671654` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x1000015a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x671654` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10000162, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x671654` | **SUBPIECE** | `(register, 0x5048, 1)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x671654` | **SUBPIECE** | `(register, 0x5049, 1)` | `(unique, 0x1000016a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x671654` | **SUBPIECE** | `(register, 0x504a, 1)` | `(unique, 0x10000172, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x671654` | **SUBPIECE** | `(register, 0x504b, 1)` | `(unique, 0x1000017a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x671654` | **SUBPIECE** | `(register, 0x504c, 1)` | `(unique, 0x10000182, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x671654` | **SUBPIECE** | `(register, 0x504d, 1)` | `(unique, 0x1000018a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 267 | `0x671654` | **SUBPIECE** | `(register, 0x504e, 1)` | `(unique, 0x10000192, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x671654` | **SUBPIECE** | `(register, 0x504f, 1)` | `(unique, 0x1000019a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 269 | `0x671654` | **INT_RIGHT** | `(unique, 0x10000132, 8)` | `(unique, 0x100002c2, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 270 | `0x671654` | **INT_RIGHT** | `(unique, 0x1000013a, 8)` | `(unique, 0x100002ca, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 271 | `0x671654` | **INT_RIGHT** | `(unique, 0x10000142, 8)` | `(unique, 0x100002d2, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 272 | `0x671654` | **INT_RIGHT** | `(unique, 0x1000014a, 8)` | `(unique, 0x100002da, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 273 | `0x671654` | **INT_RIGHT** | `(unique, 0x10000152, 8)` | `(unique, 0x100002e2, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 274 | `0x671654` | **INT_RIGHT** | `(unique, 0x1000015a, 8)` | `(unique, 0x100002ea, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 275 | `0x671654` | **INT_RIGHT** | `(unique, 0x10000162, 8)` | `(unique, 0x100002f2, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 276 | `0x671654` | **INT_RIGHT** | `(unique, 0x1000016a, 8)` | `(unique, 0x100002fa, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 277 | `0x671654` | **INT_RIGHT** | `(unique, 0x10000172, 8)` | `(unique, 0x10000302, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 278 | `0x671654` | **INT_RIGHT** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000030a, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 279 | `0x671654` | **INT_RIGHT** | `(unique, 0x10000182, 8)` | `(unique, 0x10000312, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 280 | `0x671654` | **INT_RIGHT** | `(unique, 0x1000018a, 8)` | `(unique, 0x1000031a, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x671654` | **INT_RIGHT** | `(unique, 0x10000192, 8)` | `(unique, 0x10000322, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 282 | `0x671654` | **INT_RIGHT** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000032a, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 283 | `0x671654` | **CAST** | `(unique, 0x100002c2, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 284 | `0x671654` | **CAST** | `(unique, 0x100002ca, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 285 | `0x671654` | **CAST** | `(unique, 0x100002d2, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 286 | `0x671654` | **CAST** | `(unique, 0x100002da, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 287 | `0x671654` | **CAST** | `(unique, 0x100002e2, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 288 | `0x671654` | **CAST** | `(unique, 0x100002ea, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 289 | `0x671654` | **CAST** | `(unique, 0x100002f2, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 290 | `0x671654` | **CAST** | `(unique, 0x100002fa, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 291 | `0x671654` | **CAST** | `(unique, 0x10000302, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 292 | `0x671654` | **CAST** | `(unique, 0x1000030a, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 293 | `0x671654` | **CAST** | `(unique, 0x10000312, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 294 | `0x671654` | **CAST** | `(unique, 0x1000031a, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 295 | `0x671654` | **CAST** | `(unique, 0x10000322, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 296 | `0x671654` | **CAST** | `(unique, 0x1000032a, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 297 | `0x671658` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x67165c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 299 | `0x67165c` | **CBRANCH** | `` | `(ram, 0x671638, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 300 | `0x671660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 301 | `0x67166c` | **CBRANCH** | `` | `(ram, 0x671688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 302 | `0x67166c` | **COPY** | `(unique, 0x100001da, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 303 | `0x671670` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x671670` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 305 | `0x671670` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100001c2, 8), (unique, 0x100001ca, 8), (unique, 0x100001d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x671670` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100001ea, 8), (unique, 0x100001ea, 8), (unique, 0x100001ea...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x671674` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 308 | `0x671678` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x671678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 310 | `0x67167c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x671680` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 312 | `0x671684` | **CBRANCH** | `` | `(ram, 0x671670, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 313 | `0x671684` | **COPY** | `(unique, 0x100001e2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 314 | `0x671688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 315 | `0x671688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x67168c` | **BRANCH** | `` | `(ram, 0x671694, 1)` | Unconditional jump to target address |
| 317 | `0x671690` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 318 | `0x671694` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Bitwise OR |
| 319 | `0x671694` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 320 | `0x671694` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x48f00, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x6716a8` | **CALL** | `` | `(ram, 0x3299c0, 8), (register, 0x40a8, 8), (register, 0x40b0, 4), (re...` | Direct function call |
| 322 | `0x6716ac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 323 | `0x6716ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 324 | `0x6716ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6716b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Integer addition |
| 326 | `0x6716b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 327 | `0x6716bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 328 | `0x6716bc` | **CBRANCH** | `` | `(ram, 0x6715b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 329 | `0x6716d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pJVar2 | (unique, 0x23700, 8) | ? | — | 121 | 1070 | 949 |
| pJVar3 | (unique, 0x24100, 8) | ? | — | 67 | 1071 | 1004 |
| compptr | (register, 0x4008, 8) | ? | — | — | — | — |
| pJVar4 | (unique, 0x3b500, 8) | ? | — | 141 | 609 | 468 |
| pJVar4 | (unique, 0x100001a2, 8) | ? | — | 609 | 1069 | 460 |
| pJVar4 | (unique, 0x100001aa, 8) | ? | — | 609 | 1070 | 461 |
| cinfo | (register, 0x4000, 8) | ? | — | 1032 | 1040 | 8 |
| num_cols | (unique, 0x48f00, 4) | ? | — | 419 | 1000 | 581 |
| num_cols | (register, 0x4028, 4) | ? | — | 429 | 1000 | 571 |
| num_cols | (register, 0x4028, 4) | ? | — | 1000 | 1001 | 1 |
| output_data_ptr | (register, 0x4018, 8) | ? | — | 46 | 46 | 0 |
| pJVar5 | (unique, 0x100001c2, 8) | ? | — | 743 | 1073 | 330 |
| pJVar5 | (unique, 0x100001ca, 8) | ? | — | 743 | 1074 | 331 |
| pJVar5 | (unique, 0x100001d2, 8) | ? | — | 743 | 1075 | 332 |
| pJVar5 | (unique, 0x100001da, 8) | ? | — | 743 | 1076 | 333 |
| pJVar5 | (unique, 0x100001e2, 8) | ? | — | 743 | 1077 | 334 |
| pJVar5 | (register, 0x4048, 8) | ? | — | 391 | 743 | 352 |
| pJVar5 | (register, 0x4048, 8) | ? | — | 63 | 1075 | 1012 |
| input_data | (register, 0x4010, 8) | ? | — | 1035 | 1035 | 0 |
| pJVar6 | (unique, 0x23700, 8) | ? | — | 211 | 745 | 534 |
| pJVar6 | (unique, 0x23700, 8) | ? | — | 229 | 745 | 516 |
| pJVar6 | (register, 0x4048, 8) | ? | — | 216 | 1090 | 874 |
| pJVar7 | (unique, 0x23700, 8) | ? | — | 204 | 752 | 548 |
| pJVar7 | (unique, 0x23700, 8) | ? | — | 372 | 752 | 380 |
| pJVar7 | (register, 0x4050, 8) | ? | — | 224 | 752 | 528 |
| pJVar7 | (register, 0x4050, 8) | ? | — | 58 | 1084 | 1026 |
| pJVar8 | (unique, 0x23700, 8) | ? | — | 403 | 750 | 347 |
| pJVar8 | (unique, 0x24100, 8) | ? | — | 197 | 750 | 553 |
| pJVar8 | (unique, 0x3b500, 8) | ? | — | 94 | 613 | 519 |
| pJVar8 | (unique, 0x100001b2, 8) | ? | — | 613 | 1071 | 458 |
| pJVar8 | (unique, 0x100001ba, 8) | ? | — | 613 | 1072 | 459 |
| pJVar8 | (unique, 0x100001ea, 8) | ? | — | 750 | 1078 | 328 |
| pJVar8 | (register, 0x4050, 8) | ? | — | 396 | 750 | 354 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 99 | 382 | 283 |
| uVar16 | (register, 0x5040, 8) | ? | — | 491 | 1111 | 620 |
| uVar17 | (register, 0x5048, 8) | ? | — | 490 | 1118 | 628 |
| uVar9 | (register, 0x4060, 8) | ? | — | 115 | 1081 | 966 |
| uVar10 | (unique, 0x10000202, 8) | ? | — | 785 | 1081 | 296 |
| uVar10 | (register, 0x4078, 8) | ? | — | 225 | 785 | 560 |
| uVar10 | (register, 0x4078, 8) | ? | — | 225 | 785 | 560 |
| input_array | (register, 0x40a8, 8) | ? | — | 46 | 1034 | 988 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 436 | 802 | 366 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 436 | 1034 | 598 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 48 | 802 | 754 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 443 | 804 | 361 |
| lVar12 | (register, 0x40b8, 8) | ? | — | 443 | 1035 | 592 |
| lVar12 | (register, 0x40b8, 8) | ? | — | 47 | 804 | 757 |
| uVar13 | (register, 0x5000, 8) | ? | — | 486 | 1097 | 611 |
| JVar14 | (unique, 0x49f00, 1) | ? | — | 392 | 399 | 7 |
| JVar14 | (register, 0x5001, 1) | ? | — | 244 | 808 | 564 |
| JVar14 | (register, 0x5002, 1) | ? | — | 248 | 809 | 561 |
| JVar14 | (register, 0x5003, 1) | ? | — | 252 | 810 | 558 |
| JVar14 | (register, 0x5004, 1) | ? | — | 256 | 811 | 555 |
| JVar14 | (register, 0x5005, 1) | ? | — | 260 | 812 | 552 |
| JVar14 | (register, 0x5006, 1) | ? | — | 264 | 813 | 549 |
| JVar14 | (register, 0x5007, 1) | ? | — | 268 | 814 | 546 |
| JVar14 | (register, 0x5009, 1) | ? | — | 276 | 823 | 547 |
| JVar14 | (register, 0x500a, 1) | ? | — | 280 | 824 | 544 |
| JVar14 | (register, 0x500b, 1) | ? | — | 284 | 825 | 541 |
| JVar14 | (register, 0x500c, 1) | ? | — | 288 | 826 | 538 |
| JVar14 | (register, 0x500d, 1) | ? | — | 292 | 827 | 535 |
| JVar14 | (register, 0x500e, 1) | ? | — | 296 | 828 | 532 |
| JVar14 | (register, 0x500f, 1) | ? | — | 300 | 829 | 529 |
| JVar14 | (register, 0x5041, 1) | ? | — | 309 | 896 | 587 |
| JVar14 | (register, 0x5042, 1) | ? | — | 313 | 897 | 584 |
| JVar14 | (register, 0x5043, 1) | ? | — | 317 | 898 | 581 |
| JVar14 | (register, 0x5044, 1) | ? | — | 321 | 899 | 578 |
| JVar14 | (register, 0x5045, 1) | ? | — | 325 | 900 | 575 |
| JVar14 | (register, 0x5046, 1) | ? | — | 329 | 901 | 572 |
| JVar14 | (register, 0x5047, 1) | ? | — | 333 | 902 | 569 |
| JVar14 | (register, 0x5049, 1) | ? | — | 341 | 911 | 570 |
| JVar14 | (register, 0x504a, 1) | ? | — | 345 | 912 | 567 |
| JVar14 | (register, 0x504b, 1) | ? | — | 349 | 913 | 564 |
| JVar14 | (register, 0x504c, 1) | ? | — | 353 | 914 | 561 |
| JVar14 | (register, 0x504d, 1) | ? | — | 357 | 915 | 558 |
| JVar14 | (register, 0x504e, 1) | ? | — | 361 | 916 | 555 |
| JVar14 | (register, 0x504f, 1) | ? | — | 365 | 917 | 552 |
| uVar15 | (register, 0x5008, 8) | ? | — | 485 | 1104 | 619 |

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
| pJVar4 | (unique, 0x3b500, 8) | 0x6715f8 | PTRADD@0x671600 |
| num_cols | (register, 0x4028, 4) | 0x671694 | CALL@0x6716a8 |
| pJVar5 | (register, 0x4048, 8) | 0x671670 | PTRADD@0x671670, LOAD@0x671670 |
| pJVar6 | (register, 0x4048, 8) | 0x671638 | PTRADD@0x671638, PTRADD@0x671638, PTRADD@0x671638, CAST@0x671638, PTRADD@0x671644 |
| pJVar7 | (register, 0x4050, 8) | 0x671638 | PTRADD@0x67163c, PTRADD@0x671650, PTRADD@0x671650, PTRADD@0x671650, PTRADD@0x671650, PT... |
| pJVar8 | (unique, 0x3b500, 8) | 0x6715cc | PTRADD@0x6715d4 |
| pJVar8 | (register, 0x4050, 8) | 0x671670 | STORE@0x671674, PTRADD@0x671678, PTRADD@0x67167c |
| uVar10 | (register, 0x4078, 8) | 0x671638 | INT_SUB@0x671640 |
| lVar11 | (register, 0x40b0, 8) | 0x6715b0 | PTRADD@0x6715b8, SUBPIECE@0x671694, INT_ADD@0x6716b0 |
| lVar12 | (register, 0x40b8, 8) | 0x6715b0 | PTRADD@0x6715bc, INT_ADD@0x6716b4 |

### SSA Def-Use Graph

Nodes: 78 | Edges: 318

## Decompiler AST

Nodes: 680 | Edges: 679

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67157c | — |
| block_1 | BlockNode | B1 | 0x6715a4 | — |
| block_2 | BlockNode | B2 | 0x6715b0 | — |
| block_3 | BlockNode | B3 | 0x671690 | — |
| block_4 | BlockNode | B4 | 0x6715b8 | — |
| block_5 | BlockNode | B5 | 0x6715cc | — |
| block_6 | BlockNode | B6 | 0x6715cc | — |
| block_7 | BlockNode | B7 | 0x6715e8 | — |
| block_8 | BlockNode | B8 | 0x6715f0 | — |
| block_9 | BlockNode | B9 | 0x6715f8 | — |
| block_10 | BlockNode | B10 | 0x6715f8 | — |
| block_11 | BlockNode | B11 | 0x671614 | — |
| block_12 | BlockNode | B12 | 0x671624 | — |
| block_13 | BlockNode | B13 | 0x671638 | — |
| block_14 | BlockNode | B14 | 0x671660 | — |
| block_15 | BlockNode | B15 | 0x671670 | — |
| block_16 | BlockNode | B16 | 0x671688 | — |
| block_17 | BlockNode | B17 | 0x671694 | — |
| block_18 | BlockNode | B18 | 0x6716c0 | — |
| stmt_0 | StmtNode | load | 0x671594 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x671594 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6715a0 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6715a0 | 3 |
| expr_7 | ExprNode | None (ram, 0x6716c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6715a4 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6715a8 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6715ac | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6715b0 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6715b0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6715b0 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6715b0 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6715b0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6715b4 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6715b4 | 13 |
| expr_27 | ExprNode | None (ram, 0x671690, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6715b8 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6715b8 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_32 | StmtNode | load | 0x6715bc | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6715bc | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_36 | StmtNode | assignment | 0x6715c0 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x6715c4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6715cc | 20 |
| expr_41 | ExprNode | (unique, 0x3600, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6715cc | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6715cc | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b2, 8), (unique, 0x100001ba, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6715cc | 23 |
| expr_47 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x24100, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6715cc | 24 |
| expr_49 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6715d4 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (unique, 0x3b500, 8), (unique, 0x1000009a, 8), (const, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x6715d4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009a, 8) (const, 0xffffffffffffffff, 8), (unique, 0x1000020a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6715d4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4050, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6715d8 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (unique, 0x10000212, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6715d8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000212, 8) (register, 0x4058, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6715dc | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6715e0 | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6715e4 | 32 |
| expr_65 | ExprNode | None (ram, 0x671670, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6715e4 | 33 |
| expr_67 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4048, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6715e4 | 34 |
| expr_69 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4050, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6715e8 | 35 |
| expr_71 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6715ec | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6715ec | 37 |
| expr_75 | ExprNode | None (ram, 0x671670, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6715ec | 38 |
| expr_77 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6715f0 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6715f8 | 40 |
| expr_81 | ExprNode | (unique, 0x3600, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6715f8 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6715f8 | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001a2, 8), (unique, 0x100001aa, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6715f8 | 43 |
| expr_87 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x24100, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6715f8 | 44 |
| expr_89 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x671600 | 45 |
| expr_91 | ExprNode | (register, 0x4070, 8) (unique, 0x3b500, 8), (unique, 0x100000a2, 8), (const, ... | — | — |
| stmt_92 | StmtNode | assignment | 0x671600 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a2, 8) (const, 0xffffffffffffffff, 8), (unique, 0x1000021a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x671600 | 47 |
| expr_95 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4050, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x671604 | 48 |
| expr_97 | ExprNode | (unique, 0x8a00, 8) (unique, 0x10000222, 8), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x671604 | 49 |
| expr_99 | ExprNode | (unique, 0x10000222, 8) (register, 0x4070, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x671608 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (unique, 0x100000aa, 8), (const, ... | — | — |
| stmt_102 | StmtNode | assignment | 0x671608 | 51 |
| expr_103 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x8a00, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x67160c | 52 |
| expr_105 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x671610 | 53 |
| expr_107 | ExprNode | None (ram, 0x671624, 1), (register, 0x105, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x671614 | 54 |
| expr_109 | ExprNode | (register, 0x4070, 8) (unique, 0x1000022a, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x671614 | 55 |
| expr_111 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4070, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x671618 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x67161c | 57 |
| expr_115 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x671620 | 58 |
| expr_117 | ExprNode | None (ram, 0x671670, 1), (register, 0x105, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x671620 | 59 |
| expr_119 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4048, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x671624 | 60 |
| expr_121 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4060, 8), (const, 0x... | — | — |
| stmt_122 | StmtNode | assignment | 0x671628 | 61 |
| expr_123 | ExprNode | (unique, 0x8800, 8) (register, 0x4060, 8), (const, 0x2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x671628 | 62 |
| expr_125 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x67162c | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x671630 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x671634 | 65 |
| expr_131 | ExprNode | (unique, 0x10000202, 8) (register, 0x4060, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x671638 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_134 | StmtNode | load | 0x671638 | 67 |
| expr_135 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000232, 8) | — | — |
| stmt_136 | StmtNode | load | 0x671638 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x671638 | 69 |
| expr_139 | ExprNode | (unique, 0x10000009, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_140 | StmtNode | load | 0x671638 | 70 |
| expr_141 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_142 | StmtNode | load | 0x671638 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x671638 | 72 |
| expr_145 | ExprNode | (unique, 0x10000011, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x671638 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x671638 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x671638 | 75 |
| expr_151 | ExprNode | (register, 0x4078, 8) (unique, 0x10000202, 8), (register, 0x4078, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x671638 | 76 |
| expr_153 | ExprNode | (unique, 0x10000232, 8) (unique, 0x10000009, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x671638 | 77 |
| expr_155 | ExprNode | (unique, 0x1000023a, 8) (unique, 0xef00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x671638 | 78 |
| expr_157 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000011, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x671638 | 79 |
| expr_159 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x67163c | 80 |
| expr_161 | ExprNode | (register, 0x4080, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe0, 8), ... | — | — |
| stmt_162 | StmtNode | assignment | 0x671640 | 81 |
| expr_163 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x671644 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | store | 0x671650 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (register, 0x4080, 8), (register, 0x5000, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x671650 | 84 |
| expr_169 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe1, 8), ... | — | — |
| stmt_170 | StmtNode | store | 0x671650 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x671650 | 86 |
| expr_173 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe2, 8), ... | — | — |
| stmt_174 | StmtNode | store | 0x671650 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x671650 | 88 |
| expr_177 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe3, 8), ... | — | — |
| stmt_178 | StmtNode | store | 0x671650 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x671650 | 90 |
| expr_181 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe4, 8), ... | — | — |
| stmt_182 | StmtNode | store | 0x671650 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x671650 | 92 |
| expr_185 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe5, 8), ... | — | — |
| stmt_186 | StmtNode | store | 0x671650 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x671650 | 94 |
| expr_189 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe6, 8), ... | — | — |
| stmt_190 | StmtNode | store | 0x671650 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x671650 | 96 |
| expr_193 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe7, 8), ... | — | — |
| stmt_194 | StmtNode | store | 0x671650 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x671650 | 98 |
| expr_197 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe8, 8), ... | — | — |
| stmt_198 | StmtNode | store | 0x671650 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x671650 | 100 |
| expr_201 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe9, 8), ... | — | — |
| stmt_202 | StmtNode | store | 0x671650 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x671650 | 102 |
| expr_205 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xffffffffffffffea, 8), ... | — | — |
| stmt_206 | StmtNode | store | 0x671650 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x671650 | 104 |
| expr_209 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xffffffffffffffeb, 8), ... | — | — |
| stmt_210 | StmtNode | store | 0x671650 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x671650 | 106 |
| expr_213 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xffffffffffffffec, 8), ... | — | — |
| stmt_214 | StmtNode | store | 0x671650 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x671650 | 108 |
| expr_217 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xffffffffffffffed, 8), ... | — | — |
| stmt_218 | StmtNode | store | 0x671650 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x671650 | 110 |
| expr_221 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xffffffffffffffee, 8), ... | — | — |
| stmt_222 | StmtNode | store | 0x671650 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x671650 | 112 |
| expr_225 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xffffffffffffffef, 8), ... | — | — |
| stmt_226 | StmtNode | store | 0x671650 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x671650 | 114 |
| expr_229 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), ... | — | — |
| stmt_230 | StmtNode | store | 0x671650 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x671650 | 116 |
| expr_233 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff1, 8), ... | — | — |
| stmt_234 | StmtNode | store | 0x671650 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x671650 | 118 |
| expr_237 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff2, 8), ... | — | — |
| stmt_238 | StmtNode | store | 0x671650 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x671650 | 120 |
| expr_241 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff3, 8), ... | — | — |
| stmt_242 | StmtNode | store | 0x671650 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x671650 | 122 |
| expr_245 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff4, 8), ... | — | — |
| stmt_246 | StmtNode | store | 0x671650 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x671650 | 124 |
| expr_249 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff5, 8), ... | — | — |
| stmt_250 | StmtNode | store | 0x671650 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x671650 | 126 |
| expr_253 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff6, 8), ... | — | — |
| stmt_254 | StmtNode | store | 0x671650 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x671650 | 128 |
| expr_257 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff7, 8), ... | — | — |
| stmt_258 | StmtNode | store | 0x671650 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x671650 | 130 |
| expr_261 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff8, 8), ... | — | — |
| stmt_262 | StmtNode | store | 0x671650 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x671650 | 132 |
| expr_265 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), ... | — | — |
| stmt_266 | StmtNode | store | 0x671650 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x671650 | 134 |
| expr_269 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), ... | — | — |
| stmt_270 | StmtNode | store | 0x671650 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x671650 | 136 |
| expr_273 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), ... | — | — |
| stmt_274 | StmtNode | store | 0x671650 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x671650 | 138 |
| expr_277 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_278 | StmtNode | store | 0x671650 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x671650 | 140 |
| expr_281 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), ... | — | — |
| stmt_282 | StmtNode | store | 0x671650 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x671650 | 142 |
| expr_285 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_286 | StmtNode | store | 0x671650 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x671650 | 144 |
| expr_289 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_290 | StmtNode | store | 0x671650 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x671650 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 1) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x671650 | 147 |
| expr_295 | ExprNode | (register, 0x5001, 1) (unique, 0x100000c2, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x671650 | 148 |
| expr_297 | ExprNode | (register, 0x5002, 1) (unique, 0x100000ca, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x671650 | 149 |
| expr_299 | ExprNode | (register, 0x5003, 1) (unique, 0x100000d2, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x671650 | 150 |
| expr_301 | ExprNode | (register, 0x5004, 1) (unique, 0x100000da, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x671650 | 151 |
| expr_303 | ExprNode | (register, 0x5005, 1) (unique, 0x100000e2, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x671650 | 152 |
| expr_305 | ExprNode | (register, 0x5006, 1) (unique, 0x100000ea, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x671650 | 153 |
| expr_307 | ExprNode | (register, 0x5007, 1) (unique, 0x100000f2, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x671650 | 154 |
| expr_309 | ExprNode | (register, 0x5008, 1) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x671650 | 155 |
| expr_311 | ExprNode | (register, 0x5009, 1) (unique, 0x100000fa, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x671650 | 156 |
| expr_313 | ExprNode | (register, 0x500a, 1) (unique, 0x10000102, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x671650 | 157 |
| expr_315 | ExprNode | (register, 0x500b, 1) (unique, 0x1000010a, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x671650 | 158 |
| expr_317 | ExprNode | (register, 0x500c, 1) (unique, 0x10000112, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x671650 | 159 |
| expr_319 | ExprNode | (register, 0x500d, 1) (unique, 0x1000011a, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x671650 | 160 |
| expr_321 | ExprNode | (register, 0x500e, 1) (unique, 0x10000122, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x671650 | 161 |
| expr_323 | ExprNode | (register, 0x500f, 1) (unique, 0x1000012a, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x671650 | 162 |
| expr_325 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000252, 8), (const, 0x8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x671650 | 163 |
| expr_327 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000025a, 8), (const, 0x10, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x671650 | 164 |
| expr_329 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000262, 8), (const, 0x18, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x671650 | 165 |
| expr_331 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000026a, 8), (const, 0x20, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x671650 | 166 |
| expr_333 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000272, 8), (const, 0x28, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x671650 | 167 |
| expr_335 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000027a, 8), (const, 0x30, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x671650 | 168 |
| expr_337 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000282, 8), (const, 0x38, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x671650 | 169 |
| expr_339 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000028a, 8), (const, 0x8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x671650 | 170 |
| expr_341 | ExprNode | (unique, 0x10000102, 8) (unique, 0x10000292, 8), (const, 0x10, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x671650 | 171 |
| expr_343 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000029a, 8), (const, 0x18, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x671650 | 172 |
| expr_345 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100002a2, 8), (const, 0x20, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x671650 | 173 |
| expr_347 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100002aa, 8), (const, 0x28, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x671650 | 174 |
| expr_349 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100002b2, 8), (const, 0x30, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x671650 | 175 |
| expr_351 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100002ba, 8), (const, 0x38, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x671650 | 176 |
| expr_353 | ExprNode | (unique, 0x10000252, 8) (register, 0x5000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x671650 | 177 |
| expr_355 | ExprNode | (unique, 0x1000025a, 8) (register, 0x5000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x671650 | 178 |
| expr_357 | ExprNode | (unique, 0x10000262, 8) (register, 0x5000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x671650 | 179 |
| expr_359 | ExprNode | (unique, 0x1000026a, 8) (register, 0x5000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x671650 | 180 |
| expr_361 | ExprNode | (unique, 0x10000272, 8) (register, 0x5000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x671650 | 181 |
| expr_363 | ExprNode | (unique, 0x1000027a, 8) (register, 0x5000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x671650 | 182 |
| expr_365 | ExprNode | (unique, 0x10000282, 8) (register, 0x5000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x671650 | 183 |
| expr_367 | ExprNode | (unique, 0x1000028a, 8) (register, 0x5008, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x671650 | 184 |
| expr_369 | ExprNode | (unique, 0x10000292, 8) (register, 0x5008, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x671650 | 185 |
| expr_371 | ExprNode | (unique, 0x1000029a, 8) (register, 0x5008, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x671650 | 186 |
| expr_373 | ExprNode | (unique, 0x100002a2, 8) (register, 0x5008, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x671650 | 187 |
| expr_375 | ExprNode | (unique, 0x100002aa, 8) (register, 0x5008, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x671650 | 188 |
| expr_377 | ExprNode | (unique, 0x100002b2, 8) (register, 0x5008, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x671650 | 189 |
| expr_379 | ExprNode | (unique, 0x100002ba, 8) (register, 0x5008, 8) | — | — |
| stmt_380 | StmtNode | store | 0x671654 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5040, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x671654 | 191 |
| expr_383 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | store | 0x671654 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x671654 | 193 |
| expr_387 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | store | 0x671654 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x671654 | 195 |
| expr_391 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | store | 0x671654 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x671654 | 197 |
| expr_395 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | store | 0x671654 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x671654 | 199 |
| expr_399 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | store | 0x671654 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x671654 | 201 |
| expr_403 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | store | 0x671654 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x671654 | 203 |
| expr_407 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | store | 0x671654 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x671654 | 205 |
| expr_411 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | store | 0x671654 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x671654 | 207 |
| expr_415 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | store | 0x671654 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x671654 | 209 |
| expr_419 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | store | 0x671654 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x671654 | 211 |
| expr_423 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_424 | StmtNode | store | 0x671654 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x671654 | 213 |
| expr_427 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | store | 0x671654 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x671654 | 215 |
| expr_431 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_432 | StmtNode | store | 0x671654 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x671654 | 217 |
| expr_435 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_436 | StmtNode | store | 0x671654 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x671654 | 219 |
| expr_439 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_440 | StmtNode | store | 0x671654 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x671654 | 221 |
| expr_443 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_444 | StmtNode | store | 0x671654 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x671654 | 223 |
| expr_447 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_448 | StmtNode | store | 0x671654 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x671654 | 225 |
| expr_451 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_452 | StmtNode | store | 0x671654 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x671654 | 227 |
| expr_455 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_456 | StmtNode | store | 0x671654 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x671654 | 229 |
| expr_459 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_460 | StmtNode | store | 0x671654 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x671654 | 231 |
| expr_463 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_464 | StmtNode | store | 0x671654 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x671654 | 233 |
| expr_467 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_468 | StmtNode | store | 0x671654 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x671654 | 235 |
| expr_471 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8) | — | — |
| stmt_472 | StmtNode | store | 0x671654 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x671654 | 237 |
| expr_475 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_476 | StmtNode | store | 0x671654 | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x671654 | 239 |
| expr_479 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x19, 8), (const, 0x1, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x671594 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x671594 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 2 | 0x6715a0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x6715a0 | if ((unique, 0x2400, 1)) goto (ram, 0x6716c0, 1) |  | (ram, 0x6716c0, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x6715a4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 5 | 0x6715a8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x6715ac | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x6715b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x6715b0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x6715b0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6715b0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x6715b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 12 | 0x6715b4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x6715b4 | if ((unique, 0x31500, 1)) goto (ram, 0x671690, 1) |  | (ram, 0x671690, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x6715b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x6715b8 | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6715bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x6715bc | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6715c0 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 19 | 0x6715c4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 20 | 0x6715cc | (unique, 0x3600, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x23700, 8)) | (unique, 0x3600, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x6715cc | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 22 | 0x6715cc | (unique, 0x3b500, 8) = phi((unique, 0x100001b2, 8), (unique, 0x100001ba, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b2, 8), (unique, 0x100001ba, 8) | inferred |
| 23 | 0x6715cc | (unique, 0x100001b2, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001b2, 8) | (unique, 0x24100, 8) | inferred |
| 24 | 0x6715cc | (unique, 0x100001ba, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ba, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x6715d4 | (register, 0x4058, 8) = ptradd((unique, 0x3b500, 8), (unique, 0x1000009a, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (unique, 0x3b500, 8), (unique, 0x1000009a, 8), (const, 0x1, 8) | inferred |
| 26 | 0x6715d4 | (unique, 0x1000009a, 8) = (const, 0xffffffffffffffff, 8) - (unique, 0x1000020a, 8) | (unique, 0x1000009a, 8) | (const, 0xffffffffffffffff, 8), (unique, 0x1000020a, 8) | exact |
| 27 | 0x6715d4 | (unique, 0x1000020a, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000020a, 8) | (register, 0x4050, 8) | inferred |
| 28 | 0x6715d8 | (register, 0x4058, 8) = int_right((unique, 0x10000212, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (unique, 0x10000212, 8), (const, 0x1, 8) | inferred |
| 29 | 0x6715d8 | (unique, 0x10000212, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000212, 8) | (register, 0x4058, 8) | inferred |
| 30 | 0x6715dc | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 31 | 0x6715e0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 32 | 0x6715e4 | if ((register, 0x105, 1)) goto (ram, 0x671670, 1) |  | (ram, 0x671670, 1), (register, 0x105, 1) | inferred |
| 33 | 0x6715e4 | (unique, 0x100001c2, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001c2, 8) | (register, 0x4048, 8) | inferred |
| 34 | 0x6715e4 | (unique, 0x100001ea, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001ea, 8) | (register, 0x4050, 8) | inferred |
| 35 | 0x6715e8 | (register, 0x4060, 8) = int_and((unique, 0x23700, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 36 | 0x6715ec | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6715ec | if ((unique, 0x31600, 1)) goto (ram, 0x671670, 1) |  | (ram, 0x671670, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x6715ec | (unique, 0x100001ca, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001ca, 8) | (register, 0x4048, 8) | inferred |
| 39 | 0x6715f0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 40 | 0x6715f8 | (unique, 0x3600, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x23700, 8)) | (unique, 0x3600, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x6715f8 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 42 | 0x6715f8 | (unique, 0x3b500, 8) = phi((unique, 0x100001a2, 8), (unique, 0x100001aa, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001a2, 8), (unique, 0x100001aa, 8) | inferred |
| 43 | 0x6715f8 | (unique, 0x100001a2, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001a2, 8) | (unique, 0x24100, 8) | inferred |
| 44 | 0x6715f8 | (unique, 0x100001aa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001aa, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x671600 | (register, 0x4070, 8) = ptradd((unique, 0x3b500, 8), (unique, 0x100000a2, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (unique, 0x3b500, 8), (unique, 0x100000a2, 8), (const, 0x1, 8) | inferred |
| 46 | 0x671600 | (unique, 0x100000a2, 8) = (const, 0xffffffffffffffff, 8) - (unique, 0x1000021a, 8) | (unique, 0x100000a2, 8) | (const, 0xffffffffffffffff, 8), (unique, 0x1000021a, 8) | exact |
| 47 | 0x671600 | (unique, 0x1000021a, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000021a, 8) | (register, 0x4050, 8) | inferred |
| 48 | 0x671604 | (unique, 0x8a00, 8) = int_right((unique, 0x10000222, 8), (const, 0x1, 4)) | (unique, 0x8a00, 8) | (unique, 0x10000222, 8), (const, 0x1, 4) | inferred |
| 49 | 0x671604 | (unique, 0x10000222, 8) = cast((register, 0x4070, 8)) | (unique, 0x10000222, 8) | (register, 0x4070, 8) | inferred |
| 50 | 0x671608 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (unique, 0x100000aa, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (unique, 0x100000aa, 8), (const, 0x1, 8) | inferred |
| 51 | 0x671608 | (unique, 0x100000aa, 8) = (unique, 0x8a00, 8) + (const, 0x1, 8) | (unique, 0x100000aa, 8) | (unique, 0x8a00, 8), (const, 0x1, 8) | exact |
| 52 | 0x67160c | (register, 0x105, 1) = int_less((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x671610 | if ((register, 0x105, 1)) goto (ram, 0x671624, 1) |  | (ram, 0x671624, 1), (register, 0x105, 1) | inferred |
| 54 | 0x671614 | (register, 0x4070, 8) = int_and((unique, 0x1000022a, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4070, 8) | (unique, 0x1000022a, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 55 | 0x671614 | (unique, 0x1000022a, 8) = cast((register, 0x4070, 8)) | (unique, 0x1000022a, 8) | (register, 0x4070, 8) | inferred |
| 56 | 0x671618 | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 57 | 0x67161c | (register, 0x105, 1) = int_less((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 58 | 0x671620 | if ((register, 0x105, 1)) goto (ram, 0x671670, 1) |  | (ram, 0x671670, 1), (register, 0x105, 1) | inferred |
| 59 | 0x671620 | (unique, 0x100001d2, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001d2, 8) | (register, 0x4048, 8) | inferred |
| 60 | 0x671624 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 61 | 0x671628 | (unique, 0x8800, 8) = int_mult((register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 62 | 0x671628 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 63 | 0x67162c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 64 | 0x671630 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 65 | 0x671634 | (unique, 0x10000202, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000202, 8) | (register, 0x4060, 8) | inferred |
| 66 | 0x671638 | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 67 | 0x671638 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000232, 8) | exact |
| 68 | 0x671638 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 69 | 0x671638 | (unique, 0x10000009, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000009, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 70 | 0x671638 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 71 | 0x671638 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 72 | 0x671638 | (unique, 0x10000011, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000011, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 73 | 0x671638 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x671638 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x671638 | (register, 0x4078, 8) = phi((unique, 0x10000202, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (unique, 0x10000202, 8), (register, 0x4078, 8) | inferred |
| 76 | 0x671638 | (unique, 0x10000232, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000232, 8) | (unique, 0x10000009, 8) | inferred |
| 77 | 0x671638 | (unique, 0x1000023a, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000023a, 8) | (unique, 0xef00, 8) | inferred |
| 78 | 0x671638 | (unique, 0x10000242, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000011, 8) | inferred |
| 79 | 0x671638 | (unique, 0x1000024a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000024a, 8) | (register, 0x4048, 8) | inferred |
| 80 | 0x67163c | (register, 0x4080, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8) | inferred |
| 81 | 0x671640 | (register, 0x4078, 8) = (register, 0x4078, 8) - (const, 0x20, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x20, 8) | exact |
| 82 | 0x671644 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 83 | 0x671650 | *((register, 0x4080, 8)) = (register, 0x5000, 1) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (register, 0x5000, 1) | exact |
| 84 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8) | inferred |
| 85 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5000, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5000, 1) | exact |
| 86 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8) | inferred |
| 87 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5001, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1) | exact |
| 88 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 89 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5001, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1) | exact |
| 90 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8) | inferred |
| 91 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5002, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1) | exact |
| 92 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8) | inferred |
| 93 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5002, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1) | exact |
| 94 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8) | inferred |
| 95 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5003, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1) | exact |
| 96 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8) | inferred |
| 97 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5003, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1) | exact |
| 98 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 99 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5004, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1) | exact |
| 100 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8) | inferred |
| 101 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5004, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1) | exact |
| 102 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 103 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5005, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1) | exact |
| 104 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8) | inferred |
| 105 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5005, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1) | exact |
| 106 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8) | inferred |
| 107 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5006, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1) | exact |
| 108 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8) | inferred |
| 109 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5006, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1) | exact |
| 110 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8) | inferred |
| 111 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5007, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1) | exact |
| 112 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8) | inferred |
| 113 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5007, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1) | exact |
| 114 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 115 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5008, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1) | exact |
| 116 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8) | inferred |
| 117 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5008, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1) | exact |
| 118 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 119 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5009, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1) | exact |
| 120 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 121 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x5009, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1) | exact |
| 122 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 123 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x500a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1) | exact |
| 124 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8) | inferred |
| 125 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x500a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1) | exact |
| 126 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 127 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x500b, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1) | exact |
| 128 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 129 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x500b, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1) | exact |
| 130 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 131 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x500c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1) | exact |
| 132 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 133 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x500c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1) | exact |
| 134 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 135 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x500d, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1) | exact |
| 136 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 137 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x500d, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1) | exact |
| 138 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 139 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x500e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1) | exact |
| 140 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 141 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x500e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1) | exact |
| 142 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 143 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x500f, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1) | exact |
| 144 | 0x671650 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 145 | 0x671650 | *((register, 0x3104, 8)) = (register, 0x500f, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1) | exact |
| 146 | 0x671650 | (register, 0x5000, 1) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 1) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 147 | 0x671650 | (register, 0x5001, 1) = subpiece((unique, 0x100000c2, 8), (const, 0x0, 4)) | (register, 0x5001, 1) | (unique, 0x100000c2, 8), (const, 0x0, 4) | inferred |
| 148 | 0x671650 | (register, 0x5002, 1) = subpiece((unique, 0x100000ca, 8), (const, 0x0, 4)) | (register, 0x5002, 1) | (unique, 0x100000ca, 8), (const, 0x0, 4) | inferred |
| 149 | 0x671650 | (register, 0x5003, 1) = subpiece((unique, 0x100000d2, 8), (const, 0x0, 4)) | (register, 0x5003, 1) | (unique, 0x100000d2, 8), (const, 0x0, 4) | inferred |
| 150 | 0x671650 | (register, 0x5004, 1) = subpiece((unique, 0x100000da, 8), (const, 0x0, 4)) | (register, 0x5004, 1) | (unique, 0x100000da, 8), (const, 0x0, 4) | inferred |
| 151 | 0x671650 | (register, 0x5005, 1) = subpiece((unique, 0x100000e2, 8), (const, 0x0, 4)) | (register, 0x5005, 1) | (unique, 0x100000e2, 8), (const, 0x0, 4) | inferred |
| 152 | 0x671650 | (register, 0x5006, 1) = subpiece((unique, 0x100000ea, 8), (const, 0x0, 4)) | (register, 0x5006, 1) | (unique, 0x100000ea, 8), (const, 0x0, 4) | inferred |
| 153 | 0x671650 | (register, 0x5007, 1) = subpiece((unique, 0x100000f2, 8), (const, 0x0, 4)) | (register, 0x5007, 1) | (unique, 0x100000f2, 8), (const, 0x0, 4) | inferred |
| 154 | 0x671650 | (register, 0x5008, 1) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 1) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 155 | 0x671650 | (register, 0x5009, 1) = subpiece((unique, 0x100000fa, 8), (const, 0x0, 4)) | (register, 0x5009, 1) | (unique, 0x100000fa, 8), (const, 0x0, 4) | inferred |
| 156 | 0x671650 | (register, 0x500a, 1) = subpiece((unique, 0x10000102, 8), (const, 0x0, 4)) | (register, 0x500a, 1) | (unique, 0x10000102, 8), (const, 0x0, 4) | inferred |
| 157 | 0x671650 | (register, 0x500b, 1) = subpiece((unique, 0x1000010a, 8), (const, 0x0, 4)) | (register, 0x500b, 1) | (unique, 0x1000010a, 8), (const, 0x0, 4) | inferred |
| 158 | 0x671650 | (register, 0x500c, 1) = subpiece((unique, 0x10000112, 8), (const, 0x0, 4)) | (register, 0x500c, 1) | (unique, 0x10000112, 8), (const, 0x0, 4) | inferred |
| 159 | 0x671650 | (register, 0x500d, 1) = subpiece((unique, 0x1000011a, 8), (const, 0x0, 4)) | (register, 0x500d, 1) | (unique, 0x1000011a, 8), (const, 0x0, 4) | inferred |
| 160 | 0x671650 | (register, 0x500e, 1) = subpiece((unique, 0x10000122, 8), (const, 0x0, 4)) | (register, 0x500e, 1) | (unique, 0x10000122, 8), (const, 0x0, 4) | inferred |
| 161 | 0x671650 | (register, 0x500f, 1) = subpiece((unique, 0x1000012a, 8), (const, 0x0, 4)) | (register, 0x500f, 1) | (unique, 0x1000012a, 8), (const, 0x0, 4) | inferred |
| 162 | 0x671650 | (unique, 0x100000c2, 8) = int_right((unique, 0x10000252, 8), (const, 0x8, 4)) | (unique, 0x100000c2, 8) | (unique, 0x10000252, 8), (const, 0x8, 4) | inferred |
| 163 | 0x671650 | (unique, 0x100000ca, 8) = int_right((unique, 0x1000025a, 8), (const, 0x10, 4)) | (unique, 0x100000ca, 8) | (unique, 0x1000025a, 8), (const, 0x10, 4) | inferred |
| 164 | 0x671650 | (unique, 0x100000d2, 8) = int_right((unique, 0x10000262, 8), (const, 0x18, 4)) | (unique, 0x100000d2, 8) | (unique, 0x10000262, 8), (const, 0x18, 4) | inferred |
| 165 | 0x671650 | (unique, 0x100000da, 8) = int_right((unique, 0x1000026a, 8), (const, 0x20, 4)) | (unique, 0x100000da, 8) | (unique, 0x1000026a, 8), (const, 0x20, 4) | inferred |
| 166 | 0x671650 | (unique, 0x100000e2, 8) = int_right((unique, 0x10000272, 8), (const, 0x28, 4)) | (unique, 0x100000e2, 8) | (unique, 0x10000272, 8), (const, 0x28, 4) | inferred |
| 167 | 0x671650 | (unique, 0x100000ea, 8) = int_right((unique, 0x1000027a, 8), (const, 0x30, 4)) | (unique, 0x100000ea, 8) | (unique, 0x1000027a, 8), (const, 0x30, 4) | inferred |
| 168 | 0x671650 | (unique, 0x100000f2, 8) = int_right((unique, 0x10000282, 8), (const, 0x38, 4)) | (unique, 0x100000f2, 8) | (unique, 0x10000282, 8), (const, 0x38, 4) | inferred |
| 169 | 0x671650 | (unique, 0x100000fa, 8) = int_right((unique, 0x1000028a, 8), (const, 0x8, 4)) | (unique, 0x100000fa, 8) | (unique, 0x1000028a, 8), (const, 0x8, 4) | inferred |
| 170 | 0x671650 | (unique, 0x10000102, 8) = int_right((unique, 0x10000292, 8), (const, 0x10, 4)) | (unique, 0x10000102, 8) | (unique, 0x10000292, 8), (const, 0x10, 4) | inferred |
| 171 | 0x671650 | (unique, 0x1000010a, 8) = int_right((unique, 0x1000029a, 8), (const, 0x18, 4)) | (unique, 0x1000010a, 8) | (unique, 0x1000029a, 8), (const, 0x18, 4) | inferred |
| 172 | 0x671650 | (unique, 0x10000112, 8) = int_right((unique, 0x100002a2, 8), (const, 0x20, 4)) | (unique, 0x10000112, 8) | (unique, 0x100002a2, 8), (const, 0x20, 4) | inferred |
| 173 | 0x671650 | (unique, 0x1000011a, 8) = int_right((unique, 0x100002aa, 8), (const, 0x28, 4)) | (unique, 0x1000011a, 8) | (unique, 0x100002aa, 8), (const, 0x28, 4) | inferred |
| 174 | 0x671650 | (unique, 0x10000122, 8) = int_right((unique, 0x100002b2, 8), (const, 0x30, 4)) | (unique, 0x10000122, 8) | (unique, 0x100002b2, 8), (const, 0x30, 4) | inferred |
| 175 | 0x671650 | (unique, 0x1000012a, 8) = int_right((unique, 0x100002ba, 8), (const, 0x38, 4)) | (unique, 0x1000012a, 8) | (unique, 0x100002ba, 8), (const, 0x38, 4) | inferred |
| 176 | 0x671650 | (unique, 0x10000252, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000252, 8) | (register, 0x5000, 8) | inferred |
| 177 | 0x671650 | (unique, 0x1000025a, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000025a, 8) | (register, 0x5000, 8) | inferred |
| 178 | 0x671650 | (unique, 0x10000262, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000262, 8) | (register, 0x5000, 8) | inferred |
| 179 | 0x671650 | (unique, 0x1000026a, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000026a, 8) | (register, 0x5000, 8) | inferred |
| 180 | 0x671650 | (unique, 0x10000272, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000272, 8) | (register, 0x5000, 8) | inferred |
| 181 | 0x671650 | (unique, 0x1000027a, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000027a, 8) | (register, 0x5000, 8) | inferred |
| 182 | 0x671650 | (unique, 0x10000282, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000282, 8) | (register, 0x5000, 8) | inferred |
| 183 | 0x671650 | (unique, 0x1000028a, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000028a, 8) | (register, 0x5008, 8) | inferred |
| 184 | 0x671650 | (unique, 0x10000292, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000292, 8) | (register, 0x5008, 8) | inferred |
| 185 | 0x671650 | (unique, 0x1000029a, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000029a, 8) | (register, 0x5008, 8) | inferred |
| 186 | 0x671650 | (unique, 0x100002a2, 8) = cast((register, 0x5008, 8)) | (unique, 0x100002a2, 8) | (register, 0x5008, 8) | inferred |
| 187 | 0x671650 | (unique, 0x100002aa, 8) = cast((register, 0x5008, 8)) | (unique, 0x100002aa, 8) | (register, 0x5008, 8) | inferred |
| 188 | 0x671650 | (unique, 0x100002b2, 8) = cast((register, 0x5008, 8)) | (unique, 0x100002b2, 8) | (register, 0x5008, 8) | inferred |
| 189 | 0x671650 | (unique, 0x100002ba, 8) = cast((register, 0x5008, 8)) | (unique, 0x100002ba, 8) | (register, 0x5008, 8) | inferred |
| 190 | 0x671654 | *((register, 0x4050, 8)) = (register, 0x5040, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5040, 1) | exact |
| 191 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 192 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5040, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1) | exact |
| 193 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 194 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5041, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1) | exact |
| 195 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 196 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5041, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1) | exact |
| 197 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 198 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5042, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1) | exact |
| 199 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 200 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5042, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1) | exact |
| 201 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 202 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5043, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1) | exact |
| 203 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 204 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5043, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1) | exact |
| 205 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 206 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5044, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1) | exact |
| 207 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 208 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5044, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1) | exact |
| 209 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 210 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5045, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1) | exact |
| 211 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 212 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5045, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1) | exact |
| 213 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 214 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5046, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1) | exact |
| 215 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 216 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5046, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1) | exact |
| 217 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 218 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5047, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1) | exact |
| 219 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 220 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5047, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1) | exact |
| 221 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 222 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5048, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1) | exact |
| 223 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 224 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5048, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1) | exact |
| 225 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 226 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5049, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1) | exact |
| 227 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 228 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x5049, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1) | exact |
| 229 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 230 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x504a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1) | exact |
| 231 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 232 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x504a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1) | exact |
| 233 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 234 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x504b, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1) | exact |
| 235 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 236 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x504b, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1) | exact |
| 237 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 238 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x504c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1) | exact |
| 239 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x19, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 240 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x504c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1) | exact |
| 241 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 242 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x504d, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1) | exact |
| 243 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 244 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x504d, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1) | exact |
| 245 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 246 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x504e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504e, 1) | exact |
| 247 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 248 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x504e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504e, 1) | exact |
| 249 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 250 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x504f, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1) | exact |
| 251 | 0x671654 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 252 | 0x671654 | *((register, 0x3104, 8)) = (register, 0x504f, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1) | exact |
| 253 | 0x671654 | (register, 0x5040, 1) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 1) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 254 | 0x671654 | (register, 0x5041, 1) = subpiece((unique, 0x10000132, 8), (const, 0x0, 4)) | (register, 0x5041, 1) | (unique, 0x10000132, 8), (const, 0x0, 4) | inferred |
| 255 | 0x671654 | (register, 0x5042, 1) = subpiece((unique, 0x1000013a, 8), (const, 0x0, 4)) | (register, 0x5042, 1) | (unique, 0x1000013a, 8), (const, 0x0, 4) | inferred |
| 256 | 0x671654 | (register, 0x5043, 1) = subpiece((unique, 0x10000142, 8), (const, 0x0, 4)) | (register, 0x5043, 1) | (unique, 0x10000142, 8), (const, 0x0, 4) | inferred |
| 257 | 0x671654 | (register, 0x5044, 1) = subpiece((unique, 0x1000014a, 8), (const, 0x0, 4)) | (register, 0x5044, 1) | (unique, 0x1000014a, 8), (const, 0x0, 4) | inferred |
| 258 | 0x671654 | (register, 0x5045, 1) = subpiece((unique, 0x10000152, 8), (const, 0x0, 4)) | (register, 0x5045, 1) | (unique, 0x10000152, 8), (const, 0x0, 4) | inferred |
| 259 | 0x671654 | (register, 0x5046, 1) = subpiece((unique, 0x1000015a, 8), (const, 0x0, 4)) | (register, 0x5046, 1) | (unique, 0x1000015a, 8), (const, 0x0, 4) | inferred |
| 260 | 0x671654 | (register, 0x5047, 1) = subpiece((unique, 0x10000162, 8), (const, 0x0, 4)) | (register, 0x5047, 1) | (unique, 0x10000162, 8), (const, 0x0, 4) | inferred |
| 261 | 0x671654 | (register, 0x5048, 1) = subpiece((register, 0x5048, 8), (const, 0x0, 4)) | (register, 0x5048, 1) | (register, 0x5048, 8), (const, 0x0, 4) | inferred |
| 262 | 0x671654 | (register, 0x5049, 1) = subpiece((unique, 0x1000016a, 8), (const, 0x0, 4)) | (register, 0x5049, 1) | (unique, 0x1000016a, 8), (const, 0x0, 4) | inferred |
| 263 | 0x671654 | (register, 0x504a, 1) = subpiece((unique, 0x10000172, 8), (const, 0x0, 4)) | (register, 0x504a, 1) | (unique, 0x10000172, 8), (const, 0x0, 4) | inferred |
| 264 | 0x671654 | (register, 0x504b, 1) = subpiece((unique, 0x1000017a, 8), (const, 0x0, 4)) | (register, 0x504b, 1) | (unique, 0x1000017a, 8), (const, 0x0, 4) | inferred |
| 265 | 0x671654 | (register, 0x504c, 1) = subpiece((unique, 0x10000182, 8), (const, 0x0, 4)) | (register, 0x504c, 1) | (unique, 0x10000182, 8), (const, 0x0, 4) | inferred |
| 266 | 0x671654 | (register, 0x504d, 1) = subpiece((unique, 0x1000018a, 8), (const, 0x0, 4)) | (register, 0x504d, 1) | (unique, 0x1000018a, 8), (const, 0x0, 4) | inferred |
| 267 | 0x671654 | (register, 0x504e, 1) = subpiece((unique, 0x10000192, 8), (const, 0x0, 4)) | (register, 0x504e, 1) | (unique, 0x10000192, 8), (const, 0x0, 4) | inferred |
| 268 | 0x671654 | (register, 0x504f, 1) = subpiece((unique, 0x1000019a, 8), (const, 0x0, 4)) | (register, 0x504f, 1) | (unique, 0x1000019a, 8), (const, 0x0, 4) | inferred |
| 269 | 0x671654 | (unique, 0x10000132, 8) = int_right((unique, 0x100002c2, 8), (const, 0x8, 4)) | (unique, 0x10000132, 8) | (unique, 0x100002c2, 8), (const, 0x8, 4) | inferred |
| 270 | 0x671654 | (unique, 0x1000013a, 8) = int_right((unique, 0x100002ca, 8), (const, 0x10, 4)) | (unique, 0x1000013a, 8) | (unique, 0x100002ca, 8), (const, 0x10, 4) | inferred |
| 271 | 0x671654 | (unique, 0x10000142, 8) = int_right((unique, 0x100002d2, 8), (const, 0x18, 4)) | (unique, 0x10000142, 8) | (unique, 0x100002d2, 8), (const, 0x18, 4) | inferred |
| 272 | 0x671654 | (unique, 0x1000014a, 8) = int_right((unique, 0x100002da, 8), (const, 0x20, 4)) | (unique, 0x1000014a, 8) | (unique, 0x100002da, 8), (const, 0x20, 4) | inferred |
| 273 | 0x671654 | (unique, 0x10000152, 8) = int_right((unique, 0x100002e2, 8), (const, 0x28, 4)) | (unique, 0x10000152, 8) | (unique, 0x100002e2, 8), (const, 0x28, 4) | inferred |
| 274 | 0x671654 | (unique, 0x1000015a, 8) = int_right((unique, 0x100002ea, 8), (const, 0x30, 4)) | (unique, 0x1000015a, 8) | (unique, 0x100002ea, 8), (const, 0x30, 4) | inferred |
| 275 | 0x671654 | (unique, 0x10000162, 8) = int_right((unique, 0x100002f2, 8), (const, 0x38, 4)) | (unique, 0x10000162, 8) | (unique, 0x100002f2, 8), (const, 0x38, 4) | inferred |
| 276 | 0x671654 | (unique, 0x1000016a, 8) = int_right((unique, 0x100002fa, 8), (const, 0x8, 4)) | (unique, 0x1000016a, 8) | (unique, 0x100002fa, 8), (const, 0x8, 4) | inferred |
| 277 | 0x671654 | (unique, 0x10000172, 8) = int_right((unique, 0x10000302, 8), (const, 0x10, 4)) | (unique, 0x10000172, 8) | (unique, 0x10000302, 8), (const, 0x10, 4) | inferred |
| 278 | 0x671654 | (unique, 0x1000017a, 8) = int_right((unique, 0x1000030a, 8), (const, 0x18, 4)) | (unique, 0x1000017a, 8) | (unique, 0x1000030a, 8), (const, 0x18, 4) | inferred |
| 279 | 0x671654 | (unique, 0x10000182, 8) = int_right((unique, 0x10000312, 8), (const, 0x20, 4)) | (unique, 0x10000182, 8) | (unique, 0x10000312, 8), (const, 0x20, 4) | inferred |
| 280 | 0x671654 | (unique, 0x1000018a, 8) = int_right((unique, 0x1000031a, 8), (const, 0x28, 4)) | (unique, 0x1000018a, 8) | (unique, 0x1000031a, 8), (const, 0x28, 4) | inferred |
| 281 | 0x671654 | (unique, 0x10000192, 8) = int_right((unique, 0x10000322, 8), (const, 0x30, 4)) | (unique, 0x10000192, 8) | (unique, 0x10000322, 8), (const, 0x30, 4) | inferred |
| 282 | 0x671654 | (unique, 0x1000019a, 8) = int_right((unique, 0x1000032a, 8), (const, 0x38, 4)) | (unique, 0x1000019a, 8) | (unique, 0x1000032a, 8), (const, 0x38, 4) | inferred |
| 283 | 0x671654 | (unique, 0x100002c2, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002c2, 8) | (register, 0x5040, 8) | inferred |
| 284 | 0x671654 | (unique, 0x100002ca, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002ca, 8) | (register, 0x5040, 8) | inferred |
| 285 | 0x671654 | (unique, 0x100002d2, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002d2, 8) | (register, 0x5040, 8) | inferred |
| 286 | 0x671654 | (unique, 0x100002da, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002da, 8) | (register, 0x5040, 8) | inferred |
| 287 | 0x671654 | (unique, 0x100002e2, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002e2, 8) | (register, 0x5040, 8) | inferred |
| 288 | 0x671654 | (unique, 0x100002ea, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002ea, 8) | (register, 0x5040, 8) | inferred |
| 289 | 0x671654 | (unique, 0x100002f2, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002f2, 8) | (register, 0x5040, 8) | inferred |
| 290 | 0x671654 | (unique, 0x100002fa, 8) = cast((register, 0x5048, 8)) | (unique, 0x100002fa, 8) | (register, 0x5048, 8) | inferred |
| 291 | 0x671654 | (unique, 0x10000302, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000302, 8) | (register, 0x5048, 8) | inferred |
| 292 | 0x671654 | (unique, 0x1000030a, 8) = cast((register, 0x5048, 8)) | (unique, 0x1000030a, 8) | (register, 0x5048, 8) | inferred |
| 293 | 0x671654 | (unique, 0x10000312, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000312, 8) | (register, 0x5048, 8) | inferred |
| 294 | 0x671654 | (unique, 0x1000031a, 8) = cast((register, 0x5048, 8)) | (unique, 0x1000031a, 8) | (register, 0x5048, 8) | inferred |
| 295 | 0x671654 | (unique, 0x10000322, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000322, 8) | (register, 0x5048, 8) | inferred |
| 296 | 0x671654 | (unique, 0x1000032a, 8) = cast((register, 0x5048, 8)) | (unique, 0x1000032a, 8) | (register, 0x5048, 8) | inferred |
| 297 | 0x671658 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 298 | 0x67165c | (unique, 0x31400, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 299 | 0x67165c | if ((unique, 0x31400, 1)) goto (ram, 0x671638, 1) |  | (ram, 0x671638, 1), (unique, 0x31400, 1) | inferred |
| 300 | 0x671660 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 301 | 0x67166c | if ((register, 0x108, 1)) goto (ram, 0x671688, 1) |  | (ram, 0x671688, 1), (register, 0x108, 1) | inferred |
| 302 | 0x67166c | (unique, 0x100001da, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001da, 8) | (unique, 0x24100, 8) | inferred |
| 303 | 0x671670 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 304 | 0x671670 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 305 | 0x671670 | (register, 0x4048, 8) = phi((unique, 0x100001c2, 8), (unique, 0x100001ca, 8), (unique, 0x100001d2, 8), (unique, 0x100001da, 8), (unique, 0x100001e2, 8)) | (register, 0x4048, 8) | (unique, 0x100001c2, 8), (unique, 0x100001ca, 8), (unique, 0x100001... | inferred |
| 306 | 0x671670 | (register, 0x4050, 8) = phi((unique, 0x100001ea, 8), (unique, 0x100001ea, 8), (unique, 0x100001ea, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x100001ea, 8), (unique, 0x100001ea, 8), (unique, 0x100001... | inferred |
| 307 | 0x671674 | *((register, 0x4050, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x49f00, 1) | exact |
| 308 | 0x671678 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 309 | 0x671678 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 310 | 0x67167c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 311 | 0x671680 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 312 | 0x671684 | if ((register, 0x105, 1)) goto (ram, 0x671670, 1) |  | (ram, 0x671670, 1), (register, 0x105, 1) | inferred |
| 313 | 0x671684 | (unique, 0x100001e2, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001e2, 8) | (register, 0x4048, 8) | inferred |
| 314 | 0x671688 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 315 | 0x671688 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 316 | 0x67168c | branch((ram, 0x671694, 1)) |  | (ram, 0x671694, 1) | inferred |
| 317 | 0x671690 | (register, 0x4028, 4) = copy((const, 0x0, 4)) | (register, 0x4028, 4) | (const, 0x0, 4) | inferred |
| 318 | 0x671694 | (unique, 0x59b00, 4) = int_or((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 319 | 0x671694 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 320 | 0x671694 | (register, 0x4028, 4) = phi((unique, 0x48f00, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (unique, 0x48f00, 4), (register, 0x4028, 4) | inferred |
| 321 | 0x6716a8 | (ram, 0x3299c0, 8)((register, 0x40a8, 8), (register, 0x40b0, 4), (register, 0x40a8, 8), (unique, 0x59b00, 4), (const, 0x1, 4), (register, 0x4028, 4)) |  | (ram, 0x3299c0, 8), (register, 0x40a8, 8), (register, 0x40b0, 4), (... | inferred |
| 322 | 0x6716ac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 323 | 0x6716ac | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 324 | 0x6716ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 325 | 0x6716b0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x2, 8) | exact |
| 326 | 0x6716b4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 327 | 0x6716bc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 328 | 0x6716bc | if ((unique, 0x2400, 1)) goto (ram, 0x6715b0, 1) |  | (ram, 0x6715b0, 1), (unique, 0x2400, 1) | inferred |
| 329 | 0x6716d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x67157c\n0x6715a0"]
    BB1["Block 1\n0x6715a4\n0x6715ac"]
    BB2["Block 2\n0x6715b0\n0x6715b4"]
    BB3["Block 3\n0x671690\n0x671690"]
    BB4["Block 4\n0x6715b8\n0x6715cc"]
    BB5["Block 5\n0x6715cc\n0x6715cc"]
    BB6["Block 6\n0x6715cc\n0x6715e4"]
    BB7["Block 7\n0x6715e8\n0x6715ec"]
    BB8["Block 8\n0x6715f0\n0x6715f8"]
    BB9["Block 9\n0x6715f8\n0x6715f8"]
    BB10["Block 10\n0x6715f8\n0x671610"]
    BB11["Block 11\n0x671614\n0x671620"]
    BB12["Block 12\n0x671624\n0x671634"]
    BB13["Block 13\n0x671638\n0x67165c"]
    BB14["Block 14\n0x671660\n0x67166c"]
    BB15["Block 15\n0x671670\n0x671684"]
    BB16["Block 16\n0x671688\n0x67168c"]
    BB17["Block 17\n0x671694\n0x6716bc"]
    BB18["Block 18\n0x6716c0\n0x6716d0"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67157c | 0x6715a0 | 0 | 2 |
| 1 | 0x6715a4 | 0x6715ac | 1 | 1 |
| 2 | 0x6715b0 | 0x6715b4 | 2 | 2 |
| 3 | 0x671690 | 0x671690 | 1 | 1 |
| 4 | 0x6715b8 | 0x6715cc | 1 | 2 |
| 5 | 0x6715cc | 0x6715cc | 1 | 1 |
| 6 | 0x6715cc | 0x6715e4 | 2 | 2 |
| 7 | 0x6715e8 | 0x6715ec | 1 | 2 |
| 8 | 0x6715f0 | 0x6715f8 | 1 | 2 |
| 9 | 0x6715f8 | 0x6715f8 | 1 | 1 |
| 10 | 0x6715f8 | 0x671610 | 2 | 2 |
| 11 | 0x671614 | 0x671620 | 1 | 2 |
| 12 | 0x671624 | 0x671634 | 2 | 1 |
| 13 | 0x671638 | 0x67165c | 2 | 2 |
| 14 | 0x671660 | 0x67166c | 1 | 2 |
| 15 | 0x671670 | 0x671684 | 5 | 2 |
| 16 | 0x671688 | 0x67168c | 2 | 1 |
| 17 | 0x671694 | 0x6716bc | 2 | 2 |
| 18 | 0x6716c0 | 0x6716d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x67157c\n0x6715a3"]
    BB1["Block 1\n0x6715a4\n0x6715af"]
    BB2["Block 2\n0x6715b0\n0x6715b7"]
    BB3["Block 3\n0x6715b8\n0x6715e7"]
    BB4["Block 4\n0x6715e8\n0x6715ef"]
    BB5["Block 5\n0x6715f0\n0x671613"]
    BB6["Block 6\n0x671614\n0x671623"]
    BB7["Block 7\n0x671624\n0x671637"]
    BB8["Block 8\n0x671638\n0x67165f"]
    BB9["Block 9\n0x671660\n0x67166f"]
    BB10["Block 10\n0x671670\n0x671687"]
    BB11["Block 11\n0x671688\n0x67168f"]
    BB12["Block 12\n0x671690\n0x671693"]
    BB13["Block 13\n0x671694\n0x6716bf"]
    BB14["Block 14\n0x6716c0\n0x6716d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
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
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67157c | 0x6715a3 | 10 |
| 1 | 0x6715a4 | 0x6715af | 3 |
| 2 | 0x6715b0 | 0x6715b7 | 2 |
| 3 | 0x6715b8 | 0x6715e7 | 12 |
| 4 | 0x6715e8 | 0x6715ef | 2 |
| 5 | 0x6715f0 | 0x671613 | 9 |
| 6 | 0x671614 | 0x671623 | 4 |
| 7 | 0x671624 | 0x671637 | 5 |
| 8 | 0x671638 | 0x67165f | 10 |
| 9 | 0x671660 | 0x67166f | 4 |
| 10 | 0x671670 | 0x671687 | 6 |
| 11 | 0x671688 | 0x67168f | 2 |
| 12 | 0x671690 | 0x671693 | 1 |
| 13 | 0x671694 | 0x6716bf | 11 |
| 14 | 0x6716c0 | 0x6716d3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 2 | 4 |
| 6 | 7 |
| 7 | 8 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |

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

## Call Graph

```mermaid
flowchart LR
    h2v2_upsample["h2v2_upsample"]
    jcopy_sample_rows_callee["jcopy_sample_rows"]
    h2v2_upsample -->|"call"| jcopy_sample_rows_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jcopy_sample_rows` | `—` | `0x3299c0` | `0x6716a8` | No | Yes | jcopy_sample_rows |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bc58` | — | — | INDIRECTION | No | Yes |
| `0x8de358` | — | — | DATA | No | Yes |
| `0x670e98` | jinit_upsampler | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | h2v2_upsample | — | WRITE | Yes | Yes |
