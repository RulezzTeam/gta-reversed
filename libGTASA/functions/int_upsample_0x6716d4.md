# Function: `int_upsample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6716d4` |
| **Signature** | `void int_upsample(j_decompress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY * output_data_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x6716d4` .. `0x67183b` |

## Function Metadata

**Comment:**

JDSAMPLE.C:189
DWARF DIE: c98fd5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6716d4
 * Signature: void int_upsample(j_decompress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY * output_data_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: jcopy_sample_rows @ 0x3299c0 | (global)
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: long | long
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: JSAMPARRAY * | JSAMPARRAY
 * TYPE: typedef JSAMPROW JSAMPLE * | typedef JSAMPROW JSAMPLE
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: uint | uint
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: byte | byte
 * TYPE: int | int
 */

/* JDSAMPLE.C:189
   DWARF DIE: c98fd5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void int_upsample(j_decompress_ptr cinfo,jpeg_component_info *compptr,JSAMPARRAY input_data,
                 JSAMPARRAY *output_data_ptr)

{
  uint uVar1;
  size_t __n;
  JSAMPROW pJVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  JSAMPARRAY input_array;
  byte *pbVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  JSAMPROW __s;
  long lVar11;
  uint uVar12;
  
                    /* Unresolved local var: int inrow@[???]
                       Unresolved local var: int outrow@[???]
                       Unresolved local var: my_upsample_ptr upsample@[???]
                       Unresolved local var: int v_expand@[???]
                       Unresolved local var: int h_expand@[???]
                       Unresolved local var: int h@[???]
                       Unresolved local var: JSAMPARRAY output_data@[???]
                       Unresolved local var: JSAMPROW outptr@[???]
                       Unresolved local var: JSAMPROW outend@[???]
                       Unresolved local var: JSAMPROW inptr@[???]
                       Unresolved local var: JSAMPLE invalue@[???] */
  if (0 < cinfo->max_v_samp_factor) {
    lVar11 = 0;
    lVar10 = 0;
    bVar3 = (&cinfo->upsample[4].field_0x14)[compptr->component_index];
    bVar4 = (&cinfo->upsample[4].need_context_rows)[compptr->component_index];
    input_array = *output_data_ptr;
    iVar5 = -2;
    if (bVar4 == 0) {
      iVar5 = -1;
    }
    uVar12 = (uint)bVar4;
    uVar1 = iVar5 + uVar12 + 1;
    __n = (ulong)uVar1 + 1;
    uVar1 = ~uVar1 & 1;
    lVar9 = __n - uVar1;
    do {
      if (cinfo->output_width != 0) {
        __s = input_array[lVar10];
        pJVar2 = __s + cinfo->output_width;
        pbVar7 = input_data[lVar11];
        do {
          if (uVar12 != 0) {
            memset(__s,(uint)*pbVar7,__n);
            uVar6 = uVar12;
            if ((1 < __n) && (lVar9 != 0)) {
              __s = __s + lVar9;
              lVar8 = lVar9;
              do {
                lVar8 = lVar8 + -2;
              } while (lVar8 != 0);
              uVar6 = uVar12 - (int)lVar9;
              if (uVar1 == 0) goto LAB_006717d4;
            }
            iVar5 = uVar6 + 1;
            do {
              iVar5 = iVar5 + -1;
              __s = __s + 1;
            } while (1 < iVar5);
          }
LAB_006717d4:
          pbVar7 = pbVar7 + 1;
        } while (__s < pJVar2);
      }
      if (1 < bVar3) {
        jcopy_sample_rows(input_array,(int)lVar10,input_array,(int)lVar10 + 1,bVar3 - 1,
                          cinfo->output_width);
      }
      lVar10 = lVar10 + (ulong)bVar3;
      lVar11 = lVar11 + 1;
    } while (lVar10 < cinfo->max_v_samp_factor);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6716fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6716fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x671704` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x671704` | **CBRANCH** | `` | `(ram, 0x67181c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x671708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x671708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x67170c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x67170c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x67170c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x67170c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x671710` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x671714` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x67171c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x67171c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x67171c` | **PTRADD** | `(unique, 0x10000088, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x67171c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x67171c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000090, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x671720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x671720` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x671720` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x671720` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b0, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x671724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 22 | `0x671728` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer subtraction |
| 23 | `0x671728` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x67172c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x671734` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 26 | `0x671738` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x671738` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 28 | `0x671738` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x67173c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (register, 0x40e0, 4)` | Integer addition |
| 30 | `0x67173c` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x671740` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x671740` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x671748` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x22f00, 4)` | Bitwise NOT (one's complement) |
| 34 | `0x67174c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 35 | `0x671750` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 36 | `0x671750` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x671754` | **INT_SUB** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | Integer subtraction |
| 38 | `0x671758` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40e0, 4), (register, 0x4098, 4)` | Integer subtraction |
| 39 | `0x671758` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x671760` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x671760` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x671760` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x671760` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x671760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x671764` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x671764` | **CBRANCH** | `` | `(ram, 0x6717e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x67176c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x67176c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x671774` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x671778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x671778` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x671778` | **COPY** | `(unique, 0x100000f2, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 53 | `0x67177c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x67177c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000f2, 8), (unique, 0x100000fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x67177c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x671780` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x671780` | **CBRANCH** | `` | `(ram, 0x6717d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x671784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 59 | `0x671790` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40c8, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 60 | `0x671790` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x671794` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 62 | `0x671798` | **CBRANCH** | `` | `(ram, 0x6717bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 63 | `0x671798` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 64 | `0x67179c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x67179c` | **CBRANCH** | `` | `(ram, 0x6717bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6717a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6717a4` | **COPY** | `(unique, 0x100000ea, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 68 | `0x6717a8` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 69 | `0x6717a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000ea, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6717ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x6717ac` | **CBRANCH** | `` | `(ram, 0x6717a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6717b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x6717b4` | **CBRANCH** | `` | `(ram, 0x6717c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6717b4` | **COPY** | `(unique, 0x10000102, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 75 | `0x6717c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x6717c0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x24100, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6717c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000106, 4), (unique, 0x10000106...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6717c4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 79 | `0x6717c4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6717c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6717cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6717d0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 83 | `0x6717d0` | **CBRANCH** | `` | `(ram, 0x6717c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6717d4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40c8, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 85 | `0x6717d4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6717dc` | **CBRANCH** | `` | `(ram, 0x67177c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6717dc` | **COPY** | `(unique, 0x100000fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 88 | `0x6717e4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 89 | `0x6717e8` | **CBRANCH** | `` | `(ram, 0x671808, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6717f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x6717f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6717f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x6717f8` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x671804` | **CALL** | `` | `(ram, 0x3299c0, 8), (register, 0x4040, 8), (register, 0x40a8, 4), (re...` | Direct function call |
| 95 | `0x671808` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x671808` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x671808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x67180c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40c8, 8)` | Integer addition |
| 99 | `0x671810` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 100 | `0x671818` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 101 | `0x671818` | **CBRANCH** | `` | `(ram, 0x671760, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x671838` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| compptr | (register, 0x4008, 8) | ? | — | 939 | 939 | 0 |
| lVar8 | (unique, 0x100000ea, 8) | ? | — | 699 | 959 | 260 |
| lVar8 | (register, 0x4040, 8) | ? | — | 206 | 699 | 493 |
| lVar8 | (register, 0x4040, 8) | ? | — | 206 | 699 | 493 |
| cinfo | (register, 0x4000, 8) | ? | — | 937 | 956 | 19 |
| lVar9 | (register, 0x4098, 8) | ? | — | 137 | 959 | 822 |
| lVar10 | (unique, 0x24100, 8) | ? | — | 268 | 728 | 460 |
| lVar10 | (register, 0x40a8, 8) | ? | — | 268 | 953 | 685 |
| lVar10 | (register, 0x40a8, 8) | ? | — | 68 | 728 | 660 |
| output_data_ptr | (register, 0x4018, 8) | ? | — | 83 | 83 | 0 |
| __s | (unique, 0x23700, 8) | ? | — | 357 | 739 | 382 |
| __s | (unique, 0x24100, 8) | ? | — | 201 | 740 | 539 |
| __s | (register, 0x40c8, 8) | ? | — | 357 | 739 | 382 |
| __s | (register, 0x40c8, 8) | ? | — | 739 | 740 | 1 |
| __s | (register, 0x40c8, 8) | ? | — | 213 | 742 | 529 |
| __s | (register, 0x40c8, 8) | ? | — | 183 | 742 | 559 |
| __s | (register, 0x40c8, 8) | ? | — | 153 | 742 | 589 |
| input_data | (register, 0x4010, 8) | ? | — | 954 | 954 | 0 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 275 | 746 | 471 |
| lVar11 | (register, 0x40d0, 8) | ? | — | 275 | 954 | 679 |
| lVar11 | (register, 0x40d0, 8) | ? | — | 67 | 746 | 679 |
| uVar12 | (register, 0x40e0, 4) | ? | — | 113 | 963 | 850 |
| __n | (unique, 0x23700, 8) | ? | — | 131 | 185 | 54 |
| pJVar2 | (unique, 0x24100, 8) | ? | — | 159 | 213 | 54 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 77 | 734 | 657 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 80 | 754 | 674 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 338 | 780 | 442 |
| iVar5 | (unique, 0x3cc00, 4) | ? | — | 113 | 511 | 398 |
| iVar5 | (unique, 0x3cc00, 4) | ? | — | 108 | 511 | 403 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 342 | 780 | 438 |
| iVar5 | (register, 0x4040, 4) | ? | — | 511 | 771 | 260 |
| iVar5 | (register, 0x4040, 4) | ? | — | 342 | 780 | 438 |
| uVar6 | (unique, 0x10000102, 4) | ? | — | 784 | 962 | 178 |
| uVar6 | (unique, 0x10000106, 4) | ? | — | 784 | 963 | 179 |
| uVar6 | (register, 0x4040, 4) | ? | — | 338 | 784 | 446 |
| input_array | (register, 0x4040, 8) | ? | — | 83 | 953 | 870 |
| pbVar7 | (unique, 0x100000f2, 8) | ? | — | 702 | 960 | 258 |
| pbVar7 | (unique, 0x100000fa, 8) | ? | — | 702 | 961 | 259 |
| pbVar7 | (register, 0x4040, 8) | ? | — | 171 | 702 | 531 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 120 | 126 | 6 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 135 | 210 | 75 |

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
| lVar8 | (register, 0x4040, 8) | 0x6717a8 | INT_ADD@0x6717a8 |
| lVar10 | (register, 0x40a8, 8) | 0x671760 | PTRADD@0x67176c, SUBPIECE@0x6717f8, INT_ADD@0x67180c |
| __s | (register, 0x40c8, 8) | 0x6717c4 | PTRADD@0x6717cc |
| __s | (register, 0x40c8, 8) | 0x6717c0 | MULTIEQUAL@0x6717c4 |
| __s | (register, 0x40c8, 8) | 0x6717d4 | MULTIEQUAL@0x67177c, INT_LESS@0x6717d4 |
| __s | (register, 0x40c8, 8) | 0x67177c | CALL@0x671790, PTRADD@0x6717a0, MULTIEQUAL@0x6717c0, MULTIEQUAL@0x6717c0, MULTIEQUAL@0x... |
| lVar11 | (register, 0x40d0, 8) | 0x671760 | PTRADD@0x671778, INT_ADD@0x671810 |
| iVar5 | (unique, 0x3cc00, 4) | 0x671738 | INT_ADD@0x67173c |
| iVar5 | (register, 0x4040, 4) | 0x6717c4 | INT_ADD@0x6717c4 |
| uVar6 | (register, 0x4040, 4) | 0x6717c0 | INT_ADD@0x6717c0 |
| pbVar7 | (register, 0x4040, 8) | 0x67177c | PTRADD@0x67177c, LOAD@0x671784 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 113

## Decompiler AST

Nodes: 226 | Edges: 225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6716d4 | — |
| block_1 | BlockNode | B1 | 0x671708 | — |
| block_2 | BlockNode | B2 | 0x671738 | — |
| block_3 | BlockNode | B3 | 0x671738 | — |
| block_4 | BlockNode | B4 | 0x671760 | — |
| block_5 | BlockNode | B5 | 0x671768 | — |
| block_6 | BlockNode | B6 | 0x67177c | — |
| block_7 | BlockNode | B7 | 0x671784 | — |
| block_8 | BlockNode | B8 | 0x67179c | — |
| block_9 | BlockNode | B9 | 0x6717a0 | — |
| block_10 | BlockNode | B10 | 0x6717a8 | — |
| block_11 | BlockNode | B11 | 0x6717b0 | — |
| block_12 | BlockNode | B12 | 0x6717c0 | — |
| block_13 | BlockNode | B13 | 0x6717c4 | — |
| block_14 | BlockNode | B14 | 0x6717d4 | — |
| block_15 | BlockNode | B15 | 0x6717e0 | — |
| block_16 | BlockNode | B16 | 0x6717ec | — |
| block_17 | BlockNode | B17 | 0x671808 | — |
| block_18 | BlockNode | B18 | 0x67181c | — |
| stmt_0 | StmtNode | load | 0x6716fc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6716fc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x671704 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x671704 | 3 |
| expr_7 | ExprNode | None (ram, 0x67181c, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x671708 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x671708 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_12 | StmtNode | load | 0x67170c | 6 |
| expr_13 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67170c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x67170c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67170c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x671710 | 10 |
| expr_21 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x671714 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x67171c | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67171c | 13 |
| expr_27 | ExprNode | (register, 0x40c8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x67171c | 14 |
| expr_29 | ExprNode | (unique, 0x10000088, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x67171c | 15 |
| expr_31 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x67171c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000090, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | load | 0x671720 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x671720 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x671720 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x671720 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b0, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x671724 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x671728 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x671728 | 23 |
| expr_47 | ExprNode | (register, 0x40c8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x67172c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x671734 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x671738 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x671738 | 27 |
| expr_55 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x671738 | 28 |
| expr_57 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67173c | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3cc00, 4), (register, 0x40e0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x67173c | 30 |
| expr_61 | ExprNode | (register, 0x40e0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x671740 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x671740 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x671748 | 33 |
| expr_67 | ExprNode | (unique, 0x56300, 4) (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67174c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x671750 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x671750 | 36 |
| expr_73 | ExprNode | (register, 0x40b8, 8) (unique, 0x24300, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x671754 | 37 |
| expr_75 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (register, 0x40b8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x671758 | 38 |
| expr_77 | ExprNode | (unique, 0x79a00, 4) (register, 0x40e0, 4), (register, 0x4098, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x671758 | 39 |
| expr_79 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x671760 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x671760 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x671760 | 42 |
| expr_85 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x671760 | 43 |
| expr_87 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x671760 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x671764 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x671764 | 46 |
| expr_93 | ExprNode | None (ram, 0x6717e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | load | 0x67176c | 47 |
| expr_95 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x67176c | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8... | — | — |
| stmt_98 | StmtNode | assignment | 0x671774 | 49 |
| expr_99 | ExprNode | (unique, 0x24100, 8) (register, 0x40c8, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_100 | StmtNode | load | 0x671778 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x671778 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x40d0, 8), (const, 0x8... | — | — |
| stmt_104 | StmtNode | assignment | 0x671778 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x67177c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x67177c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x67177c | 55 |
| expr_111 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x671780 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (register, 0x40e0, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x671780 | 57 |
| expr_115 | ExprNode | None (ram, 0x6717d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | load | 0x671784 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | call | 0x671790 | 59 |
| expr_119 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x40c8, 8), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_120 | StmtNode | assignment | 0x671790 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x671794 | 61 |
| expr_123 | ExprNode | (register, 0x105, 1) (const, 0x1, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x671798 | 62 |
| expr_125 | ExprNode | None (ram, 0x6717bc, 1), (register, 0x105, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x671798 | 63 |
| expr_127 | ExprNode | (unique, 0x10000106, 4) (register, 0x40e0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67179c | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x67179c | 65 |
| expr_131 | ExprNode | None (ram, 0x6717bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6717a0 | 66 |
| expr_133 | ExprNode | (unique, 0x24100, 8) (register, 0x40c8, 8), (register, 0x4098, 8), (const, 0x... | — | — |
| stmt_134 | StmtNode | assignment | 0x6717a4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4098, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6717a8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6717a8 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ea, 8), (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6717ac | 70 |
| expr_141 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x6717ac | 71 |
| expr_143 | ExprNode | None (ram, 0x6717a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6717b4 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x6717b4 | 73 |
| expr_147 | ExprNode | None (ram, 0x6717c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6717b4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000102, 4) (unique, 0x79a00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6717c0 | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6717c0 | 76 |
| expr_153 | ExprNode | (register, 0x40c8, 8) (unique, 0x24100, 8), (register, 0x40c8, 8), (register,... | — | — |
| stmt_154 | StmtNode | assignment | 0x6717c0 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (unique, 0x10000102, 4), (unique, 0x10000106, 4), (uniq... | — | — |
| stmt_156 | StmtNode | assignment | 0x6717c4 | 78 |
| expr_157 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6717c4 | 79 |
| expr_159 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6717c4 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6717cc | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6717d0 | 82 |
| expr_165 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x6717d0 | 83 |
| expr_167 | ExprNode | None (ram, 0x6717c4, 1), (unique, 0x2800, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6717d4 | 84 |
| expr_169 | ExprNode | (register, 0x105, 1) (register, 0x40c8, 8), (unique, 0x24100, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6717d4 | 85 |
| expr_171 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_172 | StmtNode | branch | 0x6717dc | 86 |
| expr_173 | ExprNode | None (ram, 0x67177c, 1), (register, 0x105, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6717dc | 87 |
| expr_175 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6717e4 | 88 |
| expr_177 | ExprNode | (register, 0x105, 1) (const, 0x1, 1), (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x6717e8 | 89 |
| expr_179 | ExprNode | None (ram, 0x671808, 1), (register, 0x105, 1) | — | — |
| stmt_180 | StmtNode | load | 0x6717f0 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6717f0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6717f8 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6717f8 | 93 |
| expr_187 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | call | 0x671804 | 94 |
| expr_189 | ExprNode | None (ram, 0x3299c0, 8), (register, 0x4040, 8), (register, 0x40a8, 4), (regis... | — | — |
| stmt_190 | StmtNode | load | 0x671808 | 95 |
| expr_191 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x671808 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x671808 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x67180c | 98 |
| expr_197 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x40c8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x671810 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x671818 | 100 |
| expr_201 | ExprNode | (unique, 0x2400, 1) (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x671818 | 101 |
| expr_203 | ExprNode | None (ram, 0x671760, 1), (unique, 0x2400, 1) | — | — |
| stmt_204 | StmtNode | return | 0x671838 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6716fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6716fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 2 | 0x671704 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x671704 | if ((unique, 0x2400, 1)) goto (ram, 0x67181c, 1) |  | (ram, 0x67181c, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x671708 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x671708 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 6 | 0x67170c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x67170c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 8 | 0x67170c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 9 | 0x67170c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x671710 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x671714 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x67171c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x67171c | (register, 0x40c8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c8, 8) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x67171c | (unique, 0x10000088, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000088, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 15 | 0x67171c | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x14, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x14, 8) | inferred |
| 16 | 0x67171c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000090, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000090, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 17 | 0x671720 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x671720 | (unique, 0x100000a8, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100000a8, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 19 | 0x671720 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x10, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x10, 8) | inferred |
| 20 | 0x671720 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000b0, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b0, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 21 | 0x671724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 22 | 0x671728 | (unique, 0x78c00, 4) = (register, 0x40c8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 23 | 0x671728 | (register, 0x40c8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c8, 4) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x67172c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x671734 | (register, 0x4040, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4040, 4) | (const, 0xfffffffe, 4) | inferred |
| 26 | 0x671738 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x671738 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 28 | 0x671738 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 29 | 0x67173c | (unique, 0x23d00, 4) = (unique, 0x3cc00, 4) + (register, 0x40e0, 4) | (unique, 0x23d00, 4) | (unique, 0x3cc00, 4), (register, 0x40e0, 4) | exact |
| 30 | 0x67173c | (register, 0x40e0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40e0, 4) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x671740 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 32 | 0x671740 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 33 | 0x671748 | (unique, 0x56300, 4) = int_negate((unique, 0x22f00, 4)) | (unique, 0x56300, 4) | (unique, 0x22f00, 4) | inferred |
| 34 | 0x67174c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 35 | 0x671750 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x1, 4) | inferred |
| 36 | 0x671750 | (register, 0x40b8, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40b8, 8) | (unique, 0x24300, 4) | inferred |
| 37 | 0x671754 | (register, 0x4098, 8) = (unique, 0x23700, 8) - (register, 0x40b8, 8) | (register, 0x4098, 8) | (unique, 0x23700, 8), (register, 0x40b8, 8) | exact |
| 38 | 0x671758 | (unique, 0x79a00, 4) = (register, 0x40e0, 4) - (register, 0x4098, 4) | (unique, 0x79a00, 4) | (register, 0x40e0, 4), (register, 0x4098, 4) | exact |
| 39 | 0x671758 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 40 | 0x671760 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x671760 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 42 | 0x671760 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x24100, 8) | inferred |
| 43 | 0x671760 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x671760 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 45 | 0x671764 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x671764 | if ((unique, 0x31500, 1)) goto (ram, 0x6717e0, 1) |  | (ram, 0x6717e0, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x67176c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x67176c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 49 | 0x671774 | (unique, 0x24100, 8) = ptradd((register, 0x40c8, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 50 | 0x671778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x671778 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 52 | 0x671778 | (unique, 0x100000f2, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000f2, 8) | (register, 0x4040, 8) | inferred |
| 53 | 0x67177c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 54 | 0x67177c | (register, 0x4040, 8) = phi((unique, 0x100000f2, 8), (unique, 0x100000fa, 8)) | (register, 0x4040, 8) | (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | inferred |
| 55 | 0x67177c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 56 | 0x671780 | (unique, 0x31500, 1) = int_notequal((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 57 | 0x671780 | if ((unique, 0x31500, 1)) goto (ram, 0x6717d4, 1) |  | (ram, 0x6717d4, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x671784 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 59 | 0x671790 | (ram, 0x31fff0, 8)((register, 0x40c8, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (register, 0x40c8, 8), (register, 0x4008, 4), (... | inferred |
| 60 | 0x671790 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 61 | 0x671794 | (register, 0x105, 1) = int_less((const, 0x1, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x1, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x671798 | if ((register, 0x105, 1)) goto (ram, 0x6717bc, 1) |  | (ram, 0x6717bc, 1), (register, 0x105, 1) | inferred |
| 63 | 0x671798 | (unique, 0x10000106, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000106, 4) | (register, 0x40e0, 4) | inferred |
| 64 | 0x67179c | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 65 | 0x67179c | if ((unique, 0x31600, 1)) goto (ram, 0x6717bc, 1) |  | (ram, 0x6717bc, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x6717a0 | (unique, 0x24100, 8) = ptradd((register, 0x40c8, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 67 | 0x6717a4 | (unique, 0x100000ea, 8) = copy((register, 0x4098, 8)) | (unique, 0x100000ea, 8) | (register, 0x4098, 8) | inferred |
| 68 | 0x6717a8 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 69 | 0x6717a8 | (register, 0x4040, 8) = phi((unique, 0x100000ea, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100000ea, 8), (register, 0x4040, 8) | inferred |
| 70 | 0x6717ac | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6717ac | if ((unique, 0x31400, 1)) goto (ram, 0x6717a8, 1) |  | (ram, 0x6717a8, 1), (unique, 0x31400, 1) | inferred |
| 72 | 0x6717b4 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 73 | 0x6717b4 | if ((unique, 0x31300, 1)) goto (ram, 0x6717c0, 1) |  | (ram, 0x6717c0, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x6717b4 | (unique, 0x10000102, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000102, 4) | (unique, 0x79a00, 4) | inferred |
| 75 | 0x6717c0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 76 | 0x6717c0 | (register, 0x40c8, 8) = phi((unique, 0x24100, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x24100, 8), (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 77 | 0x6717c0 | (register, 0x4040, 4) = phi((unique, 0x10000102, 4), (unique, 0x10000106, 4), (unique, 0x10000106, 4)) | (register, 0x4040, 4) | (unique, 0x10000102, 4), (unique, 0x10000106, 4), (unique, 0x100001... | inferred |
| 78 | 0x6717c4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 79 | 0x6717c4 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x6717c4 | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 81 | 0x6717cc | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 82 | 0x6717d0 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 83 | 0x6717d0 | if ((unique, 0x2800, 1)) goto (ram, 0x6717c4, 1) |  | (ram, 0x6717c4, 1), (unique, 0x2800, 1) | inferred |
| 84 | 0x6717d4 | (register, 0x105, 1) = int_less((register, 0x40c8, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x40c8, 8), (unique, 0x24100, 8) | inferred |
| 85 | 0x6717d4 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 86 | 0x6717dc | if ((register, 0x105, 1)) goto (ram, 0x67177c, 1) |  | (ram, 0x67177c, 1), (register, 0x105, 1) | inferred |
| 87 | 0x6717dc | (unique, 0x100000fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000fa, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x6717e4 | (register, 0x105, 1) = int_less((const, 0x1, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x1, 1), (unique, 0x4a100, 1) | inferred |
| 89 | 0x6717e8 | if ((register, 0x105, 1)) goto (ram, 0x671808, 1) |  | (ram, 0x671808, 1), (register, 0x105, 1) | inferred |
| 90 | 0x6717f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x6717f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 92 | 0x6717f8 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 93 | 0x6717f8 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 94 | 0x671804 | (ram, 0x3299c0, 8)((register, 0x4040, 8), (register, 0x40a8, 4), (register, 0x4040, 8), (unique, 0x22f00, 4), (unique, 0x78c00, 4), (unique, 0x48f00, 4)) |  | (ram, 0x3299c0, 8), (register, 0x4040, 8), (register, 0x40a8, 4), (... | inferred |
| 95 | 0x671808 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x671808 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 97 | 0x671808 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 98 | 0x67180c | (unique, 0x24100, 8) = (register, 0x40a8, 8) + (register, 0x40c8, 8) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x40c8, 8) | exact |
| 99 | 0x671810 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 100 | 0x671818 | (unique, 0x2400, 1) = int_sless((unique, 0x24100, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 101 | 0x671818 | if ((unique, 0x2400, 1)) goto (ram, 0x671760, 1) |  | (ram, 0x671760, 1), (unique, 0x2400, 1) | inferred |
| 102 | 0x671838 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6716d4\n0x671704"]
    BB1["Block 1\n0x671708\n0x671738"]
    BB2["Block 2\n0x671738\n0x671738"]
    BB3["Block 3\n0x671738\n0x67175c"]
    BB4["Block 4\n0x671760\n0x671764"]
    BB5["Block 5\n0x671768\n0x671778"]
    BB6["Block 6\n0x67177c\n0x671780"]
    BB7["Block 7\n0x671784\n0x671798"]
    BB8["Block 8\n0x67179c\n0x67179c"]
    BB9["Block 9\n0x6717a0\n0x6717a4"]
    BB10["Block 10\n0x6717a8\n0x6717ac"]
    BB11["Block 11\n0x6717b0\n0x6717b4"]
    BB12["Block 12\n0x6717c0\n0x6717c0"]
    BB13["Block 13\n0x6717c4\n0x6717d0"]
    BB14["Block 14\n0x6717d4\n0x6717dc"]
    BB15["Block 15\n0x6717e0\n0x6717e8"]
    BB16["Block 16\n0x6717ec\n0x671804"]
    BB17["Block 17\n0x671808\n0x671818"]
    BB18["Block 18\n0x67181c\n0x671838"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB6
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6716d4 | 0x671704 | 0 | 2 |
| 1 | 0x671708 | 0x671738 | 1 | 2 |
| 2 | 0x671738 | 0x671738 | 1 | 1 |
| 3 | 0x671738 | 0x67175c | 2 | 1 |
| 4 | 0x671760 | 0x671764 | 2 | 2 |
| 5 | 0x671768 | 0x671778 | 1 | 1 |
| 6 | 0x67177c | 0x671780 | 2 | 2 |
| 7 | 0x671784 | 0x671798 | 1 | 2 |
| 8 | 0x67179c | 0x67179c | 1 | 2 |
| 9 | 0x6717a0 | 0x6717a4 | 1 | 1 |
| 10 | 0x6717a8 | 0x6717ac | 2 | 2 |
| 11 | 0x6717b0 | 0x6717b4 | 1 | 2 |
| 12 | 0x6717c0 | 0x6717c0 | 3 | 1 |
| 13 | 0x6717c4 | 0x6717d0 | 2 | 2 |
| 14 | 0x6717d4 | 0x6717dc | 3 | 2 |
| 15 | 0x6717e0 | 0x6717e8 | 2 | 2 |
| 16 | 0x6717ec | 0x671804 | 1 | 1 |
| 17 | 0x671808 | 0x671818 | 2 | 2 |
| 18 | 0x67181c | 0x671838 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6716d4\n0x671707"]
    BB1["Block 1\n0x671708\n0x67175f"]
    BB2["Block 2\n0x671760\n0x671767"]
    BB3["Block 3\n0x671768\n0x67177b"]
    BB4["Block 4\n0x67177c\n0x671783"]
    BB5["Block 5\n0x671784\n0x67179b"]
    BB6["Block 6\n0x67179c\n0x67179f"]
    BB7["Block 7\n0x6717a0\n0x6717a7"]
    BB8["Block 8\n0x6717a8\n0x6717af"]
    BB9["Block 9\n0x6717b0\n0x6717b7"]
    BB10["Block 10\n0x6717b8\n0x6717bb"]
    BB11["Block 11\n0x6717bc\n0x6717bf"]
    BB12["Block 12\n0x6717c0\n0x6717c3"]
    BB13["Block 13\n0x6717c4\n0x6717d3"]
    BB14["Block 14\n0x6717d4\n0x6717df"]
    BB15["Block 15\n0x6717e0\n0x6717eb"]
    BB16["Block 16\n0x6717ec\n0x671807"]
    BB17["Block 17\n0x671808\n0x67181b"]
    BB18["Block 18\n0x67181c\n0x67183b"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB4
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6716d4 | 0x671707 | 13 |
| 1 | 0x671708 | 0x67175f | 22 |
| 2 | 0x671760 | 0x671767 | 2 |
| 3 | 0x671768 | 0x67177b | 5 |
| 4 | 0x67177c | 0x671783 | 2 |
| 5 | 0x671784 | 0x67179b | 6 |
| 6 | 0x67179c | 0x67179f | 1 |
| 7 | 0x6717a0 | 0x6717a7 | 2 |
| 8 | 0x6717a8 | 0x6717af | 2 |
| 9 | 0x6717b0 | 0x6717b7 | 2 |
| 10 | 0x6717b8 | 0x6717bb | 1 |
| 11 | 0x6717bc | 0x6717bf | 1 |
| 12 | 0x6717c0 | 0x6717c3 | 1 |
| 13 | 0x6717c4 | 0x6717d3 | 4 |
| 14 | 0x6717d4 | 0x6717df | 3 |
| 15 | 0x6717e0 | 0x6717eb | 3 |
| 16 | 0x6717ec | 0x671807 | 7 |
| 17 | 0x671808 | 0x67181b | 5 |
| 18 | 0x67181c | 0x67183b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 7 | 12 |
| 12 | 13 |
| 6 | 14 |
| 4 | 15 |
| 15 | 16 |
| 15 | 17 |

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
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x3299c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    int_upsample["int_upsample"]
    memset_callee["memset"]
    int_upsample -->|"call"| memset_callee
    jcopy_sample_rows_callee["jcopy_sample_rows"]
    int_upsample -->|"call"| jcopy_sample_rows_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x671790` | No | Yes | memset |
| `jcopy_sample_rows` | `—` | `0x3299c0` | `0x671804` | No | Yes | jcopy_sample_rows |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bc60` | — | — | INDIRECTION | No | Yes |
| `0x8de380` | — | — | DATA | No | Yes |
| `0x670d6c` | jinit_upsampler | — | DATA | No | Yes |
