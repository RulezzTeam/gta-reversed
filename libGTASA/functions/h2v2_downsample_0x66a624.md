# Function: `h2v2_downsample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66a624` |
| **Signature** | `void h2v2_downsample(j_compress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY output_data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x66a624` .. `0x66a74b` |

## Function Metadata

**Comment:**

JCSAMPLE.C:249
DWARF DIE: c6a0ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66a624
 * Signature: void h2v2_downsample(j_compress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY output_data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: typedef JSAMPROW JSAMPLE * | typedef JSAMPROW JSAMPLE
 * TYPE: ulong | ulong
 */

/* JCSAMPLE.C:249
   DWARF DIE: c6a0ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void h2v2_downsample(j_compress_ptr cinfo,jpeg_component_info *compptr,JSAMPARRAY input_data,
                    JSAMPARRAY output_data)

{
  byte *pbVar1;
  int iVar2;
  JDIMENSION JVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  JSAMPROW pJVar10;
  uint uVar11;
  ulong uVar12;
  JSAMPARRAY ppJVar13;
  
                    /* Unresolved local var: int inrow@[???]
                       Unresolved local var: int outrow@[???]
                       Unresolved local var: JDIMENSION output_cols@[???]
                       Unresolved local var: int bias@[???]
                       Unresolved local var: JDIMENSION outcol@[???]
                       Unresolved local var: JSAMPROW inptr0@[???]
                       Unresolved local var: JSAMPROW inptr1@[???]
                       Unresolved local var: JSAMPROW outptr@[???] */
  uVar12 = (ulong)(uint)cinfo->max_v_samp_factor;
  JVar3 = compptr->width_in_blocks;
                    /* Begin: inline void expand_right_edge(JSAMPARRAY image_data, int num_rows,
                       JDIMENSION input_cols, JDIMENSION output_cols)
                       Unresolved local var: int row@[???]
                       Unresolved local var: int numcols@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: JSAMPROW ptr@[???] */
  if (0 < cinfo->max_v_samp_factor) {
    uVar11 = cinfo->image_width;
    uVar4 = JVar3 * 0x10;
    if (0 < (int)(uVar4 - uVar11)) {
      iVar7 = uVar11 + ~uVar4;
      if (iVar7 < -1) {
        iVar7 = -2;
      }
      ppJVar13 = input_data;
      do {
        memset(*ppJVar13 + uVar11,(uint)(*ppJVar13 + uVar11)[-1],
               (ulong)(((uVar4 | 1) - uVar11) + iVar7) + 1);
        uVar12 = uVar12 - 1;
        ppJVar13 = ppJVar13 + 1;
      } while (uVar12 != 0);
    }
  }
  iVar7 = compptr->v_samp_factor;
  if (0 < iVar7) {
    lVar6 = 0;
    uVar12 = 0;
    iVar5 = JVar3 << 3;
    do {
      if (iVar5 != 0) {
        pbVar8 = input_data[uVar12];
        pbVar9 = input_data[uVar12 | 1];
        uVar11 = 1;
        pJVar10 = output_data[lVar6];
        iVar7 = iVar5;
        do {
          pbVar1 = pbVar8 + 1;
          iVar2 = uVar11 + *pbVar8;
          iVar7 = iVar7 + -1;
          pbVar8 = pbVar8 + 2;
          uVar11 = uVar11 ^ 3;
          *pJVar10 = (JSAMPLE)(iVar2 + (uint)*pbVar1 + (uint)*pbVar9 + (uint)pbVar9[1] >> 2);
          pbVar9 = pbVar9 + 2;
          pJVar10 = pJVar10 + 1;
        } while (iVar7 != 0);
        iVar7 = compptr->v_samp_factor;
      }
      lVar6 = lVar6 + 1;
      uVar12 = uVar12 + 2;
    } while (lVar6 < iVar7);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66a63c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66a63c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x100000a2, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x66a63c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x66a63c` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4 | `0x66a644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x66a644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66a654` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 7 | `0x66a654` | **CBRANCH** | `` | `(ram, 0x66a6b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x66a658` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x66a658` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x66a658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66a65c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Integer multiplication |
| 12 | `0x66a660` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x4fd00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 13 | `0x66a668` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000a6, 4)` | Signed integer less-than (<) |
| 14 | `0x66a668` | **CBRANCH** | `` | `(ram, 0x66a6b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x66a668` | **CAST** | `(unique, 0x100000a6, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 16 | `0x66a66c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x4fd00, 4)` | Bitwise NOT (one's complement) |
| 17 | `0x66a670` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x56300, 4)` | Integer addition |
| 18 | `0x66a678` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1, 4)` | Bitwise OR |
| 19 | `0x66a680` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Signed integer less-than (<) |
| 20 | `0x66a680` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x66a680` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 22 | `0x66a680` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x66a684` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x59b00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 24 | `0x66a688` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 25 | `0x66a688` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x66a68c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x66a690` | **COPY** | `(unique, 0x1000008e, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 28 | `0x66a694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 29 | `0x66a694` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x66a694` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x1000008e, 8), (unique, 0x10000096, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x66a694` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x66a69c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x66a6a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x66a6a0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 35 | `0x66a6a4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (uni...` | Direct function call |
| 36 | `0x66a6a4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x66a6a8` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 38 | `0x66a6ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x66a6ac` | **CBRANCH** | `` | `(ram, 0x66a694, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x66a6ac` | **COPY** | `(unique, 0x10000096, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 41 | `0x66a6b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x66a6b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x66a6b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 44 | `0x66a6b8` | **CBRANCH** | `` | `(ram, 0x66a734, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x66a6bc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x66a6c0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x66a6c4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 48 | `0x66a6c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x66a6c8` | **CBRANCH** | `` | `(ram, 0x66a724, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x66a6c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x66a6c8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x66a6c8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x66a6cc` | **INT_OR** | `(register, 0x4060, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise OR |
| 54 | `0x66a6d0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x66a6d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x66a6d4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 57 | `0x66a6d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x66a6d8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x66a6d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x66a6dc` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 61 | `0x66a6e0` | **COPY** | `(unique, 0x1000007e, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 62 | `0x66a6e0` | **COPY** | `(unique, 0x1000009e, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 63 | `0x66a6e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 64 | `0x66a6e4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x66a6e4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x66a6e4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000007e, 8), (unique, 0x10000086, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x66a6e4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x3f800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x66a6e4` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x1000009e, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x66a6e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x66a6e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x66a6ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 72 | `0x66a6f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x66a6f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x66a6f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (register, 0x4080, 4)` | Integer addition |
| 75 | `0x66a6f4` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x66a6f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4088, 4)` | Integer addition |
| 77 | `0x66a6f8` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x66a6fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4090, 4)` | Integer addition |
| 79 | `0x66a6fc` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x66a700` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | Integer addition |
| 81 | `0x66a700` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x66a704` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x66a708` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0xffffffff, 4)` | Integer addition |
| 84 | `0x66a70c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x66a710` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Bitwise exclusive OR |
| 86 | `0x66a714` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x66a714` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 88 | `0x66a714` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x66a718` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x66a71c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x66a71c` | **CBRANCH** | `` | `(ram, 0x66a6e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x66a71c` | **COPY** | `(unique, 0x10000086, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 93 | `0x66a720` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x66a720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x66a724` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 96 | `0x66a724` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x66a728` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x66a72c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 99 | `0x66a730` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 100 | `0x66a730` | **CBRANCH** | `` | `(ram, 0x66a6c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x66a748` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar1 | (unique, 0xbc00, 8) | ? | — | 186 | 187 | 1 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 198 | 205 | 7 |
| JVar3 | (unique, 0x48f00, 4) | ? | — | 42 | 161 | 119 |
| uVar4 | (unique, 0x4fd00, 4) | ? | — | 61 | 89 | 28 |
| iVar5 | (unique, 0x4fd00, 4) | ? | — | 161 | 707 | 546 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 255 | 504 | 249 |
| lVar6 | (register, 0x4040, 8) | ? | — | 255 | 701 | 446 |
| lVar6 | (register, 0x4040, 8) | ? | — | 159 | 504 | 345 |
| cinfo | (register, 0x4000, 8) | ? | — | 694 | 696 | 2 |
| input_data | (register, 0x4010, 8) | ? | — | 699 | 705 | 6 |
| compptr | (register, 0x4008, 8) | ? | — | 695 | 702 | 7 |
| output_data | (register, 0x4018, 8) | ? | — | 701 | 701 | 0 |
| iVar7 | (unique, 0x23d00, 4) | ? | — | 82 | 393 | 311 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 113 | 393 | 280 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 106 | 393 | 287 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 145 | 641 | 496 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 250 | 642 | 392 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 225 | 657 | 432 |
| iVar7 | (unique, 0x1000009e, 4) | ? | — | 657 | 707 | 50 |
| iVar7 | (register, 0x4058, 4) | ? | — | 641 | 642 | 1 |
| iVar7 | (register, 0x4058, 4) | ? | — | 259 | 642 | 383 |
| iVar7 | (register, 0x4078, 4) | ? | — | 225 | 657 | 432 |
| pbVar8 | (unique, 0x23700, 8) | ? | — | 230 | 534 | 304 |
| pbVar8 | (register, 0x4058, 8) | ? | — | 184 | 534 | 350 |
| pbVar8 | (register, 0x4058, 8) | ? | — | 170 | 534 | 364 |
| pbVar9 | (unique, 0x23700, 8) | ? | — | 243 | 540 | 297 |
| pbVar9 | (register, 0x4060, 8) | ? | — | 190 | 540 | 350 |
| pbVar9 | (register, 0x4060, 8) | ? | — | 175 | 540 | 365 |
| pJVar10 | (unique, 0x1000007e, 8) | ? | — | 547 | 703 | 156 |
| pJVar10 | (unique, 0x10000086, 8) | ? | — | 547 | 704 | 157 |
| pJVar10 | (register, 0x4068, 8) | ? | — | 238 | 547 | 309 |
| uVar11 | (unique, 0x3f800, 4) | ? | — | 234 | 647 | 413 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 59 | 108 | 49 |
| uVar11 | (register, 0x4070, 4) | ? | — | 198 | 647 | 449 |
| uVar11 | (register, 0x4070, 4) | ? | — | 647 | 649 | 2 |
| uVar12 | (unique, 0x23700, 8) | ? | — | 274 | 520 | 246 |
| uVar12 | (register, 0x4048, 8) | ? | — | 165 | 699 | 534 |
| uVar12 | (register, 0x4048, 8) | ? | — | 160 | 520 | 360 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 141 | 615 | 474 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 39 | 615 | 576 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 141 | 615 | 474 |
| ppJVar13 | (unique, 0x1000008e, 8) | ? | — | 623 | 705 | 82 |
| ppJVar13 | (unique, 0x10000096, 8) | ? | — | 623 | 706 | 83 |
| ppJVar13 | (register, 0x40d0, 8) | ? | — | 127 | 697 | 570 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| input_data | typedef JSAMPARRAY JSAMPROW * | 1 |
| compptr | jpeg_component_info * | 1 |
| output_data | typedef JSAMPARRAY JSAMPROW * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4040, 8) | 0x66a6c8 | PTRADD@0x66a6d8, INT_ADD@0x66a724 |
| iVar7 | (unique, 0x3b200, 4) | 0x66a680 | INT_ADD@0x66a688 |
| iVar7 | (register, 0x4058, 4) | 0x66a6c8 | MULTIEQUAL@0x66a724 |
| iVar7 | (register, 0x4058, 4) | 0x66a724 | MULTIEQUAL@0x66a6c8, INT_SEXT@0x66a728 |
| iVar7 | (register, 0x4078, 4) | 0x66a6e4 | INT_ADD@0x66a708 |
| pbVar8 | (register, 0x4058, 8) | 0x66a6e4 | LOAD@0x66a6e4, PTRADD@0x66a6e8, PTRADD@0x66a70c |
| pbVar9 | (register, 0x4060, 8) | 0x66a6e4 | LOAD@0x66a6ec, PTRADD@0x66a6f0, PTRADD@0x66a718 |
| pJVar10 | (register, 0x4068, 8) | 0x66a6e4 | PTRADD@0x66a714, STORE@0x66a714 |
| uVar11 | (register, 0x4070, 4) | 0x66a6e4 | INT_ADD@0x66a6f4, INT_XOR@0x66a710 |
| uVar12 | (register, 0x4048, 8) | 0x66a6c8 | INT_OR@0x66a6cc, PTRADD@0x66a6d0, INT_ADD@0x66a72c |
| uVar12 | (register, 0x40c0, 8) | 0x66a694 | INT_SUB@0x66a6a8 |
| ppJVar13 | (register, 0x40d0, 8) | 0x66a694 | PTRADD@0x66a694, LOAD@0x66a694 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 112

## Decompiler AST

Nodes: 219 | Edges: 218

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66a624 | — |
| block_1 | BlockNode | B1 | 0x66a658 | — |
| block_2 | BlockNode | B2 | 0x66a66c | — |
| block_3 | BlockNode | B3 | 0x66a680 | — |
| block_4 | BlockNode | B4 | 0x66a680 | — |
| block_5 | BlockNode | B5 | 0x66a694 | — |
| block_6 | BlockNode | B6 | 0x66a6b0 | — |
| block_7 | BlockNode | B7 | 0x66a6bc | — |
| block_8 | BlockNode | B8 | 0x66a6c8 | — |
| block_9 | BlockNode | B9 | 0x66a6cc | — |
| block_10 | BlockNode | B10 | 0x66a6e4 | — |
| block_11 | BlockNode | B11 | 0x66a720 | — |
| block_12 | BlockNode | B12 | 0x66a724 | — |
| block_13 | BlockNode | B13 | 0x66a734 | — |
| stmt_0 | StmtNode | load | 0x66a63c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66a63c | 1 |
| expr_3 | ExprNode | (register, 0x40c0, 8) (unique, 0x100000a2, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x66a63c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66a63c | 3 |
| expr_7 | ExprNode | (unique, 0x100000a2, 4) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | load | 0x66a644 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66a644 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66a654 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x66a654 | 7 |
| expr_15 | ExprNode | None (ram, 0x66a6b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | load | 0x66a658 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66a658 | 9 |
| expr_19 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x66a658 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66a65c | 11 |
| expr_23 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x66a660 | 12 |
| expr_25 | ExprNode | (unique, 0x79a00, 4) (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x66a668 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000a6, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x66a668 | 14 |
| expr_29 | ExprNode | None (ram, 0x66a6b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x66a668 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a6, 4) (unique, 0x79a00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x66a66c | 16 |
| expr_33 | ExprNode | (unique, 0x56300, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x66a670 | 17 |
| expr_35 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x56300, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x66a678 | 18 |
| expr_37 | ExprNode | (unique, 0x59b00, 4) (unique, 0x4fd00, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x66a680 | 19 |
| expr_39 | ExprNode | (unique, 0x4100, 1) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x66a680 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x66a680 | 21 |
| expr_43 | ExprNode | (unique, 0x3b200, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x66a680 | 22 |
| expr_45 | ExprNode | (unique, 0x3b200, 4) (unique, 0x23d00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x66a684 | 23 |
| expr_47 | ExprNode | (unique, 0x79a00, 4) (unique, 0x59b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x66a688 | 24 |
| expr_49 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x66a688 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x66a68c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66a690 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4010, 8) | — | — |
| stmt_56 | StmtNode | load | 0x66a694 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66a694 | 29 |
| expr_59 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66a694 | 30 |
| expr_61 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000008e, 8), (unique, 0x10000096, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66a694 | 31 |
| expr_63 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66a69c | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x66a6a0 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_68 | StmtNode | load | 0x66a6a0 | 34 |
| expr_69 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_70 | StmtNode | call | 0x66a6a4 | 35 |
| expr_71 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (unique... | — | — |
| stmt_72 | StmtNode | assignment | 0x66a6a4 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 4) (unique, 0x4d400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x66a6a8 | 37 |
| expr_75 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66a6ac | 38 |
| expr_77 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x66a6ac | 39 |
| expr_79 | ExprNode | None (ram, 0x66a694, 1), (unique, 0x31400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x66a6ac | 40 |
| expr_81 | ExprNode | (unique, 0x10000096, 8) (register, 0x40d0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x66a6b0 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66a6b0 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66a6b8 | 43 |
| expr_87 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x66a6b8 | 44 |
| expr_89 | ExprNode | None (ram, 0x66a734, 1), (unique, 0x2400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x66a6bc | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66a6c0 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66a6c4 | 47 |
| expr_95 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x66a6c8 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x4fd00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x66a6c8 | 49 |
| expr_99 | ExprNode | None (ram, 0x66a724, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x66a6c8 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66a6c8 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66a6c8 | 52 |
| expr_105 | ExprNode | (register, 0x4058, 4) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x66a6cc | 53 |
| expr_107 | ExprNode | (register, 0x4060, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | load | 0x66a6d0 | 54 |
| expr_109 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66a6d0 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_112 | StmtNode | load | 0x66a6d4 | 56 |
| expr_113 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66a6d4 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4060, 8), (const, 0x8... | — | — |
| stmt_116 | StmtNode | load | 0x66a6d8 | 58 |
| expr_117 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x66a6d8 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_120 | StmtNode | assignment | 0x66a6dc | 60 |
| expr_121 | ExprNode | (register, 0x4070, 4) (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x66a6e0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4068, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66a6e0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000009e, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_126 | StmtNode | load | 0x66a6e4 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x66a6e4 | 64 |
| expr_129 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66a6e4 | 65 |
| expr_131 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66a6e4 | 66 |
| expr_133 | ExprNode | (register, 0x4068, 8) (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66a6e4 | 67 |
| expr_135 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (unique, 0x3f800, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x66a6e4 | 68 |
| expr_137 | ExprNode | (register, 0x4078, 4) (unique, 0x1000009e, 4), (unique, 0x78c00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x66a6e8 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | load | 0x66a6e8 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | load | 0x66a6ec | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66a6f0 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | load | 0x66a6f0 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66a6f4 | 74 |
| expr_149 | ExprNode | (unique, 0x23d00, 4) (register, 0x4070, 4), (register, 0x4080, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x66a6f4 | 75 |
| expr_151 | ExprNode | (register, 0x4080, 4) (unique, 0x4a100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x66a6f8 | 76 |
| expr_153 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4088, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x66a6f8 | 77 |
| expr_155 | ExprNode | (register, 0x4088, 4) (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x66a6fc | 78 |
| expr_157 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4090, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x66a6fc | 79 |
| expr_159 | ExprNode | (register, 0x4090, 4) (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x66a700 | 80 |
| expr_161 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x66a700 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x66a704 | 82 |
| expr_165 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x66a708 | 83 |
| expr_167 | ExprNode | (unique, 0x78c00, 4) (register, 0x4078, 4), (const, 0xffffffff, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x66a70c | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x66a710 | 85 |
| expr_171 | ExprNode | (unique, 0x3f800, 4) (register, 0x4070, 4), (const, 0x3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x66a714 | 86 |
| expr_173 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | store | 0x66a714 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74800, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x66a714 | 88 |
| expr_177 | ExprNode | (unique, 0x74800, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x66a718 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x66a71c | 90 |
| expr_181 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x66a71c | 91 |
| expr_183 | ExprNode | None (ram, 0x66a6e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x66a71c | 92 |
| expr_185 | ExprNode | (unique, 0x10000086, 8) (register, 0x4068, 8) | — | — |
| stmt_186 | StmtNode | load | 0x66a720 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x66a720 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x66a724 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x66a724 | 96 |
| expr_193 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x66a728 | 97 |
| expr_195 | ExprNode | (unique, 0xb700, 8) (register, 0x4058, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x66a72c | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x66a730 | 99 |
| expr_199 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x66a730 | 100 |
| expr_201 | ExprNode | None (ram, 0x66a6c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_202 | StmtNode | return | 0x66a748 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66a63c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66a63c | (register, 0x40c0, 8) = int_zext((unique, 0x100000a2, 4)) | (register, 0x40c0, 8) | (unique, 0x100000a2, 4) | inferred |
| 2 | 0x66a63c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 3 | 0x66a63c | (unique, 0x100000a2, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000a2, 4) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x66a644 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x66a644 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x66a654 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 7 | 0x66a654 | if ((unique, 0x2400, 1)) goto (ram, 0x66a6b0, 1) |  | (ram, 0x66a6b0, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x66a658 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x66a658 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x66a658 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x66a65c | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 12 | 0x66a660 | (unique, 0x79a00, 4) = (unique, 0x4fd00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | exact |
| 13 | 0x66a668 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000a6, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000a6, 4) | inferred |
| 14 | 0x66a668 | if ((unique, 0x2400, 1)) goto (ram, 0x66a6b0, 1) |  | (ram, 0x66a6b0, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x66a668 | (unique, 0x100000a6, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100000a6, 4) | (unique, 0x79a00, 4) | inferred |
| 16 | 0x66a66c | (unique, 0x56300, 4) = int_negate((unique, 0x4fd00, 4)) | (unique, 0x56300, 4) | (unique, 0x4fd00, 4) | inferred |
| 17 | 0x66a670 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x56300, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x56300, 4) | exact |
| 18 | 0x66a678 | (unique, 0x59b00, 4) = int_or((unique, 0x4fd00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x4fd00, 4), (const, 0x1, 4) | inferred |
| 19 | 0x66a680 | (unique, 0x4100, 1) = int_sless((unique, 0x23d00, 4), (const, 0xffffffff, 4)) | (unique, 0x4100, 1) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | inferred |
| 20 | 0x66a680 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 21 | 0x66a680 | (unique, 0x3b200, 4) = copy((const, 0xfffffffe, 4)) | (unique, 0x3b200, 4) | (const, 0xfffffffe, 4) | inferred |
| 22 | 0x66a680 | (unique, 0x3b200, 4) = phi((unique, 0x23d00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x23d00, 4), (unique, 0x3b200, 4) | inferred |
| 23 | 0x66a684 | (unique, 0x79a00, 4) = (unique, 0x59b00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x59b00, 4), (unique, 0x48f00, 4) | exact |
| 24 | 0x66a688 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x3b200, 4) | exact |
| 25 | 0x66a688 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 26 | 0x66a68c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 27 | 0x66a690 | (unique, 0x1000008e, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000008e, 8) | (register, 0x4010, 8) | inferred |
| 28 | 0x66a694 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 29 | 0x66a694 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 30 | 0x66a694 | (register, 0x40d0, 8) = phi((unique, 0x1000008e, 8), (unique, 0x10000096, 8)) | (register, 0x40d0, 8) | (unique, 0x1000008e, 8), (unique, 0x10000096, 8) | inferred |
| 31 | 0x66a694 | (register, 0x40d0, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 32 | 0x66a69c | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 33 | 0x66a6a0 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 34 | 0x66a6a0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 35 | 0x66a6a4 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (u... | inferred |
| 36 | 0x66a6a4 | (register, 0x4008, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4008, 4) | (unique, 0x4d400, 1) | inferred |
| 37 | 0x66a6a8 | (register, 0x40c0, 8) = (register, 0x40c0, 8) - (const, 0x1, 8) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 38 | 0x66a6ac | (unique, 0x31400, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 39 | 0x66a6ac | if ((unique, 0x31400, 1)) goto (ram, 0x66a694, 1) |  | (ram, 0x66a694, 1), (unique, 0x31400, 1) | inferred |
| 40 | 0x66a6ac | (unique, 0x10000096, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000096, 8) | (register, 0x40d0, 8) | inferred |
| 41 | 0x66a6b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x66a6b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 43 | 0x66a6b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x66a6b8 | if ((unique, 0x2400, 1)) goto (ram, 0x66a734, 1) |  | (ram, 0x66a734, 1), (unique, 0x2400, 1) | inferred |
| 45 | 0x66a6bc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x66a6c0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x66a6c4 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 48 | 0x66a6c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4fd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4fd00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x66a6c8 | if ((unique, 0x31500, 1)) goto (ram, 0x66a724, 1) |  | (ram, 0x66a724, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x66a6c8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x66a6c8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x66a6c8 | (register, 0x4058, 4) = phi((unique, 0x48f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | inferred |
| 53 | 0x66a6cc | (register, 0x4060, 8) = int_or((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 54 | 0x66a6d0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x66a6d0 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 56 | 0x66a6d4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 57 | 0x66a6d4 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 58 | 0x66a6d8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x66a6d8 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 60 | 0x66a6dc | (register, 0x4070, 4) = copy((const, 0x1, 4)) | (register, 0x4070, 4) | (const, 0x1, 4) | inferred |
| 61 | 0x66a6e0 | (unique, 0x1000007e, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000007e, 8) | (register, 0x4068, 8) | inferred |
| 62 | 0x66a6e0 | (unique, 0x1000009e, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x1000009e, 4) | (unique, 0x4fd00, 4) | inferred |
| 63 | 0x66a6e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 64 | 0x66a6e4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x66a6e4 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x66a6e4 | (register, 0x4068, 8) = phi((unique, 0x1000007e, 8), (unique, 0x10000086, 8)) | (register, 0x4068, 8) | (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | inferred |
| 67 | 0x66a6e4 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x3f800, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x3f800, 4) | inferred |
| 68 | 0x66a6e4 | (register, 0x4078, 4) = phi((unique, 0x1000009e, 4), (unique, 0x78c00, 4)) | (register, 0x4078, 4) | (unique, 0x1000009e, 4), (unique, 0x78c00, 4) | inferred |
| 69 | 0x66a6e8 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 70 | 0x66a6e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x66a6ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 72 | 0x66a6f0 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 73 | 0x66a6f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x66a6f4 | (unique, 0x23d00, 4) = (register, 0x4070, 4) + (register, 0x4080, 4) | (unique, 0x23d00, 4) | (register, 0x4070, 4), (register, 0x4080, 4) | exact |
| 75 | 0x66a6f4 | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 76 | 0x66a6f8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4088, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4088, 4) | exact |
| 77 | 0x66a6f8 | (register, 0x4088, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 4) | (unique, 0x4a100, 1) | inferred |
| 78 | 0x66a6fc | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4090, 4) | exact |
| 79 | 0x66a6fc | (register, 0x4090, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 4) | (unique, 0x4a100, 1) | inferred |
| 80 | 0x66a700 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4000, 4) | exact |
| 81 | 0x66a700 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x66a704 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 83 | 0x66a708 | (unique, 0x78c00, 4) = (register, 0x4078, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4078, 4), (const, 0xffffffff, 4) | exact |
| 84 | 0x66a70c | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 85 | 0x66a710 | (unique, 0x3f800, 4) = int_xor((register, 0x4070, 4), (const, 0x3, 4)) | (unique, 0x3f800, 4) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 86 | 0x66a714 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 87 | 0x66a714 | *((register, 0x4068, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74800, 1) | exact |
| 88 | 0x66a714 | (unique, 0x74800, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 89 | 0x66a718 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 90 | 0x66a71c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 91 | 0x66a71c | if ((unique, 0x31300, 1)) goto (ram, 0x66a6e4, 1) |  | (ram, 0x66a6e4, 1), (unique, 0x31300, 1) | inferred |
| 92 | 0x66a71c | (unique, 0x10000086, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000086, 8) | (register, 0x4068, 8) | inferred |
| 93 | 0x66a720 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x66a720 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 95 | 0x66a724 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 96 | 0x66a724 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x48f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x48f00, 4) | inferred |
| 97 | 0x66a728 | (unique, 0xb700, 8) = int_sext((register, 0x4058, 4)) | (unique, 0xb700, 8) | (register, 0x4058, 4) | inferred |
| 98 | 0x66a72c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x2, 8) | exact |
| 99 | 0x66a730 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 100 | 0x66a730 | if ((unique, 0x2400, 1)) goto (ram, 0x66a6c8, 1) |  | (ram, 0x66a6c8, 1), (unique, 0x2400, 1) | inferred |
| 101 | 0x66a748 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x66a624\n0x66a654"]
    BB1["Block 1\n0x66a658\n0x66a668"]
    BB2["Block 2\n0x66a66c\n0x66a680"]
    BB3["Block 3\n0x66a680\n0x66a680"]
    BB4["Block 4\n0x66a680\n0x66a690"]
    BB5["Block 5\n0x66a694\n0x66a6ac"]
    BB6["Block 6\n0x66a6b0\n0x66a6b8"]
    BB7["Block 7\n0x66a6bc\n0x66a6c4"]
    BB8["Block 8\n0x66a6c8\n0x66a6c8"]
    BB9["Block 9\n0x66a6cc\n0x66a6e0"]
    BB10["Block 10\n0x66a6e4\n0x66a71c"]
    BB11["Block 11\n0x66a720\n0x66a720"]
    BB12["Block 12\n0x66a724\n0x66a730"]
    BB13["Block 13\n0x66a734\n0x66a748"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66a624 | 0x66a654 | 0 | 2 |
| 1 | 0x66a658 | 0x66a668 | 1 | 2 |
| 2 | 0x66a66c | 0x66a680 | 1 | 2 |
| 3 | 0x66a680 | 0x66a680 | 1 | 1 |
| 4 | 0x66a680 | 0x66a690 | 2 | 1 |
| 5 | 0x66a694 | 0x66a6ac | 2 | 2 |
| 6 | 0x66a6b0 | 0x66a6b8 | 3 | 2 |
| 7 | 0x66a6bc | 0x66a6c4 | 1 | 1 |
| 8 | 0x66a6c8 | 0x66a6c8 | 2 | 2 |
| 9 | 0x66a6cc | 0x66a6e0 | 1 | 1 |
| 10 | 0x66a6e4 | 0x66a71c | 2 | 2 |
| 11 | 0x66a720 | 0x66a720 | 1 | 1 |
| 12 | 0x66a724 | 0x66a730 | 2 | 2 |
| 13 | 0x66a734 | 0x66a748 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x66a624\n0x66a657"]
    BB1["Block 1\n0x66a658\n0x66a66b"]
    BB2["Block 2\n0x66a66c\n0x66a693"]
    BB3["Block 3\n0x66a694\n0x66a6af"]
    BB4["Block 4\n0x66a6b0\n0x66a6bb"]
    BB5["Block 5\n0x66a6bc\n0x66a6c7"]
    BB6["Block 6\n0x66a6c8\n0x66a6cb"]
    BB7["Block 7\n0x66a6cc\n0x66a6e3"]
    BB8["Block 8\n0x66a6e4\n0x66a71f"]
    BB9["Block 9\n0x66a720\n0x66a723"]
    BB10["Block 10\n0x66a724\n0x66a733"]
    BB11["Block 11\n0x66a734\n0x66a74b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66a624 | 0x66a657 | 13 |
| 1 | 0x66a658 | 0x66a66b | 5 |
| 2 | 0x66a66c | 0x66a693 | 10 |
| 3 | 0x66a694 | 0x66a6af | 7 |
| 4 | 0x66a6b0 | 0x66a6bb | 3 |
| 5 | 0x66a6bc | 0x66a6c7 | 3 |
| 6 | 0x66a6c8 | 0x66a6cb | 1 |
| 7 | 0x66a6cc | 0x66a6e3 | 6 |
| 8 | 0x66a6e4 | 0x66a71f | 15 |
| 9 | 0x66a720 | 0x66a723 | 1 |
| 10 | 0x66a724 | 0x66a733 | 4 |
| 11 | 0x66a734 | 0x66a74b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 6 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | input_data | typedef JSAMPARRAY JSAMPROW * |
| parameter | compptr | jpeg_component_info * |
| parameter | output_data | typedef JSAMPARRAY JSAMPROW * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (register, 0x4068, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    h2v2_downsample["h2v2_downsample"]
    memset_callee["memset"]
    h2v2_downsample -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x66a6a4` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b9d8` | — | — | INDIRECTION | No | Yes |
| `0x8dd880` | — | — | DATA | No | Yes |
| `0x66a358` | jinit_downsampler | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | h2v2_downsample | — | WRITE | Yes | Yes |
