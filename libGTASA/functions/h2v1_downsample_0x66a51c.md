# Function: `h2v1_downsample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66a51c` |
| **Signature** | `void h2v1_downsample(j_compress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY output_data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x66a51c` .. `0x66a623` |

## Function Metadata

**Comment:**

JCSAMPLE.C:212
DWARF DIE: c69fb9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66a51c
 * Signature: void h2v1_downsample(j_compress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY output_data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: uint | uint
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: long | long
 * TYPE: typedef JSAMPROW JSAMPLE * | typedef JSAMPROW JSAMPLE
 * TYPE: ulong | ulong
 */

/* JCSAMPLE.C:212
   DWARF DIE: c69fb9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void h2v1_downsample(j_compress_ptr cinfo,jpeg_component_info *compptr,JSAMPARRAY input_data,
                    JSAMPARRAY output_data)

{
  byte *pbVar1;
  int iVar2;
  JDIMENSION JVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  JSAMPROW pJVar11;
  ulong uVar12;
  JSAMPARRAY ppJVar13;
  
                    /* Unresolved local var: int outrow@[???]
                       Unresolved local var: JDIMENSION output_cols@[???]
                       Unresolved local var: int bias@[???]
                       Unresolved local var: JDIMENSION outcol@[???]
                       Unresolved local var: JSAMPROW inptr@[???]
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
    uVar9 = cinfo->image_width;
    uVar5 = JVar3 * 0x10;
    if (0 < (int)(uVar5 - uVar9)) {
      iVar8 = uVar9 + ~uVar5;
      if (iVar8 < -1) {
        iVar8 = -2;
      }
      ppJVar13 = input_data;
      do {
        memset(*ppJVar13 + uVar9,(uint)(*ppJVar13 + uVar9)[-1],
               (ulong)(((uVar5 | 1) - uVar9) + iVar8) + 1);
        uVar12 = uVar12 - 1;
        ppJVar13 = ppJVar13 + 1;
      } while (uVar12 != 0);
    }
  }
  iVar8 = compptr->v_samp_factor;
  if (0 < iVar8) {
    lVar7 = 0;
    iVar6 = JVar3 << 3;
    do {
      if (iVar6 != 0) {
        pbVar10 = input_data[lVar7];
        uVar9 = 0;
        pJVar11 = output_data[lVar7];
        iVar8 = iVar6;
        do {
          bVar4 = *pbVar10;
          pbVar1 = pbVar10 + 1;
          iVar8 = iVar8 + -1;
          pbVar10 = pbVar10 + 2;
          iVar2 = uVar9 + bVar4;
          uVar9 = uVar9 ^ 1;
          *pJVar11 = (JSAMPLE)(iVar2 + (uint)*pbVar1 >> 1);
          pJVar11 = pJVar11 + 1;
        } while (iVar8 != 0);
        iVar8 = compptr->v_samp_factor;
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 < iVar8);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66a534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66a534` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000009a, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x66a534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x66a534` | **CAST** | `(unique, 0x1000009a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4 | `0x66a53c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x66a53c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66a54c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 7 | `0x66a54c` | **CBRANCH** | `` | `(ram, 0x66a5a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x66a550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x66a550` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x66a550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66a554` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Integer multiplication |
| 12 | `0x66a558` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x4fd00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 13 | `0x66a560` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000009e, 4)` | Signed integer less-than (<) |
| 14 | `0x66a560` | **CBRANCH** | `` | `(ram, 0x66a5a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x66a560` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 16 | `0x66a564` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x4fd00, 4)` | Bitwise NOT (one's complement) |
| 17 | `0x66a568` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x56300, 4)` | Integer addition |
| 18 | `0x66a570` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1, 4)` | Bitwise OR |
| 19 | `0x66a578` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Signed integer less-than (<) |
| 20 | `0x66a578` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x66a578` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 22 | `0x66a578` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x66a57c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x59b00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 24 | `0x66a580` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 25 | `0x66a580` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x66a584` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x66a588` | **COPY** | `(unique, 0x10000086, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 28 | `0x66a58c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 29 | `0x66a58c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x66a58c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000086, 8), (unique, 0x1000008e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x66a58c` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x66a594` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x66a598` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x66a598` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 35 | `0x66a59c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (uni...` | Direct function call |
| 36 | `0x66a59c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x66a5a0` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 38 | `0x66a5a4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x66a5a4` | **CBRANCH** | `` | `(ram, 0x66a58c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x66a5a4` | **COPY** | `(unique, 0x1000008e, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 41 | `0x66a5a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x66a5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x66a5b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 44 | `0x66a5b0` | **CBRANCH** | `` | `(ram, 0x66a60c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x66a5b4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x66a5b8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 47 | `0x66a5bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x66a5bc` | **CBRANCH** | `` | `(ram, 0x66a600, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x66a5bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x66a5bc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x66a5c4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x66a5c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x66a5c8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x66a5c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x66a5cc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x66a5d0` | **COPY** | `(unique, 0x10000076, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 57 | `0x66a5d0` | **COPY** | `(unique, 0x10000096, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 58 | `0x66a5d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 59 | `0x66a5d4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x66a5d4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000076, 8), (unique, 0x1000007e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x66a5d4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x3f800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x66a5d4` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x10000096, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x66a5d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x66a5d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x66a5dc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 66 | `0x66a5e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x66a5e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4070, 4)` | Integer addition |
| 68 | `0x66a5e4` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x66a5e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4078, 4)` | Integer addition |
| 70 | `0x66a5e8` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x66a5ec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x66a5f0` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 73 | `0x66a5f4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x66a5f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 75 | `0x66a5f4` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x66a5f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x66a5f8` | **CBRANCH** | `` | `(ram, 0x66a5d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x66a5f8` | **COPY** | `(unique, 0x1000007e, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 79 | `0x66a5fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x66a5fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x66a600` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 82 | `0x66a600` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x66a604` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x66a608` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 85 | `0x66a608` | **CBRANCH** | `` | `(ram, 0x66a5bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 86 | `0x66a620` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pbVar1 | (unique, 0xbc00, 8) | ? | — | 181 | 182 | 1 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 196 | 203 | 7 |
| JVar3 | (unique, 0x48f00, 4) | ? | — | 42 | 160 | 118 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 179 | 520 | 341 |
| uVar5 | (unique, 0x4fd00, 4) | ? | — | 61 | 89 | 28 |
| iVar6 | (unique, 0x4fd00, 4) | ? | — | 160 | 637 | 477 |
| cinfo | (register, 0x4000, 8) | ? | — | 625 | 627 | 2 |
| input_data | (register, 0x4010, 8) | ? | — | 630 | 635 | 5 |
| compptr | (register, 0x4008, 8) | ? | — | 626 | 632 | 6 |
| output_data | (register, 0x4018, 8) | ? | — | 631 | 631 | 0 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 223 | 463 | 240 |
| lVar7 | (register, 0x4040, 8) | ? | — | 223 | 631 | 408 |
| lVar7 | (register, 0x4040, 8) | ? | — | 159 | 463 | 304 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 82 | 357 | 275 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 113 | 357 | 244 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 106 | 357 | 251 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 145 | 574 | 429 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 218 | 575 | 357 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 184 | 588 | 404 |
| iVar8 | (unique, 0x10000096, 4) | ? | — | 588 | 637 | 49 |
| iVar8 | (register, 0x4050, 4) | ? | — | 574 | 575 | 1 |
| iVar8 | (register, 0x4050, 4) | ? | — | 227 | 575 | 348 |
| iVar8 | (register, 0x4068, 4) | ? | — | 184 | 588 | 404 |
| uVar9 | (unique, 0x3f800, 4) | ? | — | 209 | 580 | 371 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 59 | 108 | 49 |
| uVar9 | (register, 0x4050, 4) | ? | — | 196 | 580 | 384 |
| uVar9 | (register, 0x4050, 4) | ? | — | 579 | 580 | 1 |
| pbVar10 | (unique, 0x23700, 8) | ? | — | 189 | 498 | 309 |
| pbVar10 | (register, 0x4058, 8) | ? | — | 179 | 498 | 319 |
| pbVar10 | (register, 0x4058, 8) | ? | — | 169 | 498 | 329 |
| pJVar11 | (unique, 0x10000076, 8) | ? | — | 505 | 633 | 128 |
| pJVar11 | (unique, 0x1000007e, 8) | ? | — | 505 | 634 | 129 |
| pJVar11 | (register, 0x4060, 8) | ? | — | 213 | 505 | 292 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 141 | 548 | 407 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 39 | 548 | 509 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 141 | 548 | 407 |
| ppJVar13 | (unique, 0x10000086, 8) | ? | — | 556 | 635 | 79 |
| ppJVar13 | (unique, 0x1000008e, 8) | ? | — | 556 | 636 | 80 |
| ppJVar13 | (register, 0x40d0, 8) | ? | — | 127 | 628 | 501 |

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
| lVar7 | (register, 0x4040, 8) | 0x66a5bc | PTRADD@0x66a5c4, PTRADD@0x66a5c8, INT_ADD@0x66a600 |
| iVar8 | (unique, 0x3b200, 4) | 0x66a578 | INT_ADD@0x66a580 |
| iVar8 | (register, 0x4050, 4) | 0x66a5bc | MULTIEQUAL@0x66a600 |
| iVar8 | (register, 0x4050, 4) | 0x66a600 | MULTIEQUAL@0x66a5bc, INT_SEXT@0x66a604 |
| iVar8 | (register, 0x4068, 4) | 0x66a5d4 | INT_ADD@0x66a5dc |
| uVar9 | (register, 0x4050, 4) | 0x66a5d4 | INT_ADD@0x66a5e4, INT_XOR@0x66a5f0 |
| pbVar10 | (register, 0x4058, 8) | 0x66a5d4 | LOAD@0x66a5d4, PTRADD@0x66a5d8, PTRADD@0x66a5e0 |
| pJVar11 | (register, 0x4060, 8) | 0x66a5d4 | PTRADD@0x66a5f4, STORE@0x66a5f4 |
| uVar12 | (register, 0x40c0, 8) | 0x66a58c | INT_SUB@0x66a5a0 |
| ppJVar13 | (register, 0x40d0, 8) | 0x66a58c | PTRADD@0x66a58c, LOAD@0x66a58c |

### SSA Def-Use Graph

Nodes: 39 | Edges: 98

## Decompiler AST

Nodes: 189 | Edges: 188

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66a51c | — |
| block_1 | BlockNode | B1 | 0x66a550 | — |
| block_2 | BlockNode | B2 | 0x66a564 | — |
| block_3 | BlockNode | B3 | 0x66a578 | — |
| block_4 | BlockNode | B4 | 0x66a578 | — |
| block_5 | BlockNode | B5 | 0x66a58c | — |
| block_6 | BlockNode | B6 | 0x66a5a8 | — |
| block_7 | BlockNode | B7 | 0x66a5b4 | — |
| block_8 | BlockNode | B8 | 0x66a5bc | — |
| block_9 | BlockNode | B9 | 0x66a5c0 | — |
| block_10 | BlockNode | B10 | 0x66a5d4 | — |
| block_11 | BlockNode | B11 | 0x66a5fc | — |
| block_12 | BlockNode | B12 | 0x66a600 | — |
| block_13 | BlockNode | B13 | 0x66a60c | — |
| stmt_0 | StmtNode | load | 0x66a534 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66a534 | 1 |
| expr_3 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000009a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x66a534 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66a534 | 3 |
| expr_7 | ExprNode | (unique, 0x1000009a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | load | 0x66a53c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66a53c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66a54c | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x66a54c | 7 |
| expr_15 | ExprNode | None (ram, 0x66a5a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | load | 0x66a550 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66a550 | 9 |
| expr_19 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x66a550 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66a554 | 11 |
| expr_23 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x66a558 | 12 |
| expr_25 | ExprNode | (unique, 0x79a00, 4) (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x66a560 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000009e, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x66a560 | 14 |
| expr_29 | ExprNode | None (ram, 0x66a5a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x66a560 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009e, 4) (unique, 0x79a00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x66a564 | 16 |
| expr_33 | ExprNode | (unique, 0x56300, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x66a568 | 17 |
| expr_35 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x56300, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x66a570 | 18 |
| expr_37 | ExprNode | (unique, 0x59b00, 4) (unique, 0x4fd00, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x66a578 | 19 |
| expr_39 | ExprNode | (unique, 0x4100, 1) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x66a578 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x66a578 | 21 |
| expr_43 | ExprNode | (unique, 0x3b200, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x66a578 | 22 |
| expr_45 | ExprNode | (unique, 0x3b200, 4) (unique, 0x23d00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x66a57c | 23 |
| expr_47 | ExprNode | (unique, 0x79a00, 4) (unique, 0x59b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x66a580 | 24 |
| expr_49 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x66a580 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x66a584 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66a588 | 27 |
| expr_55 | ExprNode | (unique, 0x10000086, 8) (register, 0x4010, 8) | — | — |
| stmt_56 | StmtNode | load | 0x66a58c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66a58c | 29 |
| expr_59 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66a58c | 30 |
| expr_61 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000086, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66a58c | 31 |
| expr_63 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66a594 | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x66a598 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_68 | StmtNode | load | 0x66a598 | 34 |
| expr_69 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_70 | StmtNode | call | 0x66a59c | 35 |
| expr_71 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (unique... | — | — |
| stmt_72 | StmtNode | assignment | 0x66a59c | 36 |
| expr_73 | ExprNode | (register, 0x4008, 4) (unique, 0x4d400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x66a5a0 | 37 |
| expr_75 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66a5a4 | 38 |
| expr_77 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x66a5a4 | 39 |
| expr_79 | ExprNode | None (ram, 0x66a58c, 1), (unique, 0x31400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x66a5a4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000008e, 8) (register, 0x40d0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x66a5a8 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66a5a8 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66a5b0 | 43 |
| expr_87 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x66a5b0 | 44 |
| expr_89 | ExprNode | None (ram, 0x66a60c, 1), (unique, 0x2400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x66a5b4 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66a5b8 | 46 |
| expr_93 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x66a5bc | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x4fd00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x66a5bc | 48 |
| expr_97 | ExprNode | None (ram, 0x66a600, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x66a5bc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66a5bc | 50 |
| expr_101 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_102 | StmtNode | load | 0x66a5c4 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66a5c4 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_106 | StmtNode | load | 0x66a5c8 | 53 |
| expr_107 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66a5c8 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_110 | StmtNode | assignment | 0x66a5cc | 55 |
| expr_111 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x66a5d0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000076, 8) (register, 0x4060, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66a5d0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000096, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_116 | StmtNode | load | 0x66a5d4 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x66a5d4 | 59 |
| expr_119 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x66a5d4 | 60 |
| expr_121 | ExprNode | (register, 0x4060, 8) (unique, 0x10000076, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66a5d4 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x3f800, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x66a5d4 | 62 |
| expr_125 | ExprNode | (register, 0x4068, 4) (unique, 0x10000096, 4), (unique, 0x78c00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x66a5d8 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | load | 0x66a5d8 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66a5dc | 65 |
| expr_131 | ExprNode | (unique, 0x78c00, 4) (register, 0x4068, 4), (const, 0xffffffff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x66a5e0 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66a5e4 | 67 |
| expr_135 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4070, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x66a5e4 | 68 |
| expr_137 | ExprNode | (register, 0x4070, 4) (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x66a5e8 | 69 |
| expr_139 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4078, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x66a5e8 | 70 |
| expr_141 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x66a5ec | 71 |
| expr_143 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x66a5f0 | 72 |
| expr_145 | ExprNode | (unique, 0x3f800, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x66a5f4 | 73 |
| expr_147 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | store | 0x66a5f4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x66a5f4 | 75 |
| expr_151 | ExprNode | (unique, 0x74800, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x66a5f8 | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x66a5f8 | 77 |
| expr_155 | ExprNode | None (ram, 0x66a5d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x66a5f8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4060, 8) | — | — |
| stmt_158 | StmtNode | load | 0x66a5fc | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66a5fc | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x66a600 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x66a600 | 82 |
| expr_165 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x66a604 | 83 |
| expr_167 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x66a608 | 84 |
| expr_169 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x66a608 | 85 |
| expr_171 | ExprNode | None (ram, 0x66a5bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_172 | StmtNode | return | 0x66a620 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66a534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66a534 | (register, 0x40c0, 8) = int_zext((unique, 0x1000009a, 4)) | (register, 0x40c0, 8) | (unique, 0x1000009a, 4) | inferred |
| 2 | 0x66a534 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 3 | 0x66a534 | (unique, 0x1000009a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000009a, 4) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x66a53c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x66a53c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x66a54c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 7 | 0x66a54c | if ((unique, 0x2400, 1)) goto (ram, 0x66a5a8, 1) |  | (ram, 0x66a5a8, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x66a550 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x66a550 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x66a550 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x66a554 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 12 | 0x66a558 | (unique, 0x79a00, 4) = (unique, 0x4fd00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | exact |
| 13 | 0x66a560 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000009e, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000009e, 4) | inferred |
| 14 | 0x66a560 | if ((unique, 0x2400, 1)) goto (ram, 0x66a5a8, 1) |  | (ram, 0x66a5a8, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x66a560 | (unique, 0x1000009e, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000009e, 4) | (unique, 0x79a00, 4) | inferred |
| 16 | 0x66a564 | (unique, 0x56300, 4) = int_negate((unique, 0x4fd00, 4)) | (unique, 0x56300, 4) | (unique, 0x4fd00, 4) | inferred |
| 17 | 0x66a568 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x56300, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x56300, 4) | exact |
| 18 | 0x66a570 | (unique, 0x59b00, 4) = int_or((unique, 0x4fd00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x4fd00, 4), (const, 0x1, 4) | inferred |
| 19 | 0x66a578 | (unique, 0x4100, 1) = int_sless((unique, 0x23d00, 4), (const, 0xffffffff, 4)) | (unique, 0x4100, 1) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | inferred |
| 20 | 0x66a578 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 21 | 0x66a578 | (unique, 0x3b200, 4) = copy((const, 0xfffffffe, 4)) | (unique, 0x3b200, 4) | (const, 0xfffffffe, 4) | inferred |
| 22 | 0x66a578 | (unique, 0x3b200, 4) = phi((unique, 0x23d00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x23d00, 4), (unique, 0x3b200, 4) | inferred |
| 23 | 0x66a57c | (unique, 0x79a00, 4) = (unique, 0x59b00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x59b00, 4), (unique, 0x48f00, 4) | exact |
| 24 | 0x66a580 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x3b200, 4) | exact |
| 25 | 0x66a580 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 26 | 0x66a584 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 27 | 0x66a588 | (unique, 0x10000086, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000086, 8) | (register, 0x4010, 8) | inferred |
| 28 | 0x66a58c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 29 | 0x66a58c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 30 | 0x66a58c | (register, 0x40d0, 8) = phi((unique, 0x10000086, 8), (unique, 0x1000008e, 8)) | (register, 0x40d0, 8) | (unique, 0x10000086, 8), (unique, 0x1000008e, 8) | inferred |
| 31 | 0x66a58c | (register, 0x40d0, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 32 | 0x66a594 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 33 | 0x66a598 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 34 | 0x66a598 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 35 | 0x66a59c | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (u... | inferred |
| 36 | 0x66a59c | (register, 0x4008, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4008, 4) | (unique, 0x4d400, 1) | inferred |
| 37 | 0x66a5a0 | (register, 0x40c0, 8) = (register, 0x40c0, 8) - (const, 0x1, 8) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 38 | 0x66a5a4 | (unique, 0x31400, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 39 | 0x66a5a4 | if ((unique, 0x31400, 1)) goto (ram, 0x66a58c, 1) |  | (ram, 0x66a58c, 1), (unique, 0x31400, 1) | inferred |
| 40 | 0x66a5a4 | (unique, 0x1000008e, 8) = copy((register, 0x40d0, 8)) | (unique, 0x1000008e, 8) | (register, 0x40d0, 8) | inferred |
| 41 | 0x66a5a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x66a5a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 43 | 0x66a5b0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x66a5b0 | if ((unique, 0x2400, 1)) goto (ram, 0x66a60c, 1) |  | (ram, 0x66a60c, 1), (unique, 0x2400, 1) | inferred |
| 45 | 0x66a5b4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x66a5b8 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 47 | 0x66a5bc | (unique, 0x31500, 1) = int_notequal((unique, 0x4fd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4fd00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x66a5bc | if ((unique, 0x31500, 1)) goto (ram, 0x66a600, 1) |  | (ram, 0x66a600, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x66a5bc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x66a5bc | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 51 | 0x66a5c4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x66a5c4 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 53 | 0x66a5c8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x66a5c8 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 55 | 0x66a5cc | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x66a5d0 | (unique, 0x10000076, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000076, 8) | (register, 0x4060, 8) | inferred |
| 57 | 0x66a5d0 | (unique, 0x10000096, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x10000096, 4) | (unique, 0x4fd00, 4) | inferred |
| 58 | 0x66a5d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 59 | 0x66a5d4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x66a5d4 | (register, 0x4060, 8) = phi((unique, 0x10000076, 8), (unique, 0x1000007e, 8)) | (register, 0x4060, 8) | (unique, 0x10000076, 8), (unique, 0x1000007e, 8) | inferred |
| 61 | 0x66a5d4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x3f800, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x3f800, 4) | inferred |
| 62 | 0x66a5d4 | (register, 0x4068, 4) = phi((unique, 0x10000096, 4), (unique, 0x78c00, 4)) | (register, 0x4068, 4) | (unique, 0x10000096, 4), (unique, 0x78c00, 4) | inferred |
| 63 | 0x66a5d8 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 64 | 0x66a5d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x66a5dc | (unique, 0x78c00, 4) = (register, 0x4068, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4068, 4), (const, 0xffffffff, 4) | exact |
| 66 | 0x66a5e0 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 67 | 0x66a5e4 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4070, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4070, 4) | exact |
| 68 | 0x66a5e4 | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 69 | 0x66a5e8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4078, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4078, 4) | exact |
| 70 | 0x66a5e8 | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 71 | 0x66a5ec | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | inferred |
| 72 | 0x66a5f0 | (unique, 0x3f800, 4) = int_xor((register, 0x4050, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 73 | 0x66a5f4 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 74 | 0x66a5f4 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 75 | 0x66a5f4 | (unique, 0x74800, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 76 | 0x66a5f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 77 | 0x66a5f8 | if ((unique, 0x31300, 1)) goto (ram, 0x66a5d4, 1) |  | (ram, 0x66a5d4, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x66a5f8 | (unique, 0x1000007e, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000007e, 8) | (register, 0x4060, 8) | inferred |
| 79 | 0x66a5fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x66a5fc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 81 | 0x66a600 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 82 | 0x66a600 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 83 | 0x66a604 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 84 | 0x66a608 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 85 | 0x66a608 | if ((unique, 0x2400, 1)) goto (ram, 0x66a5bc, 1) |  | (ram, 0x66a5bc, 1), (unique, 0x2400, 1) | inferred |
| 86 | 0x66a620 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x66a51c\n0x66a54c"]
    BB1["Block 1\n0x66a550\n0x66a560"]
    BB2["Block 2\n0x66a564\n0x66a578"]
    BB3["Block 3\n0x66a578\n0x66a578"]
    BB4["Block 4\n0x66a578\n0x66a588"]
    BB5["Block 5\n0x66a58c\n0x66a5a4"]
    BB6["Block 6\n0x66a5a8\n0x66a5b0"]
    BB7["Block 7\n0x66a5b4\n0x66a5b8"]
    BB8["Block 8\n0x66a5bc\n0x66a5bc"]
    BB9["Block 9\n0x66a5c0\n0x66a5d0"]
    BB10["Block 10\n0x66a5d4\n0x66a5f8"]
    BB11["Block 11\n0x66a5fc\n0x66a5fc"]
    BB12["Block 12\n0x66a600\n0x66a608"]
    BB13["Block 13\n0x66a60c\n0x66a620"]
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
| 0 | 0x66a51c | 0x66a54c | 0 | 2 |
| 1 | 0x66a550 | 0x66a560 | 1 | 2 |
| 2 | 0x66a564 | 0x66a578 | 1 | 2 |
| 3 | 0x66a578 | 0x66a578 | 1 | 1 |
| 4 | 0x66a578 | 0x66a588 | 2 | 1 |
| 5 | 0x66a58c | 0x66a5a4 | 2 | 2 |
| 6 | 0x66a5a8 | 0x66a5b0 | 3 | 2 |
| 7 | 0x66a5b4 | 0x66a5b8 | 1 | 1 |
| 8 | 0x66a5bc | 0x66a5bc | 2 | 2 |
| 9 | 0x66a5c0 | 0x66a5d0 | 1 | 1 |
| 10 | 0x66a5d4 | 0x66a5f8 | 2 | 2 |
| 11 | 0x66a5fc | 0x66a5fc | 1 | 1 |
| 12 | 0x66a600 | 0x66a608 | 2 | 2 |
| 13 | 0x66a60c | 0x66a620 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x66a51c\n0x66a54f"]
    BB1["Block 1\n0x66a550\n0x66a563"]
    BB2["Block 2\n0x66a564\n0x66a58b"]
    BB3["Block 3\n0x66a58c\n0x66a5a7"]
    BB4["Block 4\n0x66a5a8\n0x66a5b3"]
    BB5["Block 5\n0x66a5b4\n0x66a5bb"]
    BB6["Block 6\n0x66a5bc\n0x66a5bf"]
    BB7["Block 7\n0x66a5c0\n0x66a5d3"]
    BB8["Block 8\n0x66a5d4\n0x66a5fb"]
    BB9["Block 9\n0x66a5fc\n0x66a5ff"]
    BB10["Block 10\n0x66a600\n0x66a60b"]
    BB11["Block 11\n0x66a60c\n0x66a623"]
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
| 0 | 0x66a51c | 0x66a54f | 13 |
| 1 | 0x66a550 | 0x66a563 | 5 |
| 2 | 0x66a564 | 0x66a58b | 10 |
| 3 | 0x66a58c | 0x66a5a7 | 7 |
| 4 | 0x66a5a8 | 0x66a5b3 | 3 |
| 5 | 0x66a5b4 | 0x66a5bb | 2 |
| 6 | 0x66a5bc | 0x66a5bf | 1 |
| 7 | 0x66a5c0 | 0x66a5d3 | 5 |
| 8 | 0x66a5d4 | 0x66a5fb | 10 |
| 9 | 0x66a5fc | 0x66a5ff | 1 |
| 10 | 0x66a600 | 0x66a60b | 3 |
| 11 | 0x66a60c | 0x66a623 | 6 |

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
| global_write | addr: (register, 0x4060, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    h2v1_downsample["h2v1_downsample"]
    memset_callee["memset"]
    h2v1_downsample -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x66a59c` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b9d0` | — | — | INDIRECTION | No | Yes |
| `0x8dd850` | — | — | DATA | No | Yes |
| `0x66a33c` | jinit_downsampler | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | h2v1_downsample | — | WRITE | Yes | Yes |
