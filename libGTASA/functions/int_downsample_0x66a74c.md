# Function: `int_downsample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66a74c` |
| **Signature** | `void int_downsample(j_compress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY output_data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x66a74c` .. `0x66a93b` |

## Function Metadata

**Comment:**

JCSAMPLE.C:140
DWARF DIE: c6a1ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66a74c
 * Signature: void int_downsample(j_compress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY output_data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: typedef JSAMPROW JSAMPLE * | typedef JSAMPROW JSAMPLE
 * TYPE: uint | uint
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: ulong | ulong
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: byte * | byte
 * TYPE: long | long
 * TYPE: typedef JSAMPLE uchar | typedef JSAMPLE uchar
 */

/* JCSAMPLE.C:140
   DWARF DIE: c6a1ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void int_downsample(j_compress_ptr cinfo,jpeg_component_info *compptr,JSAMPARRAY input_data,
                   JSAMPARRAY output_data)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  JSAMPLE JVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  JSAMPROW pJVar17;
  uint uVar18;
  int iVar19;
  JSAMPARRAY ppJVar20;
  ulong uVar21;
  
                    /* Unresolved local var: int h_expand@[???]
                       Unresolved local var: int v_expand@[???]
                       Unresolved local var: int numpix@[???]
                       Unresolved local var: JDIMENSION output_cols@[???]
                       Unresolved local var: int inrow@[???]
                       Unresolved local var: int outrow@[???]
                       Unresolved local var: int numpix2@[???]
                       Unresolved local var: JDIMENSION outcol@[???]
                       Unresolved local var: JDIMENSION outcol_h@[???]
                       Unresolved local var: JSAMPROW outptr@[???]
                       Unresolved local var: INT32 outvalue@[???]
                       Unresolved local var: int v@[???]
                       Unresolved local var: int h@[???]
                       Unresolved local var: JSAMPROW inptr@[???] */
  uVar2 = cinfo->max_v_samp_factor;
  uVar21 = (ulong)uVar2;
  iVar16 = compptr->v_samp_factor;
  iVar6 = 0;
  if (compptr->h_samp_factor != 0) {
    iVar6 = cinfo->max_h_samp_factor / compptr->h_samp_factor;
  }
  uVar7 = 0;
  if (iVar16 != 0) {
    uVar7 = (int)uVar2 / iVar16;
  }
  iVar4 = uVar7 * iVar6;
  iVar1 = iVar4;
  if (iVar4 < 0) {
    iVar1 = iVar4 + 1;
  }
                    /* Begin: inline void expand_right_edge(JSAMPARRAY image_data, int num_rows,
                       JDIMENSION input_cols, JDIMENSION output_cols)
                       Unresolved local var: int row@[???]
                       Unresolved local var: int numcols@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: JSAMPROW ptr@[???] */
  iVar3 = compptr->width_in_blocks * 8;
  if (0 < (int)uVar2) {
    uVar2 = cinfo->image_width;
    uVar18 = iVar6 * iVar3;
    if (0 < (int)(uVar18 - uVar2)) {
      iVar16 = uVar2 + ~uVar18;
      if (iVar16 < -1) {
        iVar16 = -2;
      }
      ppJVar20 = input_data;
      do {
        memset(*ppJVar20 + uVar2,(uint)(*ppJVar20 + uVar2)[-1],
               (ulong)(((uVar18 | 1) - uVar2) + iVar16) + 1);
        uVar21 = uVar21 - 1;
        ppJVar20 = ppJVar20 + 1;
      } while (uVar21 != 0);
      iVar16 = compptr->v_samp_factor;
    }
  }
  if (0 < iVar16) {
    uVar21 = (ulong)(iVar6 - 1U) + 1;
    uVar2 = ~(iVar6 - 1U) & 1;
    lVar13 = 0;
    lVar14 = 0;
    lVar15 = uVar21 - uVar2;
    do {
      if (iVar3 != 0) {
        uVar18 = 0;
        iVar16 = 0;
        pJVar17 = output_data[lVar13];
        do {
          if ((int)uVar7 < 1) {
            iVar8 = 0;
          }
          else {
            uVar9 = 0;
            iVar8 = 0;
            do {
              if (0 < iVar6) {
                pbVar10 = input_data[uVar9 + lVar14] + uVar18;
                if ((uVar21 < 2) || (lVar15 == 0)) {
                  iVar19 = 0;
                }
                else {
                  iVar19 = 0;
                  pbVar10 = pbVar10 + lVar15;
                  pbVar11 = input_data[uVar9 + lVar14] + (ulong)uVar18 + 1;
                  lVar12 = lVar15;
                  do {
                    lVar12 = lVar12 + -2;
                    iVar8 = iVar8 + (uint)pbVar11[-1];
                    iVar19 = iVar19 + (uint)*pbVar11;
                    pbVar11 = pbVar11 + 2;
                  } while (lVar12 != 0);
                  iVar8 = iVar19 + iVar8;
                  iVar19 = (int)lVar15;
                  if (uVar2 == 0) goto LAB_0066a8d8;
                }
                iVar19 = iVar6 - iVar19;
                do {
                  iVar19 = iVar19 + -1;
                  iVar8 = iVar8 + (uint)*pbVar10;
                  pbVar10 = pbVar10 + 1;
                } while (iVar19 != 0);
              }
LAB_0066a8d8:
              uVar9 = uVar9 + 1;
            } while (uVar9 != uVar7);
          }
          iVar16 = iVar16 + 1;
          JVar5 = '\0';
          if (iVar4 != 0) {
            JVar5 = (JSAMPLE)((iVar8 + (iVar1 >> 1)) / iVar4);
          }
          *pJVar17 = JVar5;
          uVar18 = uVar18 + iVar6;
          pJVar17 = pJVar17 + 1;
        } while (iVar16 != iVar3);
        iVar16 = compptr->v_samp_factor;
      }
      lVar13 = lVar13 + 1;
      lVar14 = lVar14 + (int)uVar7;
    } while (lVar13 < iVar16);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66a770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66a770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66a774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x66a774` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x66a774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x66a778` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x66a778` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x66a778` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66a778` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x66a77c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x66a77c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66a784` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x66a784` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x66a784` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x66a784` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x48f00, 4), (unique, 0x47c00, 4)` | Signed integer division |
| 15 | `0x66a784` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x66a788` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x66a788` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x66a788` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x66a788` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x10000128, 4), (unique, 0x48000, 4)` | Signed integer division |
| 20 | `0x66a788` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x66a788` | **CAST** | `(unique, 0x10000128, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 22 | `0x66a78c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | Integer multiplication |
| 23 | `0x66a790` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 24 | `0x66a794` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 25 | `0x66a794` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x66a794` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100000dc, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x66a794` | **COPY** | `(unique, 0x100000dc, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 28 | `0x66a79c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer multiplication |
| 29 | `0x66a7a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000012c, 4)` | Signed integer less-than (<) |
| 30 | `0x66a7a0` | **CBRANCH** | `` | `(ram, 0x66a810, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x66a7a0` | **CAST** | `(unique, 0x1000012c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 32 | `0x66a7a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x66a7a4` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x66a7a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x66a7a8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x4fd00, 4)` | Integer multiplication |
| 36 | `0x66a7ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x55e00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 37 | `0x66a7b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000130, 4)` | Signed integer less-than (<) |
| 38 | `0x66a7b4` | **CBRANCH** | `` | `(ram, 0x66a810, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x66a7b4` | **CAST** | `(unique, 0x10000130, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 40 | `0x66a7b8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x55e00, 4)` | Bitwise NOT (one's complement) |
| 41 | `0x66a7bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x56300, 4)` | Integer addition |
| 42 | `0x66a7c4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Bitwise OR |
| 43 | `0x66a7cc` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Signed integer less-than (<) |
| 44 | `0x66a7cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 45 | `0x66a7cc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 46 | `0x66a7cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x66a7d0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x59b00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 48 | `0x66a7d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 49 | `0x66a7d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x66a7d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x66a7e4` | **COPY** | `(unique, 0x10000118, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 52 | `0x66a7e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 53 | `0x66a7e8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000118, 8), (unique, 0x10000120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x66a7e8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x66a7e8` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x66a7f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x66a7f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x66a7f4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 59 | `0x66a7f8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (uni...` | Direct function call |
| 60 | `0x66a7f8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x66a7fc` | **INT_SUB** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer subtraction |
| 62 | `0x66a800` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x66a800` | **CBRANCH** | `` | `(ram, 0x66a7e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x66a800` | **COPY** | `(unique, 0x10000120, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 65 | `0x66a804` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x66a804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x66a810` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x66a814` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4080, 4)` | Signed integer less-than (<) |
| 69 | `0x66a814` | **CBRANCH** | `` | `(ram, 0x66a91c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x66a818` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x6bf00, 4), (const, 0x1, 4)` | Integer subtraction |
| 71 | `0x66a818` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x66a81c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x78c00, 4)` | Bitwise NOT (one's complement) |
| 73 | `0x66a820` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 74 | `0x66a824` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 75 | `0x66a824` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x66a828` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x66a82c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x66a830` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 79 | `0x66a834` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000134, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x66a834` | **CAST** | `(unique, 0x10000134, 4)` | `(unique, 0x6bf00, 4)` | Type cast without changing bit representation |
| 81 | `0x66a838` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x6bf00, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x66a83c` | **INT_SUB** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Integer subtraction |
| 83 | `0x66a840` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x66a840` | **CBRANCH** | `` | `(ram, 0x66a90c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x66a840` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x66a840` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x66a840` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x66a844` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 89 | `0x66a844` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x66a848` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x66a84c` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x66a84c` | **COPY** | `(unique, 0x10000108, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 93 | `0x66a850` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000108, 8), (unique, 0x10000110, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x66a850` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x66a850` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x66a854` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(register, 0x4090, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x66a854` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(register, 0x4090, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x66a858` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000138, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 99 | `0x66a858` | **CBRANCH** | `` | `(ram, 0x66a8e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x66a858` | **CAST** | `(unique, 0x10000138, 4)` | `(unique, 0x6bf00, 4)` | Type cast without changing bit representation |
| 101 | `0x66a85c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x66a860` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x66a864` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x66a864` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x66a868` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x6bf00, 4)` | Signed integer less-than (<) |
| 106 | `0x66a868` | **CBRANCH** | `` | `(ram, 0x66a8d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x66a86c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8)` | Integer addition |
| 108 | `0x66a870` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 109 | `0x66a870` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (unique, 0x24100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x66a874` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 111 | `0x66a878` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4020, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x66a87c` | **CBRANCH** | `` | `(ram, 0x66a8c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 113 | `0x66a880` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 114 | `0x66a880` | **CBRANCH** | `` | `(ram, 0x66a8c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x66a888` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x66a88c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x66a890` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (unique, 0x100000cc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x66a890` | **INT_ADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4090, 8), (const, 0x1, 8)` | Integer addition |
| 119 | `0x66a894` | **COPY** | `(unique, 0x100000f0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 120 | `0x66a894` | **COPY** | `(unique, 0x10000100, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 121 | `0x66a898` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x66a898` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 123 | `0x66a898` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x100000f0, 8), (unique, 0x100000f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x66a898` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x10000100, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x66a898` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x66a898` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x66a89c` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x66a89c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 129 | `0x66a8a0` | **INT_ADD** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 130 | `0x66a8a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4030, 4)` | Integer addition |
| 131 | `0x66a8a4` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 132 | `0x66a8a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (register, 0x4038, 4)` | Integer addition |
| 133 | `0x66a8a8` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x66a8ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 135 | `0x66a8ac` | **CBRANCH** | `` | `(ram, 0x66a898, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 136 | `0x66a8ac` | **COPY** | `(unique, 0x100000f8, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 137 | `0x66a8b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 138 | `0x66a8b4` | **SUBPIECE** | `(unique, 0x10000069, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x66a8b8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 140 | `0x66a8b8` | **CBRANCH** | `` | `(ram, 0x66a8c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 141 | `0x66a8c0` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x66a8c4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x6bf00, 4), (register, 0x4020, 4)` | Integer subtraction |
| 143 | `0x66a8c4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x66a8c4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x66a8c4` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x10000069, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x66a8c4` | **COPY** | `(unique, 0x100000e0, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 147 | `0x66a8c8` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x66a8c8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 149 | `0x66a8c8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100000e0, 8), (unique, 0x100000e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x66a8c8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x66a8c8` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x66a8cc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4028, 4), (const, 0xffffffff, 4)` | Integer addition |
| 153 | `0x66a8d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4020, 4)` | Integer addition |
| 154 | `0x66a8d0` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x66a8d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 156 | `0x66a8d4` | **CBRANCH** | `` | `(ram, 0x66a8c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 157 | `0x66a8d4` | **COPY** | `(unique, 0x100000e8, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 158 | `0x66a8d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 159 | `0x66a8d8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x66a8dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 161 | `0x66a8e0` | **CBRANCH** | `` | `(ram, 0x66a864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x66a8e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 163 | `0x66a8ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x26500, 4)` | Integer addition |
| 164 | `0x66a8ec` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x66a8f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4088, 4), (const, 0x1, 4)` | Integer addition |
| 166 | `0x66a8f4` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 167 | `0x66a8f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 168 | `0x66a8f4` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x23d00, 4), (unique, 0x55e00, 4)` | Signed integer division |
| 169 | `0x66a8f4` | **COPY** | `(unique, 0x6bf00, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 170 | `0x66a8f4` | **SUBPIECE** | `(unique, 0x6bf00, 1)` | `(unique, 0x6bf00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x66a8f4` | **MULTIEQUAL** | `(unique, 0x6bf00, 1)` | `(unique, 0x6bf00, 1), (unique, 0x6bf00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x66a8f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x4fd00, 4)` | Integer inequality comparison (!=) |
| 173 | `0x66a8fc` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x66a8fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x6bf00, 1)` | Store value to memory address |
| 175 | `0x66a900` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4090, 4), (unique, 0x6bf00, 4)` | Integer addition |
| 176 | `0x66a904` | **CBRANCH** | `` | `(ram, 0x66a850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x66a904` | **COPY** | `(unique, 0x10000110, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 178 | `0x66a908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x66a908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x66a90c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 181 | `0x66a90c` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x66a910` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4080, 4)` | Sign-extend integer to a larger bit-width |
| 183 | `0x66a914` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer addition |
| 184 | `0x66a918` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 185 | `0x66a918` | **CBRANCH** | `` | `(ram, 0x66a840, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 186 | `0x66a938` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 395 | 1217 | 822 |
| iVar16 | (unique, 0x23d00, 4) | ? | — | 129 | 754 | 625 |
| iVar16 | (unique, 0x3b200, 4) | ? | — | 160 | 754 | 594 |
| iVar16 | (unique, 0x3b200, 4) | ? | — | 153 | 754 | 601 |
| iVar16 | (unique, 0x48000, 4) | ? | — | 55 | 1180 | 1125 |
| iVar16 | (unique, 0x48f00, 4) | ? | — | 196 | 1180 | 984 |
| iVar16 | (unique, 0x48f00, 4) | ? | — | 427 | 1182 | 755 |
| iVar16 | (register, 0x4080, 4) | ? | — | 1181 | 1182 | 1 |
| iVar16 | (register, 0x4080, 4) | ? | — | 213 | 1181 | 968 |
| iVar16 | (register, 0x4080, 4) | ? | — | 436 | 1182 | 746 |
| iVar16 | (register, 0x4088, 4) | ? | — | 395 | 1217 | 822 |
| iVar16 | (register, 0x4088, 4) | ? | — | 1216 | 1217 | 1 |
| pJVar17 | (unique, 0x10000108, 8) | ? | — | 1087 | 1327 | 240 |
| pJVar17 | (unique, 0x10000110, 8) | ? | — | 1087 | 1328 | 241 |
| pJVar17 | (register, 0x4080, 8) | ? | — | 415 | 1087 | 672 |
| uVar18 | (unique, 0x23d00, 4) | ? | — | 420 | 1214 | 794 |
| uVar18 | (unique, 0x55e00, 4) | ? | — | 108 | 136 | 28 |
| uVar18 | (register, 0x4090, 4) | ? | — | 420 | 1320 | 900 |
| uVar18 | (register, 0x4090, 4) | ? | — | 1213 | 1214 | 1 |
| iVar19 | (unique, 0x23d00, 4) | ? | — | 349 | 1233 | 884 |
| iVar19 | (unique, 0x78c00, 4) | ? | — | 508 | 1238 | 730 |
| iVar19 | (unique, 0x79a00, 4) | ? | — | 502 | 1238 | 736 |
| iVar19 | (unique, 0x10000069, 4) | ? | — | 1242 | 1249 | 7 |
| iVar19 | (register, 0x4020, 4) | ? | — | 502 | 1242 | 740 |
| iVar19 | (register, 0x4020, 4) | ? | — | 1241 | 1242 | 1 |
| iVar19 | (register, 0x4028, 4) | ? | — | 508 | 1238 | 730 |
| iVar19 | (register, 0x4098, 4) | ? | — | 349 | 1233 | 884 |
| iVar19 | (register, 0x4098, 4) | ? | — | 1232 | 1233 | 1 |
| ppJVar20 | (unique, 0x10000118, 8) | ? | — | 1131 | 1329 | 198 |
| ppJVar20 | (unique, 0x10000120, 8) | ? | — | 1131 | 1330 | 199 |
| ppJVar20 | (register, 0x4098, 8) | ? | — | 178 | 1313 | 1135 |
| uVar21 | (unique, 0x23700, 8) | ? | — | 222 | 287 | 65 |
| uVar21 | (register, 0x40e0, 8) | ? | — | 192 | 1170 | 978 |
| uVar21 | (register, 0x40e0, 8) | ? | — | 50 | 1170 | 1120 |
| uVar21 | (register, 0x40e0, 8) | ? | — | 192 | 1170 | 978 |
| cinfo | (register, 0x4000, 8) | ? | — | 1307 | 1312 | 5 |
| input_data | (register, 0x4010, 8) | ? | — | 1316 | 1329 | 13 |
| compptr | (register, 0x4008, 8) | ? | — | 1309 | 1318 | 9 |
| output_data | (register, 0x4018, 8) | ? | — | 1315 | 1315 | 0 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 358 | 1228 | 870 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 342 | 1222 | 880 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 513 | 1228 | 715 |
| iVar8 | (register, 0x4000, 4) | ? | — | 388 | 1229 | 841 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1229 | 1230 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 513 | 1224 | 711 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1223 | 1224 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 342 | 1222 | 880 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1221 | 1228 | 7 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1220 | 1221 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1221 | 1229 | 8 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 369 | 938 | 569 |
| uVar9 | (register, 0x4008, 8) | ? | — | 277 | 938 | 661 |
| uVar9 | (register, 0x4008, 8) | ? | — | 259 | 938 | 679 |
| pbVar10 | (unique, 0x24100, 8) | ? | — | 319 | 949 | 630 |
| pbVar10 | (unique, 0x24100, 8) | ? | — | 299 | 949 | 650 |
| pbVar10 | (unique, 0x100000e0, 8) | ? | — | 948 | 1322 | 374 |
| pbVar10 | (unique, 0x100000e8, 8) | ? | — | 948 | 1323 | 375 |
| pbVar10 | (register, 0x4010, 8) | ? | — | 505 | 948 | 443 |
| pbVar10 | (register, 0x4010, 8) | ? | — | 949 | 1322 | 373 |
| pbVar11 | (unique, 0x100000f0, 8) | ? | — | 966 | 1324 | 358 |
| pbVar11 | (unique, 0x100000f8, 8) | ? | — | 966 | 1325 | 359 |
| pbVar11 | (register, 0x4020, 8) | ? | — | 331 | 966 | 635 |
| lVar12 | (unique, 0x10000100, 8) | ? | — | 979 | 1326 | 347 |
| lVar12 | (register, 0x4028, 8) | ? | — | 338 | 979 | 641 |
| lVar12 | (register, 0x4028, 8) | ? | — | 338 | 979 | 641 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 432 | 1027 | 595 |
| lVar13 | (register, 0x4040, 8) | ? | — | 432 | 1315 | 883 |
| lVar13 | (register, 0x4040, 8) | ? | — | 228 | 1027 | 799 |
| lVar14 | (unique, 0x24100, 8) | ? | — | 451 | 1045 | 594 |
| lVar14 | (register, 0x4048, 8) | ? | — | 277 | 1045 | 768 |
| lVar14 | (register, 0x4048, 8) | ? | — | 229 | 1045 | 816 |
| lVar15 | (register, 0x4078, 8) | ? | — | 234 | 1326 | 1092 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 230 | 711 | 481 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 89 | 711 | 622 |
| iVar1 | (unique, 0x100000dc, 4) | ? | — | 711 | 1321 | 610 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 226 | 363 | 137 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 49 | 1332 | 1283 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 106 | 155 | 49 |
| iVar3 | (unique, 0x4fd00, 4) | ? | — | 101 | 408 | 307 |
| iVar4 | (unique, 0x55e00, 4) | ? | — | 73 | 1321 | 1248 |
| JVar5 | (unique, 0x6bf00, 1) | ? | — | 416 | 1253 | 837 |
| JVar5 | (unique, 0x6bf00, 1) | ? | — | 1251 | 1253 | 2 |
| JVar5 | (unique, 0x6bf00, 1) | ? | — | 1252 | 1253 | 1 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 73 | 791 | 718 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 63 | 791 | 728 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 66 | 791 | 725 |
| uVar7 | (unique, 0x6bf00, 4) | ? | — | 73 | 1335 | 1262 |
| uVar7 | (unique, 0x6bf00, 4) | ? | — | 68 | 790 | 722 |
| uVar7 | (unique, 0x6bf00, 4) | ? | — | 71 | 790 | 719 |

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
| iVar16 | (unique, 0x3b200, 4) | 0x66a7cc | INT_ADD@0x66a7d4 |
| iVar16 | (register, 0x4080, 4) | 0x66a840 | MULTIEQUAL@0x66a90c |
| iVar16 | (register, 0x4080, 4) | 0x66a810 | INT_SLESS@0x66a814, MULTIEQUAL@0x66a840 |
| iVar16 | (register, 0x4080, 4) | 0x66a90c | MULTIEQUAL@0x66a840, INT_SEXT@0x66a910 |
| iVar16 | (register, 0x4088, 4) | 0x66a850 | INT_ADD@0x66a8f0 |
| pJVar17 | (register, 0x4080, 8) | 0x66a850 | PTRADD@0x66a8fc, STORE@0x66a8fc |
| uVar18 | (register, 0x4090, 4) | 0x66a850 | INT_ZEXT@0x66a854, INT_ZEXT@0x66a854, INT_ADD@0x66a900 |
| iVar19 | (register, 0x4020, 4) | 0x66a8c4 | INT_SUB@0x66a8c4 |
| iVar19 | (register, 0x4028, 4) | 0x66a8c8 | INT_ADD@0x66a8cc |
| iVar19 | (register, 0x4098, 4) | 0x66a898 | INT_ADD@0x66a8a8 |
| ppJVar20 | (register, 0x4098, 8) | 0x66a7e8 | PTRADD@0x66a7e8, LOAD@0x66a7e8 |
| uVar21 | (register, 0x40e0, 8) | 0x66a7e8 | INT_SUB@0x66a7fc |
| iVar8 | (register, 0x4000, 4) | 0x66a8ec | INT_ADD@0x66a8ec |
| iVar8 | (register, 0x4000, 4) | 0x66a8c8 | INT_ADD@0x66a8d0 |
| iVar8 | (register, 0x4000, 4) | 0x66a8c4 | MULTIEQUAL@0x66a8c8 |
| iVar8 | (register, 0x4000, 4) | 0x66a898 | INT_ADD@0x66a8a4 |
| iVar8 | (register, 0x4000, 4) | 0x66a864 | MULTIEQUAL@0x66a898, MULTIEQUAL@0x66a8c4, MULTIEQUAL@0x66a8d8 |
| iVar8 | (register, 0x4000, 4) | 0x66a8d8 | MULTIEQUAL@0x66a864, MULTIEQUAL@0x66a8ec |
| uVar9 | (register, 0x4008, 8) | 0x66a864 | INT_ADD@0x66a86c, INT_ADD@0x66a8d8 |
| pbVar10 | (register, 0x4010, 8) | 0x66a8c8 | PTRADD@0x66a8c8, LOAD@0x66a8c8 |
| pbVar10 | (register, 0x4010, 8) | 0x66a8c4 | COPY@0x66a8c4 |
| pbVar11 | (register, 0x4020, 8) | 0x66a898 | PTRADD@0x66a898, PTRADD@0x66a89c, LOAD@0x66a89c |
| lVar12 | (register, 0x4028, 8) | 0x66a898 | INT_ADD@0x66a8a0 |
| lVar13 | (register, 0x4040, 8) | 0x66a840 | PTRADD@0x66a844, INT_ADD@0x66a90c |
| lVar14 | (register, 0x4048, 8) | 0x66a840 | INT_ADD@0x66a86c, INT_ADD@0x66a914 |
| iVar1 | (unique, 0x34700, 4) | 0x66a794 | INT_SRIGHT@0x66a830 |
| JVar5 | (unique, 0x6bf00, 1) | 0x66a8f4 | STORE@0x66a8fc |
| iVar6 | (unique, 0x6bf00, 4) | 0x66a784 | INT_MULT@0x66a78c, INT_MULT@0x66a7a8, INT_SUB@0x66a818, INT_SLESS@0x66a868, INT_SUB@0x6... |
| uVar7 | (unique, 0x6bf00, 4) | 0x66a788 | INT_MULT@0x66a78c, CAST@0x66a834, INT_ZEXT@0x66a838, CAST@0x66a858 |

### SSA Def-Use Graph

Nodes: 89 | Edges: 237

## Decompiler AST

Nodes: 411 | Edges: 410

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66a74c | — |
| block_1 | BlockNode | B1 | 0x66a784 | — |
| block_2 | BlockNode | B2 | 0x66a784 | — |
| block_3 | BlockNode | B3 | 0x66a788 | — |
| block_4 | BlockNode | B4 | 0x66a788 | — |
| block_5 | BlockNode | B5 | 0x66a794 | — |
| block_6 | BlockNode | B6 | 0x66a794 | — |
| block_7 | BlockNode | B7 | 0x66a7a4 | — |
| block_8 | BlockNode | B8 | 0x66a7b8 | — |
| block_9 | BlockNode | B9 | 0x66a7cc | — |
| block_10 | BlockNode | B10 | 0x66a7cc | — |
| block_11 | BlockNode | B11 | 0x66a7e8 | — |
| block_12 | BlockNode | B12 | 0x66a804 | — |
| block_13 | BlockNode | B13 | 0x66a810 | — |
| block_14 | BlockNode | B14 | 0x66a818 | — |
| block_15 | BlockNode | B15 | 0x66a840 | — |
| block_16 | BlockNode | B16 | 0x66a844 | — |
| block_17 | BlockNode | B17 | 0x66a850 | — |
| block_18 | BlockNode | B18 | 0x66a8e8 | — |
| block_19 | BlockNode | B19 | 0x66a85c | — |
| block_20 | BlockNode | B20 | 0x66a864 | — |
| block_21 | BlockNode | B21 | 0x66a86c | — |
| block_22 | BlockNode | B22 | 0x66a880 | — |
| block_23 | BlockNode | B23 | 0x66a8c0 | — |
| block_24 | BlockNode | B24 | 0x66a884 | — |
| block_25 | BlockNode | B25 | 0x66a898 | — |
| block_26 | BlockNode | B26 | 0x66a8b0 | — |
| block_27 | BlockNode | B27 | 0x66a8c4 | — |
| block_28 | BlockNode | B28 | 0x66a8c8 | — |
| block_29 | BlockNode | B29 | 0x66a8d8 | — |
| block_30 | BlockNode | B30 | 0x66a8ec | — |
| block_31 | BlockNode | B31 | 0x66a8f4 | — |
| block_32 | BlockNode | B32 | 0x66a8f4 | — |
| block_33 | BlockNode | B33 | 0x66a908 | — |
| block_34 | BlockNode | B34 | 0x66a90c | — |
| block_35 | BlockNode | B35 | 0x66a91c | — |
| stmt_0 | StmtNode | load | 0x66a770 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66a770 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66a774 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66a774 | 3 |
| expr_7 | ExprNode | (register, 0x40e0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x66a774 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_10 | StmtNode | load | 0x66a778 | 5 |
| expr_11 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x66a778 | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66a778 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66a778 | 8 |
| expr_17 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | load | 0x66a77c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66a77c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66a784 | 11 |
| expr_23 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x66a784 | 12 |
| expr_25 | ExprNode | (unique, 0x6c000, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x66a784 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x66a784 | 14 |
| expr_29 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x48f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x66a784 | 15 |
| expr_31 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x66a788 | 16 |
| expr_33 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x66a788 | 17 |
| expr_35 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x66a788 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x66a788 | 19 |
| expr_39 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x10000128, 4), (unique, 0x48000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x66a788 | 20 |
| expr_41 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x66a788 | 21 |
| expr_43 | ExprNode | (unique, 0x10000128, 4) (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x66a78c | 22 |
| expr_45 | ExprNode | (unique, 0x55e00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x66a790 | 23 |
| expr_47 | ExprNode | (register, 0x107, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x66a794 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x66a794 | 25 |
| expr_51 | ExprNode | (unique, 0x34700, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x66a794 | 26 |
| expr_53 | ExprNode | (unique, 0x34700, 4) (unique, 0x100000dc, 4), (unique, 0x34700, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x66a794 | 27 |
| expr_55 | ExprNode | (unique, 0x100000dc, 4) (unique, 0x55e00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x66a79c | 28 |
| expr_57 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x66a7a0 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000012c, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x66a7a0 | 30 |
| expr_61 | ExprNode | None (ram, 0x66a810, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x66a7a0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000012c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | load | 0x66a7a4 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66a7a4 | 33 |
| expr_67 | ExprNode | (register, 0x40d8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x66a7a4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66a7a8 | 35 |
| expr_71 | ExprNode | (unique, 0x55e00, 4) (unique, 0x6bf00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x66a7ac | 36 |
| expr_73 | ExprNode | (unique, 0x79a00, 4) (unique, 0x55e00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x66a7b4 | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000130, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x66a7b4 | 38 |
| expr_77 | ExprNode | None (ram, 0x66a810, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x66a7b4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000130, 4) (unique, 0x79a00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x66a7b8 | 40 |
| expr_81 | ExprNode | (unique, 0x56300, 4) (unique, 0x55e00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x66a7bc | 41 |
| expr_83 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x56300, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x66a7c4 | 42 |
| expr_85 | ExprNode | (unique, 0x59b00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x66a7cc | 43 |
| expr_87 | ExprNode | (unique, 0x4100, 1) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x66a7cc | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x66a7cc | 45 |
| expr_91 | ExprNode | (unique, 0x3b200, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x66a7cc | 46 |
| expr_93 | ExprNode | (unique, 0x3b200, 4) (unique, 0x23d00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x66a7d0 | 47 |
| expr_95 | ExprNode | (unique, 0x79a00, 4) (unique, 0x59b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x66a7d4 | 48 |
| expr_97 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x66a7d4 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x66a7d8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66a7e4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000118, 8) (register, 0x4010, 8) | — | — |
| stmt_104 | StmtNode | load | 0x66a7e8 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66a7e8 | 53 |
| expr_107 | ExprNode | (register, 0x4098, 8) (unique, 0x10000118, 8), (unique, 0x10000120, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66a7e8 | 54 |
| expr_109 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66a7e8 | 55 |
| expr_111 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66a7f0 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x... | — | — |
| stmt_114 | StmtNode | assignment | 0x66a7f4 | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_116 | StmtNode | load | 0x66a7f4 | 58 |
| expr_117 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_118 | StmtNode | call | 0x66a7f8 | 59 |
| expr_119 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (unique... | — | — |
| stmt_120 | StmtNode | assignment | 0x66a7f8 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 4) (unique, 0x4d400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x66a7fc | 61 |
| expr_123 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66a800 | 62 |
| expr_125 | ExprNode | (unique, 0x31400, 1) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x66a800 | 63 |
| expr_127 | ExprNode | None (ram, 0x66a7e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x66a800 | 64 |
| expr_129 | ExprNode | (unique, 0x10000120, 8) (register, 0x4098, 8) | — | — |
| stmt_130 | StmtNode | load | 0x66a804 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66a804 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66a810 | 67 |
| expr_135 | ExprNode | (register, 0x4080, 4) (unique, 0x48000, 4), (unique, 0x48000, 4), (unique, 0x... | — | — |
| stmt_136 | StmtNode | assignment | 0x66a814 | 68 |
| expr_137 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4080, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x66a814 | 69 |
| expr_139 | ExprNode | None (ram, 0x66a91c, 1), (unique, 0x2400, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x66a818 | 70 |
| expr_141 | ExprNode | (unique, 0x78c00, 4) (unique, 0x6bf00, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x66a818 | 71 |
| expr_143 | ExprNode | (register, 0x4068, 8) (unique, 0x78c00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x66a81c | 72 |
| expr_145 | ExprNode | (unique, 0x56300, 4) (unique, 0x78c00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x66a820 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66a824 | 74 |
| expr_149 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x66a824 | 75 |
| expr_151 | ExprNode | (register, 0x4070, 8) (unique, 0x24300, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x66a828 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x66a82c | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x66a830 | 78 |
| expr_157 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x66a834 | 79 |
| expr_159 | ExprNode | (register, 0x4058, 8) (unique, 0x10000134, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x66a834 | 80 |
| expr_161 | ExprNode | (unique, 0x10000134, 4) (unique, 0x6bf00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x66a838 | 81 |
| expr_163 | ExprNode | (register, 0x4060, 8) (unique, 0x6bf00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x66a83c | 82 |
| expr_165 | ExprNode | (register, 0x4078, 8) (unique, 0x23700, 8), (register, 0x4070, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66a840 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x4fd00, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x66a840 | 84 |
| expr_169 | ExprNode | None (ram, 0x66a90c, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x66a840 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x66a840 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x66a840 | 87 |
| expr_175 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (register, 0x4080, 4) | — | — |
| stmt_176 | StmtNode | load | 0x66a844 | 88 |
| expr_177 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x66a844 | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_180 | StmtNode | assignment | 0x66a848 | 90 |
| expr_181 | ExprNode | (register, 0x4090, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x66a84c | 91 |
| expr_183 | ExprNode | (register, 0x4088, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x66a84c | 92 |
| expr_185 | ExprNode | (unique, 0x10000108, 8) (register, 0x4080, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x66a850 | 93 |
| expr_187 | ExprNode | (register, 0x4080, 8) (unique, 0x10000108, 8), (unique, 0x10000110, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x66a850 | 94 |
| expr_189 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 4), (unique, 0x23d00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x66a850 | 95 |
| expr_191 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 4), (unique, 0x22f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x66a854 | 96 |
| expr_193 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x66a854 | 97 |
| expr_195 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x66a858 | 98 |
| expr_197 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000138, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x66a858 | 99 |
| expr_199 | ExprNode | None (ram, 0x66a8e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x66a858 | 100 |
| expr_201 | ExprNode | (unique, 0x10000138, 4) (unique, 0x6bf00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x66a85c | 101 |
| expr_203 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x66a860 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x66a864 | 103 |
| expr_207 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x66a864 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x66a868 | 105 |
| expr_211 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x66a868 | 106 |
| expr_213 | ExprNode | None (ram, 0x66a8d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x66a86c | 107 |
| expr_215 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4048, 8) | — | — |
| stmt_216 | StmtNode | load | 0x66a870 | 108 |
| expr_217 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x66a870 | 109 |
| expr_219 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x66a874 | 110 |
| expr_221 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x2, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x66a878 | 111 |
| expr_223 | ExprNode | (unique, 0x24100, 8) (register, 0x4020, 8), (register, 0x4090, 8), (const, 0x... | — | — |
| stmt_224 | StmtNode | branch | 0x66a87c | 112 |
| expr_225 | ExprNode | None (ram, 0x66a8c0, 1), (register, 0x105, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x66a880 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x66a880 | 114 |
| expr_229 | ExprNode | None (ram, 0x66a8c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x66a888 | 115 |
| expr_231 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x66a88c | 116 |
| expr_233 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4078, 8), (const, 0x1... | — | — |
| stmt_234 | StmtNode | assignment | 0x66a890 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (unique, 0x100000cc, 8), (const, ... | — | — |
| stmt_236 | StmtNode | assignment | 0x66a890 | 118 |
| expr_237 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4090, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x66a894 | 119 |
| expr_239 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x66a894 | 120 |
| expr_241 | ExprNode | (unique, 0x10000100, 8) (register, 0x4078, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x66a898 | 121 |
| expr_243 | ExprNode | (unique, 0xcb00, 8) (register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_244 | StmtNode | load | 0x66a898 | 122 |
| expr_245 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x66a898 | 123 |
| expr_247 | ExprNode | (register, 0x4020, 8) (unique, 0x100000f0, 8), (unique, 0x100000f8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x66a898 | 124 |
| expr_249 | ExprNode | (register, 0x4028, 8) (unique, 0x10000100, 8), (register, 0x4028, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x66a898 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x66a898 | 126 |
| expr_253 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x23d00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x66a89c | 127 |
| expr_255 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | load | 0x66a89c | 128 |
| expr_257 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x66a8a0 | 129 |
| expr_259 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x66a8a4 | 130 |
| expr_261 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4030, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x66a8a4 | 131 |
| expr_263 | ExprNode | (register, 0x4030, 4) (unique, 0x4d400, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x66a8a8 | 132 |
| expr_265 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (register, 0x4038, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x66a8a8 | 133 |
| expr_267 | ExprNode | (register, 0x4038, 4) (unique, 0x49f00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x66a8ac | 134 |
| expr_269 | ExprNode | (unique, 0x31400, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x66a8ac | 135 |
| expr_271 | ExprNode | None (ram, 0x66a898, 1), (unique, 0x31400, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x66a8ac | 136 |
| expr_273 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4020, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x66a8b0 | 137 |
| expr_275 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x66a8b4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000069, 4) (register, 0x4078, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x66a8b8 | 139 |
| expr_279 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x66a8b8 | 140 |
| expr_281 | ExprNode | None (ram, 0x66a8c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x66a8c0 | 141 |
| expr_283 | ExprNode | (register, 0x4020, 4) (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x66a8c4 | 142 |
| expr_285 | ExprNode | (unique, 0x79a00, 4) (unique, 0x6bf00, 4), (register, 0x4020, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x66a8c4 | 143 |
| expr_287 | ExprNode | (register, 0x4010, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x66a8c4 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4), (register, 0x4000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x66a8c4 | 145 |
| expr_291 | ExprNode | (register, 0x4020, 4) (unique, 0x10000069, 4), (register, 0x4020, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x66a8c4 | 146 |
| expr_293 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4010, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x66a8c8 | 147 |
| expr_295 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | load | 0x66a8c8 | 148 |
| expr_297 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x66a8c8 | 149 |
| expr_299 | ExprNode | (register, 0x4010, 8) (unique, 0x100000e0, 8), (unique, 0x100000e8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x66a8c8 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x66a8c8 | 151 |
| expr_303 | ExprNode | (register, 0x4028, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x66a8cc | 152 |
| expr_305 | ExprNode | (unique, 0x78c00, 4) (register, 0x4028, 4), (const, 0xffffffff, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x66a8d0 | 153 |
| expr_307 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4020, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x66a8d0 | 154 |
| expr_309 | ExprNode | (register, 0x4020, 4) (unique, 0x49f00, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x66a8d4 | 155 |
| expr_311 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x66a8d4 | 156 |
| expr_313 | ExprNode | None (ram, 0x66a8c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x66a8d4 | 157 |
| expr_315 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4010, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x66a8d8 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x66a8d8 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x23d00, 4), (unique, 0... | — | — |
| stmt_320 | StmtNode | assignment | 0x66a8dc | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x66a8e0 | 161 |
| expr_323 | ExprNode | None (ram, 0x66a864, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x66a8e8 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x66a8ec | 163 |
| expr_327 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x26500, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x66a8ec | 164 |
| expr_329 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x66a8f0 | 165 |
| expr_331 | ExprNode | (unique, 0x22f00, 4) (register, 0x4088, 4), (const, 0x1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x66a8f4 | 166 |
| expr_333 | ExprNode | (unique, 0x6c000, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x66a8f4 | 167 |
| expr_335 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x66a8f4 | 168 |
| expr_337 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x23d00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x66a8f4 | 169 |
| expr_339 | ExprNode | (unique, 0x6bf00, 1) (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x66a8f4 | 170 |
| expr_341 | ExprNode | (unique, 0x6bf00, 1) (unique, 0x6bf00, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x66a8f4 | 171 |
| expr_343 | ExprNode | (unique, 0x6bf00, 1) (unique, 0x6bf00, 1), (unique, 0x6bf00, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x66a8f8 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x66a8fc | 173 |
| expr_347 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | store | 0x66a8fc | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x6bf00, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x66a900 | 175 |
| expr_351 | ExprNode | (unique, 0x23d00, 4) (register, 0x4090, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x66a904 | 176 |
| expr_353 | ExprNode | None (ram, 0x66a850, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x66a904 | 177 |
| expr_355 | ExprNode | (unique, 0x10000110, 8) (register, 0x4080, 8) | — | — |
| stmt_356 | StmtNode | load | 0x66a908 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x66a908 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x66a90c | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x66a90c | 181 |
| expr_363 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (unique, 0x48f00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x66a910 | 182 |
| expr_365 | ExprNode | (unique, 0xb700, 8) (register, 0x4080, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x66a914 | 183 |
| expr_367 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4058, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x66a918 | 184 |
| expr_369 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x66a918 | 185 |
| expr_371 | ExprNode | None (ram, 0x66a840, 1), (unique, 0x2400, 1) | — | — |
| stmt_372 | StmtNode | return | 0x66a938 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66a770 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66a770 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 2 | 0x66a774 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x66a774 | (register, 0x40e0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40e0, 8) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x66a774 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 5 | 0x66a778 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x66a778 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x66a778 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 8 | 0x66a778 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 9 | 0x66a77c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x66a77c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 11 | 0x66a784 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x66a784 | (unique, 0x6c000, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x66a784 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 14 | 0x66a784 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x48f00, 4), (unique, 0x47c00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x48f00, 4), (unique, 0x47c00, 4) | inferred |
| 15 | 0x66a784 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 16 | 0x66a788 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x66a788 | (unique, 0x6c000, 1) = int_notequal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x66a788 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 19 | 0x66a788 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x10000128, 4), (unique, 0x48000, 4)) | (unique, 0x6bf00, 4) | (unique, 0x10000128, 4), (unique, 0x48000, 4) | inferred |
| 20 | 0x66a788 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 21 | 0x66a788 | (unique, 0x10000128, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000128, 4) | (unique, 0x48f00, 4) | inferred |
| 22 | 0x66a78c | (unique, 0x55e00, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x55e00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 23 | 0x66a790 | (register, 0x107, 1) = int_sless((unique, 0x55e00, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x66a794 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 25 | 0x66a794 | (unique, 0x34700, 4) = (unique, 0x55e00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | exact |
| 26 | 0x66a794 | (unique, 0x34700, 4) = phi((unique, 0x100000dc, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100000dc, 4), (unique, 0x34700, 4) | inferred |
| 27 | 0x66a794 | (unique, 0x100000dc, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x100000dc, 4) | (unique, 0x55e00, 4) | inferred |
| 28 | 0x66a79c | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 29 | 0x66a7a0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000012c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000012c, 4) | inferred |
| 30 | 0x66a7a0 | if ((unique, 0x2400, 1)) goto (ram, 0x66a810, 1) |  | (ram, 0x66a810, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x66a7a0 | (unique, 0x1000012c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000012c, 4) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x66a7a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x66a7a4 | (register, 0x40d8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d8, 8) | (unique, 0x48f00, 4) | inferred |
| 34 | 0x66a7a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 35 | 0x66a7a8 | (unique, 0x55e00, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x4fd00, 4)) | (unique, 0x55e00, 4) | (unique, 0x6bf00, 4), (unique, 0x4fd00, 4) | inferred |
| 36 | 0x66a7ac | (unique, 0x79a00, 4) = (unique, 0x55e00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x55e00, 4), (unique, 0x48f00, 4) | exact |
| 37 | 0x66a7b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000130, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000130, 4) | inferred |
| 38 | 0x66a7b4 | if ((unique, 0x2400, 1)) goto (ram, 0x66a810, 1) |  | (ram, 0x66a810, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x66a7b4 | (unique, 0x10000130, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000130, 4) | (unique, 0x79a00, 4) | inferred |
| 40 | 0x66a7b8 | (unique, 0x56300, 4) = int_negate((unique, 0x55e00, 4)) | (unique, 0x56300, 4) | (unique, 0x55e00, 4) | inferred |
| 41 | 0x66a7bc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x56300, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x56300, 4) | exact |
| 42 | 0x66a7c4 | (unique, 0x59b00, 4) = int_or((unique, 0x55e00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | inferred |
| 43 | 0x66a7cc | (unique, 0x4100, 1) = int_sless((unique, 0x23d00, 4), (const, 0xffffffff, 4)) | (unique, 0x4100, 1) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | inferred |
| 44 | 0x66a7cc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 45 | 0x66a7cc | (unique, 0x3b200, 4) = copy((const, 0xfffffffe, 4)) | (unique, 0x3b200, 4) | (const, 0xfffffffe, 4) | inferred |
| 46 | 0x66a7cc | (unique, 0x3b200, 4) = phi((unique, 0x23d00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x23d00, 4), (unique, 0x3b200, 4) | inferred |
| 47 | 0x66a7d0 | (unique, 0x79a00, 4) = (unique, 0x59b00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x59b00, 4), (unique, 0x48f00, 4) | exact |
| 48 | 0x66a7d4 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x3b200, 4) | exact |
| 49 | 0x66a7d4 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 50 | 0x66a7d8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 51 | 0x66a7e4 | (unique, 0x10000118, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000118, 8) | (register, 0x4010, 8) | inferred |
| 52 | 0x66a7e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 53 | 0x66a7e8 | (register, 0x4098, 8) = phi((unique, 0x10000118, 8), (unique, 0x10000120, 8)) | (register, 0x4098, 8) | (unique, 0x10000118, 8), (unique, 0x10000120, 8) | inferred |
| 54 | 0x66a7e8 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 55 | 0x66a7e8 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 56 | 0x66a7f0 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 57 | 0x66a7f4 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 58 | 0x66a7f4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 59 | 0x66a7f8 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (u... | inferred |
| 60 | 0x66a7f8 | (register, 0x4008, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4008, 4) | (unique, 0x4d400, 1) | inferred |
| 61 | 0x66a7fc | (register, 0x40e0, 8) = (register, 0x40e0, 8) - (const, 0x1, 8) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 62 | 0x66a800 | (unique, 0x31400, 1) = int_notequal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x66a800 | if ((unique, 0x31400, 1)) goto (ram, 0x66a7e8, 1) |  | (ram, 0x66a7e8, 1), (unique, 0x31400, 1) | inferred |
| 64 | 0x66a800 | (unique, 0x10000120, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000120, 8) | (register, 0x4098, 8) | inferred |
| 65 | 0x66a804 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x66a804 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 67 | 0x66a810 | (register, 0x4080, 4) = phi((unique, 0x48000, 4), (unique, 0x48000, 4), (unique, 0x48f00, 4)) | (register, 0x4080, 4) | (unique, 0x48000, 4), (unique, 0x48000, 4), (unique, 0x48f00, 4) | inferred |
| 68 | 0x66a814 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4080, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4080, 4) | inferred |
| 69 | 0x66a814 | if ((unique, 0x2400, 1)) goto (ram, 0x66a91c, 1) |  | (ram, 0x66a91c, 1), (unique, 0x2400, 1) | inferred |
| 70 | 0x66a818 | (unique, 0x78c00, 4) = (unique, 0x6bf00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x6bf00, 4), (const, 0x1, 4) | exact |
| 71 | 0x66a818 | (register, 0x4068, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4068, 8) | (unique, 0x78c00, 4) | inferred |
| 72 | 0x66a81c | (unique, 0x56300, 4) = int_negate((unique, 0x78c00, 4)) | (unique, 0x56300, 4) | (unique, 0x78c00, 4) | inferred |
| 73 | 0x66a820 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 74 | 0x66a824 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x1, 4) | inferred |
| 75 | 0x66a824 | (register, 0x4070, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4070, 8) | (unique, 0x24300, 4) | inferred |
| 76 | 0x66a828 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 77 | 0x66a82c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x66a830 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 79 | 0x66a834 | (register, 0x4058, 8) = int_sext((unique, 0x10000134, 4)) | (register, 0x4058, 8) | (unique, 0x10000134, 4) | inferred |
| 80 | 0x66a834 | (unique, 0x10000134, 4) = cast((unique, 0x6bf00, 4)) | (unique, 0x10000134, 4) | (unique, 0x6bf00, 4) | inferred |
| 81 | 0x66a838 | (register, 0x4060, 8) = int_zext((unique, 0x6bf00, 4)) | (register, 0x4060, 8) | (unique, 0x6bf00, 4) | inferred |
| 82 | 0x66a83c | (register, 0x4078, 8) = (unique, 0x23700, 8) - (register, 0x4070, 8) | (register, 0x4078, 8) | (unique, 0x23700, 8), (register, 0x4070, 8) | exact |
| 83 | 0x66a840 | (unique, 0x31500, 1) = int_notequal((unique, 0x4fd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4fd00, 4), (const, 0x0, 4) | inferred |
| 84 | 0x66a840 | if ((unique, 0x31500, 1)) goto (ram, 0x66a90c, 1) |  | (ram, 0x66a90c, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x66a840 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x66a840 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 87 | 0x66a840 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4) | inferred |
| 88 | 0x66a844 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 89 | 0x66a844 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 90 | 0x66a848 | (register, 0x4090, 4) = copy((const, 0x0, 4)) | (register, 0x4090, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x66a84c | (register, 0x4088, 4) = copy((const, 0x0, 4)) | (register, 0x4088, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x66a84c | (unique, 0x10000108, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000108, 8) | (register, 0x4080, 8) | inferred |
| 93 | 0x66a850 | (register, 0x4080, 8) = phi((unique, 0x10000108, 8), (unique, 0x10000110, 8)) | (register, 0x4080, 8) | (unique, 0x10000108, 8), (unique, 0x10000110, 8) | inferred |
| 94 | 0x66a850 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (unique, 0x23d00, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (unique, 0x23d00, 4) | inferred |
| 95 | 0x66a850 | (register, 0x4088, 4) = phi((register, 0x4088, 4), (unique, 0x22f00, 4)) | (register, 0x4088, 4) | (register, 0x4088, 4), (unique, 0x22f00, 4) | inferred |
| 96 | 0x66a854 | (register, 0x4090, 8) = int_zext((register, 0x4090, 4)) | (register, 0x4090, 8) | (register, 0x4090, 4) | inferred |
| 97 | 0x66a854 | (register, 0x4090, 8) = int_zext((register, 0x4090, 4)) | (register, 0x4090, 8) | (register, 0x4090, 4) | inferred |
| 98 | 0x66a858 | (unique, 0x2400, 1) = int_sless((unique, 0x10000138, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000138, 4), (const, 0x1, 4) | inferred |
| 99 | 0x66a858 | if ((unique, 0x2400, 1)) goto (ram, 0x66a8e8, 1) |  | (ram, 0x66a8e8, 1), (unique, 0x2400, 1) | inferred |
| 100 | 0x66a858 | (unique, 0x10000138, 4) = cast((unique, 0x6bf00, 4)) | (unique, 0x10000138, 4) | (unique, 0x6bf00, 4) | inferred |
| 101 | 0x66a85c | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x66a860 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x66a864 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x66a864 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 105 | 0x66a868 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x6bf00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x6bf00, 4) | inferred |
| 106 | 0x66a868 | if ((unique, 0x2400, 1)) goto (ram, 0x66a8d8, 1) |  | (ram, 0x66a8d8, 1), (unique, 0x2400, 1) | inferred |
| 107 | 0x66a86c | (unique, 0x24100, 8) = (register, 0x4008, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4048, 8) | exact |
| 108 | 0x66a870 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 109 | 0x66a870 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 110 | 0x66a874 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x2, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x2, 8) | inferred |
| 111 | 0x66a878 | (unique, 0x24100, 8) = ptradd((register, 0x4020, 8), (register, 0x4090, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4020, 8), (register, 0x4090, 8), (const, 0x1, 8) | inferred |
| 112 | 0x66a87c | if ((register, 0x105, 1)) goto (ram, 0x66a8c0, 1) |  | (ram, 0x66a8c0, 1), (register, 0x105, 1) | inferred |
| 113 | 0x66a880 | (unique, 0x31600, 1) = int_equal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 114 | 0x66a880 | if ((unique, 0x31600, 1)) goto (ram, 0x66a8c0, 1) |  | (ram, 0x66a8c0, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x66a888 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 116 | 0x66a88c | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 117 | 0x66a890 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (unique, 0x100000cc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (unique, 0x100000cc, 8), (const, 0x1, 8) | inferred |
| 118 | 0x66a890 | (unique, 0x100000cc, 8) = (register, 0x4090, 8) + (const, 0x1, 8) | (unique, 0x100000cc, 8) | (register, 0x4090, 8), (const, 0x1, 8) | exact |
| 119 | 0x66a894 | (unique, 0x100000f0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000f0, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x66a894 | (unique, 0x10000100, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000100, 8) | (register, 0x4078, 8) | inferred |
| 121 | 0x66a898 | (unique, 0xcb00, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 122 | 0x66a898 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 123 | 0x66a898 | (register, 0x4020, 8) = phi((unique, 0x100000f0, 8), (unique, 0x100000f8, 8)) | (register, 0x4020, 8) | (unique, 0x100000f0, 8), (unique, 0x100000f8, 8) | inferred |
| 124 | 0x66a898 | (register, 0x4028, 8) = phi((unique, 0x10000100, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (unique, 0x10000100, 8), (register, 0x4028, 8) | inferred |
| 125 | 0x66a898 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x23d00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | inferred |
| 126 | 0x66a898 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x23d00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x23d00, 4) | inferred |
| 127 | 0x66a89c | (register, 0x4020, 8) = ptradd((register, 0x4020, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 128 | 0x66a89c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 129 | 0x66a8a0 | (register, 0x4028, 8) = (register, 0x4028, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 130 | 0x66a8a4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4030, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4030, 4) | exact |
| 131 | 0x66a8a4 | (register, 0x4030, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4030, 4) | (unique, 0x4d400, 1) | inferred |
| 132 | 0x66a8a8 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (register, 0x4038, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (register, 0x4038, 4) | exact |
| 133 | 0x66a8a8 | (register, 0x4038, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4038, 4) | (unique, 0x49f00, 1) | inferred |
| 134 | 0x66a8ac | (unique, 0x31400, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 135 | 0x66a8ac | if ((unique, 0x31400, 1)) goto (ram, 0x66a898, 1) |  | (ram, 0x66a898, 1), (unique, 0x31400, 1) | inferred |
| 136 | 0x66a8ac | (unique, 0x100000f8, 8) = copy((register, 0x4020, 8)) | (unique, 0x100000f8, 8) | (register, 0x4020, 8) | inferred |
| 137 | 0x66a8b0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 138 | 0x66a8b4 | (unique, 0x10000069, 4) = subpiece((register, 0x4078, 8), (const, 0x0, 4)) | (unique, 0x10000069, 4) | (register, 0x4078, 8), (const, 0x0, 4) | inferred |
| 139 | 0x66a8b8 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 140 | 0x66a8b8 | if ((unique, 0x31300, 1)) goto (ram, 0x66a8c4, 1) |  | (ram, 0x66a8c4, 1), (unique, 0x31300, 1) | inferred |
| 141 | 0x66a8c0 | (register, 0x4020, 4) = copy((const, 0x0, 4)) | (register, 0x4020, 4) | (const, 0x0, 4) | inferred |
| 142 | 0x66a8c4 | (unique, 0x79a00, 4) = (unique, 0x6bf00, 4) - (register, 0x4020, 4) | (unique, 0x79a00, 4) | (unique, 0x6bf00, 4), (register, 0x4020, 4) | exact |
| 143 | 0x66a8c4 | (register, 0x4010, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4010, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 144 | 0x66a8c4 | (register, 0x4000, 4) = phi((unique, 0x23d00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4), (register, 0x4000, 4) | inferred |
| 145 | 0x66a8c4 | (register, 0x4020, 4) = phi((unique, 0x10000069, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (unique, 0x10000069, 4), (register, 0x4020, 4) | inferred |
| 146 | 0x66a8c4 | (unique, 0x100000e0, 8) = copy((register, 0x4010, 8)) | (unique, 0x100000e0, 8) | (register, 0x4010, 8) | inferred |
| 147 | 0x66a8c8 | (register, 0x4010, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 148 | 0x66a8c8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 149 | 0x66a8c8 | (register, 0x4010, 8) = phi((unique, 0x100000e0, 8), (unique, 0x100000e8, 8)) | (register, 0x4010, 8) | (unique, 0x100000e0, 8), (unique, 0x100000e8, 8) | inferred |
| 150 | 0x66a8c8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x23d00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | inferred |
| 151 | 0x66a8c8 | (register, 0x4028, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4028, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 152 | 0x66a8cc | (unique, 0x78c00, 4) = (register, 0x4028, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4028, 4), (const, 0xffffffff, 4) | exact |
| 153 | 0x66a8d0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4020, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4020, 4) | exact |
| 154 | 0x66a8d0 | (register, 0x4020, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4020, 4) | (unique, 0x49f00, 1) | inferred |
| 155 | 0x66a8d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 156 | 0x66a8d4 | if ((unique, 0x31300, 1)) goto (ram, 0x66a8c8, 1) |  | (ram, 0x66a8c8, 1), (unique, 0x31300, 1) | inferred |
| 157 | 0x66a8d4 | (unique, 0x100000e8, 8) = copy((register, 0x4010, 8)) | (unique, 0x100000e8, 8) | (register, 0x4010, 8) | inferred |
| 158 | 0x66a8d8 | (unique, 0x23700, 8) = (register, 0x4008, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 159 | 0x66a8d8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 160 | 0x66a8dc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 161 | 0x66a8e0 | if ((register, 0x108, 1)) goto (ram, 0x66a864, 1) |  | (ram, 0x66a864, 1), (register, 0x108, 1) | inferred |
| 162 | 0x66a8e8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 163 | 0x66a8ec | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x26500, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x26500, 4) | exact |
| 164 | 0x66a8ec | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 165 | 0x66a8f0 | (unique, 0x22f00, 4) = (register, 0x4088, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4088, 4), (const, 0x1, 4) | exact |
| 166 | 0x66a8f4 | (unique, 0x6c000, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 167 | 0x66a8f4 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 168 | 0x66a8f4 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x23d00, 4), (unique, 0x55e00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x23d00, 4), (unique, 0x55e00, 4) | inferred |
| 169 | 0x66a8f4 | (unique, 0x6bf00, 1) = copy((const, 0x0, 1)) | (unique, 0x6bf00, 1) | (const, 0x0, 1) | inferred |
| 170 | 0x66a8f4 | (unique, 0x6bf00, 1) = subpiece((unique, 0x6bf00, 4), (const, 0x0, 4)) | (unique, 0x6bf00, 1) | (unique, 0x6bf00, 4), (const, 0x0, 4) | inferred |
| 171 | 0x66a8f4 | (unique, 0x6bf00, 1) = phi((unique, 0x6bf00, 1), (unique, 0x6bf00, 1)) | (unique, 0x6bf00, 1) | (unique, 0x6bf00, 1), (unique, 0x6bf00, 1) | inferred |
| 172 | 0x66a8f8 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x4fd00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x4fd00, 4) | inferred |
| 173 | 0x66a8fc | (register, 0x4080, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 174 | 0x66a8fc | *((register, 0x4080, 8)) = (unique, 0x6bf00, 1) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x6bf00, 1) | exact |
| 175 | 0x66a900 | (unique, 0x23d00, 4) = (register, 0x4090, 4) + (unique, 0x6bf00, 4) | (unique, 0x23d00, 4) | (register, 0x4090, 4), (unique, 0x6bf00, 4) | exact |
| 176 | 0x66a904 | if ((register, 0x108, 1)) goto (ram, 0x66a850, 1) |  | (ram, 0x66a850, 1), (register, 0x108, 1) | inferred |
| 177 | 0x66a904 | (unique, 0x10000110, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000110, 8) | (register, 0x4080, 8) | inferred |
| 178 | 0x66a908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x66a908 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 180 | 0x66a90c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 181 | 0x66a90c | (register, 0x4080, 4) = phi((register, 0x4080, 4), (unique, 0x48f00, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (unique, 0x48f00, 4) | inferred |
| 182 | 0x66a910 | (unique, 0xb700, 8) = int_sext((register, 0x4080, 4)) | (unique, 0xb700, 8) | (register, 0x4080, 4) | inferred |
| 183 | 0x66a914 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4058, 8) | exact |
| 184 | 0x66a918 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 185 | 0x66a918 | if ((unique, 0x2400, 1)) goto (ram, 0x66a840, 1) |  | (ram, 0x66a840, 1), (unique, 0x2400, 1) | inferred |
| 186 | 0x66a938 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x66a74c\n0x66a784"]
    BB1["Block 1\n0x66a784\n0x66a784"]
    BB2["Block 2\n0x66a784\n0x66a788"]
    BB3["Block 3\n0x66a788\n0x66a788"]
    BB4["Block 4\n0x66a788\n0x66a794"]
    BB5["Block 5\n0x66a794\n0x66a794"]
    BB6["Block 6\n0x66a794\n0x66a7a0"]
    BB7["Block 7\n0x66a7a4\n0x66a7b4"]
    BB8["Block 8\n0x66a7b8\n0x66a7cc"]
    BB9["Block 9\n0x66a7cc\n0x66a7cc"]
    BB10["Block 10\n0x66a7cc\n0x66a7e4"]
    BB11["Block 11\n0x66a7e8\n0x66a800"]
    BB12["Block 12\n0x66a804\n0x66a80c"]
    BB13["Block 13\n0x66a810\n0x66a814"]
    BB14["Block 14\n0x66a818\n0x66a83c"]
    BB15["Block 15\n0x66a840\n0x66a840"]
    BB16["Block 16\n0x66a844\n0x66a84c"]
    BB17["Block 17\n0x66a850\n0x66a858"]
    BB18["Block 18\n0x66a8e8\n0x66a8e8"]
    BB19["Block 19\n0x66a85c\n0x66a860"]
    BB20["Block 20\n0x66a864\n0x66a868"]
    BB21["Block 21\n0x66a86c\n0x66a87c"]
    BB22["Block 22\n0x66a880\n0x66a880"]
    BB23["Block 23\n0x66a8c0\n0x66a8c0"]
    BB24["Block 24\n0x66a884\n0x66a894"]
    BB25["Block 25\n0x66a898\n0x66a8ac"]
    BB26["Block 26\n0x66a8b0\n0x66a8b8"]
    BB27["Block 27\n0x66a8c4\n0x66a8c4"]
    BB28["Block 28\n0x66a8c8\n0x66a8d4"]
    BB29["Block 29\n0x66a8d8\n0x66a8e0"]
    BB30["Block 30\n0x66a8ec\n0x66a8f4"]
    BB31["Block 31\n0x66a8f4\n0x66a8f4"]
    BB32["Block 32\n0x66a8f4\n0x66a904"]
    BB33["Block 33\n0x66a908\n0x66a908"]
    BB34["Block 34\n0x66a90c\n0x66a918"]
    BB35["Block 35\n0x66a91c\n0x66a938"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB35
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB34
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB30
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB20
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB17
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66a74c | 0x66a784 | 0 | 2 |
| 1 | 0x66a784 | 0x66a784 | 1 | 1 |
| 2 | 0x66a784 | 0x66a788 | 2 | 2 |
| 3 | 0x66a788 | 0x66a788 | 1 | 1 |
| 4 | 0x66a788 | 0x66a794 | 2 | 2 |
| 5 | 0x66a794 | 0x66a794 | 1 | 1 |
| 6 | 0x66a794 | 0x66a7a0 | 2 | 2 |
| 7 | 0x66a7a4 | 0x66a7b4 | 1 | 2 |
| 8 | 0x66a7b8 | 0x66a7cc | 1 | 2 |
| 9 | 0x66a7cc | 0x66a7cc | 1 | 1 |
| 10 | 0x66a7cc | 0x66a7e4 | 2 | 1 |
| 11 | 0x66a7e8 | 0x66a800 | 2 | 2 |
| 12 | 0x66a804 | 0x66a80c | 1 | 1 |
| 13 | 0x66a810 | 0x66a814 | 3 | 2 |
| 14 | 0x66a818 | 0x66a83c | 1 | 1 |
| 15 | 0x66a840 | 0x66a840 | 2 | 2 |
| 16 | 0x66a844 | 0x66a84c | 1 | 1 |
| 17 | 0x66a850 | 0x66a858 | 2 | 2 |
| 18 | 0x66a8e8 | 0x66a8e8 | 1 | 1 |
| 19 | 0x66a85c | 0x66a860 | 1 | 1 |
| 20 | 0x66a864 | 0x66a868 | 2 | 2 |
| 21 | 0x66a86c | 0x66a87c | 1 | 2 |
| 22 | 0x66a880 | 0x66a880 | 1 | 2 |
| 23 | 0x66a8c0 | 0x66a8c0 | 2 | 1 |
| 24 | 0x66a884 | 0x66a894 | 1 | 1 |
| 25 | 0x66a898 | 0x66a8ac | 2 | 2 |
| 26 | 0x66a8b0 | 0x66a8b8 | 1 | 2 |
| 27 | 0x66a8c4 | 0x66a8c4 | 2 | 1 |
| 28 | 0x66a8c8 | 0x66a8d4 | 2 | 2 |
| 29 | 0x66a8d8 | 0x66a8e0 | 3 | 2 |
| 30 | 0x66a8ec | 0x66a8f4 | 2 | 2 |
| 31 | 0x66a8f4 | 0x66a8f4 | 1 | 1 |
| 32 | 0x66a8f4 | 0x66a904 | 2 | 2 |
| 33 | 0x66a908 | 0x66a908 | 1 | 1 |
| 34 | 0x66a90c | 0x66a918 | 2 | 2 |
| 35 | 0x66a91c | 0x66a938 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x66a74c\n0x66a7a3"]
    BB1["Block 1\n0x66a7a4\n0x66a7b7"]
    BB2["Block 2\n0x66a7b8\n0x66a7e7"]
    BB3["Block 3\n0x66a7e8\n0x66a803"]
    BB4["Block 4\n0x66a804\n0x66a80f"]
    BB5["Block 5\n0x66a810\n0x66a817"]
    BB6["Block 6\n0x66a818\n0x66a83f"]
    BB7["Block 7\n0x66a840\n0x66a843"]
    BB8["Block 8\n0x66a844\n0x66a84f"]
    BB9["Block 9\n0x66a850\n0x66a85b"]
    BB10["Block 10\n0x66a85c\n0x66a863"]
    BB11["Block 11\n0x66a864\n0x66a86b"]
    BB12["Block 12\n0x66a86c\n0x66a87f"]
    BB13["Block 13\n0x66a880\n0x66a883"]
    BB14["Block 14\n0x66a884\n0x66a897"]
    BB15["Block 15\n0x66a898\n0x66a8af"]
    BB16["Block 16\n0x66a8b0\n0x66a8bb"]
    BB17["Block 17\n0x66a8bc\n0x66a8bf"]
    BB18["Block 18\n0x66a8c0\n0x66a8c3"]
    BB19["Block 19\n0x66a8c4\n0x66a8c7"]
    BB20["Block 20\n0x66a8c8\n0x66a8d7"]
    BB21["Block 21\n0x66a8d8\n0x66a8e3"]
    BB22["Block 22\n0x66a8e4\n0x66a8e7"]
    BB23["Block 23\n0x66a8e8\n0x66a8eb"]
    BB24["Block 24\n0x66a8ec\n0x66a907"]
    BB25["Block 25\n0x66a908\n0x66a90b"]
    BB26["Block 26\n0x66a90c\n0x66a91b"]
    BB27["Block 27\n0x66a91c\n0x66a93b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB27
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB26
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB11
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB9
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB7
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66a74c | 0x66a7a3 | 22 |
| 1 | 0x66a7a4 | 0x66a7b7 | 5 |
| 2 | 0x66a7b8 | 0x66a7e7 | 12 |
| 3 | 0x66a7e8 | 0x66a803 | 7 |
| 4 | 0x66a804 | 0x66a80f | 3 |
| 5 | 0x66a810 | 0x66a817 | 2 |
| 6 | 0x66a818 | 0x66a83f | 10 |
| 7 | 0x66a840 | 0x66a843 | 1 |
| 8 | 0x66a844 | 0x66a84f | 3 |
| 9 | 0x66a850 | 0x66a85b | 3 |
| 10 | 0x66a85c | 0x66a863 | 2 |
| 11 | 0x66a864 | 0x66a86b | 2 |
| 12 | 0x66a86c | 0x66a87f | 5 |
| 13 | 0x66a880 | 0x66a883 | 1 |
| 14 | 0x66a884 | 0x66a897 | 5 |
| 15 | 0x66a898 | 0x66a8af | 6 |
| 16 | 0x66a8b0 | 0x66a8bb | 3 |
| 17 | 0x66a8bc | 0x66a8bf | 1 |
| 18 | 0x66a8c0 | 0x66a8c3 | 1 |
| 19 | 0x66a8c4 | 0x66a8c7 | 1 |
| 20 | 0x66a8c8 | 0x66a8d7 | 4 |
| 21 | 0x66a8d8 | 0x66a8e3 | 3 |
| 22 | 0x66a8e4 | 0x66a8e7 | 1 |
| 23 | 0x66a8e8 | 0x66a8eb | 1 |
| 24 | 0x66a8ec | 0x66a907 | 7 |
| 25 | 0x66a908 | 0x66a90b | 1 |
| 26 | 0x66a90c | 0x66a91b | 4 |
| 27 | 0x66a91c | 0x66a93b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 7 | 8 |
| 10 | 11 |
| 11 | 12 |
| 13 | 14 |
| 15 | 16 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 21 | 27 |
| 27 | 28 |
| 20 | 29 |
| 17 | 30 |
| 32 | 33 |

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
| global_write | addr: (register, 0x4080, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    int_downsample["int_downsample"]
    memset_callee["memset"]
    int_downsample -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x66a7f8` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b9e0` | — | — | INDIRECTION | No | Yes |
| `0x8dd8b0` | — | — | DATA | No | Yes |
| `0x66a2f0` | jinit_downsampler | — | DATA | No | Yes |
