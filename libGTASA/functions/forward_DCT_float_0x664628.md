# Function: `forward_DCT_float`

| Property | Value |
| -------- | ----- |
| **Address** | `0x664628` |
| **Signature** | `void forward_DCT_float(j_compress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY sample_data, JBLOCKROW coef_blocks, JDIMENSION start_row, JDIMENSION start_col, JDIMENSION num_blocks)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x664628` .. `0x664833` |

## Function Metadata

**Comment:**

JCDCTMGR.C:272
DWARF DIE: c4e0b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x664628
 * Signature: void forward_DCT_float(j_compress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY sample_data, JBLOCKROW coef_blocks, JDIMENSION start_row, JDIMENSION start_col, JDIMENSION num_blocks)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x40d0, 8) | (global)
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: JCOEF * | JCOEF
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: _func_void_j_compress_ptr_jpeg_component_info_ptr_JSAMPARRAY_JBLOCKROW_JDIMENSION_JDIMENSION_JDIMENS | _func_void_j_compress_ptr_jpeg_component_info_ptr_JSAMPARRAY_JBLOCKROW_JDIMENSION_JDIMENSION_JDIMENSION
 * TYPE: typedef JBLOCKROW JBLOCK * | typedef JBLOCKROW JBLOCK
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: ulong | ulong
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: undefined * | undefined
 * TYPE: byte * | byte
 */

/* JCDCTMGR.C:272
   DWARF DIE: c4e0b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void forward_DCT_float(j_compress_ptr cinfo,jpeg_component_info *compptr,JSAMPARRAY sample_data,
                      JBLOCKROW coef_blocks,JDIMENSION start_row,JDIMENSION start_col,
                      JDIMENSION num_blocks)

{
  long lVar1;
  long lVar2;
  long lVar3;
  JBLOCKROW paJVar4;
  byte *pbVar5;
  code *pcVar6;
  undefined8 *puVar7;
  jpeg_component_info *extraout_x1;
  JSAMPARRAY ppJVar8;
  JBLOCKROW paJVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  JCOEF *pJVar13;
  ulong uVar14;
  JBLOCKROW paJVar15;
  _func_void_j_compress_ptr_jpeg_component_info_ptr_JSAMPARRAY_JBLOCKROW_JDIMENSION_JDIMENSION_JDIMENSION
  *p_Var16;
  JCOEF *pJVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1[4] local_170 [4];
  float fStack_16c;
  undefined8 uStack_168;
  float local_160 [60];
  
  uVar11 = (ulong)num_blocks;
                    /* Unresolved local var: float[64] workspace@[DW_OP_breg31(sp): +64]
                       Unresolved local var: JDIMENSION bi@[???]
                       Unresolved local var: my_fdct_ptr fdct@[???]
                       Unresolved local var: float * divisors@[???]
                       Unresolved local var: float_DCT_method_ptr do_dct@[???] */
  uVar10 = (ulong)start_row;
  if (num_blocks != 0) {
    paJVar15 = (JBLOCKROW)(&cinfo->fdct[4].start_pass)[compptr->quant_tbl_no];
    p_Var16 = cinfo->fdct[3].forward_DCT;
    uVar14 = 0;
    lVar2 = uVar10 * 8;
    ppJVar8 = sample_data;
    paJVar9 = coef_blocks;
    pJVar17 = *coef_blocks;
    do {
      paJVar4 = coef_blocks + uVar14;
      lVar12 = 0;
      do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int elemr@[???]
                       Unresolved local var: JSAMPROW elemptr@[???]
                       Unresolved local var: float * workspaceptr@[???] */
        lVar1 = lVar12 * 4;
        lVar3 = lVar12 + 8;
        pbVar5 = (byte *)(*(long *)((long)sample_data + lVar12 + lVar2) + (ulong)start_col);
        *(float *)(*(JBLOCKROW)local_170 + lVar12 * 2) = (float)(int)(*pbVar5 - 0x80);
        *(float *)(local_170 + lVar1 + 4) = (float)(int)(pbVar5[1] - 0x80);
        *(float *)((long)&uStack_168 + lVar1) = (float)(int)(pbVar5[2] - 0x80);
        *(float *)((long)&uStack_168 + lVar1 + 4) = (float)(int)(pbVar5[3] - 0x80);
        local_160[lVar12] = (float)(int)(pbVar5[4] - 0x80);
        local_160[lVar12 + 1] = (float)(int)(pbVar5[5] - 0x80);
        local_160[lVar12 + 2] = (float)(int)(pbVar5[6] - 0x80);
        local_160[lVar12 + 3] = (float)(int)(pbVar5[7] - 0x80);
        lVar12 = lVar3;
      } while (lVar3 != 0x40);
      (*p_Var16)((j_compress_ptr)local_170,compptr,ppJVar8,paJVar9,(JDIMENSION)uVar10,start_col,
                 (JDIMENSION)uVar11);
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???]
                       Unresolved local var: float temp@[???]
                       Unresolved local var: JCOEFPTR output_ptr@[???] */
      if ((paJVar4 < (JBLOCKROW)&stack0xffffffffffffff90 && (JBLOCKROW)local_170 < paJVar4 + 1) ||
         (paJVar4 < paJVar15 + 2 && paJVar15 < paJVar4 + 1)) {
        lVar12 = 0;
        do {
          pJVar17[lVar12] =
               (short)(int)(*(float *)(*paJVar15 + lVar12 * 2) *
                            *(float *)(*(JBLOCKROW)local_170 + lVar12 * 2) + 16384.5) + -0x4000;
          lVar12 = lVar12 + 1;
        } while (lVar12 != 0x40);
      }
      else {
        lVar12 = 0;
        pJVar13 = pJVar17;
        do {
          puVar7 = (undefined8 *)((long)&uStack_168 + lVar12);
          uVar18 = *(undefined8 *)((long)*(JBLOCKROW)local_170 + lVar12);
          pcVar6 = (code *)((long)*paJVar15 + lVar12);
          uVar20 = *(undefined8 *)(pcVar6 + 8);
          uVar19 = *(undefined8 *)pcVar6;
          lVar12 = lVar12 + 0x10;
          *(ulong *)pJVar13 =
               CONCAT26((short)(int)((float)((ulong)uVar20 >> 0x20) *
                                     (float)((ulong)*puVar7 >> 0x20) + 16384.5) + -0x4000,
                        CONCAT24((short)(int)((float)uVar20 * (float)*puVar7 + 16384.5) + -0x4000,
                                 CONCAT22((short)(int)((float)((ulong)uVar19 >> 0x20) *
                                                       (float)((ulong)uVar18 >> 0x20) + 16384.5) +
                                          -0x4000,(short)(int)((float)uVar19 * (float)uVar18 +
                                                              16384.5) + -0x4000)));
          pJVar13 = pJVar13 + 4;
        } while (lVar12 != 0x100);
      }
      uVar14 = uVar14 + 1;
      start_col = start_col + 8;
      pJVar17 = pJVar17 + 0x40;
      compptr = extraout_x1;
    } while (uVar14 != num_blocks);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x664628` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x4020, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x664628` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(register, 0x4030, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x664650` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x664650` | **CBRANCH** | `` | `(ram, 0x664810, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x664654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x664654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x664658` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x664658` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x664658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x66465c` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66465c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000404, 8)` | Type cast without changing bit representation |
| 11 | `0x664660` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4030, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x664664` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x664664` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000040c, 8)` | Type cast without changing bit representation |
| 14 | `0x664678` | **LOAD** | `(unique, 0x10000414, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x664678` | **PTRADD** | `(unique, 0x10000114, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x664678` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x664678` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x664678` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x10000414, 8)` | Type cast without changing bit representation |
| 19 | `0x664680` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x664680` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x664680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x664690` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x664694` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Integer multiplication |
| 24 | `0x66469c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6646a4` | **COPY** | `(unique, 0x100003cc, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 26 | `0x6646a4` | **COPY** | `(unique, 0x100003d4, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 27 | `0x6646a4` | **COPY** | `(unique, 0x100003fc, 8)` | `(unique, 0x1000041c, 8)` | Direct copy/assignment of a value |
| 28 | `0x6646a4` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x6646a8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x100003c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6646a8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100003cc, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6646a8` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x100003d4, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6646a8` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6646a8` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6646a8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6646a8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x100003fc, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6646a8` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6646ac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x6646b0` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4028, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x6646b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x40a0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6646b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6646b8` | **COPY** | `(unique, 0x100003dc, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 42 | `0x6646bc` | **INT_ADD** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000424, 8), (unique, 0x1000013c, 8)` | Integer addition |
| 43 | `0x6646bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x6646bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100003dc, 8), (unique, 0x100003e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6646bc` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4040, 8), (unique, 0xb900, 8)` | Integer addition |
| 46 | `0x6646bc` | **CAST** | `(unique, 0x10000424, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 47 | `0x6646bc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000042c, 8)` | Type cast without changing bit representation |
| 48 | `0x6646c0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 49 | `0x6646c0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6646c0` | **INT_MULT** | `(unique, 0x100002dc, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 51 | `0x6646c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000015c, 8), (unique, 0x100002dc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6646c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 53 | `0x6646c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 54 | `0x6646cc` | **INT_ADD** | `(unique, 0x10000434, 8)` | `(register, 0x4048, 8), (register, 0x4098, 8)` | Integer addition |
| 55 | `0x6646cc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000434, 8)` | Type cast without changing bit representation |
| 56 | `0x6646d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 57 | `0x6646d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x80, 4)` | Integer subtraction |
| 58 | `0x6646d4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x6646d8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000043c, 4)` | P-code operation |
| 60 | `0x6646d8` | **CAST** | `(unique, 0x1000043c, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 61 | `0x6646dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000440, 8), (register, 0x5000, 4)` | Store value to memory address |
| 62 | `0x6646dc` | **CAST** | `(unique, 0x10000440, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 63 | `0x6646e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6646e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x6646e4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x80, 4)` | Integer subtraction |
| 66 | `0x6646e4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x6646e8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000448, 4)` | P-code operation |
| 68 | `0x6646e8` | **CAST** | `(unique, 0x10000448, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 69 | `0x6646ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 70 | `0x6646ec` | **INT_ADD** | `(unique, 0x10000214, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 71 | `0x6646ec` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6646ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000021c, 8), (unique, 0x10000214, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6646ec` | **CAST** | `(unique, 0x1000044c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 74 | `0x6646f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6646f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x6646f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x80, 4)` | Integer subtraction |
| 77 | `0x6646f4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x6646f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000454, 4)` | P-code operation |
| 79 | `0x6646f8` | **CAST** | `(unique, 0x10000454, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 80 | `0x6646fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 81 | `0x6646fc` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6646fc` | **INT_ADD** | `(unique, 0x10000460, 8)` | `(unique, 0x10000458, 8), (unique, 0x8800, 8)` | Integer addition |
| 83 | `0x6646fc` | **CAST** | `(unique, 0x10000458, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 84 | `0x6646fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000460, 8)` | Type cast without changing bit representation |
| 85 | `0x664700` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x664700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x664704` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x80, 4)` | Integer subtraction |
| 88 | `0x664704` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x664708` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000468, 4)` | P-code operation |
| 90 | `0x664708` | **CAST** | `(unique, 0x10000468, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 91 | `0x66470c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 92 | `0x66470c` | **INT_ADD** | `(unique, 0x10000244, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 93 | `0x66470c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x66470c` | **INT_ADD** | `(unique, 0x10000474, 8)` | `(unique, 0x1000046c, 8), (unique, 0x10000244, 8)` | Integer addition |
| 95 | `0x66470c` | **CAST** | `(unique, 0x1000046c, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 96 | `0x66470c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000474, 8)` | Type cast without changing bit representation |
| 97 | `0x664710` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x664710` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x664714` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x80, 4)` | Integer subtraction |
| 100 | `0x664714` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x664718` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000047c, 4)` | P-code operation |
| 102 | `0x664718` | **CAST** | `(unique, 0x1000047c, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 103 | `0x66471c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 104 | `0x66471c` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x66471c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000264, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x664720` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x664720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x664724` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x80, 4)` | Integer subtraction |
| 109 | `0x664724` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x664728` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000480, 4)` | P-code operation |
| 111 | `0x664728` | **CAST** | `(unique, 0x10000480, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 112 | `0x66472c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 113 | `0x66472c` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x66472c` | **INT_ADD** | `(unique, 0x10000374, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 115 | `0x66472c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000304, 8), (unique, 0x10000374, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x664730` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x664730` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x664734` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x80, 4)` | Integer subtraction |
| 119 | `0x664734` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x664738` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000484, 4)` | P-code operation |
| 121 | `0x664738` | **CAST** | `(unique, 0x10000484, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 122 | `0x66473c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 123 | `0x66473c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x66473c` | **INT_ADD** | `(unique, 0x10000384, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 125 | `0x66473c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000324, 8), (unique, 0x10000384, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x664740` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x664740` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x664744` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x80, 4)` | Integer subtraction |
| 129 | `0x664744` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x664748` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000488, 4)` | P-code operation |
| 131 | `0x664748` | **CAST** | `(unique, 0x10000488, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 132 | `0x66474c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 133 | `0x66474c` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x66474c` | **INT_ADD** | `(unique, 0x10000394, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 135 | `0x66474c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000344, 8), (unique, 0x10000394, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x664750` | **CBRANCH** | `` | `(ram, 0x6646bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x664750` | **COPY** | `(unique, 0x100003e4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 138 | `0x664754` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x664754` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000048c, 8)` | Type cast without changing bit representation |
| 140 | `0x664758` | **CALLIND** | `` | `(register, 0x40d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (...` | Indirect (virtual/computed) function call |
| 141 | `0x664758` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x664758` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x664758` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x664758` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x664758` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x664758` | **SUBPIECE** | `(register, 0x4030, 4)` | `(register, 0x4030, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x664758` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x664760` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 149 | `0x664768` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 150 | `0x664770` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 151 | `0x664774` | **BOOL_AND** | `(unique, 0x100000cb, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean AND |
| 152 | `0x66477c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 153 | `0x664784` | **CBRANCH** | `` | `(ram, 0x6647cc, 1), (unique, 0x100000cb, 1)` | Conditional branch based on boolean condition |
| 154 | `0x664788` | **BOOL_AND** | `(unique, 0x100000ce, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean AND |
| 155 | `0x66478c` | **CBRANCH** | `` | `(ram, 0x6647cc, 1), (unique, 0x100000ce, 1)` | Conditional branch based on boolean condition |
| 156 | `0x664794` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 157 | `0x664798` | **COPY** | `(unique, 0x100003ec, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 158 | `0x66479c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 159 | `0x66479c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6f00, 8)` | Load value from memory address |
| 160 | `0x66479c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x66479c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100003ec, 8), (unique, 0x100003f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x66479c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x66479c` | **INT_ADD** | `(unique, 0x100004ac, 8)` | `(unique, 0x100004a4, 8), (register, 0x4040, 8)` | Integer addition |
| 164 | `0x66479c` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x66479c` | **INT_ADD** | `(unique, 0x100004bc, 8)` | `(unique, 0x100004b4, 8), (register, 0x4040, 8)` | Integer addition |
| 166 | `0x66479c` | **CAST** | `(unique, 0x100004a4, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 167 | `0x66479c` | **CAST** | `(unique, 0x1a6f00, 8)` | `(unique, 0x100004ac, 8)` | Type cast without changing bit representation |
| 168 | `0x66479c` | **CAST** | `(unique, 0x100004b4, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 169 | `0x66479c` | **CAST** | `(unique, 0x10000009, 8)` | `(unique, 0x100004bc, 8)` | Type cast without changing bit representation |
| 170 | `0x6647a0` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100004d4, 8)` | Load value from memory address |
| 171 | `0x6647a0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100004dc, 8)` | Load value from memory address |
| 172 | `0x6647a0` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6647a0` | **INT_ADD** | `(unique, 0x100004cc, 8)` | `(unique, 0x100004c4, 8), (register, 0x4040, 8)` | Integer addition |
| 174 | `0x6647a0` | **PTRADD** | `(unique, 0x10000011, 8)` | `(unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x6647a0` | **CAST** | `(unique, 0x100004c4, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 176 | `0x6647a0` | **CAST** | `(unique, 0x1a6f00, 8)` | `(unique, 0x100004cc, 8)` | Type cast without changing bit representation |
| 177 | `0x6647a0` | **CAST** | `(unique, 0x100004d4, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 178 | `0x6647a0` | **CAST** | `(unique, 0x100004dc, 8)` | `(unique, 0x1a6f00, 8)` | Type cast without changing bit representation |
| 179 | `0x6647a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 180 | `0x6647ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 181 | `0x6647b0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 182 | `0x6647b0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 183 | `0x6647b0` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5028, 4), (register, 0x5008, 4)` | Floating-point multiplication |
| 184 | `0x6647b0` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x502c, 4), (register, 0x500c, 4)` | Floating-point multiplication |
| 185 | `0x6647b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x4800, 4), (const, 0x46800100, 4)` | Floating-point addition |
| 186 | `0x6647b0` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x4804, 4), (const, 0x46800100, 4)` | Floating-point addition |
| 187 | `0x6647b0` | **FLOAT_ADD** | `(register, 0x5048, 4)` | `(register, 0x4808, 4), (const, 0x46800100, 4)` | Floating-point addition |
| 188 | `0x6647b0` | **FLOAT_ADD** | `(register, 0x504c, 4)` | `(register, 0x480c, 4), (const, 0x46800100, 4)` | Floating-point addition |
| 189 | `0x6647b0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x6647b0` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100003a4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x6647b0` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x6647b0` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x100003ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x6647b0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x6647b0` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100003b4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x6647b0` | **SUBPIECE** | `(register, 0x5028, 4)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x6647b0` | **SUBPIECE** | `(register, 0x502c, 4)` | `(unique, 0x100003bc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x6647b0` | **INT_RIGHT** | `(unique, 0x100003a4, 8)` | `(unique, 0x100004e4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 198 | `0x6647b0` | **INT_RIGHT** | `(unique, 0x100003ac, 8)` | `(unique, 0x100004f4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 199 | `0x6647b0` | **INT_RIGHT** | `(unique, 0x100003b4, 8)` | `(unique, 0x100004ec, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 200 | `0x6647b0` | **INT_RIGHT** | `(unique, 0x100003bc, 8)` | `(unique, 0x100004fc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x6647b0` | **CAST** | `(unique, 0x100004e4, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 202 | `0x6647b0` | **CAST** | `(unique, 0x100004ec, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 203 | `0x6647b0` | **CAST** | `(unique, 0x100004f4, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 204 | `0x6647b0` | **CAST** | `(unique, 0x100004fc, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 205 | `0x6647b4` | **TRUNC** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 206 | `0x6647b4` | **TRUNC** | `(register, 0x5004, 4)` | `(register, 0x5044, 4)` | P-code operation |
| 207 | `0x6647b4` | **TRUNC** | `(register, 0x5008, 4)` | `(register, 0x5048, 4)` | P-code operation |
| 208 | `0x6647b4` | **TRUNC** | `(register, 0x500c, 4)` | `(register, 0x504c, 4)` | P-code operation |
| 209 | `0x6647b8` | **INT_ADD** | `(register, 0x5000, 2)` | `(unique, 0x100000d7, 2), (const, 0xc000, 2)` | Integer addition |
| 210 | `0x6647b8` | **INT_ADD** | `(register, 0x5004, 2)` | `(unique, 0x100000db, 2), (const, 0xc000, 2)` | Integer addition |
| 211 | `0x6647b8` | **INT_ADD** | `(register, 0x5008, 2)` | `(unique, 0x100000df, 2), (const, 0xc000, 2)` | Integer addition |
| 212 | `0x6647b8` | **INT_ADD** | `(register, 0x500c, 2)` | `(unique, 0x100000e3, 2), (const, 0xc000, 2)` | Integer addition |
| 213 | `0x6647bc` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5004, 2), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 214 | `0x6647bc` | **PIECE** | `(register, 0x5000, 6)` | `(register, 0x5008, 2), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 215 | `0x6647bc` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x500c, 2), (register, 0x5000, 6)` | Concatenate two values into a larger one |
| 216 | `0x6647bc` | **SUBPIECE** | `(unique, 0x100000d7, 2)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x6647bc` | **SUBPIECE** | `(unique, 0x100000db, 2)` | `(register, 0x5004, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x6647bc` | **SUBPIECE** | `(unique, 0x100000df, 2)` | `(register, 0x5008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x6647bc` | **SUBPIECE** | `(unique, 0x100000e3, 2)` | `(register, 0x500c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x6647c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000504, 8), (register, 0x5000, 8)` | Store value to memory address |
| 221 | `0x6647c0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x6647c0` | **CAST** | `(unique, 0x10000504, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 223 | `0x6647c4` | **CBRANCH** | `` | `(ram, 0x66479c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x6647c4` | **COPY** | `(unique, 0x100003f4, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 225 | `0x6647cc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 226 | `0x6647d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6647d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000494, 8)` | Load value from memory address |
| 228 | `0x6647d4` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6647d4` | **INT_MULT** | `(unique, 0x10000354, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 230 | `0x6647d4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001e4, 8), (unique, 0x10000354, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x6647d4` | **CAST** | `(unique, 0x10000494, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 232 | `0x6647d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049c, 8)` | Load value from memory address |
| 233 | `0x6647d8` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6647d8` | **INT_MULT** | `(unique, 0x10000364, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 235 | `0x6647d8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001f4, 8), (unique, 0x10000364, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x6647d8` | **CAST** | `(unique, 0x1000049c, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 237 | `0x6647dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 238 | `0x6647dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x46800100, 4)` | Floating-point addition |
| 239 | `0x6647e0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 240 | `0x6647e4` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x100000e7, 2), (const, 0xc000, 2)` | Integer addition |
| 241 | `0x6647e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 242 | `0x6647e8` | **SUBPIECE** | `(unique, 0x100000e7, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x6647e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x6647ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 245 | `0x6647f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 246 | `0x6647f4` | **CBRANCH** | `` | `(ram, 0x6647d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x6647fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 248 | `0x664800` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4028, 4), (const, 0x8, 4)` | Integer addition |
| 249 | `0x664804` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x40, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x664808` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 251 | `0x66480c` | **CBRANCH** | `` | `(ram, 0x6646a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 252 | `0x66480c` | **COPY** | `(unique, 0x100003c4, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 253 | `0x664830` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_AND | Boolean AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| TRUNC | P-code operation |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| compptr | (unique, 0x100003c4, 8) | ? | — | 821 | 1695 | 874 |
| compptr | (register, 0x4008, 8) | ? | — | 297 | 821 | 524 |
| compptr | (register, 0x4008, 8) | ? | — | 821 | 1605 | 784 |
| pJVar17 | (unique, 0x23700, 8) | ? | — | 925 | 1640 | 715 |
| pJVar17 | (unique, 0x100003fc, 8) | ? | — | 925 | 1702 | 777 |
| pJVar17 | (register, 0x40e0, 8) | ? | — | 925 | 1700 | 775 |
| cinfo | (register, 0x4000, 8) | ? | — | 1604 | 1604 | 0 |
| p_Var16 | (register, 0x40d0, 8) | ? | — | 93 | 297 | 204 |
| coef_blocks | (register, 0x4018, 8) | ? | — | 1616 | 1706 | 90 |
| paJVar15 | (register, 0x40c8, 8) | ? | — | 335 | 1705 | 1370 |
| sample_data | (register, 0x4010, 8) | ? | — | 1696 | 1707 | 11 |
| uVar14 | (unique, 0x23700, 8) | ? | — | 442 | 914 | 472 |
| uVar14 | (register, 0x40a0, 8) | ? | — | 442 | 1616 | 1174 |
| uVar14 | (register, 0x40a0, 8) | ? | — | 100 | 914 | 814 |
| pJVar13 | (unique, 0x100003ec, 8) | ? | — | 871 | 1700 | 829 |
| pJVar13 | (unique, 0x100003f4, 8) | ? | — | 871 | 1701 | 830 |
| pJVar13 | (register, 0x4048, 8) | ? | — | 871 | 1739 | 868 |
| start_col | (unique, 0x22f00, 4) | ? | — | 449 | 1214 | 765 |
| start_col | (register, 0x4028, 4) | ? | — | 137 | 1214 | 1077 |
| start_col | (register, 0x4028, 4) | ? | — | 1214 | 1214 | 0 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 558 | 853 | 295 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 384 | 851 | 467 |
| lVar12 | (unique, 0x100003dc, 8) | ? | — | 857 | 1698 | 841 |
| lVar12 | (unique, 0x100003e4, 8) | ? | — | 857 | 1699 | 842 |
| lVar12 | (register, 0x4040, 8) | ? | — | 158 | 1689 | 1531 |
| lVar12 | (register, 0x4040, 8) | ? | — | 558 | 1683 | 1125 |
| lVar12 | (register, 0x4040, 8) | ? | — | 521 | 853 | 332 |
| lVar12 | (register, 0x4040, 8) | ? | — | 384 | 1664 | 1280 |
| lVar12 | (register, 0x4040, 8) | ? | — | 366 | 851 | 485 |
| start_row | (register, 0x4020, 4) | ? | — | 574 | 574 | 0 |
| uVar11 | (register, 0x4030, 8) | ? | — | 844 | 846 | 2 |
| uVar11 | (register, 0x4030, 8) | ? | — | 843 | 846 | 3 |
| uVar11 | (register, 0x4030, 8) | ? | — | 576 | 846 | 270 |
| num_blocks | (register, 0x4030, 4) | ? | — | 49 | 576 | 527 |
| uVar10 | (register, 0x4020, 8) | ? | — | 831 | 833 | 2 |
| uVar10 | (register, 0x4020, 8) | ? | — | 830 | 833 | 3 |
| uVar10 | (register, 0x4020, 8) | ? | — | 103 | 833 | 730 |
| uVar20 | (register, 0x5028, 8) | ? | — | 582 | 1738 | 1156 |
| uVar19 | (register, 0x5020, 8) | ? | — | 583 | 1736 | 1153 |
| uVar18 | (register, 0x5000, 8) | ? | — | 580 | 1735 | 1155 |
| lVar2 | (unique, 0xb900, 8) | ? | — | 103 | 1614 | 1511 |
| lVar1 | (unique, 0x8800, 8) | ? | — | 158 | 1647 | 1489 |
| paJVar9 | (unique, 0x100003d4, 8) | ? | — | 827 | 1697 | 870 |
| paJVar9 | (register, 0x4018, 8) | ? | — | 825 | 827 | 2 |
| paJVar9 | (register, 0x4018, 8) | ? | — | 297 | 827 | 530 |
| ppJVar8 | (unique, 0x100003cc, 8) | ? | — | 824 | 1696 | 872 |
| ppJVar8 | (register, 0x4010, 8) | ? | — | 822 | 824 | 2 |
| ppJVar8 | (register, 0x4010, 8) | ? | — | 297 | 824 | 527 |
| extraout_x1 | (register, 0x4008, 8) | ? | — | 819 | 1695 | 876 |
| puVar7 | (unique, 0x10000009, 8) | ? | — | 579 | 1730 | 1151 |
| pcVar6 | (unique, 0x1a6f00, 8) | ? | — | 1633 | 1734 | 101 |
| pbVar5 | (unique, 0x24100, 8) | ? | — | 191 | 1709 | 1518 |
| paJVar4 | (unique, 0x24100, 8) | ? | — | 300 | 1617 | 1317 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 169 | 1699 | 1530 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| compptr | jpeg_component_info * | 3 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| coef_blocks | typedef JBLOCKROW JBLOCK * | 1 |
| sample_data | typedef JSAMPARRAY JSAMPROW * | 1 |
| start_col | typedef JDIMENSION uint | 3 |
| start_row | typedef JDIMENSION uint | 1 |
| num_blocks | typedef JDIMENSION uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| compptr | (register, 0x4008, 8) | 0x6646a8 | CALLIND@0x664758 |
| pJVar17 | (register, 0x40e0, 8) | 0x6646a8 | PTRADD@0x6647e8, COPY@0x664798, PTRADD@0x664804 |
| uVar14 | (register, 0x40a0, 8) | 0x6646a8 | PTRADD@0x6646b4, INT_ADD@0x6647fc |
| pJVar13 | (register, 0x4048, 8) | 0x66479c | PTRADD@0x6647c0, CAST@0x6647c0 |
| start_col | (register, 0x4028, 4) | 0x6646a8 | INT_ZEXT@0x6646b0, CALLIND@0x664758, INT_ADD@0x664800 |
| lVar12 | (register, 0x4040, 8) | 0x6646bc | INT_ADD@0x6646bc, INT_MULT@0x6646c0, INT_MULT@0x6646c0, INT_ADD@0x6646c4, PTRADD@0x6647... |
| lVar12 | (register, 0x4040, 8) | 0x6647d0 | INT_MULT@0x6647d4, INT_MULT@0x6647d8, PTRADD@0x6647e8, INT_ADD@0x6647ec |
| lVar12 | (register, 0x4040, 8) | 0x66479c | INT_ADD@0x66479c, INT_ADD@0x66479c, INT_ADD@0x6647a0, INT_ADD@0x6647a8 |
| uVar11 | (register, 0x4030, 8) | 0x6646a8 | SUBPIECE@0x664758, INDIRECT@0x664758 |
| uVar10 | (register, 0x4020, 8) | 0x6646a8 | SUBPIECE@0x664758, INDIRECT@0x664758 |
| paJVar9 | (register, 0x4018, 8) | 0x6646a8 | INDIRECT@0x664758, CALLIND@0x664758 |
| ppJVar8 | (register, 0x4010, 8) | 0x6646a8 | INDIRECT@0x664758, CALLIND@0x664758 |

### SSA Def-Use Graph

Nodes: 54 | Edges: 153

## Decompiler AST

Nodes: 521 | Edges: 520

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x664628 | — |
| block_1 | BlockNode | B1 | 0x664654 | — |
| block_2 | BlockNode | B2 | 0x6646a8 | — |
| block_3 | BlockNode | B3 | 0x6646bc | — |
| block_4 | BlockNode | B4 | 0x664754 | — |
| block_5 | BlockNode | B5 | 0x664788 | — |
| block_6 | BlockNode | B6 | 0x6647cc | — |
| block_7 | BlockNode | B7 | 0x6647d0 | — |
| block_8 | BlockNode | B8 | 0x664790 | — |
| block_9 | BlockNode | B9 | 0x66479c | — |
| block_10 | BlockNode | B10 | 0x6647f8 | — |
| block_11 | BlockNode | B11 | 0x664810 | — |
| stmt_0 | StmtNode | assignment | 0x664628 | 0 |
| expr_1 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x664628 | 1 |
| expr_3 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x664650 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x664650 | 3 |
| expr_7 | ExprNode | None (ram, 0x664810, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x664654 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x664654 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1d8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x664658 | 6 |
| expr_13 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x664658 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x664658 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66465c | 9 |
| expr_19 | ExprNode | (unique, 0x10000404, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66465c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000404, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x664660 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (register, 0x4030, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x664664 | 12 |
| expr_25 | ExprNode | (unique, 0x1000040c, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x664664 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000040c, 8) | — | — |
| stmt_28 | StmtNode | load | 0x664678 | 14 |
| expr_29 | ExprNode | (unique, 0x10000414, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x664678 | 15 |
| expr_31 | ExprNode | (unique, 0x10000114, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x664678 | 16 |
| expr_33 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x664678 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x664678 | 18 |
| expr_37 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000414, 8) | — | — |
| stmt_38 | StmtNode | load | 0x664680 | 19 |
| expr_39 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x664680 | 20 |
| expr_41 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x664680 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x664690 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x664694 | 23 |
| expr_47 | ExprNode | (unique, 0xb900, 8) (register, 0x4020, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66469c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x80, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6646a4 | 25 |
| expr_51 | ExprNode | (unique, 0x100003cc, 8) (register, 0x4010, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6646a4 | 26 |
| expr_53 | ExprNode | (unique, 0x100003d4, 8) (register, 0x4018, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6646a4 | 27 |
| expr_55 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x1000041c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6646a4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000041c, 8) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6646a8 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x100003c4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6646a8 | 30 |
| expr_61 | ExprNode | (register, 0x4010, 8) (unique, 0x100003cc, 8), (register, 0x4010, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6646a8 | 31 |
| expr_63 | ExprNode | (register, 0x4018, 8) (unique, 0x100003d4, 8), (register, 0x4018, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6646a8 | 32 |
| expr_65 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6646a8 | 33 |
| expr_67 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (register, 0x4030, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6646a8 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6646a8 | 35 |
| expr_71 | ExprNode | (register, 0x40e0, 8) (unique, 0x100003fc, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6646a8 | 36 |
| expr_73 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6646ac | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6646b0 | 38 |
| expr_77 | ExprNode | (register, 0x4098, 8) (register, 0x4028, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6646b4 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (register, 0x4018, 8), (register, 0x40a0, 8), (const, 0x... | — | — |
| stmt_80 | StmtNode | assignment | 0x6646b8 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6646b8 | 41 |
| expr_83 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6646bc | 42 |
| expr_85 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x10000424, 8), (unique, 0x1000013c, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6646bc | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6646bc | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x100003dc, 8), (unique, 0x100003e4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6646bc | 45 |
| expr_91 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4040, 8), (unique, 0xb900, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6646bc | 46 |
| expr_93 | ExprNode | (unique, 0x10000424, 8) (register, 0x4010, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6646bc | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000042c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6646c0 | 48 |
| expr_97 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6646c0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6646c0 | 50 |
| expr_101 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6646c0 | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000015c, 8), (unique, 0x100002dc, 8), (const... | — | — |
| stmt_104 | StmtNode | assignment | 0x6646c4 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6646c8 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6646cc | 54 |
| expr_109 | ExprNode | (unique, 0x10000434, 8) (register, 0x4048, 8), (register, 0x4098, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6646cc | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000434, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6646d0 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6646d4 | 57 |
| expr_115 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x80, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6646d4 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6646d8 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (unique, 0x1000043c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6646d8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000043c, 4) (unique, 0x78c00, 4) | — | — |
| stmt_122 | StmtNode | store | 0x6646dc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000440, 8), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6646dc | 62 |
| expr_125 | ExprNode | (unique, 0x10000440, 8) (unique, 0x24100, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6646e0 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6646e0 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6646e4 | 65 |
| expr_131 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x80, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6646e4 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6646e8 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (unique, 0x10000448, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6646e8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000448, 4) (unique, 0x78c00, 4) | — | — |
| stmt_138 | StmtNode | store | 0x6646ec | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044c, 8), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6646ec | 70 |
| expr_141 | ExprNode | (unique, 0x10000214, 8) (unique, 0x8800, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6646ec | 71 |
| expr_143 | ExprNode | (unique, 0x1000021c, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6646ec | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021c, 8), (unique, 0x10000214, 8), (const,... | — | — |
| stmt_146 | StmtNode | assignment | 0x6646ec | 73 |
| expr_147 | ExprNode | (unique, 0x1000044c, 8) (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6646f0 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | load | 0x6646f0 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6646f4 | 76 |
| expr_153 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x80, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6646f4 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6646f8 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (unique, 0x10000454, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6646f8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000454, 4) (unique, 0x78c00, 4) | — | — |
| stmt_160 | StmtNode | store | 0x6646fc | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6646fc | 81 |
| expr_163 | ExprNode | (unique, 0x10000234, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6646fc | 82 |
| expr_165 | ExprNode | (unique, 0x10000460, 8) (unique, 0x10000458, 8), (unique, 0x8800, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6646fc | 83 |
| expr_167 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000234, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6646fc | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000460, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x664700 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | load | 0x664700 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x664704 | 87 |
| expr_175 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x80, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x664704 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x664708 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (unique, 0x10000468, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x664708 | 90 |
| expr_181 | ExprNode | (unique, 0x10000468, 4) (unique, 0x78c00, 4) | — | — |
| stmt_182 | StmtNode | store | 0x66470c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x66470c | 92 |
| expr_185 | ExprNode | (unique, 0x10000244, 8) (unique, 0x8800, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x66470c | 93 |
| expr_187 | ExprNode | (unique, 0x1000024c, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x66470c | 94 |
| expr_189 | ExprNode | (unique, 0x10000474, 8) (unique, 0x1000046c, 8), (unique, 0x10000244, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x66470c | 95 |
| expr_191 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x66470c | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000474, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x664710 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | load | 0x664710 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x664714 | 99 |
| expr_199 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x80, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x664714 | 100 |
| expr_201 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x664718 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (unique, 0x1000047c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x664718 | 102 |
| expr_205 | ExprNode | (unique, 0x1000047c, 4) (unique, 0x78c00, 4) | — | — |
| stmt_206 | StmtNode | store | 0x66471c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x66471c | 104 |
| expr_209 | ExprNode | (unique, 0x10000264, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x66471c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000264, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_212 | StmtNode | assignment | 0x664720 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | load | 0x664720 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x664724 | 108 |
| expr_217 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x80, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x664724 | 109 |
| expr_219 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x664728 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (unique, 0x10000480, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x664728 | 111 |
| expr_223 | ExprNode | (unique, 0x10000480, 4) (unique, 0x78c00, 4) | — | — |
| stmt_224 | StmtNode | store | 0x66472c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x66472c | 113 |
| expr_227 | ExprNode | (unique, 0x10000304, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x66472c | 114 |
| expr_229 | ExprNode | (unique, 0x10000374, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x66472c | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000304, 8), (unique, 0x10000374, 8), (const,... | — | — |
| stmt_232 | StmtNode | assignment | 0x664730 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | load | 0x664730 | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x664734 | 118 |
| expr_237 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x80, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x664734 | 119 |
| expr_239 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x664738 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (unique, 0x10000484, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x664738 | 121 |
| expr_243 | ExprNode | (unique, 0x10000484, 4) (unique, 0x78c00, 4) | — | — |
| stmt_244 | StmtNode | store | 0x66473c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x66473c | 123 |
| expr_247 | ExprNode | (unique, 0x10000324, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x66473c | 124 |
| expr_249 | ExprNode | (unique, 0x10000384, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x66473c | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000324, 8), (unique, 0x10000384, 8), (const,... | — | — |
| stmt_252 | StmtNode | assignment | 0x664740 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | load | 0x664740 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x664744 | 128 |
| expr_257 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x80, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x664744 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x664748 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (unique, 0x10000488, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x664748 | 131 |
| expr_263 | ExprNode | (unique, 0x10000488, 4) (unique, 0x78c00, 4) | — | — |
| stmt_264 | StmtNode | store | 0x66474c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x66474c | 133 |
| expr_267 | ExprNode | (unique, 0x10000344, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x66474c | 134 |
| expr_269 | ExprNode | (unique, 0x10000394, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x66474c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000344, 8), (unique, 0x10000394, 8), (const,... | — | — |
| stmt_272 | StmtNode | branch | 0x664750 | 136 |
| expr_273 | ExprNode | None (ram, 0x6646bc, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x664750 | 137 |
| expr_275 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x664754 | 138 |
| expr_277 | ExprNode | (unique, 0x1000048c, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x664754 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000048c, 8) | — | — |
| stmt_280 | StmtNode | call | 0x664758 | 140 |
| expr_281 | ExprNode | None (register, 0x40d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_282 | StmtNode | assignment | 0x664758 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x129, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x664758 | 142 |
| expr_285 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x129, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x664758 | 143 |
| expr_287 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x129, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x664758 | 144 |
| expr_289 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x664758 | 145 |
| expr_291 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x129, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x664758 | 146 |
| expr_293 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x664758 | 147 |
| expr_295 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (const, 0x129, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x664760 | 148 |
| expr_297 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x664768 | 149 |
| expr_299 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x664770 | 150 |
| expr_301 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x664774 | 151 |
| expr_303 | ExprNode | (unique, 0x100000cb, 1) (register, 0x105, 1), (register, 0x105, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x66477c | 152 |
| expr_305 | ExprNode | (register, 0x105, 1) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x664784 | 153 |
| expr_307 | ExprNode | None (ram, 0x6647cc, 1), (unique, 0x100000cb, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x664788 | 154 |
| expr_309 | ExprNode | (unique, 0x100000ce, 1) (register, 0x105, 1), (register, 0x105, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x66478c | 155 |
| expr_311 | ExprNode | None (ram, 0x6647cc, 1), (unique, 0x100000ce, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x664794 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x664798 | 157 |
| expr_315 | ExprNode | (unique, 0x100003ec, 8) (register, 0x40e0, 8) | — | — |
| stmt_316 | StmtNode | load | 0x66479c | 158 |
| expr_317 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_318 | StmtNode | load | 0x66479c | 159 |
| expr_319 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x66479c | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x66479c | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (unique, 0x100003ec, 8), (unique, 0x100003f4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x66479c | 162 |
| expr_325 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x66479c | 163 |
| expr_327 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x100004a4, 8), (register, 0x4040, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x66479c | 164 |
| expr_329 | ExprNode | (unique, 0x100002c4, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x66479c | 165 |
| expr_331 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x100004b4, 8), (register, 0x4040, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x66479c | 166 |
| expr_333 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x66479c | 167 |
| expr_335 | ExprNode | (unique, 0x1a6f00, 8) (unique, 0x100004ac, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x66479c | 168 |
| expr_337 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x66479c | 169 |
| expr_339 | ExprNode | (unique, 0x10000009, 8) (unique, 0x100004bc, 8) | — | — |
| stmt_340 | StmtNode | load | 0x6647a0 | 170 |
| expr_341 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x100004d4, 8) | — | — |
| stmt_342 | StmtNode | load | 0x6647a0 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100004dc, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6647a0 | 172 |
| expr_345 | ExprNode | (unique, 0x100001c4, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6647a0 | 173 |
| expr_347 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x100004c4, 8), (register, 0x4040, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6647a0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000011, 8) (unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6647a0 | 175 |
| expr_351 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6647a0 | 176 |
| expr_353 | ExprNode | (unique, 0x1a6f00, 8) (unique, 0x100004cc, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6647a0 | 177 |
| expr_355 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x10000011, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6647a0 | 178 |
| expr_357 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x1a6f00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6647a8 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6647ac | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6647b0 | 181 |
| expr_363 | ExprNode | (register, 0x4800, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6647b0 | 182 |
| expr_365 | ExprNode | (register, 0x4804, 4) (register, 0x5024, 4), (register, 0x5004, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6647b0 | 183 |
| expr_367 | ExprNode | (register, 0x4808, 4) (register, 0x5028, 4), (register, 0x5008, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6647b0 | 184 |
| expr_369 | ExprNode | (register, 0x480c, 4) (register, 0x502c, 4), (register, 0x500c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6647b0 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (register, 0x4800, 4), (const, 0x46800100, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6647b0 | 186 |
| expr_373 | ExprNode | (register, 0x5044, 4) (register, 0x4804, 4), (const, 0x46800100, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6647b0 | 187 |
| expr_375 | ExprNode | (register, 0x5048, 4) (register, 0x4808, 4), (const, 0x46800100, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6647b0 | 188 |
| expr_377 | ExprNode | (register, 0x504c, 4) (register, 0x480c, 4), (const, 0x46800100, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6647b0 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6647b0 | 190 |
| expr_381 | ExprNode | (register, 0x5004, 4) (unique, 0x100003a4, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6647b0 | 191 |
| expr_383 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6647b0 | 192 |
| expr_385 | ExprNode | (register, 0x500c, 4) (unique, 0x100003ac, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6647b0 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6647b0 | 194 |
| expr_389 | ExprNode | (register, 0x5024, 4) (unique, 0x100003b4, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6647b0 | 195 |
| expr_391 | ExprNode | (register, 0x5028, 4) (register, 0x5028, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6647b0 | 196 |
| expr_393 | ExprNode | (register, 0x502c, 4) (unique, 0x100003bc, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6647b0 | 197 |
| expr_395 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x100004e4, 8), (const, 0x20, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6647b0 | 198 |
| expr_397 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x100004f4, 8), (const, 0x20, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6647b0 | 199 |
| expr_399 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100004ec, 8), (const, 0x20, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6647b0 | 200 |
| expr_401 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100004fc, 8), (const, 0x20, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6647b0 | 201 |
| expr_403 | ExprNode | (unique, 0x100004e4, 8) (register, 0x5000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6647b0 | 202 |
| expr_405 | ExprNode | (unique, 0x100004ec, 8) (register, 0x5020, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6647b0 | 203 |
| expr_407 | ExprNode | (unique, 0x100004f4, 8) (register, 0x5008, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6647b0 | 204 |
| expr_409 | ExprNode | (unique, 0x100004fc, 8) (register, 0x5028, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6647b4 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6647b4 | 206 |
| expr_413 | ExprNode | (register, 0x5004, 4) (register, 0x5044, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6647b4 | 207 |
| expr_415 | ExprNode | (register, 0x5008, 4) (register, 0x5048, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6647b4 | 208 |
| expr_417 | ExprNode | (register, 0x500c, 4) (register, 0x504c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6647b8 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 2) (unique, 0x100000d7, 2), (const, 0xc000, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x6647b8 | 210 |
| expr_421 | ExprNode | (register, 0x5004, 2) (unique, 0x100000db, 2), (const, 0xc000, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x6647b8 | 211 |
| expr_423 | ExprNode | (register, 0x5008, 2) (unique, 0x100000df, 2), (const, 0xc000, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x6647b8 | 212 |
| expr_425 | ExprNode | (register, 0x500c, 2) (unique, 0x100000e3, 2), (const, 0xc000, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x6647bc | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5004, 2), (register, 0x5000, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x6647bc | 214 |
| expr_429 | ExprNode | (register, 0x5000, 6) (register, 0x5008, 2), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6647bc | 215 |
| expr_431 | ExprNode | (register, 0x5000, 8) (register, 0x500c, 2), (register, 0x5000, 6) | — | — |
| stmt_432 | StmtNode | assignment | 0x6647bc | 216 |
| expr_433 | ExprNode | (unique, 0x100000d7, 2) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6647bc | 217 |
| expr_435 | ExprNode | (unique, 0x100000db, 2) (register, 0x5004, 4), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6647bc | 218 |
| expr_437 | ExprNode | (unique, 0x100000df, 2) (register, 0x5008, 4), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6647bc | 219 |
| expr_439 | ExprNode | (unique, 0x100000e3, 2) (register, 0x500c, 4), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | store | 0x6647c0 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000504, 8), (register, 0x5000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6647c0 | 221 |
| expr_443 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6647c0 | 222 |
| expr_445 | ExprNode | (unique, 0x10000504, 8) (register, 0x4048, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x6647c4 | 223 |
| expr_447 | ExprNode | None (ram, 0x66479c, 1), (register, 0x108, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x6647c4 | 224 |
| expr_449 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4048, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6647cc | 225 |
| expr_451 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6647d0 | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_454 | StmtNode | load | 0x6647d4 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000494, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6647d4 | 228 |
| expr_457 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6647d4 | 229 |
| expr_459 | ExprNode | (unique, 0x10000354, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6647d4 | 230 |
| expr_461 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001e4, 8), (unique, 0x10000354, 8), (cons... | — | — |
| stmt_462 | StmtNode | assignment | 0x6647d4 | 231 |
| expr_463 | ExprNode | (unique, 0x10000494, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_464 | StmtNode | load | 0x6647d8 | 232 |
| expr_465 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000049c, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6647d8 | 233 |
| expr_467 | ExprNode | (unique, 0x100001f4, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6647d8 | 234 |
| expr_469 | ExprNode | (unique, 0x10000364, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x6647d8 | 235 |
| expr_471 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001f4, 8), (unique, 0x10000364, 8), (cons... | — | — |
| stmt_472 | StmtNode | assignment | 0x6647d8 | 236 |
| expr_473 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x6647dc | 237 |
| expr_475 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6647dc | 238 |
| expr_477 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x46800100, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x6647e0 | 239 |
| expr_479 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x6647e4 | 240 |
| expr_481 | ExprNode | (unique, 0x74c00, 2) (unique, 0x100000e7, 2), (const, 0xc000, 2) | — | — |
| stmt_482 | StmtNode | store | 0x6647e8 | 241 |
| expr_483 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_484 | StmtNode | assignment | 0x6647e8 | 242 |
| expr_485 | ExprNode | (unique, 0x100000e7, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x6647e8 | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x664628 | (register, 0x4020, 8) = int_zext((register, 0x4020, 4)) | (register, 0x4020, 8) | (register, 0x4020, 4) | inferred |
| 1 | 0x664628 | (register, 0x4030, 8) = int_zext((register, 0x4030, 4)) | (register, 0x4030, 8) | (register, 0x4030, 4) | inferred |
| 2 | 0x664650 | (unique, 0x31500, 1) = int_notequal((register, 0x4030, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 3 | 0x664650 | if ((unique, 0x31500, 1)) goto (ram, 0x664810, 1) |  | (ram, 0x664810, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x664654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x664654 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d8, 8) | inferred |
| 6 | 0x664658 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x664658 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x664658 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 9 | 0x66465c | (unique, 0x10000404, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x10000404, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 10 | 0x66465c | (unique, 0x23700, 8) = cast((unique, 0x10000404, 8)) | (unique, 0x23700, 8) | (unique, 0x10000404, 8) | inferred |
| 11 | 0x664660 | (register, 0x4050, 8) = int_zext((register, 0x4030, 4)) | (register, 0x4050, 8) | (register, 0x4030, 4) | inferred |
| 12 | 0x664664 | (unique, 0x1000040c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x1000040c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 13 | 0x664664 | (unique, 0x23700, 8) = cast((unique, 0x1000040c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040c, 8) | inferred |
| 14 | 0x664678 | (unique, 0x10000414, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000414, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x664678 | (unique, 0x10000114, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000114, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 16 | 0x664678 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 17 | 0x664678 | (unique, 0xc200, 8) = ptradd((unique, 0x1000011c, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011c, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 18 | 0x664678 | (register, 0x40c8, 8) = cast((unique, 0x10000414, 8)) | (register, 0x40c8, 8) | (unique, 0x10000414, 8) | inferred |
| 19 | 0x664680 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x664680 | (unique, 0x1000012c, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000012c, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 21 | 0x664680 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x664690 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x664694 | (unique, 0xb900, 8) = int_mult((register, 0x4020, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 24 | 0x66469c | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x80, 8) | inferred |
| 25 | 0x6646a4 | (unique, 0x100003cc, 8) = copy((register, 0x4010, 8)) | (unique, 0x100003cc, 8) | (register, 0x4010, 8) | inferred |
| 26 | 0x6646a4 | (unique, 0x100003d4, 8) = copy((register, 0x4018, 8)) | (unique, 0x100003d4, 8) | (register, 0x4018, 8) | inferred |
| 27 | 0x6646a4 | (unique, 0x100003fc, 8) = copy((unique, 0x1000041c, 8)) | (unique, 0x100003fc, 8) | (unique, 0x1000041c, 8) | inferred |
| 28 | 0x6646a4 | (unique, 0x1000041c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 4)) | (unique, 0x1000041c, 8) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 29 | 0x6646a8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x100003c4, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x100003c4, 8) | inferred |
| 30 | 0x6646a8 | (register, 0x4010, 8) = phi((unique, 0x100003cc, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x100003cc, 8), (register, 0x4010, 8) | inferred |
| 31 | 0x6646a8 | (register, 0x4018, 8) = phi((unique, 0x100003d4, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (unique, 0x100003d4, 8), (register, 0x4018, 8) | inferred |
| 32 | 0x6646a8 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 33 | 0x6646a8 | (register, 0x4030, 8) = phi((register, 0x4030, 8), (register, 0x4030, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (register, 0x4030, 8) | inferred |
| 34 | 0x6646a8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x6646a8 | (register, 0x40e0, 8) = phi((unique, 0x100003fc, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (unique, 0x100003fc, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x6646a8 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (unique, 0x22f00, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (unique, 0x22f00, 4) | inferred |
| 37 | 0x6646ac | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x6646b0 | (register, 0x4098, 8) = int_zext((register, 0x4028, 4)) | (register, 0x4098, 8) | (register, 0x4028, 4) | inferred |
| 39 | 0x6646b4 | (unique, 0x24100, 8) = ptradd((register, 0x4018, 8), (register, 0x40a0, 8), (const, 0x80, 8)) | (unique, 0x24100, 8) | (register, 0x4018, 8), (register, 0x40a0, 8), (const, 0x80, 8) | inferred |
| 40 | 0x6646b8 | (unique, 0x23700, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 41 | 0x6646b8 | (unique, 0x100003dc, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003dc, 8) | (register, 0x4040, 8) | inferred |
| 42 | 0x6646bc | (unique, 0x1000042c, 8) = (unique, 0x10000424, 8) + (unique, 0x1000013c, 8) | (unique, 0x1000042c, 8) | (unique, 0x10000424, 8), (unique, 0x1000013c, 8) | exact |
| 43 | 0x6646bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x6646bc | (register, 0x4040, 8) = phi((unique, 0x100003dc, 8), (unique, 0x100003e4, 8)) | (register, 0x4040, 8) | (unique, 0x100003dc, 8), (unique, 0x100003e4, 8) | inferred |
| 45 | 0x6646bc | (unique, 0x1000013c, 8) = (register, 0x4040, 8) + (unique, 0xb900, 8) | (unique, 0x1000013c, 8) | (register, 0x4040, 8), (unique, 0xb900, 8) | exact |
| 46 | 0x6646bc | (unique, 0x10000424, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000424, 8) | (register, 0x4010, 8) | inferred |
| 47 | 0x6646bc | (unique, 0xe300, 8) = cast((unique, 0x1000042c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000042c, 8) | inferred |
| 48 | 0x6646c0 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 49 | 0x6646c0 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6646c0 | (unique, 0x100002dc, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x100002dc, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 51 | 0x6646c0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000015c, 8), (unique, 0x100002dc, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x1000015c, 8), (unique, 0x100002dc, 8), (const, 0x2, 8) | inferred |
| 52 | 0x6646c4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 53 | 0x6646c8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 54 | 0x6646cc | (unique, 0x10000434, 8) = (register, 0x4048, 8) + (register, 0x4098, 8) | (unique, 0x10000434, 8) | (register, 0x4048, 8), (register, 0x4098, 8) | exact |
| 55 | 0x6646cc | (unique, 0x24100, 8) = cast((unique, 0x10000434, 8)) | (unique, 0x24100, 8) | (unique, 0x10000434, 8) | inferred |
| 56 | 0x6646d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 57 | 0x6646d4 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x80, 4) | exact |
| 58 | 0x6646d4 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x6646d8 | (register, 0x5000, 4) = int2float((unique, 0x1000043c, 4)) | (register, 0x5000, 4) | (unique, 0x1000043c, 4) | inferred |
| 60 | 0x6646d8 | (unique, 0x1000043c, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000043c, 4) | (unique, 0x78c00, 4) | inferred |
| 61 | 0x6646dc | *((unique, 0x10000440, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000440, 8), (register, 0x5000, 4) | exact |
| 62 | 0x6646dc | (unique, 0x10000440, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000440, 8) | (unique, 0x24100, 8) | inferred |
| 63 | 0x6646e0 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 64 | 0x6646e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x6646e4 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x80, 4) | exact |
| 66 | 0x6646e4 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 67 | 0x6646e8 | (register, 0x5000, 4) = int2float((unique, 0x10000448, 4)) | (register, 0x5000, 4) | (unique, 0x10000448, 4) | inferred |
| 68 | 0x6646e8 | (unique, 0x10000448, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000448, 4) | (unique, 0x78c00, 4) | inferred |
| 69 | 0x6646ec | *((unique, 0x1000044c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044c, 8), (register, 0x5000, 4) | exact |
| 70 | 0x6646ec | (unique, 0x10000214, 8) = (unique, 0x8800, 8) + (const, 0x4, 8) | (unique, 0x10000214, 8) | (unique, 0x8800, 8), (const, 0x4, 8) | exact |
| 71 | 0x6646ec | (unique, 0x1000021c, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x1000021c, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 72 | 0x6646ec | (unique, 0xc000, 8) = ptradd((unique, 0x1000021c, 8), (unique, 0x10000214, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021c, 8), (unique, 0x10000214, 8), (const, 0x1, 8) | inferred |
| 73 | 0x6646ec | (unique, 0x1000044c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000044c, 8) | (unique, 0xc000, 8) | inferred |
| 74 | 0x6646f0 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 75 | 0x6646f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x6646f4 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x80, 4) | exact |
| 77 | 0x6646f4 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 78 | 0x6646f8 | (register, 0x5000, 4) = int2float((unique, 0x10000454, 4)) | (register, 0x5000, 4) | (unique, 0x10000454, 4) | inferred |
| 79 | 0x6646f8 | (unique, 0x10000454, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000454, 4) | (unique, 0x78c00, 4) | inferred |
| 80 | 0x6646fc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 81 | 0x6646fc | (unique, 0x10000234, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x10000234, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 82 | 0x6646fc | (unique, 0x10000460, 8) = (unique, 0x10000458, 8) + (unique, 0x8800, 8) | (unique, 0x10000460, 8) | (unique, 0x10000458, 8), (unique, 0x8800, 8) | exact |
| 83 | 0x6646fc | (unique, 0x10000458, 8) = cast((unique, 0x10000234, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000234, 8) | inferred |
| 84 | 0x6646fc | (unique, 0xc000, 8) = cast((unique, 0x10000460, 8)) | (unique, 0xc000, 8) | (unique, 0x10000460, 8) | inferred |
| 85 | 0x664700 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 86 | 0x664700 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x664704 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x80, 4) | exact |
| 88 | 0x664704 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 89 | 0x664708 | (register, 0x5000, 4) = int2float((unique, 0x10000468, 4)) | (register, 0x5000, 4) | (unique, 0x10000468, 4) | inferred |
| 90 | 0x664708 | (unique, 0x10000468, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000468, 4) | (unique, 0x78c00, 4) | inferred |
| 91 | 0x66470c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 92 | 0x66470c | (unique, 0x10000244, 8) = (unique, 0x8800, 8) + (const, 0x4, 8) | (unique, 0x10000244, 8) | (unique, 0x8800, 8), (const, 0x4, 8) | exact |
| 93 | 0x66470c | (unique, 0x1000024c, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x1000024c, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 94 | 0x66470c | (unique, 0x10000474, 8) = (unique, 0x1000046c, 8) + (unique, 0x10000244, 8) | (unique, 0x10000474, 8) | (unique, 0x1000046c, 8), (unique, 0x10000244, 8) | exact |
| 95 | 0x66470c | (unique, 0x1000046c, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0x1000046c, 8) | (unique, 0x1000024c, 8) | inferred |
| 96 | 0x66470c | (unique, 0xc000, 8) = cast((unique, 0x10000474, 8)) | (unique, 0xc000, 8) | (unique, 0x10000474, 8) | inferred |
| 97 | 0x664710 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 98 | 0x664710 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x664714 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x80, 4) | exact |
| 100 | 0x664714 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 101 | 0x664718 | (register, 0x5000, 4) = int2float((unique, 0x1000047c, 4)) | (register, 0x5000, 4) | (unique, 0x1000047c, 4) | inferred |
| 102 | 0x664718 | (unique, 0x1000047c, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000047c, 4) | (unique, 0x78c00, 4) | inferred |
| 103 | 0x66471c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 104 | 0x66471c | (unique, 0x10000264, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x10000264, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 105 | 0x66471c | (unique, 0xc000, 8) = ptradd((unique, 0x10000264, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000264, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 106 | 0x664720 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 107 | 0x664720 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x664724 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x80, 4) | exact |
| 109 | 0x664724 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 110 | 0x664728 | (register, 0x5000, 4) = int2float((unique, 0x10000480, 4)) | (register, 0x5000, 4) | (unique, 0x10000480, 4) | inferred |
| 111 | 0x664728 | (unique, 0x10000480, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000480, 4) | (unique, 0x78c00, 4) | inferred |
| 112 | 0x66472c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 113 | 0x66472c | (unique, 0x10000304, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x10000304, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 114 | 0x66472c | (unique, 0x10000374, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000374, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 115 | 0x66472c | (unique, 0xc000, 8) = ptradd((unique, 0x10000304, 8), (unique, 0x10000374, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000304, 8), (unique, 0x10000374, 8), (const, 0x4, 8) | inferred |
| 116 | 0x664730 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 117 | 0x664730 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x664734 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x80, 4) | exact |
| 119 | 0x664734 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 120 | 0x664738 | (register, 0x5000, 4) = int2float((unique, 0x10000484, 4)) | (register, 0x5000, 4) | (unique, 0x10000484, 4) | inferred |
| 121 | 0x664738 | (unique, 0x10000484, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000484, 4) | (unique, 0x78c00, 4) | inferred |
| 122 | 0x66473c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 123 | 0x66473c | (unique, 0x10000324, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x10000324, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 124 | 0x66473c | (unique, 0x10000384, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000384, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 125 | 0x66473c | (unique, 0xc000, 8) = ptradd((unique, 0x10000324, 8), (unique, 0x10000384, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000324, 8), (unique, 0x10000384, 8), (const, 0x4, 8) | inferred |
| 126 | 0x664740 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 127 | 0x664740 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x664744 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x80, 4) | exact |
| 129 | 0x664744 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 130 | 0x664748 | (register, 0x5000, 4) = int2float((unique, 0x10000488, 4)) | (register, 0x5000, 4) | (unique, 0x10000488, 4) | inferred |
| 131 | 0x664748 | (unique, 0x10000488, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000488, 4) | (unique, 0x78c00, 4) | inferred |
| 132 | 0x66474c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 133 | 0x66474c | (unique, 0x10000344, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x10000344, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 134 | 0x66474c | (unique, 0x10000394, 8) = (register, 0x4040, 8) + (const, 0x3, 8) | (unique, 0x10000394, 8) | (register, 0x4040, 8), (const, 0x3, 8) | exact |
| 135 | 0x66474c | (unique, 0xc000, 8) = ptradd((unique, 0x10000344, 8), (unique, 0x10000394, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000344, 8), (unique, 0x10000394, 8), (const, 0x4, 8) | inferred |
| 136 | 0x664750 | if ((register, 0x108, 1)) goto (ram, 0x6646bc, 1) |  | (ram, 0x6646bc, 1), (register, 0x108, 1) | inferred |
| 137 | 0x664750 | (unique, 0x100003e4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003e4, 8) | (unique, 0x23700, 8) | inferred |
| 138 | 0x664754 | (unique, 0x1000048c, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x1000048c, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 139 | 0x664754 | (unique, 0x23700, 8) = cast((unique, 0x1000048c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000048c, 8) | inferred |
| 140 | 0x664758 | (register, 0x40d0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4)) |  | (register, 0x40d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8),... | inferred |
| 141 | 0x664758 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x129, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x129, 4) | inferred |
| 142 | 0x664758 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x129, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x129, 4) | inferred |
| 143 | 0x664758 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x129, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x129, 4) | inferred |
| 144 | 0x664758 | (register, 0x4020, 4) = subpiece((register, 0x4020, 8), (const, 0x0, 4)) | (register, 0x4020, 4) | (register, 0x4020, 8), (const, 0x0, 4) | inferred |
| 145 | 0x664758 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x129, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x129, 4) | inferred |
| 146 | 0x664758 | (register, 0x4030, 4) = subpiece((register, 0x4030, 8), (const, 0x0, 4)) | (register, 0x4030, 4) | (register, 0x4030, 8), (const, 0x0, 4) | inferred |
| 147 | 0x664758 | (register, 0x4030, 8) = indirect((register, 0x4030, 8), (const, 0x129, 4)) | (register, 0x4030, 8) | (register, 0x4030, 8), (const, 0x129, 4) | inferred |
| 148 | 0x664760 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 149 | 0x664768 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x664770 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 151 | 0x664774 | (unique, 0x100000cb, 1) = bool_and((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x100000cb, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 152 | 0x66477c | (register, 0x105, 1) = int_less((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 153 | 0x664784 | if ((unique, 0x100000cb, 1)) goto (ram, 0x6647cc, 1) |  | (ram, 0x6647cc, 1), (unique, 0x100000cb, 1) | inferred |
| 154 | 0x664788 | (unique, 0x100000ce, 1) = bool_and((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x100000ce, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 155 | 0x66478c | if ((unique, 0x100000ce, 1)) goto (ram, 0x6647cc, 1) |  | (ram, 0x6647cc, 1), (unique, 0x100000ce, 1) | inferred |
| 156 | 0x664794 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 157 | 0x664798 | (unique, 0x100003ec, 8) = copy((register, 0x40e0, 8)) | (unique, 0x100003ec, 8) | (register, 0x40e0, 8) | inferred |
| 158 | 0x66479c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 159 | 0x66479c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | exact |
| 160 | 0x66479c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 161 | 0x66479c | (register, 0x4048, 8) = phi((unique, 0x100003ec, 8), (unique, 0x100003f4, 8)) | (register, 0x4048, 8) | (unique, 0x100003ec, 8), (unique, 0x100003f4, 8) | inferred |
| 162 | 0x66479c | (unique, 0x100001ac, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 163 | 0x66479c | (unique, 0x100004ac, 8) = (unique, 0x100004a4, 8) + (register, 0x4040, 8) | (unique, 0x100004ac, 8) | (unique, 0x100004a4, 8), (register, 0x4040, 8) | exact |
| 164 | 0x66479c | (unique, 0x100002c4, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x100002c4, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 165 | 0x66479c | (unique, 0x100004bc, 8) = (unique, 0x100004b4, 8) + (register, 0x4040, 8) | (unique, 0x100004bc, 8) | (unique, 0x100004b4, 8), (register, 0x4040, 8) | exact |
| 166 | 0x66479c | (unique, 0x100004a4, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0x100004a4, 8) | (unique, 0x100001ac, 8) | inferred |
| 167 | 0x66479c | (unique, 0x1a6f00, 8) = cast((unique, 0x100004ac, 8)) | (unique, 0x1a6f00, 8) | (unique, 0x100004ac, 8) | inferred |
| 168 | 0x66479c | (unique, 0x100004b4, 8) = cast((unique, 0x100002c4, 8)) | (unique, 0x100004b4, 8) | (unique, 0x100002c4, 8) | inferred |
| 169 | 0x66479c | (unique, 0x10000009, 8) = cast((unique, 0x100004bc, 8)) | (unique, 0x10000009, 8) | (unique, 0x100004bc, 8) | inferred |
| 170 | 0x6647a0 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100004d4, 8) | exact |
| 171 | 0x6647a0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100004dc, 8) | exact |
| 172 | 0x6647a0 | (unique, 0x100001c4, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6647a0 | (unique, 0x100004cc, 8) = (unique, 0x100004c4, 8) + (register, 0x4040, 8) | (unique, 0x100004cc, 8) | (unique, 0x100004c4, 8), (register, 0x4040, 8) | exact |
| 174 | 0x6647a0 | (unique, 0x10000011, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000011, 8) | (unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 175 | 0x6647a0 | (unique, 0x100004c4, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0x100004c4, 8) | (unique, 0x100001c4, 8) | inferred |
| 176 | 0x6647a0 | (unique, 0x1a6f00, 8) = cast((unique, 0x100004cc, 8)) | (unique, 0x1a6f00, 8) | (unique, 0x100004cc, 8) | inferred |
| 177 | 0x6647a0 | (unique, 0x100004d4, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x100004d4, 8) | (unique, 0x10000011, 8) | inferred |
| 178 | 0x6647a0 | (unique, 0x100004dc, 8) = cast((unique, 0x1a6f00, 8)) | (unique, 0x100004dc, 8) | (unique, 0x1a6f00, 8) | inferred |
| 179 | 0x6647a8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 180 | 0x6647ac | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 181 | 0x6647b0 | (register, 0x4800, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x6647b0 | (register, 0x4804, 4) = float_mult((register, 0x5024, 4), (register, 0x5004, 4)) | (register, 0x4804, 4) | (register, 0x5024, 4), (register, 0x5004, 4) | inferred |
| 183 | 0x6647b0 | (register, 0x4808, 4) = float_mult((register, 0x5028, 4), (register, 0x5008, 4)) | (register, 0x4808, 4) | (register, 0x5028, 4), (register, 0x5008, 4) | inferred |
| 184 | 0x6647b0 | (register, 0x480c, 4) = float_mult((register, 0x502c, 4), (register, 0x500c, 4)) | (register, 0x480c, 4) | (register, 0x502c, 4), (register, 0x500c, 4) | inferred |
| 185 | 0x6647b0 | (register, 0x5040, 4) = float_add((register, 0x4800, 4), (const, 0x46800100, 4)) | (register, 0x5040, 4) | (register, 0x4800, 4), (const, 0x46800100, 4) | inferred |
| 186 | 0x6647b0 | (register, 0x5044, 4) = float_add((register, 0x4804, 4), (const, 0x46800100, 4)) | (register, 0x5044, 4) | (register, 0x4804, 4), (const, 0x46800100, 4) | inferred |
| 187 | 0x6647b0 | (register, 0x5048, 4) = float_add((register, 0x4808, 4), (const, 0x46800100, 4)) | (register, 0x5048, 4) | (register, 0x4808, 4), (const, 0x46800100, 4) | inferred |
| 188 | 0x6647b0 | (register, 0x504c, 4) = float_add((register, 0x480c, 4), (const, 0x46800100, 4)) | (register, 0x504c, 4) | (register, 0x480c, 4), (const, 0x46800100, 4) | inferred |
| 189 | 0x6647b0 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 190 | 0x6647b0 | (register, 0x5004, 4) = subpiece((unique, 0x100003a4, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x100003a4, 8), (const, 0x0, 4) | inferred |
| 191 | 0x6647b0 | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 192 | 0x6647b0 | (register, 0x500c, 4) = subpiece((unique, 0x100003ac, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x100003ac, 8), (const, 0x0, 4) | inferred |
| 193 | 0x6647b0 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 194 | 0x6647b0 | (register, 0x5024, 4) = subpiece((unique, 0x100003b4, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100003b4, 8), (const, 0x0, 4) | inferred |
| 195 | 0x6647b0 | (register, 0x5028, 4) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x5028, 4) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 196 | 0x6647b0 | (register, 0x502c, 4) = subpiece((unique, 0x100003bc, 8), (const, 0x0, 4)) | (register, 0x502c, 4) | (unique, 0x100003bc, 8), (const, 0x0, 4) | inferred |
| 197 | 0x6647b0 | (unique, 0x100003a4, 8) = int_right((unique, 0x100004e4, 8), (const, 0x20, 4)) | (unique, 0x100003a4, 8) | (unique, 0x100004e4, 8), (const, 0x20, 4) | inferred |
| 198 | 0x6647b0 | (unique, 0x100003ac, 8) = int_right((unique, 0x100004f4, 8), (const, 0x20, 4)) | (unique, 0x100003ac, 8) | (unique, 0x100004f4, 8), (const, 0x20, 4) | inferred |
| 199 | 0x6647b0 | (unique, 0x100003b4, 8) = int_right((unique, 0x100004ec, 8), (const, 0x20, 4)) | (unique, 0x100003b4, 8) | (unique, 0x100004ec, 8), (const, 0x20, 4) | inferred |
| 200 | 0x6647b0 | (unique, 0x100003bc, 8) = int_right((unique, 0x100004fc, 8), (const, 0x20, 4)) | (unique, 0x100003bc, 8) | (unique, 0x100004fc, 8), (const, 0x20, 4) | inferred |
| 201 | 0x6647b0 | (unique, 0x100004e4, 8) = cast((register, 0x5000, 8)) | (unique, 0x100004e4, 8) | (register, 0x5000, 8) | inferred |
| 202 | 0x6647b0 | (unique, 0x100004ec, 8) = cast((register, 0x5020, 8)) | (unique, 0x100004ec, 8) | (register, 0x5020, 8) | inferred |
| 203 | 0x6647b0 | (unique, 0x100004f4, 8) = cast((register, 0x5008, 8)) | (unique, 0x100004f4, 8) | (register, 0x5008, 8) | inferred |
| 204 | 0x6647b0 | (unique, 0x100004fc, 8) = cast((register, 0x5028, 8)) | (unique, 0x100004fc, 8) | (register, 0x5028, 8) | inferred |
| 205 | 0x6647b4 | (register, 0x5000, 4) = trunc((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |
| 206 | 0x6647b4 | (register, 0x5004, 4) = trunc((register, 0x5044, 4)) | (register, 0x5004, 4) | (register, 0x5044, 4) | inferred |
| 207 | 0x6647b4 | (register, 0x5008, 4) = trunc((register, 0x5048, 4)) | (register, 0x5008, 4) | (register, 0x5048, 4) | inferred |
| 208 | 0x6647b4 | (register, 0x500c, 4) = trunc((register, 0x504c, 4)) | (register, 0x500c, 4) | (register, 0x504c, 4) | inferred |
| 209 | 0x6647b8 | (register, 0x5000, 2) = (unique, 0x100000d7, 2) + (const, 0xc000, 2) | (register, 0x5000, 2) | (unique, 0x100000d7, 2), (const, 0xc000, 2) | exact |
| 210 | 0x6647b8 | (register, 0x5004, 2) = (unique, 0x100000db, 2) + (const, 0xc000, 2) | (register, 0x5004, 2) | (unique, 0x100000db, 2), (const, 0xc000, 2) | exact |
| 211 | 0x6647b8 | (register, 0x5008, 2) = (unique, 0x100000df, 2) + (const, 0xc000, 2) | (register, 0x5008, 2) | (unique, 0x100000df, 2), (const, 0xc000, 2) | exact |
| 212 | 0x6647b8 | (register, 0x500c, 2) = (unique, 0x100000e3, 2) + (const, 0xc000, 2) | (register, 0x500c, 2) | (unique, 0x100000e3, 2), (const, 0xc000, 2) | exact |
| 213 | 0x6647bc | (register, 0x5000, 4) = piece((register, 0x5004, 2), (register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5004, 2), (register, 0x5000, 2) | inferred |
| 214 | 0x6647bc | (register, 0x5000, 6) = piece((register, 0x5008, 2), (register, 0x5000, 4)) | (register, 0x5000, 6) | (register, 0x5008, 2), (register, 0x5000, 4) | inferred |
| 215 | 0x6647bc | (register, 0x5000, 8) = piece((register, 0x500c, 2), (register, 0x5000, 6)) | (register, 0x5000, 8) | (register, 0x500c, 2), (register, 0x5000, 6) | inferred |
| 216 | 0x6647bc | (unique, 0x100000d7, 2) = subpiece((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x100000d7, 2) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 217 | 0x6647bc | (unique, 0x100000db, 2) = subpiece((register, 0x5004, 4), (const, 0x0, 4)) | (unique, 0x100000db, 2) | (register, 0x5004, 4), (const, 0x0, 4) | inferred |
| 218 | 0x6647bc | (unique, 0x100000df, 2) = subpiece((register, 0x5008, 4), (const, 0x0, 4)) | (unique, 0x100000df, 2) | (register, 0x5008, 4), (const, 0x0, 4) | inferred |
| 219 | 0x6647bc | (unique, 0x100000e3, 2) = subpiece((register, 0x500c, 4), (const, 0x0, 4)) | (unique, 0x100000e3, 2) | (register, 0x500c, 4), (const, 0x0, 4) | inferred |
| 220 | 0x6647c0 | *((unique, 0x10000504, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000504, 8), (register, 0x5000, 8) | exact |
| 221 | 0x6647c0 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 222 | 0x6647c0 | (unique, 0x10000504, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000504, 8) | (register, 0x4048, 8) | inferred |
| 223 | 0x6647c4 | if ((register, 0x108, 1)) goto (ram, 0x66479c, 1) |  | (ram, 0x66479c, 1), (register, 0x108, 1) | inferred |
| 224 | 0x6647c4 | (unique, 0x100003f4, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003f4, 8) | (register, 0x4048, 8) | inferred |
| 225 | 0x6647cc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 226 | 0x6647d0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 227 | 0x6647d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000494, 8) | exact |
| 228 | 0x6647d4 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 229 | 0x6647d4 | (unique, 0x10000354, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x10000354, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 230 | 0x6647d4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001e4, 8), (unique, 0x10000354, 8), (const, 0x2, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001e4, 8), (unique, 0x10000354, 8), (const, 0x2, 8) | inferred |
| 231 | 0x6647d4 | (unique, 0x10000494, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x10000494, 8) | (unique, 0x1a5b00, 8) | inferred |
| 232 | 0x6647d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000049c, 8) | exact |
| 233 | 0x6647d8 | (unique, 0x100001f4, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 234 | 0x6647d8 | (unique, 0x10000364, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x10000364, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 235 | 0x6647d8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001f4, 8), (unique, 0x10000364, 8), (const, 0x2, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001f4, 8), (unique, 0x10000364, 8), (const, 0x2, 8) | inferred |
| 236 | 0x6647d8 | (unique, 0x1000049c, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x1000049c, 8) | (unique, 0x1a5b00, 8) | inferred |
| 237 | 0x6647dc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x6647dc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x46800100, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x46800100, 4) | inferred |
| 239 | 0x6647e0 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 240 | 0x6647e4 | (unique, 0x74c00, 2) = (unique, 0x100000e7, 2) + (const, 0xc000, 2) | (unique, 0x74c00, 2) | (unique, 0x100000e7, 2), (const, 0xc000, 2) | exact |
| 241 | 0x6647e8 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 242 | 0x6647e8 | (unique, 0x100000e7, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x100000e7, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 243 | 0x6647e8 | (unique, 0xe300, 8) = ptradd((register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 244 | 0x6647ec | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 245 | 0x6647f0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 246 | 0x6647f4 | if ((register, 0x108, 1)) goto (ram, 0x6647d0, 1) |  | (ram, 0x6647d0, 1), (register, 0x108, 1) | inferred |
| 247 | 0x6647fc | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 248 | 0x664800 | (unique, 0x22f00, 4) = (register, 0x4028, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4028, 4), (const, 0x8, 4) | exact |
| 249 | 0x664804 | (unique, 0x23700, 8) = ptradd((register, 0x40e0, 8), (const, 0x40, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x40, 8), (const, 0x2, 8) | inferred |
| 250 | 0x664808 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 251 | 0x66480c | if ((register, 0x108, 1)) goto (ram, 0x6646a8, 1) |  | (ram, 0x6646a8, 1), (register, 0x108, 1) | inferred |
| 252 | 0x66480c | (unique, 0x100003c4, 8) = copy((register, 0x4008, 8)) | (unique, 0x100003c4, 8) | (register, 0x4008, 8) | inferred |
| 253 | 0x664830 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -416 | local_1a0 | undefined1[16] | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined1[16] | local | 0 | 0 | 0 |
| -352 | local_160 | undefined4 | local | 0 | 0 | 0 |
| -348 | local_15c | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -340 | local_154 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x664628\n0x664650"]
    BB1["Block 1\n0x664654\n0x6646a4"]
    BB2["Block 2\n0x6646a8\n0x6646b8"]
    BB3["Block 3\n0x6646bc\n0x664750"]
    BB4["Block 4\n0x664754\n0x664784"]
    BB5["Block 5\n0x664788\n0x66478c"]
    BB6["Block 6\n0x6647cc\n0x6647cc"]
    BB7["Block 7\n0x6647d0\n0x6647f4"]
    BB8["Block 8\n0x664790\n0x664798"]
    BB9["Block 9\n0x66479c\n0x6647c4"]
    BB10["Block 10\n0x6647f8\n0x66480c"]
    BB11["Block 11\n0x664810\n0x664830"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x664628 | 0x664650 | 0 | 2 |
| 1 | 0x664654 | 0x6646a4 | 1 | 1 |
| 2 | 0x6646a8 | 0x6646b8 | 2 | 1 |
| 3 | 0x6646bc | 0x664750 | 2 | 2 |
| 4 | 0x664754 | 0x664784 | 1 | 2 |
| 5 | 0x664788 | 0x66478c | 1 | 2 |
| 6 | 0x6647cc | 0x6647cc | 2 | 1 |
| 7 | 0x6647d0 | 0x6647f4 | 2 | 2 |
| 8 | 0x664790 | 0x664798 | 1 | 1 |
| 9 | 0x66479c | 0x6647c4 | 2 | 2 |
| 10 | 0x6647f8 | 0x66480c | 2 | 2 |
| 11 | 0x664810 | 0x664830 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x664628\n0x664653"]
    BB1["Block 1\n0x664654\n0x6646a7"]
    BB2["Block 2\n0x6646a8\n0x6646bb"]
    BB3["Block 3\n0x6646bc\n0x664753"]
    BB4["Block 4\n0x664754\n0x664787"]
    BB5["Block 5\n0x664788\n0x66478f"]
    BB6["Block 6\n0x664790\n0x66479b"]
    BB7["Block 7\n0x66479c\n0x6647c7"]
    BB8["Block 8\n0x6647c8\n0x6647cb"]
    BB9["Block 9\n0x6647cc\n0x6647cf"]
    BB10["Block 10\n0x6647d0\n0x6647f7"]
    BB11["Block 11\n0x6647f8\n0x66480f"]
    BB12["Block 12\n0x664810\n0x664833"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x664628 | 0x664653 | 11 |
| 1 | 0x664654 | 0x6646a7 | 21 |
| 2 | 0x6646a8 | 0x6646bb | 5 |
| 3 | 0x6646bc | 0x664753 | 38 |
| 4 | 0x664754 | 0x664787 | 13 |
| 5 | 0x664788 | 0x66478f | 2 |
| 6 | 0x664790 | 0x66479b | 3 |
| 7 | 0x66479c | 0x6647c7 | 11 |
| 8 | 0x6647c8 | 0x6647cb | 1 |
| 9 | 0x6647cc | 0x6647cf | 1 |
| 10 | 0x6647d0 | 0x6647f7 | 10 |
| 11 | 0x6647f8 | 0x66480f | 6 |
| 12 | 0x664810 | 0x664833 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 4 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | compptr | jpeg_component_info * |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | coef_blocks | typedef JBLOCKROW JBLOCK * |
| parameter | sample_data | typedef JSAMPARRAY JSAMPROW * |
| parameter | start_col | typedef JDIMENSION uint |
| parameter | start_row | typedef JDIMENSION uint |
| parameter | num_blocks | typedef JDIMENSION uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000440, 8) |
| global_write | addr: (unique, 0x1000044c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x40d0, 8) |
| global_write | addr: (unique, 0x10000504, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    forward_DCT_float["forward_DCT_float"]
    None_callee[""]
    forward_DCT_float --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x40d0, 8)` | `—` | `(register, 0x40d0, 8)` | `0x664758` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b850` | — | — | INDIRECTION | No | Yes |
| `0x8dd158` | — | — | DATA | No | Yes |
| `0x664364` | jinit_forward_dct | — | DATA | No | Yes |
