# Function: `jpeg_idct_float`

| Property | Value |
| -------- | ----- |
| **Address** | `0x671e24` |
| **Signature** | `void jpeg_idct_float(j_decompress_ptr cinfo, jpeg_component_info * compptr, JCOEFPTR coef_block, JSAMPARRAY output_buf, JDIMENSION output_col)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 215 |
| **Body Range** | `0x671e24` .. `0x67217f` |

## Function Metadata

**Comment:**

JIDCTFLT.C:68
DWARF DIE: ca4860
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x671e24
 * Signature: void jpeg_idct_float(j_decompress_ptr cinfo, jpeg_component_info * compptr, JCOEFPTR coef_block, JSAMPARRAY output_buf, JDIMENSION output_col)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long * | long
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: float | float
 * TYPE: JSAMPLE * | JSAMPLE
 * TYPE: typedef JCOEFPTR JCOEF * | typedef JCOEFPTR JCOEF
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: short * | short
 * TYPE: int | int
 */

/* JIDCTFLT.C:68
   DWARF DIE: ca4860
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void jpeg_idct_float(j_decompress_ptr cinfo,jpeg_component_info *compptr,JCOEFPTR coef_block,
                    JSAMPARRAY output_buf,JDIMENSION output_col)

{
  long *plVar1;
  JSAMPLE *pJVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  JSAMPLE *pJVar12;
  float *pfVar13;
  float *pfVar14;
  short *psVar15;
  int iVar16;
  long lVar17;
  short sVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float local_110 [64];
  
                    /* Unresolved local var: float[64] workspace@[DW_OP_fbreg: 0]
                       Unresolved local var: JCOEFPTR inptr@[DW_OP_reg2(x2)]
                       Unresolved local var: FLOAT_MULT_TYPE * quantptr@[???]
                       Unresolved local var: int ctr@[???]
                       Unresolved local var: float * wsptr@[???]
                       Unresolved local var: float tmp1@[???]
                       Unresolved local var: float tmp4@[???]
                       Unresolved local var: float tmp0@[???]
                       Unresolved local var: float tmp2@[???]
                       Unresolved local var: float tmp3@[???]
                       Unresolved local var: float tmp5@[???]
                       Unresolved local var: float tmp6@[???]
                       Unresolved local var: float tmp7@[???]
                       Unresolved local var: float tmp10@[???]
                       Unresolved local var: float tmp11@[???]
                       Unresolved local var: float tmp13@[???]
                       Unresolved local var: float z13@[???]
                       Unresolved local var: float z10@[???]
                       Unresolved local var: float z11@[???]
                       Unresolved local var: float z12@[???]
                       Unresolved local var: float tmp12@[???]
                       Unresolved local var: float z5@[???]
                       Unresolved local var: JSAMPLE * range_limit@[???]
                       Unresolved local var: JSAMPROW outptr@[???] */
  pfVar14 = local_110;
  pJVar12 = cinfo->sample_range_limit;
  pfVar13 = compptr->dct_table;
  psVar15 = coef_block + 0x20;
  iVar16 = 9;
  do {
    sVar18 = psVar15[-0x10];
    if (psVar15[-0x18] == 0 && sVar18 == 0) {
      if ((((psVar15[-8] != 0) || (*psVar15 != 0)) || (psVar15[8] != 0)) ||
         ((psVar15[0x10] != 0 || (psVar15[0x18] != 0)))) {
        sVar18 = 0;
        goto LAB_00671ed8;
      }
                    /* Begin: lexical_block_0
                       Unresolved local var: float dcval@[???] */
      lVar17 = 0x38;
      fVar3 = *pfVar13 * (float)(int)psVar15[-0x20];
      *pfVar14 = fVar3;
      pfVar14[8] = fVar3;
      pfVar14[0x10] = fVar3;
      pfVar14[0x18] = fVar3;
      pfVar14[0x20] = fVar3;
      pfVar14[0x28] = fVar3;
      pfVar14[0x30] = fVar3;
    }
    else {
LAB_00671ed8:
      fVar23 = pfVar13[8] * (float)(int)psVar15[-0x18];
      fVar6 = *pfVar13 * (float)(int)psVar15[-0x20] + pfVar13[0x20] * (float)(int)*psVar15;
      fVar3 = *pfVar13 * (float)(int)psVar15[-0x20] - pfVar13[0x20] * (float)(int)*psVar15;
      fVar5 = pfVar13[0x10] * (float)(int)sVar18 + pfVar13[0x30] * (float)(int)psVar15[0x10];
      fVar20 = pfVar13[0x18] * (float)(int)psVar15[-8] + pfVar13[0x28] * (float)(int)psVar15[8];
      fVar4 = pfVar13[0x28] * (float)(int)psVar15[8] - pfVar13[0x18] * (float)(int)psVar15[-8];
      fVar22 = fVar23 + pfVar13[0x38] * (float)(int)psVar15[0x18];
      fVar23 = fVar23 - pfVar13[0x38] * (float)(int)psVar15[0x18];
      fVar19 = (pfVar13[0x10] * (float)(int)sVar18 - pfVar13[0x30] * (float)(int)psVar15[0x10]) *
               1.4142135 - fVar5;
      fVar24 = fVar6 + fVar5;
      fVar6 = fVar6 - fVar5;
      fVar5 = fVar20 + fVar22;
      fVar21 = fVar3 + fVar19;
      fVar3 = fVar3 - fVar19;
      fVar19 = (fVar4 + fVar23) * 1.847759;
      fVar4 = (fVar19 + fVar4 * -2.613126) - fVar5;
      *pfVar14 = fVar24 + fVar5;
      fVar20 = (fVar22 - fVar20) * 1.4142135 - fVar4;
      fVar22 = (fVar23 * 1.0823922 - fVar19) + fVar20;
      pfVar14[0x30] = fVar21 - fVar4;
      pfVar14[0x10] = fVar3 + fVar20;
      pfVar14[0x28] = fVar3 - fVar20;
      fVar3 = fVar6 - fVar22;
      lVar17 = 0x18;
      pfVar14[0x38] = fVar24 - fVar5;
      pfVar14[8] = fVar21 + fVar4;
      pfVar14[0x20] = fVar6 + fVar22;
    }
    iVar16 = iVar16 + -1;
    pfVar14[lVar17] = fVar3;
    pfVar14 = pfVar14 + 1;
    pfVar13 = pfVar13 + 1;
    psVar15 = psVar15 + 1;
    if (iVar16 < 2) {
      lVar17 = 0;
      do {
        pfVar14 = local_110 + lVar17;
        lVar7 = lVar17 + 4;
        lVar8 = lVar17 + 5;
        fVar19 = local_110[lVar17 + 2];
        lVar9 = lVar17 + 3;
        lVar10 = lVar17 + 1;
        fVar20 = local_110[lVar17 + 6];
        lVar11 = lVar17 + 7;
        plVar1 = (long *)((long)output_buf + lVar17);
        lVar17 = lVar17 + 8;
        fVar21 = *pfVar14 + local_110[lVar7];
        fVar3 = *pfVar14 - local_110[lVar7];
        fVar23 = fVar19 + fVar20;
        fVar22 = local_110[lVar8] + local_110[lVar9];
        fVar4 = local_110[lVar8] - local_110[lVar9];
        fVar5 = local_110[lVar10] + local_110[lVar11];
        fVar6 = local_110[lVar10] - local_110[lVar11];
        fVar24 = fVar21 + fVar23;
        fVar25 = fVar22 + fVar5;
        pJVar2 = (JSAMPLE *)(*plVar1 + (ulong)output_col);
        fVar26 = (fVar4 + fVar6) * 1.847759;
        *pJVar2 = pJVar12[(ulong)((int)(fVar24 + fVar25) + 4U >> 3 & 0x3ff) + 0x80];
        fVar20 = (fVar19 - fVar20) * 1.4142135 - fVar23;
        fVar19 = fVar3 + fVar20;
        fVar4 = (fVar26 + fVar4 * -2.613126) - fVar25;
        pJVar2[7] = pJVar12[(ulong)((int)(fVar24 - fVar25) + 4U >> 3 & 0x3ff) + 0x80];
        fVar3 = fVar3 - fVar20;
        pJVar2[1] = pJVar12[(ulong)((int)(fVar19 + fVar4) + 4U >> 3 & 0x3ff) + 0x80];
        fVar5 = (fVar5 - fVar22) * 1.4142135 - fVar4;
        pJVar2[6] = pJVar12[(ulong)((int)(fVar19 - fVar4) + 4U >> 3 & 0x3ff) + 0x80];
        fVar21 = fVar21 - fVar23;
        pJVar2[2] = pJVar12[(ulong)((int)(fVar3 + fVar5) + 4U >> 3 & 0x3ff) + 0x80];
        fVar4 = (fVar6 * 1.0823922 - fVar26) + fVar5;
        pJVar2[5] = pJVar12[(ulong)((int)(fVar3 - fVar5) + 4U >> 3 & 0x3ff) + 0x80];
        pJVar2[4] = pJVar12[(ulong)((int)(fVar21 + fVar4) + 4U >> 3 & 0x3ff) + 0x80];
        pJVar2[3] = pJVar12[(ulong)((int)(fVar21 - fVar4) + 4U >> 3 & 0x3ff) + 0x80];
      } while (lVar17 != 0x40);
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x671e24` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x671e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x671e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x671e44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x671e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x671e58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x20, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x671e5c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 7 | `0x671e60` | **BRANCH** | `` | `(ram, 0x671e9c, 1)` | Unconditional jump to target address |
| 8 | `0x671e64` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 9 | `0x671e64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffe0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x671e68` | **LOAD** | `(unique, 0x10000158, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 11 | `0x671e6c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x38, 8)` | Direct copy/assignment of a value |
| 12 | `0x671e74` | **INT2FLOAT** | `(unique, 0x10000094, 4)` | `(unique, 0x10000054, 4)` | P-code operation |
| 13 | `0x671e74` | **INT_SEXT** | `(unique, 0x10000054, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x671e78` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(unique, 0x10000158, 4), (unique, 0x10000094, 4)` | Floating-point multiplication |
| 15 | `0x671e7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x10000098, 4)` | Store value to memory address |
| 16 | `0x671e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4)` | Store value to memory address |
| 17 | `0x671e80` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x671e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4)` | Store value to memory address |
| 19 | `0x671e84` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x671e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4)` | Store value to memory address |
| 21 | `0x671e88` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x671e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4)` | Store value to memory address |
| 23 | `0x671e8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x671e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4)` | Store value to memory address |
| 25 | `0x671e90` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x671e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4)` | Store value to memory address |
| 27 | `0x671e94` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x671e98` | **BRANCH** | `` | `(ram, 0x672008, 1)` | Unconditional jump to target address |
| 29 | `0x671e9c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 30 | `0x671e9c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x671e9c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x671e9c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x671e9c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x671e9c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffe8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x671ea0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 36 | `0x671ea0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x671ea8` | **BOOL_AND** | `(unique, 0x31300, 1)` | `(unique, 0x1000038c, 1), (unique, 0x1000038d, 1)` | Boolean AND |
| 38 | `0x671ea8` | **CBRANCH** | `` | `(ram, 0x671ed8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x671ea8` | **INT_EQUAL** | `(unique, 0x1000038c, 1)` | `(unique, 0x4d600, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 40 | `0x671ea8` | **INT_EQUAL** | `(unique, 0x1000038d, 1)` | `(unique, 0x4d600, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 41 | `0x671eac` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 42 | `0x671eac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x671eb0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4d600, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 44 | `0x671eb0` | **CBRANCH** | `` | `(ram, 0x671ed4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x671eb4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 46 | `0x671eb8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 47 | `0x671eb8` | **CBRANCH** | `` | `(ram, 0x671ed4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x671ebc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x671ebc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x671ec0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 51 | `0x671ec0` | **CBRANCH** | `` | `(ram, 0x671ed4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x671ec4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x671ec4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x671ec8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 55 | `0x671ec8` | **CBRANCH** | `` | `(ram, 0x671ed4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x671ecc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x671ecc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x671ed0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 59 | `0x671ed0` | **CBRANCH** | `` | `(ram, 0x671e64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x671ed4` | **COPY** | `(register, 0x4070, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 61 | `0x671ed8` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 62 | `0x671ed8` | **MULTIEQUAL** | `(register, 0x4070, 2)` | `(unique, 0x4d600, 2), (register, 0x4070, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x671ed8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffe0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x671edc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x671edc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x671ee0` | **LOAD** | `(unique, 0x1000015c, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 67 | `0x671ee4` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 68 | `0x671ee8` | **LOAD** | `(register, 0x5220, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x671ee8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x671eec` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x671eec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x671ef0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4070, 2)` | Sign-extend integer to a larger bit-width |
| 73 | `0x671ef4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x671ef4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x671ef8` | **LOAD** | `(unique, 0x100002a6, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x671ef8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x671efc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4d600, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x671f00` | **LOAD** | `(register, 0x5280, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 79 | `0x671f00` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x671f04` | **INT2FLOAT** | `(register, 0x52a0, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 81 | `0x671f0c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 82 | `0x671f10` | **INT2FLOAT** | `(register, 0x52a0, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 83 | `0x671f14` | **INT2FLOAT** | `(unique, 0x100000a0, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 84 | `0x671f14` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 85 | `0x671f18` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 86 | `0x671f1c` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x671f1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x671f20` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0x1000015c, 4), (unique, 0x100000a0, 4)` | Floating-point multiplication |
| 89 | `0x671f24` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 90 | `0x671f24` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x671f30` | **INT2FLOAT** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001a2, 4)` | P-code operation |
| 92 | `0x671f30` | **INT_SEXT** | `(unique, 0x100001a2, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 93 | `0x671f34` | **INT2FLOAT** | `(unique, 0x1000024c, 4)` | `(unique, 0x1000020c, 4)` | P-code operation |
| 94 | `0x671f34` | **INT_SEXT** | `(unique, 0x1000020c, 4)` | `(register, 0x5220, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x671f38` | **FLOAT_MULT** | `(unique, 0x100001ee, 4)` | `(register, 0x5200, 4), (unique, 0x100001ea, 4)` | Floating-point multiplication |
| 96 | `0x671f3c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x671f3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x671f40` | **FLOAT_MULT** | `(unique, 0x10000250, 4)` | `(unique, 0x100002a6, 4), (unique, 0x1000024c, 4)` | Floating-point multiplication |
| 99 | `0x671f44` | **LOAD** | `(register, 0x5240, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x671f44` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x671f4c` | **INT2FLOAT** | `(unique, 0x100002fc, 4)` | `(unique, 0x100002c4, 4)` | P-code operation |
| 102 | `0x671f4c` | **INT_SEXT** | `(unique, 0x100002c4, 4)` | `(register, 0x5280, 2)` | Sign-extend integer to a larger bit-width |
| 103 | `0x671f50` | **FLOAT_MULT** | `(unique, 0x10000300, 4)` | `(register, 0x52a0, 4), (unique, 0x100002fc, 4)` | Floating-point multiplication |
| 104 | `0x671f54` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x671f54` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x671f5c` | **INT2FLOAT** | `(unique, 0x10000164, 4)` | `(unique, 0x100000e4, 4)` | P-code operation |
| 107 | `0x671f5c` | **INT_SEXT** | `(unique, 0x100000e4, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 108 | `0x671f60` | **FLOAT_MULT** | `(unique, 0x10000168, 4)` | `(register, 0x5200, 4), (unique, 0x10000164, 4)` | Floating-point multiplication |
| 109 | `0x671f64` | **INT_SEXT** | `(register, 0x5200, 4)` | `(register, 0x5240, 2)` | Sign-extend integer to a larger bit-width |
| 110 | `0x671f68` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4)` | P-code operation |
| 111 | `0x671f6c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x52a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 112 | `0x671f70` | **FLOAT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100001ee, 4)` | Floating-point addition |
| 113 | `0x671f74` | **FLOAT_SUB** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100001ee, 4)` | Floating-point subtraction |
| 114 | `0x671f78` | **FLOAT_ADD** | `(unique, 0x100001f2, 4)` | `(register, 0x50c0, 4), (unique, 0x10000250, 4)` | Floating-point addition |
| 115 | `0x671f7c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x10000250, 4)` | Floating-point subtraction |
| 116 | `0x671f80` | **FLOAT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x10000300, 4), (unique, 0x10000168, 4)` | Floating-point addition |
| 117 | `0x671f84` | **FLOAT_SUB** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4), (unique, 0x10000300, 4)` | Floating-point subtraction |
| 118 | `0x671f88` | **FLOAT_ADD** | `(unique, 0x10000304, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point addition |
| 119 | `0x671f8c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 120 | `0x671f90` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50c0, 4), (const, 0x3fb504f3, 4)` | Floating-point multiplication |
| 121 | `0x671f90` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (unique, 0x100001f2, 4)` | Floating-point subtraction |
| 122 | `0x671f94` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(unique, 0x100002aa, 4), (unique, 0x100001f2, 4)` | Floating-point addition |
| 123 | `0x671f98` | **FLOAT_SUB** | `(unique, 0x100001f6, 4)` | `(unique, 0x100002aa, 4), (unique, 0x100001f2, 4)` | Floating-point subtraction |
| 124 | `0x671f9c` | **FLOAT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x10000254, 4), (unique, 0x10000304, 4)` | Floating-point addition |
| 125 | `0x671fa0` | **FLOAT_SUB** | `(unique, 0x10000258, 4)` | `(unique, 0x10000304, 4), (unique, 0x10000254, 4)` | Floating-point subtraction |
| 126 | `0x671fa4` | **FLOAT_ADD** | `(unique, 0x10000308, 4)` | `(unique, 0x100000a8, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 127 | `0x671fa8` | **FLOAT_SUB** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a8, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 128 | `0x671fac` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x1000016c, 4), (register, 0x5200, 4)` | Floating-point addition |
| 129 | `0x671fb0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3fec835e, 4)` | Floating-point multiplication |
| 130 | `0x671fb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000016c, 4), (const, 0xc0273d75, 4)` | Floating-point multiplication |
| 131 | `0x671fb4` | **FLOAT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x671fb8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (const, 0x3f8a8bd4, 4)` | Floating-point multiplication |
| 133 | `0x671fb8` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 134 | `0x671fbc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5260, 4), (unique, 0x100002ae, 4)` | Floating-point addition |
| 135 | `0x671fc0` | **FLOAT_SUB** | `(unique, 0x10000174, 4)` | `(unique, 0x10000170, 4), (unique, 0x100002ae, 4)` | Floating-point subtraction |
| 136 | `0x671fc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 137 | `0x671fc8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000258, 4), (const, 0x3fb504f3, 4)` | Floating-point multiplication |
| 138 | `0x671fc8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (unique, 0x10000174, 4)` | Floating-point subtraction |
| 139 | `0x671fcc` | **FLOAT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000308, 4), (unique, 0x10000174, 4)` | Floating-point addition |
| 140 | `0x671fd0` | **FLOAT_SUB** | `(unique, 0x10000178, 4)` | `(unique, 0x10000308, 4), (unique, 0x10000174, 4)` | Floating-point subtraction |
| 141 | `0x671fd4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 142 | `0x671fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000178, 4)` | Store value to memory address |
| 143 | `0x671fd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x671fdc` | **FLOAT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x100000ac, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 145 | `0x671fe0` | **FLOAT_SUB** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000ac, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 146 | `0x671fe4` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x100002ae, 4)` | Floating-point subtraction |
| 147 | `0x671fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000017c, 4)` | Store value to memory address |
| 148 | `0x671fe8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x671fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000b0, 4)` | Store value to memory address |
| 150 | `0x671fec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x671ff0` | **FLOAT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x100001f6, 4), (register, 0x5200, 4)` | Floating-point addition |
| 152 | `0x671ff4` | **FLOAT_SUB** | `(unique, 0x100000b4, 4)` | `(unique, 0x100001f6, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 153 | `0x671ff8` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x18, 8)` | Direct copy/assignment of a value |
| 154 | `0x671ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4)` | Store value to memory address |
| 155 | `0x671ffc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x38, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x672000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000025c, 4)` | Store value to memory address |
| 157 | `0x672000` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x672004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000180, 4)` | Store value to memory address |
| 159 | `0x672004` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x672008` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0xffffffff, 4)` | Integer addition |
| 161 | `0x672008` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x672008` | **MULTIEQUAL** | `(unique, 0x1000034e, 4)` | `(unique, 0x100000b4, 4), (unique, 0x10000098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x67200c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x1000034e, 4)` | Store value to memory address |
| 164 | `0x67200c` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4050, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x672010` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x672014` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x67201c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x672020` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 169 | `0x672020` | **CBRANCH** | `` | `(ram, 0x671e9c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 170 | `0x672024` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 171 | `0x67202c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4020, 4)` | Zero-extend integer to a larger bit-width |
| 172 | `0x672034` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x672034` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x672034` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000518, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x672038` | **LOAD** | `(unique, 0x100000b8, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 176 | `0x672038` | **LOAD** | `(unique, 0x10000184, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 177 | `0x672038` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x672038` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x672038` | **INT_ADD** | `(unique, 0x100006f0, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 180 | `0x672038` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000620, 8), (unique, 0x100006f0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x672038` | **INT_ADD** | `(unique, 0x10000700, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Integer addition |
| 182 | `0x672038` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000640, 8), (unique, 0x10000700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x67203c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 184 | `0x67203c` | **LOAD** | `(unique, 0x100001fa, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 185 | `0x67203c` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x67203c` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x67203c` | **INT_ADD** | `(unique, 0x10000710, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 188 | `0x67203c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000660, 8), (unique, 0x10000710, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x67203c` | **INT_ADD** | `(unique, 0x10000720, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 190 | `0x67203c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000680, 8), (unique, 0x10000720, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x672040` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 192 | `0x672040` | **LOAD** | `(unique, 0x10000260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 193 | `0x672040` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x672040` | **INT_ADD** | `(unique, 0x10000730, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 195 | `0x672040` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006a0, 8), (unique, 0x10000730, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x672044` | **LOAD** | `(unique, 0x100002b2, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 197 | `0x672044` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 198 | `0x672044` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x672044` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x672044` | **INT_ADD** | `(unique, 0x10000740, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Integer addition |
| 201 | `0x672044` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100006c0, 8), (unique, 0x10000740, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x672044` | **INT_ADD** | `(unique, 0x10000750, 8)` | `(register, 0x4048, 8), (const, 0x7, 8)` | Integer addition |
| 203 | `0x672044` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006e0, 8), (unique, 0x10000750, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x672048` | **INT_ADD** | `(unique, 0x10000768, 8)` | `(unique, 0x10000760, 8), (register, 0x4048, 8)` | Integer addition |
| 205 | `0x672048` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 206 | `0x672048` | **CAST** | `(unique, 0x10000760, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 207 | `0x672048` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000768, 8)` | Type cast without changing bit representation |
| 208 | `0x67204c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 209 | `0x672050` | **FLOAT_ADD** | `(unique, 0x1000030c, 4)` | `(register, 0x5200, 4), (unique, 0x100000b8, 4)` | Floating-point addition |
| 210 | `0x672054` | **FLOAT_SUB** | `(unique, 0x100000bc, 4)` | `(register, 0x5200, 4), (unique, 0x100000b8, 4)` | Floating-point subtraction |
| 211 | `0x672058` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (unique, 0x100002b2, 4)` | Floating-point addition |
| 212 | `0x67205c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x100002b2, 4)` | Floating-point subtraction |
| 213 | `0x672060` | **FLOAT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x10000184, 4), (unique, 0x100001fa, 4)` | Floating-point addition |
| 214 | `0x672064` | **FLOAT_SUB** | `(unique, 0x10000188, 4)` | `(unique, 0x10000184, 4), (unique, 0x100001fa, 4)` | Floating-point subtraction |
| 215 | `0x672068` | **FLOAT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x10000260, 4), (register, 0x5260, 4)` | Floating-point addition |
| 216 | `0x67206c` | **FLOAT_SUB** | `(unique, 0x10000264, 4)` | `(unique, 0x10000260, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 217 | `0x672070` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(unique, 0x1000030c, 4), (register, 0x5200, 4)` | Floating-point addition |
| 218 | `0x672074` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(unique, 0x100002b6, 4), (unique, 0x100001fe, 4)` | Floating-point addition |
| 219 | `0x672078` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5260, 4), (register, 0x52a0, 4)` | Floating-point addition |
| 220 | `0x67207c` | **INT_ADD** | `(unique, 0x10000770, 8)` | `(register, 0x4068, 8), (register, 0x4050, 8)` | Integer addition |
| 221 | `0x67207c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000770, 8)` | Type cast without changing bit representation |
| 222 | `0x672080` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x52c0, 4)` | P-code operation |
| 223 | `0x672084` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x4, 4)` | Integer addition |
| 224 | `0x672088` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 225 | `0x672088` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 226 | `0x67208c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 227 | `0x67208c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x100004d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x67208c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 229 | `0x67208c` | **INT_ADD** | `(unique, 0x100004d0, 8)` | `(unique, 0xab00, 8), (const, 0x80, 8)` | Integer addition |
| 230 | `0x672090` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 231 | `0x672094` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5260, 4)` | P-code operation |
| 232 | `0x672098` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(unique, 0x10000188, 4), (unique, 0x10000264, 4)` | Floating-point addition |
| 233 | `0x67209c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x4, 4)` | Integer addition |
| 234 | `0x6720a0` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (const, 0x3fec835e, 4)` | Floating-point multiplication |
| 235 | `0x6720a4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 236 | `0x6720a4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 237 | `0x6720a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 238 | `0x6720ac` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50c0, 4), (const, 0x3fb504f3, 4)` | Floating-point multiplication |
| 239 | `0x6720ac` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 240 | `0x6720b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000188, 4), (const, 0xc0273d75, 4)` | Floating-point multiplication |
| 241 | `0x6720b0` | **FLOAT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 242 | `0x6720b4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 243 | `0x6720b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x100004d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x6720b4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 245 | `0x6720b4` | **INT_ADD** | `(unique, 0x100004d8, 8)` | `(unique, 0xab00, 8), (const, 0x80, 8)` | Integer addition |
| 246 | `0x6720b8` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(unique, 0x100000bc, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 247 | `0x6720bc` | **FLOAT_SUB** | `(unique, 0x10000190, 4)` | `(unique, 0x1000018c, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 248 | `0x6720c0` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5260, 4), (unique, 0x10000190, 4)` | Floating-point addition |
| 249 | `0x6720c4` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x52a0, 4)` | P-code operation |
| 250 | `0x6720c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x6720c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 252 | `0x6720cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x4, 4)` | Integer addition |
| 253 | `0x6720d0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 254 | `0x6720d0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 255 | `0x6720d4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 256 | `0x6720d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x100004e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x6720d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 258 | `0x6720d4` | **INT_ADD** | `(unique, 0x100004e0, 8)` | `(unique, 0xab00, 8), (const, 0x80, 8)` | Integer addition |
| 259 | `0x6720d8` | **FLOAT_SUB** | `(unique, 0x10000202, 4)` | `(unique, 0x100001fe, 4), (unique, 0x100002b6, 4)` | Floating-point subtraction |
| 260 | `0x6720dc` | **FLOAT_SUB** | `(unique, 0x100002ba, 4)` | `(register, 0x5260, 4), (unique, 0x10000190, 4)` | Floating-point subtraction |
| 261 | `0x6720e0` | **FLOAT_SUB** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 262 | `0x6720e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x6720e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 264 | `0x6720e8` | **TRUNC** | `(register, 0x4068, 4)` | `(unique, 0x100002ba, 4)` | P-code operation |
| 265 | `0x6720ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x4, 4)` | Integer addition |
| 266 | `0x6720f0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 267 | `0x6720f0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 268 | `0x6720f4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 269 | `0x6720f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x100004e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x6720f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 271 | `0x6720f4` | **INT_ADD** | `(unique, 0x100004e8, 8)` | `(unique, 0xab00, 8), (const, 0x80, 8)` | Integer addition |
| 272 | `0x6720f8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000202, 4), (const, 0x3fb504f3, 4)` | Floating-point multiplication |
| 273 | `0x6720f8` | **FLOAT_SUB** | `(unique, 0x10000194, 4)` | `(unique, 0x199c00, 4), (unique, 0x10000190, 4)` | Floating-point subtraction |
| 274 | `0x6720fc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x100000c0, 4), (unique, 0x10000194, 4)` | Floating-point addition |
| 275 | `0x672100` | **FLOAT_SUB** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c0, 4), (unique, 0x10000194, 4)` | Floating-point subtraction |
| 276 | `0x672104` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x672104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 278 | `0x672108` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 279 | `0x67210c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x4, 4)` | Integer addition |
| 280 | `0x672110` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x672110` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 282 | `0x672114` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 283 | `0x672114` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x100004f0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x672114` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 285 | `0x672114` | **INT_ADD** | `(unique, 0x100004f0, 8)` | `(unique, 0xab00, 8), (const, 0x80, 8)` | Integer addition |
| 286 | `0x672118` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x1000030c, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 287 | `0x67211c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 288 | `0x672120` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x672120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 290 | `0x672124` | **TRUNC** | `(register, 0x4068, 4)` | `(unique, 0x100000c4, 4)` | P-code operation |
| 291 | `0x672128` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x4, 4)` | Integer addition |
| 292 | `0x67212c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 293 | `0x67212c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 294 | `0x672130` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 295 | `0x672130` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x100004f8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x672130` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 297 | `0x672130` | **INT_ADD** | `(unique, 0x100004f8, 8)` | `(unique, 0xab00, 8), (const, 0x80, 8)` | Integer addition |
| 298 | `0x672134` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000264, 4), (const, 0x3f8a8bd4, 4)` | Floating-point multiplication |
| 299 | `0x672134` | **FLOAT_SUB** | `(unique, 0x100000c8, 4)` | `(unique, 0x199c00, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 300 | `0x672138` | **FLOAT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4), (unique, 0x10000194, 4)` | Floating-point addition |
| 301 | `0x67213c` | **FLOAT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x50c0, 4), (unique, 0x100000cc, 4)` | Floating-point addition |
| 302 | `0x672140` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x672140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 304 | `0x672144` | **TRUNC** | `(register, 0x4068, 4)` | `(unique, 0x10000198, 4)` | P-code operation |
| 305 | `0x672148` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x4, 4)` | Integer addition |
| 306 | `0x67214c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 307 | `0x67214c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 308 | `0x672150` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 309 | `0x672150` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x10000500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x672150` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 311 | `0x672150` | **INT_ADD** | `(unique, 0x10000500, 8)` | `(unique, 0xab00, 8), (const, 0x80, 8)` | Integer addition |
| 312 | `0x672154` | **FLOAT_SUB** | `(unique, 0x100000d0, 4)` | `(register, 0x50c0, 4), (unique, 0x100000cc, 4)` | Floating-point subtraction |
| 313 | `0x672158` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x672158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 315 | `0x67215c` | **TRUNC** | `(register, 0x4068, 4)` | `(unique, 0x100000d0, 4)` | P-code operation |
| 316 | `0x672160` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x4, 4)` | Integer addition |
| 317 | `0x672164` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 318 | `0x672164` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 319 | `0x672168` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 320 | `0x672168` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x10000508, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x672168` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 322 | `0x672168` | **INT_ADD** | `(unique, 0x10000508, 8)` | `(unique, 0xab00, 8), (const, 0x80, 8)` | Integer addition |
| 323 | `0x67216c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x67216c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 325 | `0x672170` | **CBRANCH** | `` | `(ram, 0x672034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 326 | `0x67217c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar1 | (unique, 0xe300, 8) | ? | — | 571 | 1993 | 1422 |
| cinfo | (register, 0x4000, 8) | ? | — | 1872 | 1872 | 0 |
| fVar3 | (unique, 0x10000098, 4) | ? | — | 994 | 1827 | 833 |
| fVar3 | (unique, 0x100000a8, 4) | ? | — | 299 | 365 | 66 |
| fVar3 | (unique, 0x100000ac, 4) | ? | — | 365 | 428 | 63 |
| fVar3 | (unique, 0x100000b4, 4) | ? | — | 447 | 1827 | 1380 |
| fVar3 | (unique, 0x100000bc, 4) | ? | — | 584 | 764 | 180 |
| fVar3 | (unique, 0x100000c0, 4) | ? | — | 764 | 806 | 42 |
| fVar3 | (unique, 0x1000034e, 4) | ? | — | 465 | 1827 | 1362 |
| pJVar2 | (unique, 0x24100, 8) | ? | — | 698 | 1994 | 1296 |
| coef_block | (register, 0x4010, 8) | ? | — | 1874 | 1874 | 0 |
| fVar5 | (unique, 0x10000194, 4) | ? | — | 796 | 884 | 88 |
| fVar5 | (unique, 0x100001f2, 4) | ? | — | 304 | 345 | 41 |
| fVar5 | (unique, 0x100001fe, 4) | ? | — | 609 | 754 | 145 |
| fVar5 | (unique, 0x100002ae, 4) | ? | — | 350 | 433 | 83 |
| compptr | (register, 0x4008, 8) | ? | — | 1873 | 1873 | 0 |
| fVar4 | (unique, 0x100000cc, 4) | ? | — | 884 | 920 | 36 |
| fVar4 | (unique, 0x1000016c, 4) | ? | — | 319 | 380 | 61 |
| fVar4 | (unique, 0x10000174, 4) | ? | — | 393 | 411 | 18 |
| fVar4 | (unique, 0x10000188, 4) | ? | — | 604 | 705 | 101 |
| fVar4 | (unique, 0x10000190, 4) | ? | — | 718 | 796 | 78 |
| lVar7 | (unique, 0x100006f0, 8) | ? | — | 1978 | 1979 | 1 |
| output_col | (register, 0x4020, 4) | ? | — | 509 | 509 | 0 |
| fVar6 | (unique, 0x100001f6, 4) | ? | — | 345 | 447 | 102 |
| fVar6 | (unique, 0x10000264, 4) | ? | — | 614 | 878 | 264 |
| fVar6 | (unique, 0x100002aa, 4) | ? | — | 294 | 345 | 51 |
| output_buf | (register, 0x4018, 8) | ? | — | 1992 | 1992 | 0 |
| lVar9 | (unique, 0x10000720, 8) | ? | — | 1984 | 1985 | 1 |
| lVar8 | (unique, 0x10000700, 8) | ? | — | 1980 | 1981 | 1 |
| fVar26 | (register, 0x52c0, 4) | ? | — | 683 | 879 | 196 |
| lVar11 | (unique, 0x10000750, 8) | ? | — | 1990 | 1991 | 1 |
| lVar10 | (unique, 0x10000730, 8) | ? | — | 1986 | 1987 | 1 |
| pfVar13 | (unique, 0x23700, 8) | ? | — | 1131 | 1908 | 777 |
| pfVar13 | (register, 0x4048, 8) | ? | — | 95 | 1908 | 1813 |
| pfVar13 | (register, 0x4048, 8) | ? | — | 16 | 1131 | 1115 |
| pJVar12 | (register, 0x4040, 8) | ? | — | 14 | 948 | 934 |
| psVar15 | (unique, 0x23700, 8) | ? | — | 1133 | 1874 | 741 |
| psVar15 | (unique, 0x23700, 8) | ? | — | 1133 | 1909 | 776 |
| psVar15 | (register, 0x4058, 8) | ? | — | 61 | 1909 | 1848 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 575 | 1130 | 555 |
| lVar17 | (register, 0x4048, 8) | ? | — | 570 | 1990 | 1420 |
| lVar17 | (register, 0x4048, 8) | ? | — | 501 | 1130 | 629 |
| lVar17 | (register, 0x4068, 8) | ? | — | 1207 | 1906 | 699 |
| lVar17 | (register, 0x4068, 8) | ? | — | 454 | 1207 | 753 |
| lVar17 | (register, 0x4068, 8) | ? | — | 981 | 1207 | 226 |
| iVar16 | (unique, 0x78c00, 4) | ? | — | 461 | 1759 | 1298 |
| iVar16 | (register, 0x4060, 4) | ? | — | 461 | 1759 | 1298 |
| iVar16 | (register, 0x4060, 4) | ? | — | 1759 | 1760 | 1 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 335 | 365 | 30 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 375 | 383 | 8 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 532 | 594 | 62 |
| fVar19 | (register, 0x5260, 4) | ? | — | 713 | 759 | 46 |
| sVar18 | (unique, 0x4d600, 2) | ? | — | 49 | 1866 | 1817 |
| sVar18 | (register, 0x4070, 2) | ? | — | 119 | 1866 | 1747 |
| sVar18 | (register, 0x4070, 2) | ? | — | 1866 | 1867 | 1 |
| fVar21 | (unique, 0x10000308, 4) | ? | — | 360 | 411 | 51 |
| fVar21 | (unique, 0x1000030c, 4) | ? | — | 579 | 837 | 258 |
| fVar21 | (register, 0x50c0, 4) | ? | — | 837 | 920 | 83 |
| fVar20 | (unique, 0x10000254, 4) | ? | — | 314 | 355 | 41 |
| fVar20 | (unique, 0x100002b2, 4) | ? | — | 556 | 594 | 38 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 401 | 428 | 27 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 700 | 764 | 64 |
| fVar23 | (register, 0x5200, 4) | ? | — | 329 | 382 | 53 |
| fVar23 | (register, 0x5200, 4) | ? | — | 589 | 837 | 248 |
| fVar23 | (register, 0x5260, 4) | ? | — | 169 | 329 | 160 |
| fVar22 | (unique, 0x100002b6, 4) | ? | — | 599 | 754 | 155 |
| fVar22 | (unique, 0x10000304, 4) | ? | — | 324 | 355 | 31 |
| fVar22 | (register, 0x5200, 4) | ? | — | 416 | 447 | 31 |
| fVar25 | (register, 0x52a0, 4) | ? | — | 624 | 718 | 94 |
| fVar24 | (register, 0x5260, 4) | ? | — | 340 | 433 | 93 |
| fVar24 | (register, 0x5260, 4) | ? | — | 619 | 664 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| coef_block | typedef JCOEFPTR JCOEF * | 1 |
| compptr | jpeg_component_info * | 1 |
| output_col | typedef JDIMENSION uint | 1 |
| output_buf | typedef JSAMPARRAY JSAMPROW * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (unique, 0x1000034e, 4) | 0x672008 | STORE@0x67200c |
| pfVar13 | (register, 0x4048, 8) | 0x671e9c | LOAD@0x671e68, PTRADD@0x671edc, LOAD@0x671ee0, PTRADD@0x671eec, PTRADD@0x671ef4, PTRADD... |
| psVar15 | (register, 0x4058, 8) | 0x671e9c | PTRADD@0x671e9c, PTRADD@0x671ea0, PTRADD@0x671eac, LOAD@0x671eb4, PTRADD@0x671ebc, PTRA... |
| lVar17 | (register, 0x4048, 8) | 0x672034 | PTRADD@0x672034, INT_ADD@0x672038, INT_ADD@0x672038, INT_ADD@0x67203c, INT_ADD@0x67203c... |
| lVar17 | (register, 0x4068, 8) | 0x672008 | PTRADD@0x67200c |
| iVar16 | (register, 0x4060, 4) | 0x671e9c | INT_ADD@0x672008 |
| sVar18 | (register, 0x4070, 2) | 0x671ed8 | INT_SEXT@0x671ef0 |

### SSA Def-Use Graph

Nodes: 71 | Edges: 238

## Decompiler AST

Nodes: 669 | Edges: 668

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x671e24 | — |
| block_1 | BlockNode | B1 | 0x671e9c | — |
| block_2 | BlockNode | B2 | 0x671eac | — |
| block_3 | BlockNode | B3 | 0x671eb4 | — |
| block_4 | BlockNode | B4 | 0x671ebc | — |
| block_5 | BlockNode | B5 | 0x671ec4 | — |
| block_6 | BlockNode | B6 | 0x671ecc | — |
| block_7 | BlockNode | B7 | 0x671e64 | — |
| block_8 | BlockNode | B8 | 0x671ed4 | — |
| block_9 | BlockNode | B9 | 0x671ed8 | — |
| block_10 | BlockNode | B10 | 0x672008 | — |
| block_11 | BlockNode | B11 | 0x672024 | — |
| block_12 | BlockNode | B12 | 0x672034 | — |
| block_13 | BlockNode | B13 | 0x672174 | — |
| stmt_0 | StmtNode | assignment | 0x671e24 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x671e40 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x671e40 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x188, 8) | — | — |
| stmt_6 | StmtNode | load | 0x671e44 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x671e44 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x58, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x671e58 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x20, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x671e5c | 6 |
| expr_13 | ExprNode | (register, 0x4060, 4) (const, 0x9, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x671e60 | 7 |
| expr_15 | ExprNode | None (ram, 0x671e9c, 1) | — | — |
| stmt_16 | StmtNode | load | 0x671e64 | 8 |
| expr_17 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x671e64 | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffe0, 8), (c... | — | — |
| stmt_20 | StmtNode | load | 0x671e68 | 10 |
| expr_21 | ExprNode | (unique, 0x10000158, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x671e6c | 11 |
| expr_23 | ExprNode | (register, 0x4068, 8) (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x671e74 | 12 |
| expr_25 | ExprNode | (unique, 0x10000094, 4) (unique, 0x10000054, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x671e74 | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 4) (register, 0x5080, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x671e78 | 14 |
| expr_29 | ExprNode | (unique, 0x10000098, 4) (unique, 0x10000158, 4), (unique, 0x10000094, 4) | — | — |
| stmt_30 | StmtNode | store | 0x671e7c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x10000098, 4) | — | — |
| stmt_32 | StmtNode | store | 0x671e80 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x671e80 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | store | 0x671e84 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x671e84 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x671e88 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x671e88 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x671e8c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x671e8c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x20, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x671e90 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x671e90 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x28, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x671e94 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x671e94 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x30, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x671e98 | 28 |
| expr_57 | ExprNode | None (ram, 0x672008, 1) | — | — |
| stmt_58 | StmtNode | load | 0x671e9c | 29 |
| expr_59 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x671e9c | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x671e9c | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x671e9c | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x671e9c | 33 |
| expr_67 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x78c00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x671e9c | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffe8, 8), (c... | — | — |
| stmt_70 | StmtNode | load | 0x671ea0 | 35 |
| expr_71 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x671ea0 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_74 | StmtNode | assignment | 0x671ea8 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000038c, 1), (unique, 0x1000038d, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x671ea8 | 38 |
| expr_77 | ExprNode | None (ram, 0x671ed8, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x671ea8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000038c, 1) (unique, 0x4d600, 2), (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x671ea8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000038d, 1) (unique, 0x4d600, 2), (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | load | 0x671eac | 41 |
| expr_83 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x671eac | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_86 | StmtNode | assignment | 0x671eb0 | 43 |
| expr_87 | ExprNode | (unique, 0x31300, 1) (unique, 0x4d600, 2), (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | branch | 0x671eb0 | 44 |
| expr_89 | ExprNode | None (ram, 0x671ed4, 1), (unique, 0x31300, 1) | — | — |
| stmt_90 | StmtNode | load | 0x671eb4 | 45 |
| expr_91 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x671eb8 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x671eb8 | 47 |
| expr_95 | ExprNode | None (ram, 0x671ed4, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | load | 0x671ebc | 48 |
| expr_97 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x671ebc | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x671ec0 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x671ec0 | 51 |
| expr_103 | ExprNode | None (ram, 0x671ed4, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | load | 0x671ec4 | 52 |
| expr_105 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x671ec4 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x10, 8), (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x671ec8 | 54 |
| expr_109 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x671ec8 | 55 |
| expr_111 | ExprNode | None (ram, 0x671ed4, 1), (unique, 0x31300, 1) | — | — |
| stmt_112 | StmtNode | load | 0x671ecc | 56 |
| expr_113 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x671ecc | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x18, 8), (const, 0x2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x671ed0 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x671ed0 | 59 |
| expr_119 | ExprNode | None (ram, 0x671e64, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x671ed4 | 60 |
| expr_121 | ExprNode | (register, 0x4070, 2) (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | load | 0x671ed8 | 61 |
| expr_123 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x671ed8 | 62 |
| expr_125 | ExprNode | (register, 0x4070, 2) (unique, 0x4d600, 2), (register, 0x4070, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x671ed8 | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffe0, 8), (c... | — | — |
| stmt_128 | StmtNode | load | 0x671edc | 64 |
| expr_129 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x671edc | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | load | 0x671ee0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000015c, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_134 | StmtNode | load | 0x671ee4 | 67 |
| expr_135 | ExprNode | (register, 0x50e0, 2) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_136 | StmtNode | load | 0x671ee8 | 68 |
| expr_137 | ExprNode | (register, 0x5220, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x671ee8 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x10, 8), (const, 0x2, 8) | — | — |
| stmt_140 | StmtNode | load | 0x671eec | 70 |
| expr_141 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x671eec | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x671ef0 | 72 |
| expr_145 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4070, 2) | — | — |
| stmt_146 | StmtNode | load | 0x671ef4 | 73 |
| expr_147 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x671ef4 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x20, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x671ef8 | 75 |
| expr_151 | ExprNode | (unique, 0x100002a6, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x671ef8 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x671efc | 77 |
| expr_155 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4d600, 2) | — | — |
| stmt_156 | StmtNode | load | 0x671f00 | 78 |
| expr_157 | ExprNode | (register, 0x5280, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x671f00 | 79 |
| expr_159 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_160 | StmtNode | assignment | 0x671f04 | 80 |
| expr_161 | ExprNode | (register, 0x52a0, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x671f0c | 81 |
| expr_163 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x52a0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x671f10 | 82 |
| expr_165 | ExprNode | (register, 0x52a0, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x671f14 | 83 |
| expr_167 | ExprNode | (unique, 0x100000a0, 4) (unique, 0x10000000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x671f14 | 84 |
| expr_169 | ExprNode | (unique, 0x10000000, 4) (register, 0x5080, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x671f18 | 85 |
| expr_171 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x52a0, 4) | — | — |
| stmt_172 | StmtNode | load | 0x671f1c | 86 |
| expr_173 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x671f1c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x671f20 | 88 |
| expr_177 | ExprNode | (unique, 0x100000a4, 4) (unique, 0x1000015c, 4), (unique, 0x100000a0, 4) | — | — |
| stmt_178 | StmtNode | load | 0x671f24 | 89 |
| expr_179 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x671f24 | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x671f30 | 91 |
| expr_183 | ExprNode | (unique, 0x100001ea, 4) (unique, 0x100001a2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x671f30 | 92 |
| expr_185 | ExprNode | (unique, 0x100001a2, 4) (register, 0x50e0, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x671f34 | 93 |
| expr_187 | ExprNode | (unique, 0x1000024c, 4) (unique, 0x1000020c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x671f34 | 94 |
| expr_189 | ExprNode | (unique, 0x1000020c, 4) (register, 0x5220, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x671f38 | 95 |
| expr_191 | ExprNode | (unique, 0x100001ee, 4) (register, 0x5200, 4), (unique, 0x100001ea, 4) | — | — |
| stmt_192 | StmtNode | load | 0x671f3c | 96 |
| expr_193 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x671f3c | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x28, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x671f40 | 98 |
| expr_197 | ExprNode | (unique, 0x10000250, 4) (unique, 0x100002a6, 4), (unique, 0x1000024c, 4) | — | — |
| stmt_198 | StmtNode | load | 0x671f44 | 99 |
| expr_199 | ExprNode | (register, 0x5240, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x671f44 | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x18, 8), (const, 0x2, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x671f4c | 101 |
| expr_203 | ExprNode | (unique, 0x100002fc, 4) (unique, 0x100002c4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x671f4c | 102 |
| expr_205 | ExprNode | (unique, 0x100002c4, 4) (register, 0x5280, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x671f50 | 103 |
| expr_207 | ExprNode | (unique, 0x10000300, 4) (register, 0x52a0, 4), (unique, 0x100002fc, 4) | — | — |
| stmt_208 | StmtNode | load | 0x671f54 | 104 |
| expr_209 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x671f54 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x671f5c | 106 |
| expr_213 | ExprNode | (unique, 0x10000164, 4) (unique, 0x100000e4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x671f5c | 107 |
| expr_215 | ExprNode | (unique, 0x100000e4, 4) (register, 0x50a0, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x671f60 | 108 |
| expr_217 | ExprNode | (unique, 0x10000168, 4) (register, 0x5200, 4), (unique, 0x10000164, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x671f64 | 109 |
| expr_219 | ExprNode | (register, 0x5200, 4) (register, 0x5240, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x671f68 | 110 |
| expr_221 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x671f6c | 111 |
| expr_223 | ExprNode | (register, 0x5200, 4) (register, 0x52a0, 4), (register, 0x5200, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x671f70 | 112 |
| expr_225 | ExprNode | (unique, 0x100002aa, 4) (unique, 0x100000a4, 4), (unique, 0x100001ee, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x671f74 | 113 |
| expr_227 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x100000a4, 4), (unique, 0x100001ee, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x671f78 | 114 |
| expr_229 | ExprNode | (unique, 0x100001f2, 4) (register, 0x50c0, 4), (unique, 0x10000250, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x671f7c | 115 |
| expr_231 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x10000250, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x671f80 | 116 |
| expr_233 | ExprNode | (unique, 0x10000254, 4) (unique, 0x10000300, 4), (unique, 0x10000168, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x671f84 | 117 |
| expr_235 | ExprNode | (unique, 0x1000016c, 4) (unique, 0x10000168, 4), (unique, 0x10000300, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x671f88 | 118 |
| expr_237 | ExprNode | (unique, 0x10000304, 4) (register, 0x5260, 4), (register, 0x5200, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x671f8c | 119 |
| expr_239 | ExprNode | (register, 0x5200, 4) (register, 0x5260, 4), (register, 0x5200, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x671f90 | 120 |
| expr_241 | ExprNode | (unique, 0x199c00, 4) (register, 0x50c0, 4), (const, 0x3fb504f3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x671f90 | 121 |
| expr_243 | ExprNode | (register, 0x50c0, 4) (unique, 0x199c00, 4), (unique, 0x100001f2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x671f94 | 122 |
| expr_245 | ExprNode | (register, 0x5260, 4) (unique, 0x100002aa, 4), (unique, 0x100001f2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x671f98 | 123 |
| expr_247 | ExprNode | (unique, 0x100001f6, 4) (unique, 0x100002aa, 4), (unique, 0x100001f2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x671f9c | 124 |
| expr_249 | ExprNode | (unique, 0x100002ae, 4) (unique, 0x10000254, 4), (unique, 0x10000304, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x671fa0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000258, 4) (unique, 0x10000304, 4), (unique, 0x10000254, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x671fa4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000308, 4) (unique, 0x100000a8, 4), (register, 0x50c0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x671fa8 | 127 |
| expr_255 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x100000a8, 4), (register, 0x50c0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x671fac | 128 |
| expr_257 | ExprNode | (register, 0x50c0, 4) (unique, 0x1000016c, 4), (register, 0x5200, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x671fb0 | 129 |
| expr_259 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3fec835e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x671fb4 | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000016c, 4), (const, 0xc0273d75, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x671fb4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000170, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x671fb8 | 132 |
| expr_265 | ExprNode | (unique, 0x199c00, 4) (register, 0x5200, 4), (const, 0x3f8a8bd4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x671fb8 | 133 |
| expr_267 | ExprNode | (register, 0x5200, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x671fbc | 134 |
| expr_269 | ExprNode | (register, 0x50c0, 4) (register, 0x5260, 4), (unique, 0x100002ae, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x671fc0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000174, 4) (unique, 0x10000170, 4), (unique, 0x100002ae, 4) | — | — |
| stmt_272 | StmtNode | store | 0x671fc4 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x50c0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x671fc8 | 137 |
| expr_275 | ExprNode | (unique, 0x199c00, 4) (unique, 0x10000258, 4), (const, 0x3fb504f3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x671fc8 | 138 |
| expr_277 | ExprNode | (register, 0x50c0, 4) (unique, 0x199c00, 4), (unique, 0x10000174, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x671fcc | 139 |
| expr_279 | ExprNode | (unique, 0x1000025c, 4) (unique, 0x10000308, 4), (unique, 0x10000174, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x671fd0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000178, 4) (unique, 0x10000308, 4), (unique, 0x10000174, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x671fd4 | 141 |
| expr_283 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_284 | StmtNode | store | 0x671fd8 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000178, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x671fd8 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x30, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x671fdc | 144 |
| expr_289 | ExprNode | (unique, 0x1000017c, 4) (unique, 0x100000ac, 4), (register, 0x50c0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x671fe0 | 145 |
| expr_291 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x100000ac, 4), (register, 0x50c0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x671fe4 | 146 |
| expr_293 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x100002ae, 4) | — | — |
| stmt_294 | StmtNode | store | 0x671fe8 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000017c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x671fe8 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | store | 0x671fec | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000b0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x671fec | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x28, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x671ff0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000180, 4) (unique, 0x100001f6, 4), (register, 0x5200, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x671ff4 | 152 |
| expr_305 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x100001f6, 4), (register, 0x5200, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x671ff8 | 153 |
| expr_307 | ExprNode | (register, 0x4068, 8) (const, 0x18, 8) | — | — |
| stmt_308 | StmtNode | store | 0x671ffc | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x671ffc | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x38, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | store | 0x672000 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000025c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x672000 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | store | 0x672004 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000180, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x672004 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x20, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x672008 | 160 |
| expr_321 | ExprNode | (unique, 0x78c00, 4) (register, 0x4060, 4), (const, 0xffffffff, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x672008 | 161 |
| expr_323 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x672008 | 162 |
| expr_325 | ExprNode | (unique, 0x1000034e, 4) (unique, 0x100000b4, 4), (unique, 0x10000098, 4) | — | — |
| stmt_326 | StmtNode | store | 0x67200c | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x1000034e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x67200c | 164 |
| expr_329 | ExprNode | (unique, 0x284300, 8) (register, 0x4050, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_330 | StmtNode | assignment | 0x672010 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x672014 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x67201c | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x672020 | 168 |
| expr_337 | ExprNode | (unique, 0x2800, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x672020 | 169 |
| expr_339 | ExprNode | None (ram, 0x671e9c, 1), (unique, 0x2800, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x672024 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x67202c | 171 |
| expr_343 | ExprNode | (register, 0x4050, 8) (register, 0x4020, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x672034 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x672034 | 173 |
| expr_347 | ExprNode | (unique, 0x10000518, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x672034 | 174 |
| expr_349 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000518, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_350 | StmtNode | load | 0x672038 | 175 |
| expr_351 | ExprNode | (unique, 0x100000b8, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_352 | StmtNode | load | 0x672038 | 176 |
| expr_353 | ExprNode | (unique, 0x10000184, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x672038 | 177 |
| expr_355 | ExprNode | (unique, 0x10000620, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x672038 | 178 |
| expr_357 | ExprNode | (unique, 0x10000640, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x672038 | 179 |
| expr_359 | ExprNode | (unique, 0x100006f0, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x672038 | 180 |
| expr_361 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000620, 8), (unique, 0x100006f0, 8), (const,... | — | — |
| stmt_362 | StmtNode | assignment | 0x672038 | 181 |
| expr_363 | ExprNode | (unique, 0x10000700, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x672038 | 182 |
| expr_365 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000640, 8), (unique, 0x10000700, 8), (cons... | — | — |
| stmt_366 | StmtNode | load | 0x67203c | 183 |
| expr_367 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_368 | StmtNode | load | 0x67203c | 184 |
| expr_369 | ExprNode | (unique, 0x100001fa, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x67203c | 185 |
| expr_371 | ExprNode | (unique, 0x10000660, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x67203c | 186 |
| expr_373 | ExprNode | (unique, 0x10000680, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x67203c | 187 |
| expr_375 | ExprNode | (unique, 0x10000710, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x67203c | 188 |
| expr_377 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000660, 8), (unique, 0x10000710, 8), (const,... | — | — |
| stmt_378 | StmtNode | assignment | 0x67203c | 189 |
| expr_379 | ExprNode | (unique, 0x10000720, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x67203c | 190 |
| expr_381 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000680, 8), (unique, 0x10000720, 8), (cons... | — | — |
| stmt_382 | StmtNode | load | 0x672040 | 191 |
| expr_383 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_384 | StmtNode | load | 0x672040 | 192 |
| expr_385 | ExprNode | (unique, 0x10000260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x672040 | 193 |
| expr_387 | ExprNode | (unique, 0x100006a0, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x672040 | 194 |
| expr_389 | ExprNode | (unique, 0x10000730, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x672040 | 195 |
| expr_391 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006a0, 8), (unique, 0x10000730, 8), (cons... | — | — |
| stmt_392 | StmtNode | load | 0x672044 | 196 |
| expr_393 | ExprNode | (unique, 0x100002b2, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_394 | StmtNode | load | 0x672044 | 197 |
| expr_395 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x672044 | 198 |
| expr_397 | ExprNode | (unique, 0x100006c0, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x672044 | 199 |
| expr_399 | ExprNode | (unique, 0x100006e0, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x672044 | 200 |
| expr_401 | ExprNode | (unique, 0x10000740, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x672044 | 201 |
| expr_403 | ExprNode | (unique, 0xef00, 8) (unique, 0x100006c0, 8), (unique, 0x10000740, 8), (const,... | — | — |
| stmt_404 | StmtNode | assignment | 0x672044 | 202 |
| expr_405 | ExprNode | (unique, 0x10000750, 8) (register, 0x4048, 8), (const, 0x7, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x672044 | 203 |
| expr_407 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006e0, 8), (unique, 0x10000750, 8), (cons... | — | — |
| stmt_408 | StmtNode | assignment | 0x672048 | 204 |
| expr_409 | ExprNode | (unique, 0x10000768, 8) (unique, 0x10000760, 8), (register, 0x4048, 8) | — | — |
| stmt_410 | StmtNode | load | 0x672048 | 205 |
| expr_411 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x672048 | 206 |
| expr_413 | ExprNode | (unique, 0x10000760, 8) (register, 0x4018, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x672048 | 207 |
| expr_415 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000768, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x67204c | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x672050 | 209 |
| expr_419 | ExprNode | (unique, 0x1000030c, 4) (register, 0x5200, 4), (unique, 0x100000b8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x672054 | 210 |
| expr_421 | ExprNode | (unique, 0x100000bc, 4) (register, 0x5200, 4), (unique, 0x100000b8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x672058 | 211 |
| expr_423 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4), (unique, 0x100002b2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x67205c | 212 |
| expr_425 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x100002b2, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x672060 | 213 |
| expr_427 | ExprNode | (unique, 0x100002b6, 4) (unique, 0x10000184, 4), (unique, 0x100001fa, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x672064 | 214 |
| expr_429 | ExprNode | (unique, 0x10000188, 4) (unique, 0x10000184, 4), (unique, 0x100001fa, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x672068 | 215 |
| expr_431 | ExprNode | (unique, 0x100001fe, 4) (unique, 0x10000260, 4), (register, 0x5260, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x67206c | 216 |
| expr_433 | ExprNode | (unique, 0x10000264, 4) (unique, 0x10000260, 4), (register, 0x5260, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x672070 | 217 |
| expr_435 | ExprNode | (register, 0x5260, 4) (unique, 0x1000030c, 4), (register, 0x5200, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x672074 | 218 |
| expr_437 | ExprNode | (register, 0x52a0, 4) (unique, 0x100002b6, 4), (unique, 0x100001fe, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x672078 | 219 |
| expr_439 | ExprNode | (register, 0x52c0, 4) (register, 0x5260, 4), (register, 0x52a0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x67207c | 220 |
| expr_441 | ExprNode | (unique, 0x10000770, 8) (register, 0x4068, 8), (register, 0x4050, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x67207c | 221 |
| expr_443 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000770, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x672080 | 222 |
| expr_445 | ExprNode | (register, 0x4068, 4) (register, 0x52c0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x672084 | 223 |
| expr_447 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x672088 | 224 |
| expr_449 | ExprNode | (unique, 0x81900, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x672088 | 225 |
| expr_451 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3ff, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x67208c | 226 |
| expr_453 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x67208c | 227 |
| expr_455 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0x100004d0, 8), (const, 0... | — | — |
| stmt_456 | StmtNode | load | 0x67208c | 228 |
| expr_457 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x67208c | 229 |
| expr_459 | ExprNode | (unique, 0x100004d0, 8) (unique, 0xab00, 8), (const, 0x80, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x672090 | 230 |
| expr_461 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x52a0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x672094 | 231 |
| expr_463 | ExprNode | (register, 0x4070, 4) (register, 0x5260, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x672098 | 232 |
| expr_465 | ExprNode | (register, 0x52c0, 4) (unique, 0x10000188, 4), (unique, 0x10000264, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x67209c | 233 |
| expr_467 | ExprNode | (unique, 0x22f00, 4) (register, 0x4070, 4), (const, 0x4, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6720a0 | 234 |
| expr_469 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (const, 0x3fec835e, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6720a4 | 235 |
| expr_471 | ExprNode | (unique, 0x81900, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6720a4 | 236 |
| expr_473 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3ff, 4) | — | — |
| stmt_474 | StmtNode | store | 0x6720a8 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a300, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x6720ac | 238 |
| expr_477 | ExprNode | (unique, 0x199c00, 4) (register, 0x50c0, 4), (const, 0x3fb504f3, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x6720ac | 239 |
| expr_479 | ExprNode | (register, 0x50c0, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x6720b0 | 240 |
| expr_481 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000188, 4), (const, 0xc0273d75, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x6720b0 | 241 |
| expr_483 | ExprNode | (unique, 0x1000018c, 4) (register, 0x52c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x6720b4 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x671e24 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 1 | 0x671e40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x671e40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x188, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x188, 8) | inferred |
| 3 | 0x671e44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x671e44 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x58, 8) | inferred |
| 5 | 0x671e58 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x20, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x20, 8), (const, 0x2, 8) | inferred |
| 6 | 0x671e5c | (register, 0x4060, 4) = copy((const, 0x9, 4)) | (register, 0x4060, 4) | (const, 0x9, 4) | inferred |
| 7 | 0x671e60 | branch((ram, 0x671e9c, 1)) |  | (ram, 0x671e9c, 1) | inferred |
| 8 | 0x671e64 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 9 | 0x671e64 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffe0, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffe0, 8), (const, 0x2, 8) | inferred |
| 10 | 0x671e68 | (unique, 0x10000158, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000158, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 11 | 0x671e6c | (register, 0x4068, 8) = copy((const, 0x38, 8)) | (register, 0x4068, 8) | (const, 0x38, 8) | inferred |
| 12 | 0x671e74 | (unique, 0x10000094, 4) = int2float((unique, 0x10000054, 4)) | (unique, 0x10000094, 4) | (unique, 0x10000054, 4) | inferred |
| 13 | 0x671e74 | (unique, 0x10000054, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000054, 4) | (register, 0x5080, 2) | inferred |
| 14 | 0x671e78 | (unique, 0x10000098, 4) = float_mult((unique, 0x10000158, 4), (unique, 0x10000094, 4)) | (unique, 0x10000098, 4) | (unique, 0x10000158, 4), (unique, 0x10000094, 4) | inferred |
| 15 | 0x671e7c | *((register, 0x4050, 8)) = (unique, 0x10000098, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x10000098, 4) | exact |
| 16 | 0x671e80 | *((unique, 0xc000, 8)) = (unique, 0x10000098, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | exact |
| 17 | 0x671e80 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 18 | 0x671e84 | *((unique, 0xc000, 8)) = (unique, 0x10000098, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | exact |
| 19 | 0x671e84 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 20 | 0x671e88 | *((unique, 0xc000, 8)) = (unique, 0x10000098, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | exact |
| 21 | 0x671e88 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 22 | 0x671e8c | *((unique, 0xc000, 8)) = (unique, 0x10000098, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | exact |
| 23 | 0x671e8c | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 24 | 0x671e90 | *((unique, 0xc000, 8)) = (unique, 0x10000098, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | exact |
| 25 | 0x671e90 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x28, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8), (const, 0x4, 8) | inferred |
| 26 | 0x671e94 | *((unique, 0xc000, 8)) = (unique, 0x10000098, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | exact |
| 27 | 0x671e94 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x30, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x30, 8), (const, 0x4, 8) | inferred |
| 28 | 0x671e98 | branch((ram, 0x672008, 1)) |  | (ram, 0x672008, 1) | inferred |
| 29 | 0x671e9c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 30 | 0x671e9c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x671e9c | (register, 0x4050, 8) = phi((register, 0x8, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x671e9c | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x671e9c | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x78c00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x78c00, 4) | inferred |
| 34 | 0x671e9c | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffe8, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffe8, 8), (const, 0x2, 8) | inferred |
| 35 | 0x671ea0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 36 | 0x671ea0 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x2, 8) | inferred |
| 37 | 0x671ea8 | (unique, 0x31300, 1) = bool_and((unique, 0x1000038c, 1), (unique, 0x1000038d, 1)) | (unique, 0x31300, 1) | (unique, 0x1000038c, 1), (unique, 0x1000038d, 1) | inferred |
| 38 | 0x671ea8 | if ((unique, 0x31300, 1)) goto (ram, 0x671ed8, 1) |  | (ram, 0x671ed8, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x671ea8 | (unique, 0x1000038c, 1) = int_equal((unique, 0x4d600, 2), (const, 0x0, 2)) | (unique, 0x1000038c, 1) | (unique, 0x4d600, 2), (const, 0x0, 2) | inferred |
| 40 | 0x671ea8 | (unique, 0x1000038d, 1) = int_equal((unique, 0x4d600, 2), (const, 0x0, 2)) | (unique, 0x1000038d, 1) | (unique, 0x4d600, 2), (const, 0x0, 2) | inferred |
| 41 | 0x671eac | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 42 | 0x671eac | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 43 | 0x671eb0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4d600, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4d600, 2), (const, 0x0, 2) | inferred |
| 44 | 0x671eb0 | if ((unique, 0x31300, 1)) goto (ram, 0x671ed4, 1) |  | (ram, 0x671ed4, 1), (unique, 0x31300, 1) | inferred |
| 45 | 0x671eb4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 46 | 0x671eb8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 47 | 0x671eb8 | if ((unique, 0x31300, 1)) goto (ram, 0x671ed4, 1) |  | (ram, 0x671ed4, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x671ebc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x671ebc | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 50 | 0x671ec0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 51 | 0x671ec0 | if ((unique, 0x31300, 1)) goto (ram, 0x671ed4, 1) |  | (ram, 0x671ed4, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x671ec4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x671ec4 | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 54 | 0x671ec8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 55 | 0x671ec8 | if ((unique, 0x31300, 1)) goto (ram, 0x671ed4, 1) |  | (ram, 0x671ed4, 1), (unique, 0x31300, 1) | inferred |
| 56 | 0x671ecc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x671ecc | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (const, 0x18, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x18, 8), (const, 0x2, 8) | inferred |
| 58 | 0x671ed0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 59 | 0x671ed0 | if ((unique, 0x31500, 1)) goto (ram, 0x671e64, 1) |  | (ram, 0x671e64, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x671ed4 | (register, 0x4070, 2) = copy((const, 0x0, 2)) | (register, 0x4070, 2) | (const, 0x0, 2) | inferred |
| 61 | 0x671ed8 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 62 | 0x671ed8 | (register, 0x4070, 2) = phi((unique, 0x4d600, 2), (register, 0x4070, 2)) | (register, 0x4070, 2) | (unique, 0x4d600, 2), (register, 0x4070, 2) | inferred |
| 63 | 0x671ed8 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffe0, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffe0, 8), (const, 0x2, 8) | inferred |
| 64 | 0x671edc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x671edc | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 66 | 0x671ee0 | (unique, 0x1000015c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000015c, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 67 | 0x671ee4 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 68 | 0x671ee8 | (register, 0x5220, 2) = *((const, 0x1b1, 4)) | (register, 0x5220, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x671ee8 | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 70 | 0x671eec | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x671eec | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 72 | 0x671ef0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4070, 2)) | (unique, 0x7cb00, 4) | (register, 0x4070, 2) | inferred |
| 73 | 0x671ef4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x671ef4 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 75 | 0x671ef8 | (unique, 0x100002a6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002a6, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x671ef8 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x30, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8), (const, 0x4, 8) | inferred |
| 77 | 0x671efc | (unique, 0x7cb00, 4) = int_sext((unique, 0x4d600, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4d600, 2) | inferred |
| 78 | 0x671f00 | (register, 0x5280, 2) = *((const, 0x1b1, 4)) | (register, 0x5280, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 79 | 0x671f00 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 80 | 0x671f04 | (register, 0x52a0, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x52a0, 4) | (unique, 0x7cb00, 4) | inferred |
| 81 | 0x671f0c | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x52a0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x52a0, 4) | inferred |
| 82 | 0x671f10 | (register, 0x52a0, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x52a0, 4) | (unique, 0x7cb00, 4) | inferred |
| 83 | 0x671f14 | (unique, 0x100000a0, 4) = int2float((unique, 0x10000000, 4)) | (unique, 0x100000a0, 4) | (unique, 0x10000000, 4) | inferred |
| 84 | 0x671f14 | (unique, 0x10000000, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000000, 4) | (register, 0x5080, 2) | inferred |
| 85 | 0x671f18 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x52a0, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x52a0, 4) | inferred |
| 86 | 0x671f1c | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x671f1c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 88 | 0x671f20 | (unique, 0x100000a4, 4) = float_mult((unique, 0x1000015c, 4), (unique, 0x100000a0, 4)) | (unique, 0x100000a4, 4) | (unique, 0x1000015c, 4), (unique, 0x100000a0, 4) | inferred |
| 89 | 0x671f24 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 90 | 0x671f24 | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 91 | 0x671f30 | (unique, 0x100001ea, 4) = int2float((unique, 0x100001a2, 4)) | (unique, 0x100001ea, 4) | (unique, 0x100001a2, 4) | inferred |
| 92 | 0x671f30 | (unique, 0x100001a2, 4) = int_sext((register, 0x50e0, 2)) | (unique, 0x100001a2, 4) | (register, 0x50e0, 2) | inferred |
| 93 | 0x671f34 | (unique, 0x1000024c, 4) = int2float((unique, 0x1000020c, 4)) | (unique, 0x1000024c, 4) | (unique, 0x1000020c, 4) | inferred |
| 94 | 0x671f34 | (unique, 0x1000020c, 4) = int_sext((register, 0x5220, 2)) | (unique, 0x1000020c, 4) | (register, 0x5220, 2) | inferred |
| 95 | 0x671f38 | (unique, 0x100001ee, 4) = float_mult((register, 0x5200, 4), (unique, 0x100001ea, 4)) | (unique, 0x100001ee, 4) | (register, 0x5200, 4), (unique, 0x100001ea, 4) | inferred |
| 96 | 0x671f3c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x671f3c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x28, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8), (const, 0x4, 8) | inferred |
| 98 | 0x671f40 | (unique, 0x10000250, 4) = float_mult((unique, 0x100002a6, 4), (unique, 0x1000024c, 4)) | (unique, 0x10000250, 4) | (unique, 0x100002a6, 4), (unique, 0x1000024c, 4) | inferred |
| 99 | 0x671f44 | (register, 0x5240, 2) = *((const, 0x1b1, 4)) | (register, 0x5240, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x671f44 | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (const, 0x18, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x18, 8), (const, 0x2, 8) | inferred |
| 101 | 0x671f4c | (unique, 0x100002fc, 4) = int2float((unique, 0x100002c4, 4)) | (unique, 0x100002fc, 4) | (unique, 0x100002c4, 4) | inferred |
| 102 | 0x671f4c | (unique, 0x100002c4, 4) = int_sext((register, 0x5280, 2)) | (unique, 0x100002c4, 4) | (register, 0x5280, 2) | inferred |
| 103 | 0x671f50 | (unique, 0x10000300, 4) = float_mult((register, 0x52a0, 4), (unique, 0x100002fc, 4)) | (unique, 0x10000300, 4) | (register, 0x52a0, 4), (unique, 0x100002fc, 4) | inferred |
| 104 | 0x671f54 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x671f54 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x38, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8), (const, 0x4, 8) | inferred |
| 106 | 0x671f5c | (unique, 0x10000164, 4) = int2float((unique, 0x100000e4, 4)) | (unique, 0x10000164, 4) | (unique, 0x100000e4, 4) | inferred |
| 107 | 0x671f5c | (unique, 0x100000e4, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x100000e4, 4) | (register, 0x50a0, 2) | inferred |
| 108 | 0x671f60 | (unique, 0x10000168, 4) = float_mult((register, 0x5200, 4), (unique, 0x10000164, 4)) | (unique, 0x10000168, 4) | (register, 0x5200, 4), (unique, 0x10000164, 4) | inferred |
| 109 | 0x671f64 | (register, 0x5200, 4) = int_sext((register, 0x5240, 2)) | (register, 0x5200, 4) | (register, 0x5240, 2) | inferred |
| 110 | 0x671f68 | (register, 0x5200, 4) = int2float((register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4) | inferred |
| 111 | 0x671f6c | (register, 0x5200, 4) = float_mult((register, 0x52a0, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x52a0, 4), (register, 0x5200, 4) | inferred |
| 112 | 0x671f70 | (unique, 0x100002aa, 4) = float_add((unique, 0x100000a4, 4), (unique, 0x100001ee, 4)) | (unique, 0x100002aa, 4) | (unique, 0x100000a4, 4), (unique, 0x100001ee, 4) | inferred |
| 113 | 0x671f74 | (unique, 0x100000a8, 4) = float_sub((unique, 0x100000a4, 4), (unique, 0x100001ee, 4)) | (unique, 0x100000a8, 4) | (unique, 0x100000a4, 4), (unique, 0x100001ee, 4) | inferred |
| 114 | 0x671f78 | (unique, 0x100001f2, 4) = float_add((register, 0x50c0, 4), (unique, 0x10000250, 4)) | (unique, 0x100001f2, 4) | (register, 0x50c0, 4), (unique, 0x10000250, 4) | inferred |
| 115 | 0x671f7c | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (unique, 0x10000250, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x10000250, 4) | inferred |
| 116 | 0x671f80 | (unique, 0x10000254, 4) = float_add((unique, 0x10000300, 4), (unique, 0x10000168, 4)) | (unique, 0x10000254, 4) | (unique, 0x10000300, 4), (unique, 0x10000168, 4) | inferred |
| 117 | 0x671f84 | (unique, 0x1000016c, 4) = float_sub((unique, 0x10000168, 4), (unique, 0x10000300, 4)) | (unique, 0x1000016c, 4) | (unique, 0x10000168, 4), (unique, 0x10000300, 4) | inferred |
| 118 | 0x671f88 | (unique, 0x10000304, 4) = float_add((register, 0x5260, 4), (register, 0x5200, 4)) | (unique, 0x10000304, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 119 | 0x671f8c | (register, 0x5200, 4) = float_sub((register, 0x5260, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 120 | 0x671f90 | (unique, 0x199c00, 4) = float_mult((register, 0x50c0, 4), (const, 0x3fb504f3, 4)) | (unique, 0x199c00, 4) | (register, 0x50c0, 4), (const, 0x3fb504f3, 4) | inferred |
| 121 | 0x671f90 | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x100001f2, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (unique, 0x100001f2, 4) | inferred |
| 122 | 0x671f94 | (register, 0x5260, 4) = float_add((unique, 0x100002aa, 4), (unique, 0x100001f2, 4)) | (register, 0x5260, 4) | (unique, 0x100002aa, 4), (unique, 0x100001f2, 4) | inferred |
| 123 | 0x671f98 | (unique, 0x100001f6, 4) = float_sub((unique, 0x100002aa, 4), (unique, 0x100001f2, 4)) | (unique, 0x100001f6, 4) | (unique, 0x100002aa, 4), (unique, 0x100001f2, 4) | inferred |
| 124 | 0x671f9c | (unique, 0x100002ae, 4) = float_add((unique, 0x10000254, 4), (unique, 0x10000304, 4)) | (unique, 0x100002ae, 4) | (unique, 0x10000254, 4), (unique, 0x10000304, 4) | inferred |
| 125 | 0x671fa0 | (unique, 0x10000258, 4) = float_sub((unique, 0x10000304, 4), (unique, 0x10000254, 4)) | (unique, 0x10000258, 4) | (unique, 0x10000304, 4), (unique, 0x10000254, 4) | inferred |
| 126 | 0x671fa4 | (unique, 0x10000308, 4) = float_add((unique, 0x100000a8, 4), (register, 0x50c0, 4)) | (unique, 0x10000308, 4) | (unique, 0x100000a8, 4), (register, 0x50c0, 4) | inferred |
| 127 | 0x671fa8 | (unique, 0x100000ac, 4) = float_sub((unique, 0x100000a8, 4), (register, 0x50c0, 4)) | (unique, 0x100000ac, 4) | (unique, 0x100000a8, 4), (register, 0x50c0, 4) | inferred |
| 128 | 0x671fac | (register, 0x50c0, 4) = float_add((unique, 0x1000016c, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (unique, 0x1000016c, 4), (register, 0x5200, 4) | inferred |
| 129 | 0x671fb0 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3fec835e, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3fec835e, 4) | inferred |
| 130 | 0x671fb4 | (unique, 0x176400, 4) = float_mult((unique, 0x1000016c, 4), (const, 0xc0273d75, 4)) | (unique, 0x176400, 4) | (unique, 0x1000016c, 4), (const, 0xc0273d75, 4) | inferred |
| 131 | 0x671fb4 | (unique, 0x10000170, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (unique, 0x10000170, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x671fb8 | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (const, 0x3f8a8bd4, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (const, 0x3f8a8bd4, 4) | inferred |
| 133 | 0x671fb8 | (register, 0x5200, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 134 | 0x671fbc | (register, 0x50c0, 4) = float_add((register, 0x5260, 4), (unique, 0x100002ae, 4)) | (register, 0x50c0, 4) | (register, 0x5260, 4), (unique, 0x100002ae, 4) | inferred |
| 135 | 0x671fc0 | (unique, 0x10000174, 4) = float_sub((unique, 0x10000170, 4), (unique, 0x100002ae, 4)) | (unique, 0x10000174, 4) | (unique, 0x10000170, 4), (unique, 0x100002ae, 4) | inferred |
| 136 | 0x671fc4 | *((register, 0x4050, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x50c0, 4) | exact |
| 137 | 0x671fc8 | (unique, 0x199c00, 4) = float_mult((unique, 0x10000258, 4), (const, 0x3fb504f3, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000258, 4), (const, 0x3fb504f3, 4) | inferred |
| 138 | 0x671fc8 | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x10000174, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (unique, 0x10000174, 4) | inferred |
| 139 | 0x671fcc | (unique, 0x1000025c, 4) = float_add((unique, 0x10000308, 4), (unique, 0x10000174, 4)) | (unique, 0x1000025c, 4) | (unique, 0x10000308, 4), (unique, 0x10000174, 4) | inferred |
| 140 | 0x671fd0 | (unique, 0x10000178, 4) = float_sub((unique, 0x10000308, 4), (unique, 0x10000174, 4)) | (unique, 0x10000178, 4) | (unique, 0x10000308, 4), (unique, 0x10000174, 4) | inferred |
| 141 | 0x671fd4 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 142 | 0x671fd8 | *((unique, 0xc000, 8)) = (unique, 0x10000178, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000178, 4) | exact |
| 143 | 0x671fd8 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x30, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x30, 8), (const, 0x4, 8) | inferred |
| 144 | 0x671fdc | (unique, 0x1000017c, 4) = float_add((unique, 0x100000ac, 4), (register, 0x50c0, 4)) | (unique, 0x1000017c, 4) | (unique, 0x100000ac, 4), (register, 0x50c0, 4) | inferred |
| 145 | 0x671fe0 | (unique, 0x100000b0, 4) = float_sub((unique, 0x100000ac, 4), (register, 0x50c0, 4)) | (unique, 0x100000b0, 4) | (unique, 0x100000ac, 4), (register, 0x50c0, 4) | inferred |
| 146 | 0x671fe4 | (register, 0x5260, 4) = float_sub((register, 0x5260, 4), (unique, 0x100002ae, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x100002ae, 4) | inferred |
| 147 | 0x671fe8 | *((unique, 0xc000, 8)) = (unique, 0x1000017c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000017c, 4) | exact |
| 148 | 0x671fe8 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 149 | 0x671fec | *((unique, 0xc000, 8)) = (unique, 0x100000b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000b0, 4) | exact |
| 150 | 0x671fec | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x28, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8), (const, 0x4, 8) | inferred |
| 151 | 0x671ff0 | (unique, 0x10000180, 4) = float_add((unique, 0x100001f6, 4), (register, 0x5200, 4)) | (unique, 0x10000180, 4) | (unique, 0x100001f6, 4), (register, 0x5200, 4) | inferred |
| 152 | 0x671ff4 | (unique, 0x100000b4, 4) = float_sub((unique, 0x100001f6, 4), (register, 0x5200, 4)) | (unique, 0x100000b4, 4) | (unique, 0x100001f6, 4), (register, 0x5200, 4) | inferred |
| 153 | 0x671ff8 | (register, 0x4068, 8) = copy((const, 0x18, 8)) | (register, 0x4068, 8) | (const, 0x18, 8) | inferred |
| 154 | 0x671ffc | *((unique, 0xc000, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4) | exact |
| 155 | 0x671ffc | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x38, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x38, 8), (const, 0x4, 8) | inferred |
| 156 | 0x672000 | *((unique, 0xc000, 8)) = (unique, 0x1000025c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000025c, 4) | exact |
| 157 | 0x672000 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 158 | 0x672004 | *((unique, 0xc000, 8)) = (unique, 0x10000180, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000180, 4) | exact |
| 159 | 0x672004 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 160 | 0x672008 | (unique, 0x78c00, 4) = (register, 0x4060, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4060, 4), (const, 0xffffffff, 4) | exact |
| 161 | 0x672008 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 162 | 0x672008 | (unique, 0x1000034e, 4) = phi((unique, 0x100000b4, 4), (unique, 0x10000098, 4)) | (unique, 0x1000034e, 4) | (unique, 0x100000b4, 4), (unique, 0x10000098, 4) | inferred |
| 163 | 0x67200c | *((unique, 0x284300, 8)) = (unique, 0x1000034e, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x1000034e, 4) | exact |
| 164 | 0x67200c | (unique, 0x284300, 8) = ptradd((register, 0x4050, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4050, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 165 | 0x672010 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 166 | 0x672014 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 167 | 0x67201c | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 168 | 0x672020 | (unique, 0x2800, 1) = int_sless((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x2800, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 169 | 0x672020 | if ((unique, 0x2800, 1)) goto (ram, 0x671e9c, 1) |  | (ram, 0x671e9c, 1), (unique, 0x2800, 1) | inferred |
| 170 | 0x672024 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 171 | 0x67202c | (register, 0x4050, 8) = int_zext((register, 0x4020, 4)) | (register, 0x4050, 8) | (register, 0x4020, 4) | inferred |
| 172 | 0x672034 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 173 | 0x672034 | (unique, 0x10000518, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x10000518, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 174 | 0x672034 | (unique, 0x24100, 8) = ptradd((unique, 0x10000518, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000518, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 175 | 0x672038 | (unique, 0x100000b8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b8, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 176 | 0x672038 | (unique, 0x10000184, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000184, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 177 | 0x672038 | (unique, 0x10000620, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x10000620, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 178 | 0x672038 | (unique, 0x10000640, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x10000640, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 179 | 0x672038 | (unique, 0x100006f0, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x100006f0, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 180 | 0x672038 | (unique, 0xef00, 8) = ptradd((unique, 0x10000620, 8), (unique, 0x100006f0, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000620, 8), (unique, 0x100006f0, 8), (const, 0x4, 8) | inferred |
| 181 | 0x672038 | (unique, 0x10000700, 8) = (register, 0x4048, 8) + (const, 0x5, 8) | (unique, 0x10000700, 8) | (register, 0x4048, 8), (const, 0x5, 8) | exact |
| 182 | 0x672038 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000640, 8), (unique, 0x10000700, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000640, 8), (unique, 0x10000700, 8), (const, 0x4, 8) | inferred |
| 183 | 0x67203c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 184 | 0x67203c | (unique, 0x100001fa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001fa, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 185 | 0x67203c | (unique, 0x10000660, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x10000660, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 186 | 0x67203c | (unique, 0x10000680, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x10000680, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 187 | 0x67203c | (unique, 0x10000710, 8) = (register, 0x4048, 8) + (const, 0x2, 8) | (unique, 0x10000710, 8) | (register, 0x4048, 8), (const, 0x2, 8) | exact |
| 188 | 0x67203c | (unique, 0xef00, 8) = ptradd((unique, 0x10000660, 8), (unique, 0x10000710, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000660, 8), (unique, 0x10000710, 8), (const, 0x4, 8) | inferred |
| 189 | 0x67203c | (unique, 0x10000720, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x10000720, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 190 | 0x67203c | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000680, 8), (unique, 0x10000720, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000680, 8), (unique, 0x10000720, 8), (const, 0x4, 8) | inferred |
| 191 | 0x672040 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 192 | 0x672040 | (unique, 0x10000260, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 193 | 0x672040 | (unique, 0x100006a0, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x100006a0, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 194 | 0x672040 | (unique, 0x10000730, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000730, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 195 | 0x672040 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100006a0, 8), (unique, 0x10000730, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006a0, 8), (unique, 0x10000730, 8), (const, 0x4, 8) | inferred |
| 196 | 0x672044 | (unique, 0x100002b2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002b2, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 197 | 0x672044 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 198 | 0x672044 | (unique, 0x100006c0, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x100006c0, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 199 | 0x672044 | (unique, 0x100006e0, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x100006e0, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 200 | 0x672044 | (unique, 0x10000740, 8) = (register, 0x4048, 8) + (const, 0x6, 8) | (unique, 0x10000740, 8) | (register, 0x4048, 8), (const, 0x6, 8) | exact |
| 201 | 0x672044 | (unique, 0xef00, 8) = ptradd((unique, 0x100006c0, 8), (unique, 0x10000740, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100006c0, 8), (unique, 0x10000740, 8), (const, 0x4, 8) | inferred |
| 202 | 0x672044 | (unique, 0x10000750, 8) = (register, 0x4048, 8) + (const, 0x7, 8) | (unique, 0x10000750, 8) | (register, 0x4048, 8), (const, 0x7, 8) | exact |
| 203 | 0x672044 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100006e0, 8), (unique, 0x10000750, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006e0, 8), (unique, 0x10000750, 8), (const, 0x4, 8) | inferred |
| 204 | 0x672048 | (unique, 0x10000768, 8) = (unique, 0x10000760, 8) + (register, 0x4048, 8) | (unique, 0x10000768, 8) | (unique, 0x10000760, 8), (register, 0x4048, 8) | exact |
| 205 | 0x672048 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 206 | 0x672048 | (unique, 0x10000760, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000760, 8) | (register, 0x4018, 8) | inferred |
| 207 | 0x672048 | (unique, 0xe300, 8) = cast((unique, 0x10000768, 8)) | (unique, 0xe300, 8) | (unique, 0x10000768, 8) | inferred |
| 208 | 0x67204c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 209 | 0x672050 | (unique, 0x1000030c, 4) = float_add((register, 0x5200, 4), (unique, 0x100000b8, 4)) | (unique, 0x1000030c, 4) | (register, 0x5200, 4), (unique, 0x100000b8, 4) | inferred |
| 210 | 0x672054 | (unique, 0x100000bc, 4) = float_sub((register, 0x5200, 4), (unique, 0x100000b8, 4)) | (unique, 0x100000bc, 4) | (register, 0x5200, 4), (unique, 0x100000b8, 4) | inferred |
| 211 | 0x672058 | (register, 0x5200, 4) = float_add((register, 0x50c0, 4), (unique, 0x100002b2, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (unique, 0x100002b2, 4) | inferred |
| 212 | 0x67205c | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (unique, 0x100002b2, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x100002b2, 4) | inferred |
| 213 | 0x672060 | (unique, 0x100002b6, 4) = float_add((unique, 0x10000184, 4), (unique, 0x100001fa, 4)) | (unique, 0x100002b6, 4) | (unique, 0x10000184, 4), (unique, 0x100001fa, 4) | inferred |
| 214 | 0x672064 | (unique, 0x10000188, 4) = float_sub((unique, 0x10000184, 4), (unique, 0x100001fa, 4)) | (unique, 0x10000188, 4) | (unique, 0x10000184, 4), (unique, 0x100001fa, 4) | inferred |
| 215 | 0x672068 | (unique, 0x100001fe, 4) = float_add((unique, 0x10000260, 4), (register, 0x5260, 4)) | (unique, 0x100001fe, 4) | (unique, 0x10000260, 4), (register, 0x5260, 4) | inferred |
| 216 | 0x67206c | (unique, 0x10000264, 4) = float_sub((unique, 0x10000260, 4), (register, 0x5260, 4)) | (unique, 0x10000264, 4) | (unique, 0x10000260, 4), (register, 0x5260, 4) | inferred |
| 217 | 0x672070 | (register, 0x5260, 4) = float_add((unique, 0x1000030c, 4), (register, 0x5200, 4)) | (register, 0x5260, 4) | (unique, 0x1000030c, 4), (register, 0x5200, 4) | inferred |
| 218 | 0x672074 | (register, 0x52a0, 4) = float_add((unique, 0x100002b6, 4), (unique, 0x100001fe, 4)) | (register, 0x52a0, 4) | (unique, 0x100002b6, 4), (unique, 0x100001fe, 4) | inferred |
| 219 | 0x672078 | (register, 0x52c0, 4) = float_add((register, 0x5260, 4), (register, 0x52a0, 4)) | (register, 0x52c0, 4) | (register, 0x5260, 4), (register, 0x52a0, 4) | inferred |
| 220 | 0x67207c | (unique, 0x10000770, 8) = (register, 0x4068, 8) + (register, 0x4050, 8) | (unique, 0x10000770, 8) | (register, 0x4068, 8), (register, 0x4050, 8) | exact |
| 221 | 0x67207c | (unique, 0x24100, 8) = cast((unique, 0x10000770, 8)) | (unique, 0x24100, 8) | (unique, 0x10000770, 8) | inferred |
| 222 | 0x672080 | (register, 0x4068, 4) = trunc((register, 0x52c0, 4)) | (register, 0x4068, 4) | (register, 0x52c0, 4) | inferred |
| 223 | 0x672084 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x4, 4) | exact |
| 224 | 0x672088 | (unique, 0x81900, 4) = int_right((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 225 | 0x672088 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3ff, 4) | inferred |
| 226 | 0x67208c | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 227 | 0x67208c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x100004d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x100004d0, 8), (const, 0x1, 8) | inferred |
| 228 | 0x67208c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 229 | 0x67208c | (unique, 0x100004d0, 8) = (unique, 0xab00, 8) + (const, 0x80, 8) | (unique, 0x100004d0, 8) | (unique, 0xab00, 8), (const, 0x80, 8) | exact |
| 230 | 0x672090 | (register, 0x5260, 4) = float_sub((register, 0x5260, 4), (register, 0x52a0, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x52a0, 4) | inferred |
| 231 | 0x672094 | (register, 0x4070, 4) = trunc((register, 0x5260, 4)) | (register, 0x4070, 4) | (register, 0x5260, 4) | inferred |
| 232 | 0x672098 | (register, 0x52c0, 4) = float_add((unique, 0x10000188, 4), (unique, 0x10000264, 4)) | (register, 0x52c0, 4) | (unique, 0x10000188, 4), (unique, 0x10000264, 4) | inferred |
| 233 | 0x67209c | (unique, 0x22f00, 4) = (register, 0x4070, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4070, 4), (const, 0x4, 4) | exact |
| 234 | 0x6720a0 | (register, 0x52c0, 4) = float_mult((register, 0x52c0, 4), (const, 0x3fec835e, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (const, 0x3fec835e, 4) | inferred |
| 235 | 0x6720a4 | (unique, 0x81900, 4) = int_right((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 236 | 0x6720a4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3ff, 4) | inferred |
| 237 | 0x6720a8 | *((unique, 0x24100, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a300, 1) | exact |
| 238 | 0x6720ac | (unique, 0x199c00, 4) = float_mult((register, 0x50c0, 4), (const, 0x3fb504f3, 4)) | (unique, 0x199c00, 4) | (register, 0x50c0, 4), (const, 0x3fb504f3, 4) | inferred |
| 239 | 0x6720ac | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 240 | 0x6720b0 | (unique, 0x176400, 4) = float_mult((unique, 0x10000188, 4), (const, 0xc0273d75, 4)) | (unique, 0x176400, 4) | (unique, 0x10000188, 4), (const, 0xc0273d75, 4) | inferred |
| 241 | 0x6720b0 | (unique, 0x1000018c, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (unique, 0x1000018c, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 242 | 0x6720b4 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 243 | 0x6720b4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x100004d8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x100004d8, 8), (const, 0x1, 8) | inferred |
| 244 | 0x6720b4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 245 | 0x6720b4 | (unique, 0x100004d8, 8) = (unique, 0xab00, 8) + (const, 0x80, 8) | (unique, 0x100004d8, 8) | (unique, 0xab00, 8), (const, 0x80, 8) | exact |
| 246 | 0x6720b8 | (register, 0x5260, 4) = float_add((unique, 0x100000bc, 4), (register, 0x50c0, 4)) | (register, 0x5260, 4) | (unique, 0x100000bc, 4), (register, 0x50c0, 4) | inferred |
| 247 | 0x6720bc | (unique, 0x10000190, 4) = float_sub((unique, 0x1000018c, 4), (register, 0x52a0, 4)) | (unique, 0x10000190, 4) | (unique, 0x1000018c, 4), (register, 0x52a0, 4) | inferred |
| 248 | 0x6720c0 | (register, 0x52a0, 4) = float_add((register, 0x5260, 4), (unique, 0x10000190, 4)) | (register, 0x52a0, 4) | (register, 0x5260, 4), (unique, 0x10000190, 4) | inferred |
| 249 | 0x6720c4 | (register, 0x4070, 4) = trunc((register, 0x52a0, 4)) | (register, 0x4070, 4) | (register, 0x52a0, 4) | inferred |
| 250 | 0x6720c8 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 251 | 0x6720c8 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 252 | 0x6720cc | (unique, 0x22f00, 4) = (register, 0x4070, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4070, 4), (const, 0x4, 4) | exact |
| 253 | 0x6720d0 | (unique, 0x81900, 4) = int_right((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 254 | 0x6720d0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3ff, 4) | inferred |
| 255 | 0x6720d4 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 256 | 0x6720d4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x100004e0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x100004e0, 8), (const, 0x1, 8) | inferred |
| 257 | 0x6720d4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 258 | 0x6720d4 | (unique, 0x100004e0, 8) = (unique, 0xab00, 8) + (const, 0x80, 8) | (unique, 0x100004e0, 8) | (unique, 0xab00, 8), (const, 0x80, 8) | exact |
| 259 | 0x6720d8 | (unique, 0x10000202, 4) = float_sub((unique, 0x100001fe, 4), (unique, 0x100002b6, 4)) | (unique, 0x10000202, 4) | (unique, 0x100001fe, 4), (unique, 0x100002b6, 4) | inferred |
| 260 | 0x6720dc | (unique, 0x100002ba, 4) = float_sub((register, 0x5260, 4), (unique, 0x10000190, 4)) | (unique, 0x100002ba, 4) | (register, 0x5260, 4), (unique, 0x10000190, 4) | inferred |
| 261 | 0x6720e0 | (unique, 0x100000c0, 4) = float_sub((unique, 0x100000bc, 4), (register, 0x50c0, 4)) | (unique, 0x100000c0, 4) | (unique, 0x100000bc, 4), (register, 0x50c0, 4) | inferred |
| 262 | 0x6720e4 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 263 | 0x6720e4 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 264 | 0x6720e8 | (register, 0x4068, 4) = trunc((unique, 0x100002ba, 4)) | (register, 0x4068, 4) | (unique, 0x100002ba, 4) | inferred |
| 265 | 0x6720ec | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x4, 4) | exact |
| 266 | 0x6720f0 | (unique, 0x81900, 4) = int_right((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 267 | 0x6720f0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3ff, 4) | inferred |
| 268 | 0x6720f4 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 269 | 0x6720f4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x100004e8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x100004e8, 8), (const, 0x1, 8) | inferred |
| 270 | 0x6720f4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 271 | 0x6720f4 | (unique, 0x100004e8, 8) = (unique, 0xab00, 8) + (const, 0x80, 8) | (unique, 0x100004e8, 8) | (unique, 0xab00, 8), (const, 0x80, 8) | exact |
| 272 | 0x6720f8 | (unique, 0x199c00, 4) = float_mult((unique, 0x10000202, 4), (const, 0x3fb504f3, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000202, 4), (const, 0x3fb504f3, 4) | inferred |
| 273 | 0x6720f8 | (unique, 0x10000194, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x10000190, 4)) | (unique, 0x10000194, 4) | (unique, 0x199c00, 4), (unique, 0x10000190, 4) | inferred |
| 274 | 0x6720fc | (register, 0x50c0, 4) = float_add((unique, 0x100000c0, 4), (unique, 0x10000194, 4)) | (register, 0x50c0, 4) | (unique, 0x100000c0, 4), (unique, 0x10000194, 4) | inferred |
| 275 | 0x672100 | (unique, 0x100000c4, 4) = float_sub((unique, 0x100000c0, 4), (unique, 0x10000194, 4)) | (unique, 0x100000c4, 4) | (unique, 0x100000c0, 4), (unique, 0x10000194, 4) | inferred |
| 276 | 0x672104 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 277 | 0x672104 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 278 | 0x672108 | (register, 0x4068, 4) = trunc((register, 0x50c0, 4)) | (register, 0x4068, 4) | (register, 0x50c0, 4) | inferred |
| 279 | 0x67210c | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x4, 4) | exact |
| 280 | 0x672110 | (unique, 0x81900, 4) = int_right((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 281 | 0x672110 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3ff, 4) | inferred |
| 282 | 0x672114 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 283 | 0x672114 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x100004f0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x100004f0, 8), (const, 0x1, 8) | inferred |
| 284 | 0x672114 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 285 | 0x672114 | (unique, 0x100004f0, 8) = (unique, 0xab00, 8) + (const, 0x80, 8) | (unique, 0x100004f0, 8) | (unique, 0xab00, 8), (const, 0x80, 8) | exact |
| 286 | 0x672118 | (register, 0x50c0, 4) = float_sub((unique, 0x1000030c, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (unique, 0x1000030c, 4), (register, 0x5200, 4) | inferred |
| 287 | 0x67211c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 288 | 0x672120 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 289 | 0x672120 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 290 | 0x672124 | (register, 0x4068, 4) = trunc((unique, 0x100000c4, 4)) | (register, 0x4068, 4) | (unique, 0x100000c4, 4) | inferred |
| 291 | 0x672128 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x4, 4) | exact |
| 292 | 0x67212c | (unique, 0x81900, 4) = int_right((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 293 | 0x67212c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3ff, 4) | inferred |
| 294 | 0x672130 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 295 | 0x672130 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x100004f8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x100004f8, 8), (const, 0x1, 8) | inferred |
| 296 | 0x672130 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 297 | 0x672130 | (unique, 0x100004f8, 8) = (unique, 0xab00, 8) + (const, 0x80, 8) | (unique, 0x100004f8, 8) | (unique, 0xab00, 8), (const, 0x80, 8) | exact |
| 298 | 0x672134 | (unique, 0x199c00, 4) = float_mult((unique, 0x10000264, 4), (const, 0x3f8a8bd4, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000264, 4), (const, 0x3f8a8bd4, 4) | inferred |
| 299 | 0x672134 | (unique, 0x100000c8, 4) = float_sub((unique, 0x199c00, 4), (register, 0x52c0, 4)) | (unique, 0x100000c8, 4) | (unique, 0x199c00, 4), (register, 0x52c0, 4) | inferred |
| 300 | 0x672138 | (unique, 0x100000cc, 4) = float_add((unique, 0x100000c8, 4), (unique, 0x10000194, 4)) | (unique, 0x100000cc, 4) | (unique, 0x100000c8, 4), (unique, 0x10000194, 4) | inferred |
| 301 | 0x67213c | (unique, 0x10000198, 4) = float_add((register, 0x50c0, 4), (unique, 0x100000cc, 4)) | (unique, 0x10000198, 4) | (register, 0x50c0, 4), (unique, 0x100000cc, 4) | inferred |
| 302 | 0x672140 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 303 | 0x672140 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 304 | 0x672144 | (register, 0x4068, 4) = trunc((unique, 0x10000198, 4)) | (register, 0x4068, 4) | (unique, 0x10000198, 4) | inferred |
| 305 | 0x672148 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x4, 4) | exact |
| 306 | 0x67214c | (unique, 0x81900, 4) = int_right((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 307 | 0x67214c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3ff, 4) | inferred |
| 308 | 0x672150 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 309 | 0x672150 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000500, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x10000500, 8), (const, 0x1, 8) | inferred |
| 310 | 0x672150 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 311 | 0x672150 | (unique, 0x10000500, 8) = (unique, 0xab00, 8) + (const, 0x80, 8) | (unique, 0x10000500, 8) | (unique, 0xab00, 8), (const, 0x80, 8) | exact |
| 312 | 0x672154 | (unique, 0x100000d0, 4) = float_sub((register, 0x50c0, 4), (unique, 0x100000cc, 4)) | (unique, 0x100000d0, 4) | (register, 0x50c0, 4), (unique, 0x100000cc, 4) | inferred |
| 313 | 0x672158 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 314 | 0x672158 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 315 | 0x67215c | (register, 0x4068, 4) = trunc((unique, 0x100000d0, 4)) | (register, 0x4068, 4) | (unique, 0x100000d0, 4) | inferred |
| 316 | 0x672160 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x4, 4) | exact |
| 317 | 0x672164 | (unique, 0x81900, 4) = int_right((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 318 | 0x672164 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3ff, 4) | inferred |
| 319 | 0x672168 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 320 | 0x672168 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000508, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x10000508, 8), (const, 0x1, 8) | inferred |
| 321 | 0x672168 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 322 | 0x672168 | (unique, 0x10000508, 8) = (unique, 0xab00, 8) + (const, 0x80, 8) | (unique, 0x10000508, 8) | (unique, 0xab00, 8), (const, 0x80, 8) | exact |
| 323 | 0x67216c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 324 | 0x67216c | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 325 | 0x672170 | if ((register, 0x108, 1)) goto (ram, 0x672034, 1) |  | (ram, 0x672034, 1), (register, 0x108, 1) | inferred |
| 326 | 0x67217c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x671e24\n0x671e60"]
    BB1["Block 1\n0x671e9c\n0x671ea8"]
    BB2["Block 2\n0x671eac\n0x671eb0"]
    BB3["Block 3\n0x671eb4\n0x671eb8"]
    BB4["Block 4\n0x671ebc\n0x671ec0"]
    BB5["Block 5\n0x671ec4\n0x671ec8"]
    BB6["Block 6\n0x671ecc\n0x671ed0"]
    BB7["Block 7\n0x671e64\n0x671e98"]
    BB8["Block 8\n0x671ed4\n0x671ed4"]
    BB9["Block 9\n0x671ed8\n0x672004"]
    BB10["Block 10\n0x672008\n0x672020"]
    BB11["Block 11\n0x672024\n0x672030"]
    BB12["Block 12\n0x672034\n0x672170"]
    BB13["Block 13\n0x672174\n0x67217c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x671e24 | 0x671e60 | 0 | 1 |
| 1 | 0x671e9c | 0x671ea8 | 2 | 2 |
| 2 | 0x671eac | 0x671eb0 | 1 | 2 |
| 3 | 0x671eb4 | 0x671eb8 | 1 | 2 |
| 4 | 0x671ebc | 0x671ec0 | 1 | 2 |
| 5 | 0x671ec4 | 0x671ec8 | 1 | 2 |
| 6 | 0x671ecc | 0x671ed0 | 1 | 2 |
| 7 | 0x671e64 | 0x671e98 | 1 | 1 |
| 8 | 0x671ed4 | 0x671ed4 | 5 | 1 |
| 9 | 0x671ed8 | 0x672004 | 2 | 1 |
| 10 | 0x672008 | 0x672020 | 2 | 2 |
| 11 | 0x672024 | 0x672030 | 1 | 1 |
| 12 | 0x672034 | 0x672170 | 2 | 2 |
| 13 | 0x672174 | 0x67217c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x671e24\n0x671e63"]
    BB1["Block 1\n0x671e64\n0x671e9b"]
    BB2["Block 2\n0x671e9c\n0x671eab"]
    BB3["Block 3\n0x671eac\n0x671eb3"]
    BB4["Block 4\n0x671eb4\n0x671ebb"]
    BB5["Block 5\n0x671ebc\n0x671ec3"]
    BB6["Block 6\n0x671ec4\n0x671ecb"]
    BB7["Block 7\n0x671ecc\n0x671ed3"]
    BB8["Block 8\n0x671ed4\n0x671ed7"]
    BB9["Block 9\n0x671ed8\n0x672007"]
    BB10["Block 10\n0x672008\n0x672023"]
    BB11["Block 11\n0x672024\n0x672033"]
    BB12["Block 12\n0x672034\n0x672173"]
    BB13["Block 13\n0x672174\n0x67217f"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"UNCONDITIONAL JUMP"| BB10
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x671e24 | 0x671e63 | 16 |
| 1 | 0x671e64 | 0x671e9b | 14 |
| 2 | 0x671e9c | 0x671eab | 4 |
| 3 | 0x671eac | 0x671eb3 | 2 |
| 4 | 0x671eb4 | 0x671ebb | 2 |
| 5 | 0x671ebc | 0x671ec3 | 2 |
| 6 | 0x671ec4 | 0x671ecb | 2 |
| 7 | 0x671ecc | 0x671ed3 | 2 |
| 8 | 0x671ed4 | 0x671ed7 | 1 |
| 9 | 0x671ed8 | 0x672007 | 76 |
| 10 | 0x672008 | 0x672023 | 7 |
| 11 | 0x672024 | 0x672033 | 4 |
| 12 | 0x672034 | 0x672173 | 80 |
| 13 | 0x672174 | 0x67217f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 1 | 9 |
| 1 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | coef_block | typedef JCOEFPTR JCOEF * |
| parameter | compptr | jpeg_component_info * |
| parameter | output_col | typedef JDIMENSION uint |
| parameter | output_buf | typedef JSAMPARRAY JSAMPROW * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fcd8` | — | — | DATA | No | Yes |
| `0x87bca8` | — | — | INDIRECTION | No | Yes |
| `0x8de498` | — | — | DATA | No | Yes |
| `0x66cafc` | start_pass | — | DATA | No | Yes |
