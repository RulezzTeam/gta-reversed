# Function: `start_pass`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66ca10` |
| **Signature** | `void start_pass(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x66ca10` .. `0x66cc63` |

## Function Metadata

**Comment:**

JDDCTMGR.C:89
DWARF DIE: c7dc05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66ca10
 * Signature: void start_pass(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: long | long
 * TYPE: jpeg_inverse_dct * | jpeg_inverse_dct
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: int | int
 * TYPE: typedef inverse_DCT_method_ptr _func_void_j_decompress_ptr_jpeg_component_info_ptr_JCOEFPTR_JSAMPARR | typedef inverse_DCT_method_ptr _func_void_j_decompress_ptr_jpeg_component_info_ptr_JCOEFPTR_JSAMPARRAY_JDIMENSION
 * TYPE: double | double
 * TYPE: UINT16 * | UINT16
 * TYPE: JQUANT_TBL * | JQUANT_TBL
 * TYPE: float * | float
 */

/* JDDCTMGR.C:89
   DWARF DIE: c7dc05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void start_pass(j_decompress_ptr cinfo)

{
  UINT16 *pUVar1;
  int *piVar2;
  long lVar3;
  JQUANT_TBL *pJVar4;
  UINT16 *pUVar5;
  float *pfVar6;
  long lVar7;
  jpeg_inverse_dct *pjVar8;
  jpeg_component_info *pjVar9;
  int iVar10;
  inverse_DCT_method_ptr p_Var11;
  double dVar12;
  double dVar13;
  
                    /* Unresolved local var: int ci@[???]
                       Unresolved local var: int method@[???]
                       Unresolved local var: my_idct_ptr idct@[???]
                       Unresolved local var: inverse_DCT_method_ptr method_ptr@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: JQUANT_TBL * qtbl@[???]
                       Unresolved local var: int i@[???] */
  if (0 < cinfo->num_components) {
    pjVar8 = cinfo->idct;
    pjVar9 = cinfo->comp_info;
    lVar7 = 0;
    p_Var11 = (inverse_DCT_method_ptr)0x0;
    iVar10 = 0;
    do {
      if (pjVar9->DCT_scaled_size == 8) {
        if (cinfo->dct_method != JDCT_FLOAT) {
          cinfo->err->msg_code = 0x30;
          goto LAB_0066cae8;
        }
        iVar10 = 2;
        p_Var11 = jpeg_idct_float;
      }
      else {
        cinfo->err->msg_code = 7;
        (cinfo->err->msg_parm).i[0] = pjVar9->DCT_scaled_size;
LAB_0066cae8:
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      pjVar8->inverse_DCT[lVar7] = p_Var11;
      if (((pjVar9->component_needed != '\0') &&
          (piVar2 = (int *)((long)pjVar8[1].inverse_DCT + lVar7 * 4 + -8), *piVar2 != iVar10)) &&
         (pJVar4 = pjVar9->quant_table, pJVar4 != (JQUANT_TBL *)0x0)) {
        *piVar2 = iVar10;
        if (iVar10 == 2) {
                    /* Begin: lexical_block_0
                       Unresolved local var: FLOAT_MULT_TYPE * fmtbl@[???]
                       Unresolved local var: int row@[???]
                       Unresolved local var: int col@[???] */
          lVar3 = 0;
          pUVar5 = pJVar4->quantval + 4;
          pfVar6 = (float *)((long)pjVar9->dct_table + 0x10);
          do {
            dVar13 = *(double *)((long)start_pass::aanscalefactor + lVar3);
            lVar3 = lVar3 + 8;
            dVar12 = (double)NEON_ucvtf((ulong)((JQUANT_TBL *)(pUVar5 + -4))->quantval[0]);
            pfVar6[-4] = (float)(dVar13 * dVar12);
            dVar12 = (double)NEON_ucvtf((ulong)pUVar5[-3]);
            pfVar6[-3] = (float)(dVar13 * dVar12 * 1.387039845);
            dVar12 = (double)NEON_ucvtf((ulong)pUVar5[-2]);
            pfVar6[-2] = (float)(dVar13 * dVar12 * 1.306562965);
            dVar12 = (double)NEON_ucvtf((ulong)pUVar5[-1]);
            pfVar6[-1] = (float)(dVar13 * dVar12 * 1.175875602);
            dVar12 = (double)NEON_ucvtf((ulong)*pUVar5);
            *pfVar6 = (float)(dVar13 * dVar12);
            dVar12 = (double)NEON_ucvtf((ulong)pUVar5[1]);
            pfVar6[1] = (float)(dVar13 * dVar12 * 0.785694958);
            dVar12 = (double)NEON_ucvtf((ulong)pUVar5[2]);
            pfVar6[2] = (float)(dVar13 * dVar12 * 0.5411961);
            pUVar1 = pUVar5 + 3;
            pUVar5 = pUVar5 + 8;
            dVar12 = (double)NEON_ucvtf((ulong)*pUVar1);
            pfVar6[3] = (float)(dVar13 * dVar12 * 0.275899379);
            pfVar6 = pfVar6 + 8;
          } while (lVar3 != 0x40);
        }
        else {
          cinfo->err->msg_code = 0x30;
          (*cinfo->err->error_exit)((j_common_ptr)cinfo);
        }
      }
      lVar7 = lVar7 + 1;
      pjVar9 = pjVar9 + 1;
    } while (lVar7 < cinfo->num_components);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66ca3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66ca3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66ca44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x66ca44` | **CBRANCH** | `` | `(ram, 0x66cc3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x66ca70` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x66ca70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66ca74` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x66ca74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66ca78` | **PTRSUB** | `(register, 0x40c8, 8)` | `(const, 0x0, 8), (const, 0x671e24, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x66ca8c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x66ca90` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x66ca94` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x66caa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x66caa4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x66caa4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x66caa4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x66caa4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x66caa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x66caa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 19 | `0x66caac` | **CBRANCH** | `` | `(ram, 0x66cac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x66cab0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x66cab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66cab4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 23 | `0x66cab8` | **CBRANCH** | `` | `(ram, 0x66cae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x66cabc` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 25 | `0x66cac4` | **BRANCH** | `` | `(ram, 0x66caf8, 1)` | Unconditional jump to target address |
| 26 | `0x66cac4` | **COPY** | `(unique, 0x100001ea, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 27 | `0x66cac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 28 | `0x66cac8` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x66cacc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 30 | `0x66cacc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x66cad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x66cad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x66cad4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 34 | `0x66cad4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x66cad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x66cad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x66cad8` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x66cadc` | **BRANCH** | `` | `(ram, 0x66cae8, 1)` | Unconditional jump to target address |
| 39 | `0x66cae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 40 | `0x66cae0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66cae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4)` | Store value to memory address |
| 42 | `0x66cae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x66cae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 44 | `0x66cae8` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66caf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 46 | `0x66caf0` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x66caf4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001fa, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x66caf4` | **CAST** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x66caf8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100001ea, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x66caf8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x66cafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 52 | `0x66cafc` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x66cafc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a2, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x66cb00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x66cb00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x66cb04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x66cb04` | **CBRANCH** | `` | `(ram, 0x66cc28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x66cb08` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer multiplication |
| 59 | `0x66cb0c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 60 | `0x66cb0c` | **INT_ADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x8800, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 61 | `0x66cb0c` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x66cb0c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x66cb0c` | **INT_ADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (unique, 0x100000c2, 8)` | Integer addition |
| 64 | `0x66cb0c` | **CAST** | `(unique, 0x10000202, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 65 | `0x66cb0c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 66 | `0x66cb10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (register, 0x40b8, 4)` | Integer inequality comparison (!=) |
| 67 | `0x66cb14` | **CBRANCH** | `` | `(ram, 0x66cc28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x66cb18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x66cb18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x66cb1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x66cb1c` | **CBRANCH** | `` | `(ram, 0x66cc28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x66cb20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 73 | `0x66cb24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 74 | `0x66cb28` | **CBRANCH** | `` | `(ram, 0x66cc10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x66cb2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x66cb2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x66cb30` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x66cb34` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x66cb34` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000f2, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x66cb38` | **INT_ADD** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x10, 8)` | Integer addition |
| 81 | `0x66cb38` | **CAST** | `(unique, 0x1000021a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 82 | `0x66cb38` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 83 | `0x66cb3c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 84 | `0x66cb3c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x66cb3c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x66cb3c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x66cb3c` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 88 | `0x66cb3c` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x66cb3c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x66cb3c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 91 | `0x66cb40` | **INT_ADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (register, 0x4040, 8)` | Integer addition |
| 92 | `0x66cb40` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 93 | `0x66cb40` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x85a7f0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x66cb40` | **CAST** | `(unique, 0x10000232, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 95 | `0x66cb40` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 96 | `0x66cb44` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 97 | `0x66cb48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 98 | `0x66cb4c` | **CALLOTHER** | `(unique, 0x10000242, 8)` | `(const, 0x10a, 4), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 99 | `0x66cb4c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000242, 8)` | Type cast without changing bit representation |
| 100 | `0x66cb50` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 101 | `0x66cb54` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 102 | `0x66cb58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 103 | `0x66cb58` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x66cb5c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 105 | `0x66cb5c` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 106 | `0x66cb5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x66cb60` | **CALLOTHER** | `(unique, 0x1000024a, 8)` | `(const, 0x10a, 4), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 108 | `0x66cb60` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1000024a, 8)` | Type cast without changing bit representation |
| 109 | `0x66cb64` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 110 | `0x66cb68` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ff63150b14861ef, 8)` | Floating-point multiplication |
| 111 | `0x66cb6c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 112 | `0x66cb70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 113 | `0x66cb70` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x66cb74` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 115 | `0x66cb74` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 116 | `0x66cb74` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x66cb78` | **CALLOTHER** | `(unique, 0x10000252, 8)` | `(const, 0x10a, 4), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 118 | `0x66cb78` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000252, 8)` | Type cast without changing bit representation |
| 119 | `0x66cb7c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 120 | `0x66cb80` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ff4e7ae914d6fca, 8)` | Floating-point multiplication |
| 121 | `0x66cb84` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 122 | `0x66cb88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 123 | `0x66cb88` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x66cb8c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 125 | `0x66cb8c` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 126 | `0x66cb8c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x66cb90` | **CALLOTHER** | `(unique, 0x1000025a, 8)` | `(const, 0x10a, 4), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 128 | `0x66cb90` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1000025a, 8)` | Type cast without changing bit representation |
| 129 | `0x66cb94` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 130 | `0x66cb98` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ff2d062ef6c11aa, 8)` | Floating-point multiplication |
| 131 | `0x66cb9c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 132 | `0x66cba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 133 | `0x66cba0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x66cba4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 135 | `0x66cba4` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 136 | `0x66cba8` | **CALLOTHER** | `(unique, 0x10000262, 8)` | `(const, 0x10a, 4), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 137 | `0x66cba8` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000262, 8)` | Type cast without changing bit representation |
| 138 | `0x66cbac` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 139 | `0x66cbb0` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 140 | `0x66cbb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5000, 4)` | Store value to memory address |
| 141 | `0x66cbb8` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 142 | `0x66cbb8` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 143 | `0x66cbb8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x66cbbc` | **CALLOTHER** | `(unique, 0x1000026a, 8)` | `(const, 0x10a, 4), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 145 | `0x66cbbc` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1000026a, 8)` | Type cast without changing bit representation |
| 146 | `0x66cbc0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 147 | `0x66cbc4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe92469c0a7bf3b, 8)` | Floating-point multiplication |
| 148 | `0x66cbc8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 149 | `0x66cbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 150 | `0x66cbcc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x66cbd0` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 152 | `0x66cbd0` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 153 | `0x66cbd0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x66cbd4` | **CALLOTHER** | `(unique, 0x10000272, 8)` | `(const, 0x10a, 4), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 155 | `0x66cbd4` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 156 | `0x66cbd8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 157 | `0x66cbdc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe1517a7bc720bb, 8)` | Floating-point multiplication |
| 158 | `0x66cbe0` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 159 | `0x66cbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 160 | `0x66cbe4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x66cbe8` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 162 | `0x66cbe8` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 163 | `0x66cbe8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x66cbec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x66cbf0` | **CALLOTHER** | `(unique, 0x1000027a, 8)` | `(const, 0x10a, 4), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 166 | `0x66cbf0` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1000027a, 8)` | Type cast without changing bit representation |
| 167 | `0x66cbf4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 168 | `0x66cbf8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fd1a855de72ab5d, 8)` | Floating-point multiplication |
| 169 | `0x66cbfc` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 170 | `0x66cc00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 171 | `0x66cc00` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x66cc04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x66cc08` | **CBRANCH** | `` | `(ram, 0x66cb3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x66cc10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 175 | `0x66cc10` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x66cc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4)` | Store value to memory address |
| 177 | `0x66cc18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x66cc1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 179 | `0x66cc1c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x66cc20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 181 | `0x66cc20` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x66cc24` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000212, 8)` | Indirect (virtual/computed) function call |
| 183 | `0x66cc24` | **CAST** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 184 | `0x66cc28` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x66cc28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 186 | `0x66cc28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x66cc2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 188 | `0x66cc30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x66cc38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 190 | `0x66cc38` | **CBRANCH** | `` | `(ram, 0x66caa4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 191 | `0x66cc60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 1227 | 1285 | 58 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 450 | 802 | 352 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 180 | 1276 | 1096 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 115 | 802 | 687 |
| pjVar8 | (register, 0x40a8, 8) | ? | — | 94 | 1244 | 1150 |
| pjVar9 | (unique, 0x23700, 8) | ? | — | 805 | 1271 | 466 |
| pjVar9 | (register, 0x40b0, 8) | ? | — | 805 | 1271 | 466 |
| pjVar9 | (register, 0x40b0, 8) | ? | — | 96 | 805 | 709 |
| iVar10 | (register, 0x40b8, 4) | ? | — | 1075 | 1076 | 1 |
| iVar10 | (register, 0x40b8, 4) | ? | — | 1074 | 1075 | 1 |
| iVar10 | (register, 0x40b8, 4) | ? | — | 195 | 1076 | 881 |
| iVar10 | (register, 0x40b8, 4) | ? | — | 1076 | 1077 | 1 |
| p_Var11 | (unique, 0x100001ea, 8) | ? | — | 816 | 1280 | 464 |
| p_Var11 | (register, 0x40c0, 8) | ? | — | 174 | 818 | 644 |
| p_Var11 | (register, 0x40c0, 8) | ? | — | 816 | 818 | 2 |
| p_Var11 | (register, 0x40c0, 8) | ? | — | 116 | 818 | 702 |
| dVar12 | (register, 0x5000, 8) | ? | — | 266 | 1291 | 1025 |
| dVar12 | (register, 0x5000, 8) | ? | — | 284 | 1292 | 1008 |
| dVar12 | (register, 0x5000, 8) | ? | — | 306 | 1293 | 987 |
| dVar12 | (register, 0x5000, 8) | ? | — | 328 | 1294 | 966 |
| dVar12 | (register, 0x5000, 8) | ? | — | 350 | 1295 | 945 |
| dVar12 | (register, 0x5000, 8) | ? | — | 368 | 1296 | 928 |
| dVar12 | (register, 0x5000, 8) | ? | — | 390 | 1297 | 907 |
| dVar12 | (register, 0x5000, 8) | ? | — | 419 | 1298 | 879 |
| dVar13 | (register, 0x5020, 8) | ? | — | 244 | 419 | 175 |
| pUVar1 | (unique, 0xbe00, 8) | ? | — | 406 | 1264 | 858 |
| piVar2 | (register, 0x4040, 8) | ? | — | 189 | 1284 | 1095 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 251 | 777 | 526 |
| lVar3 | (register, 0x4040, 8) | ? | — | 243 | 777 | 534 |
| lVar3 | (register, 0x4040, 8) | ? | — | 221 | 777 | 556 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 202 | 1249 | 1047 |
| pUVar5 | (unique, 0x23700, 8) | ? | — | 788 | 1277 | 489 |
| pUVar5 | (unique, 0x23700, 8) | ? | — | 788 | 1265 | 477 |
| pUVar5 | (register, 0x4048, 8) | ? | — | 344 | 1265 | 921 |
| pfVar6 | (unique, 0x23700, 8) | ? | — | 796 | 1287 | 491 |
| pfVar6 | (unique, 0x23700, 8) | ? | — | 796 | 1267 | 471 |
| pfVar6 | (register, 0x4050, 8) | ? | — | 360 | 1267 | 907 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40a0, 8) | 0x66caa4 | PTRADD@0x66cafc, INT_MULT@0x66cb08, INT_ADD@0x66cc2c |
| pjVar9 | (register, 0x40b0, 8) | 0x66caa4 | PTRSUB@0x66caa4, PTRSUB@0x66cad0, PTRSUB@0x66cb00, PTRSUB@0x66cb18, PTRSUB@0x66cb2c, PT... |
| iVar10 | (register, 0x40b8, 4) | 0x66caa4 | MULTIEQUAL@0x66caf8 |
| iVar10 | (register, 0x40b8, 4) | 0x66caf8 | MULTIEQUAL@0x66caa4, INT_NOTEQUAL@0x66cb10, INT_EQUAL@0x66cb20, STORE@0x66cb24 |
| p_Var11 | (register, 0x40c0, 8) | 0x66caf8 | MULTIEQUAL@0x66caa4, STORE@0x66cafc |
| p_Var11 | (register, 0x40c0, 8) | 0x66caa4 | MULTIEQUAL@0x66caf8 |
| lVar3 | (register, 0x4040, 8) | 0x66cb3c | INT_ADD@0x66cb40, INT_ADD@0x66cb44 |
| pUVar5 | (register, 0x4048, 8) | 0x66cb3c | PTRADD@0x66cb3c, PTRADD@0x66cb5c, PTRADD@0x66cb74, PTRADD@0x66cb8c, LOAD@0x66cba4, PTRA... |
| pfVar6 | (register, 0x4050, 8) | 0x66cb3c | PTRADD@0x66cb58, PTRADD@0x66cb70, PTRADD@0x66cb88, PTRADD@0x66cba0, STORE@0x66cbb4, PTR... |

### SSA Def-Use Graph

Nodes: 37 | Edges: 125

## Decompiler AST

Nodes: 402 | Edges: 401

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66ca10 | — |
| block_1 | BlockNode | B1 | 0x66ca48 | — |
| block_2 | BlockNode | B2 | 0x66caa4 | — |
| block_3 | BlockNode | B3 | 0x66cac8 | — |
| block_4 | BlockNode | B4 | 0x66cab0 | — |
| block_5 | BlockNode | B5 | 0x66cae0 | — |
| block_6 | BlockNode | B6 | 0x66cae8 | — |
| block_7 | BlockNode | B7 | 0x66cabc | — |
| block_8 | BlockNode | B8 | 0x66caf8 | — |
| block_9 | BlockNode | B9 | 0x66cb08 | — |
| block_10 | BlockNode | B10 | 0x66cb18 | — |
| block_11 | BlockNode | B11 | 0x66cb20 | — |
| block_12 | BlockNode | B12 | 0x66cc10 | — |
| block_13 | BlockNode | B13 | 0x66cb2c | — |
| block_14 | BlockNode | B14 | 0x66cb3c | — |
| block_15 | BlockNode | B15 | 0x66cc28 | — |
| block_16 | BlockNode | B16 | 0x66cc3c | — |
| stmt_0 | StmtNode | load | 0x66ca3c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66ca3c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x66ca44 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x66ca44 | 3 |
| expr_7 | ExprNode | None (ram, 0x66cc3c, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x66ca70 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66ca70 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_12 | StmtNode | load | 0x66ca74 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66ca74 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66ca78 | 8 |
| expr_17 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8), (const, 0x671e24, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66ca8c | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66ca90 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66ca94 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x66caa4 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66caa4 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66caa4 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x66caa4 | 15 |
| expr_31 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66caa4 | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x66caa4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x24, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66caa8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x66caac | 19 |
| expr_39 | ExprNode | None (ram, 0x66cac8, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x66cab0 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66cab0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66cab4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x66cab8 | 23 |
| expr_47 | ExprNode | None (ram, 0x66cae0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x66cabc | 24 |
| expr_49 | ExprNode | (register, 0x40b8, 4) (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x66cac4 | 25 |
| expr_51 | ExprNode | None (ram, 0x66caf8, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x66cac4 | 26 |
| expr_53 | ExprNode | (unique, 0x100001ea, 8) (register, 0x40c8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x66cac8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66cac8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x66cacc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x66cacc | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | load | 0x66cad0 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66cad0 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x24, 8) | — | — |
| stmt_66 | StmtNode | load | 0x66cad4 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66cad4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | store | 0x66cad8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x66cad8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x66cad8 | 37 |
| expr_75 | ExprNode | (unique, 0x100001f2, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x66cadc | 38 |
| expr_77 | ExprNode | None (ram, 0x66cae8, 1) | — | — |
| stmt_78 | StmtNode | load | 0x66cae0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66cae0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x66cae4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x66cae4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | load | 0x66cae8 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x66cae8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x66caf0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66caf0 | 46 |
| expr_93 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x66caf4 | 47 |
| expr_95 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001fa, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66caf4 | 48 |
| expr_97 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66caf8 | 49 |
| expr_99 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001ea, 8), (register, 0x40c0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66caf8 | 50 |
| expr_101 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_102 | StmtNode | store | 0x66cafc | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66cafc | 52 |
| expr_105 | ExprNode | (unique, 0x100000a2, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66cafc | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a2, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | load | 0x66cb00 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66cb00 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66cb04 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x66cb04 | 57 |
| expr_115 | ExprNode | None (ram, 0x66cc28, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x66cb08 | 58 |
| expr_117 | ExprNode | (unique, 0x8800, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x66cb0c | 59 |
| expr_119 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x66cb0c | 60 |
| expr_121 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x8800, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66cb0c | 61 |
| expr_123 | ExprNode | (unique, 0x100000ca, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66cb0c | 62 |
| expr_125 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66cb0c | 63 |
| expr_127 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (unique, 0x100000c2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x66cb0c | 64 |
| expr_129 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66cb0c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66cb10 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (register, 0x40b8, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x66cb14 | 67 |
| expr_135 | ExprNode | None (ram, 0x66cc28, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x66cb18 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66cb18 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x50, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x66cb1c | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x66cb1c | 71 |
| expr_143 | ExprNode | None (ram, 0x66cc28, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x66cb20 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (const, 0x2, 4) | — | — |
| stmt_146 | StmtNode | store | 0x66cb24 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40b8, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x66cb28 | 74 |
| expr_149 | ExprNode | None (ram, 0x66cc10, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | load | 0x66cb2c | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x66cb2c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x58, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x66cb30 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x66cb34 | 78 |
| expr_157 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66cb34 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f2, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66cb38 | 80 |
| expr_161 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x66cb38 | 81 |
| expr_163 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4050, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x66cb38 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000222, 8) | — | — |
| stmt_166 | StmtNode | load | 0x66cb3c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0x1000010a, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x66cb3c | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x66cb3c | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x66cb3c | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x66cb3c | 87 |
| expr_175 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x66cb3c | 88 |
| expr_177 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_178 | StmtNode | assignment | 0x66cb3c | 89 |
| expr_179 | ExprNode | (unique, 0x1000010a, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x66cb3c | 90 |
| expr_181 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x66cb40 | 91 |
| expr_183 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | load | 0x66cb40 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x66cb40 | 93 |
| expr_187 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x85a7f0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x66cb40 | 94 |
| expr_189 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x66cb40 | 95 |
| expr_191 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x66cb44 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x66cb48 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_196 | StmtNode | call | 0x66cb4c | 98 |
| expr_197 | ExprNode | (unique, 0x10000242, 8) (const, 0x10a, 4), (register, 0x5000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x66cb4c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 8) (unique, 0x10000242, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x66cb50 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x66cb54 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_204 | StmtNode | store | 0x66cb58 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x66cb58 | 103 |
| expr_207 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_208 | StmtNode | load | 0x66cb5c | 104 |
| expr_209 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x66cb5c | 105 |
| expr_211 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x66cb5c | 106 |
| expr_213 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_214 | StmtNode | call | 0x66cb60 | 107 |
| expr_215 | ExprNode | (unique, 0x1000024a, 8) (const, 0x10a, 4), (register, 0x5000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x66cb60 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 8) (unique, 0x1000024a, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x66cb64 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x66cb68 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ff63150b14861ef, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x66cb6c | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_224 | StmtNode | store | 0x66cb70 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x66cb70 | 113 |
| expr_227 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_228 | StmtNode | load | 0x66cb74 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x66cb74 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x66cb74 | 116 |
| expr_233 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_234 | StmtNode | call | 0x66cb78 | 117 |
| expr_235 | ExprNode | (unique, 0x10000252, 8) (const, 0x10a, 4), (register, 0x5000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x66cb78 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 8) (unique, 0x10000252, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x66cb7c | 119 |
| expr_239 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x66cb80 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ff4e7ae914d6fca, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x66cb84 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_244 | StmtNode | store | 0x66cb88 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x66cb88 | 123 |
| expr_247 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_248 | StmtNode | load | 0x66cb8c | 124 |
| expr_249 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x66cb8c | 125 |
| expr_251 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x66cb8c | 126 |
| expr_253 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_254 | StmtNode | call | 0x66cb90 | 127 |
| expr_255 | ExprNode | (unique, 0x1000025a, 8) (const, 0x10a, 4), (register, 0x5000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x66cb90 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 8) (unique, 0x1000025a, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x66cb94 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x66cb98 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ff2d062ef6c11aa, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x66cb9c | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_264 | StmtNode | store | 0x66cba0 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x66cba0 | 133 |
| expr_267 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_268 | StmtNode | load | 0x66cba4 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x66cba4 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 2) | — | — |
| stmt_272 | StmtNode | call | 0x66cba8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000262, 8) (const, 0x10a, 4), (register, 0x5000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x66cba8 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 8) (unique, 0x10000262, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x66cbac | 138 |
| expr_277 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x66cbb0 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_280 | StmtNode | store | 0x66cbb4 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | load | 0x66cbb8 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x66cbb8 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x66cbb8 | 143 |
| expr_287 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_288 | StmtNode | call | 0x66cbbc | 144 |
| expr_289 | ExprNode | (unique, 0x1000026a, 8) (const, 0x10a, 4), (register, 0x5000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x66cbbc | 145 |
| expr_291 | ExprNode | (register, 0x5000, 8) (unique, 0x1000026a, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x66cbc0 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x66cbc4 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe92469c0a7bf3b, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x66cbc8 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_298 | StmtNode | store | 0x66cbcc | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x66cbcc | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | load | 0x66cbd0 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x66cbd0 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x66cbd0 | 153 |
| expr_307 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_308 | StmtNode | call | 0x66cbd4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000272, 8) (const, 0x10a, 4), (register, 0x5000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x66cbd4 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 8) (unique, 0x10000272, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x66cbd8 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x66cbdc | 157 |
| expr_315 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe1517a7bc720bb, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x66cbe0 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_318 | StmtNode | store | 0x66cbe4 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x66cbe4 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | load | 0x66cbe8 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x66cbe8 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x66cbe8 | 163 |
| expr_327 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x66cbec | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_330 | StmtNode | call | 0x66cbf0 | 165 |
| expr_331 | ExprNode | (unique, 0x1000027a, 8) (const, 0x10a, 4), (register, 0x5000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x66cbf0 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 8) (unique, 0x1000027a, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x66cbf4 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x66cbf8 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fd1a855de72ab5d, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x66cbfc | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_340 | StmtNode | store | 0x66cc00 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x66cc00 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x66cc04 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x66cc08 | 173 |
| expr_347 | ExprNode | None (ram, 0x66cb3c, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | load | 0x66cc10 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x66cc10 | 175 |
| expr_351 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | store | 0x66cc18 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x66cc18 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_356 | StmtNode | load | 0x66cc1c | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x66cc1c | 179 |
| expr_359 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | load | 0x66cc20 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e2, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x66cc20 | 181 |
| expr_363 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | call | 0x66cc24 | 182 |
| expr_365 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000212, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x66cc24 | 183 |
| expr_367 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | load | 0x66cc28 | 184 |
| expr_369 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x66cc28 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x66cc28 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x66cc2c | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x66cc30 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x66cc38 | 189 |
| expr_379 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x66cc38 | 190 |
| expr_381 | ExprNode | None (ram, 0x66caa4, 1), (unique, 0x2400, 1) | — | — |
| stmt_382 | StmtNode | return | 0x66cc60 | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66ca3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66ca3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x66ca44 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x66ca44 | if ((unique, 0x2400, 1)) goto (ram, 0x66cc3c, 1) |  | (ram, 0x66cc3c, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x66ca70 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x66ca70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 6 | 0x66ca74 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x66ca74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 8 | 0x66ca78 | (register, 0x40c8, 8) = ptrsub((const, 0x0, 8), (const, 0x671e24, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8), (const, 0x671e24, 8) | inferred |
| 9 | 0x66ca8c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x66ca90 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x66ca94 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x66caa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x66caa4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x66caa4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x66caa4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 16 | 0x66caa4 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 17 | 0x66caa4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x24, 8) | inferred |
| 18 | 0x66caa8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 19 | 0x66caac | if ((register, 0x108, 1)) goto (ram, 0x66cac8, 1) |  | (ram, 0x66cac8, 1), (register, 0x108, 1) | inferred |
| 20 | 0x66cab0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x66cab0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 22 | 0x66cab4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 23 | 0x66cab8 | if ((register, 0x108, 1)) goto (ram, 0x66cae0, 1) |  | (ram, 0x66cae0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x66cabc | (register, 0x40b8, 4) = copy((const, 0x2, 4)) | (register, 0x40b8, 4) | (const, 0x2, 4) | inferred |
| 25 | 0x66cac4 | branch((ram, 0x66caf8, 1)) |  | (ram, 0x66caf8, 1) | inferred |
| 26 | 0x66cac4 | (unique, 0x100001ea, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100001ea, 8) | (register, 0x40c8, 8) | inferred |
| 27 | 0x66cac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 28 | 0x66cac8 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x66cacc | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 30 | 0x66cacc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 31 | 0x66cad0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x66cad0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x24, 8) | inferred |
| 33 | 0x66cad4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 34 | 0x66cad4 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x66cad8 | *((unique, 0x100001f2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f2, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x66cad8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 37 | 0x66cad8 | (unique, 0x100001f2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100001f2, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 38 | 0x66cadc | branch((ram, 0x66cae8, 1)) |  | (ram, 0x66cae8, 1) | inferred |
| 39 | 0x66cae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 40 | 0x66cae0 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x66cae4 | *((unique, 0xc000, 8)) = (const, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | exact |
| 42 | 0x66cae4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 43 | 0x66cae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 44 | 0x66cae8 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x66caf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 46 | 0x66caf0 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x66caf4 | (register, 0x4040, 8)((unique, 0x100001fa, 8)) |  | (register, 0x4040, 8), (unique, 0x100001fa, 8) | inferred |
| 48 | 0x66caf4 | (unique, 0x100001fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x66caf8 | (register, 0x40c0, 8) = phi((unique, 0x100001ea, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x100001ea, 8), (register, 0x40c0, 8) | inferred |
| 50 | 0x66caf8 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 51 | 0x66cafc | *((unique, 0xc200, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8) | exact |
| 52 | 0x66cafc | (unique, 0x100000a2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 53 | 0x66cafc | (unique, 0xc200, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a2, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 54 | 0x66cb00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x66cb00 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 56 | 0x66cb04 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 57 | 0x66cb04 | if ((unique, 0x31500, 1)) goto (ram, 0x66cc28, 1) |  | (ram, 0x66cc28, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x66cb08 | (unique, 0x8800, 8) = int_mult((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 59 | 0x66cb0c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 60 | 0x66cb0c | (unique, 0x100000c2, 8) = (unique, 0x8800, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100000c2, 8) | (unique, 0x8800, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 61 | 0x66cb0c | (unique, 0x100000ca, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000ca, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 62 | 0x66cb0c | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x8, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x8, 8) | inferred |
| 63 | 0x66cb0c | (unique, 0x1000020a, 8) = (unique, 0x10000202, 8) + (unique, 0x100000c2, 8) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (unique, 0x100000c2, 8) | exact |
| 64 | 0x66cb0c | (unique, 0x10000202, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0x10000202, 8) | (unique, 0x100000d2, 8) | inferred |
| 65 | 0x66cb0c | (register, 0x4040, 8) = cast((unique, 0x1000020a, 8)) | (register, 0x4040, 8) | (unique, 0x1000020a, 8) | inferred |
| 66 | 0x66cb10 | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (register, 0x40b8, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (register, 0x40b8, 4) | inferred |
| 67 | 0x66cb14 | if ((register, 0x108, 1)) goto (ram, 0x66cc28, 1) |  | (ram, 0x66cc28, 1), (register, 0x108, 1) | inferred |
| 68 | 0x66cb18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x66cb18 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x50, 8) | inferred |
| 70 | 0x66cb1c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 71 | 0x66cb1c | if ((unique, 0x31600, 1)) goto (ram, 0x66cc28, 1) |  | (ram, 0x66cc28, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x66cb20 | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0x2, 4) | inferred |
| 73 | 0x66cb24 | *((register, 0x4040, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40b8, 4) | exact |
| 74 | 0x66cb28 | if ((register, 0x108, 1)) goto (ram, 0x66cc10, 1) |  | (ram, 0x66cc10, 1), (register, 0x108, 1) | inferred |
| 75 | 0x66cb2c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x66cb2c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x58, 8) | inferred |
| 77 | 0x66cb30 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x66cb34 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 79 | 0x66cb34 | (unique, 0x23700, 8) = ptradd((unique, 0x100000f2, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f2, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 80 | 0x66cb38 | (unique, 0x10000222, 8) = (unique, 0x1000021a, 8) + (const, 0x10, 8) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x10, 8) | exact |
| 81 | 0x66cb38 | (unique, 0x1000021a, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000021a, 8) | (register, 0x4050, 8) | inferred |
| 82 | 0x66cb38 | (unique, 0x23700, 8) = cast((unique, 0x10000222, 8)) | (unique, 0x23700, 8) | (unique, 0x10000222, 8) | inferred |
| 83 | 0x66cb3c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x1000010a, 8) | exact |
| 84 | 0x66cb3c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x66cb3c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x66cb3c | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 87 | 0x66cb3c | (register, 0x5000, 8) = int_zext((register, 0x5000, 2)) | (register, 0x5000, 8) | (register, 0x5000, 2) | inferred |
| 88 | 0x66cb3c | (unique, 0x1000022a, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0x1000022a, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 89 | 0x66cb3c | (unique, 0x1000010a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 90 | 0x66cb3c | (unique, 0xcb00, 8) = cast((unique, 0x1000022a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000022a, 8) | inferred |
| 91 | 0x66cb40 | (unique, 0x1000023a, 8) = (unique, 0x10000232, 8) + (register, 0x4040, 8) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (register, 0x4040, 8) | exact |
| 92 | 0x66cb40 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 93 | 0x66cb40 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x85a7f0, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x85a7f0, 8) | inferred |
| 94 | 0x66cb40 | (unique, 0x10000232, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000003a, 8) | inferred |
| 95 | 0x66cb40 | (unique, 0x1a6500, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0x1a6500, 8) | (unique, 0x1000023a, 8) | inferred |
| 96 | 0x66cb44 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 97 | 0x66cb48 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 98 | 0x66cb4c | (unique, 0x10000242, 8) = (const, 0x10a, 4)((register, 0x5000, 8)) | (unique, 0x10000242, 8) | (const, 0x10a, 4), (register, 0x5000, 8) | inferred |
| 99 | 0x66cb4c | (register, 0x5000, 8) = cast((unique, 0x10000242, 8)) | (register, 0x5000, 8) | (unique, 0x10000242, 8) | inferred |
| 100 | 0x66cb50 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 101 | 0x66cb54 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 102 | 0x66cb58 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 103 | 0x66cb58 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 104 | 0x66cb5c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 105 | 0x66cb5c | (register, 0x5000, 8) = int_zext((register, 0x5000, 2)) | (register, 0x5000, 8) | (register, 0x5000, 2) | inferred |
| 106 | 0x66cb5c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8) | inferred |
| 107 | 0x66cb60 | (unique, 0x1000024a, 8) = (const, 0x10a, 4)((register, 0x5000, 8)) | (unique, 0x1000024a, 8) | (const, 0x10a, 4), (register, 0x5000, 8) | inferred |
| 108 | 0x66cb60 | (register, 0x5000, 8) = cast((unique, 0x1000024a, 8)) | (register, 0x5000, 8) | (unique, 0x1000024a, 8) | inferred |
| 109 | 0x66cb64 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 110 | 0x66cb68 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ff63150b14861ef, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ff63150b14861ef, 8) | inferred |
| 111 | 0x66cb6c | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 112 | 0x66cb70 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 113 | 0x66cb70 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 114 | 0x66cb74 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 115 | 0x66cb74 | (register, 0x5000, 8) = int_zext((register, 0x5000, 2)) | (register, 0x5000, 8) | (register, 0x5000, 2) | inferred |
| 116 | 0x66cb74 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 117 | 0x66cb78 | (unique, 0x10000252, 8) = (const, 0x10a, 4)((register, 0x5000, 8)) | (unique, 0x10000252, 8) | (const, 0x10a, 4), (register, 0x5000, 8) | inferred |
| 118 | 0x66cb78 | (register, 0x5000, 8) = cast((unique, 0x10000252, 8)) | (register, 0x5000, 8) | (unique, 0x10000252, 8) | inferred |
| 119 | 0x66cb7c | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 120 | 0x66cb80 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ff4e7ae914d6fca, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ff4e7ae914d6fca, 8) | inferred |
| 121 | 0x66cb84 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 122 | 0x66cb88 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 123 | 0x66cb88 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 124 | 0x66cb8c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 125 | 0x66cb8c | (register, 0x5000, 8) = int_zext((register, 0x5000, 2)) | (register, 0x5000, 8) | (register, 0x5000, 2) | inferred |
| 126 | 0x66cb8c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 127 | 0x66cb90 | (unique, 0x1000025a, 8) = (const, 0x10a, 4)((register, 0x5000, 8)) | (unique, 0x1000025a, 8) | (const, 0x10a, 4), (register, 0x5000, 8) | inferred |
| 128 | 0x66cb90 | (register, 0x5000, 8) = cast((unique, 0x1000025a, 8)) | (register, 0x5000, 8) | (unique, 0x1000025a, 8) | inferred |
| 129 | 0x66cb94 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 130 | 0x66cb98 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ff2d062ef6c11aa, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ff2d062ef6c11aa, 8) | inferred |
| 131 | 0x66cb9c | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 132 | 0x66cba0 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 133 | 0x66cba0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 134 | 0x66cba4 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 135 | 0x66cba4 | (register, 0x5000, 8) = int_zext((register, 0x5000, 2)) | (register, 0x5000, 8) | (register, 0x5000, 2) | inferred |
| 136 | 0x66cba8 | (unique, 0x10000262, 8) = (const, 0x10a, 4)((register, 0x5000, 8)) | (unique, 0x10000262, 8) | (const, 0x10a, 4), (register, 0x5000, 8) | inferred |
| 137 | 0x66cba8 | (register, 0x5000, 8) = cast((unique, 0x10000262, 8)) | (register, 0x5000, 8) | (unique, 0x10000262, 8) | inferred |
| 138 | 0x66cbac | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 139 | 0x66cbb0 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 140 | 0x66cbb4 | *((register, 0x4050, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5000, 4) | exact |
| 141 | 0x66cbb8 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 142 | 0x66cbb8 | (register, 0x5000, 8) = int_zext((register, 0x5000, 2)) | (register, 0x5000, 8) | (register, 0x5000, 2) | inferred |
| 143 | 0x66cbb8 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 144 | 0x66cbbc | (unique, 0x1000026a, 8) = (const, 0x10a, 4)((register, 0x5000, 8)) | (unique, 0x1000026a, 8) | (const, 0x10a, 4), (register, 0x5000, 8) | inferred |
| 145 | 0x66cbbc | (register, 0x5000, 8) = cast((unique, 0x1000026a, 8)) | (register, 0x5000, 8) | (unique, 0x1000026a, 8) | inferred |
| 146 | 0x66cbc0 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 147 | 0x66cbc4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3fe92469c0a7bf3b, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe92469c0a7bf3b, 8) | inferred |
| 148 | 0x66cbc8 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 149 | 0x66cbcc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 150 | 0x66cbcc | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 151 | 0x66cbd0 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 152 | 0x66cbd0 | (register, 0x5000, 8) = int_zext((register, 0x5000, 2)) | (register, 0x5000, 8) | (register, 0x5000, 2) | inferred |
| 153 | 0x66cbd0 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 154 | 0x66cbd4 | (unique, 0x10000272, 8) = (const, 0x10a, 4)((register, 0x5000, 8)) | (unique, 0x10000272, 8) | (const, 0x10a, 4), (register, 0x5000, 8) | inferred |
| 155 | 0x66cbd4 | (register, 0x5000, 8) = cast((unique, 0x10000272, 8)) | (register, 0x5000, 8) | (unique, 0x10000272, 8) | inferred |
| 156 | 0x66cbd8 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 157 | 0x66cbdc | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3fe1517a7bc720bb, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe1517a7bc720bb, 8) | inferred |
| 158 | 0x66cbe0 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 159 | 0x66cbe4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 160 | 0x66cbe4 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 161 | 0x66cbe8 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 162 | 0x66cbe8 | (register, 0x5000, 8) = int_zext((register, 0x5000, 2)) | (register, 0x5000, 8) | (register, 0x5000, 2) | inferred |
| 163 | 0x66cbe8 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 164 | 0x66cbec | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 165 | 0x66cbf0 | (unique, 0x1000027a, 8) = (const, 0x10a, 4)((register, 0x5000, 8)) | (unique, 0x1000027a, 8) | (const, 0x10a, 4), (register, 0x5000, 8) | inferred |
| 166 | 0x66cbf0 | (register, 0x5000, 8) = cast((unique, 0x1000027a, 8)) | (register, 0x5000, 8) | (unique, 0x1000027a, 8) | inferred |
| 167 | 0x66cbf4 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 168 | 0x66cbf8 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3fd1a855de72ab5d, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fd1a855de72ab5d, 8) | inferred |
| 169 | 0x66cbfc | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 170 | 0x66cc00 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 171 | 0x66cc00 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 172 | 0x66cc04 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 173 | 0x66cc08 | if ((register, 0x108, 1)) goto (ram, 0x66cb3c, 1) |  | (ram, 0x66cb3c, 1), (register, 0x108, 1) | inferred |
| 174 | 0x66cc10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 175 | 0x66cc10 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x66cc18 | *((unique, 0xc000, 8)) = (const, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | exact |
| 177 | 0x66cc18 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 178 | 0x66cc1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 179 | 0x66cc1c | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x66cc20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 181 | 0x66cc20 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 182 | 0x66cc24 | (register, 0x4040, 8)((unique, 0x10000212, 8)) |  | (register, 0x4040, 8), (unique, 0x10000212, 8) | inferred |
| 183 | 0x66cc24 | (unique, 0x10000212, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8) | inferred |
| 184 | 0x66cc28 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x66cc28 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 186 | 0x66cc28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 187 | 0x66cc2c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 188 | 0x66cc30 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 189 | 0x66cc38 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 190 | 0x66cc38 | if ((unique, 0x2400, 1)) goto (ram, 0x66caa4, 1) |  | (ram, 0x66caa4, 1), (unique, 0x2400, 1) | inferred |
| 191 | 0x66cc60 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x66ca10\n0x66ca44"]
    BB1["Block 1\n0x66ca48\n0x66caa0"]
    BB2["Block 2\n0x66caa4\n0x66caac"]
    BB3["Block 3\n0x66cac8\n0x66cadc"]
    BB4["Block 4\n0x66cab0\n0x66cab8"]
    BB5["Block 5\n0x66cae0\n0x66cae4"]
    BB6["Block 6\n0x66cae8\n0x66caf4"]
    BB7["Block 7\n0x66cabc\n0x66cac4"]
    BB8["Block 8\n0x66caf8\n0x66cb04"]
    BB9["Block 9\n0x66cb08\n0x66cb14"]
    BB10["Block 10\n0x66cb18\n0x66cb1c"]
    BB11["Block 11\n0x66cb20\n0x66cb28"]
    BB12["Block 12\n0x66cc10\n0x66cc24"]
    BB13["Block 13\n0x66cb2c\n0x66cb38"]
    BB14["Block 14\n0x66cb3c\n0x66cc08"]
    BB15["Block 15\n0x66cc28\n0x66cc38"]
    BB16["Block 16\n0x66cc3c\n0x66cc60"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66ca10 | 0x66ca44 | 0 | 2 |
| 1 | 0x66ca48 | 0x66caa0 | 1 | 1 |
| 2 | 0x66caa4 | 0x66caac | 2 | 2 |
| 3 | 0x66cac8 | 0x66cadc | 1 | 1 |
| 4 | 0x66cab0 | 0x66cab8 | 1 | 2 |
| 5 | 0x66cae0 | 0x66cae4 | 1 | 1 |
| 6 | 0x66cae8 | 0x66caf4 | 2 | 1 |
| 7 | 0x66cabc | 0x66cac4 | 1 | 1 |
| 8 | 0x66caf8 | 0x66cb04 | 2 | 2 |
| 9 | 0x66cb08 | 0x66cb14 | 1 | 2 |
| 10 | 0x66cb18 | 0x66cb1c | 1 | 2 |
| 11 | 0x66cb20 | 0x66cb28 | 1 | 2 |
| 12 | 0x66cc10 | 0x66cc24 | 1 | 1 |
| 13 | 0x66cb2c | 0x66cb38 | 1 | 1 |
| 14 | 0x66cb3c | 0x66cc08 | 2 | 2 |
| 15 | 0x66cc28 | 0x66cc38 | 5 | 2 |
| 16 | 0x66cc3c | 0x66cc60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x66ca10\n0x66ca47"]
    BB1["Block 1\n0x66ca48\n0x66caa3"]
    BB2["Block 2\n0x66caa4\n0x66caaf"]
    BB3["Block 3\n0x66cab0\n0x66cabb"]
    BB4["Block 4\n0x66cabc\n0x66cac7"]
    BB5["Block 5\n0x66cac8\n0x66cadf"]
    BB6["Block 6\n0x66cae0\n0x66cae7"]
    BB7["Block 7\n0x66cae8\n0x66caf7"]
    BB8["Block 8\n0x66caf8\n0x66cb07"]
    BB9["Block 9\n0x66cb08\n0x66cb17"]
    BB10["Block 10\n0x66cb18\n0x66cb1f"]
    BB11["Block 11\n0x66cb20\n0x66cb2b"]
    BB12["Block 12\n0x66cb2c\n0x66cb3b"]
    BB13["Block 13\n0x66cb3c\n0x66cc0b"]
    BB14["Block 14\n0x66cc0c\n0x66cc0f"]
    BB15["Block 15\n0x66cc10\n0x66cc27"]
    BB16["Block 16\n0x66cc28\n0x66cc3b"]
    BB17["Block 17\n0x66cc3c\n0x66cc63"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66ca10 | 0x66ca47 | 14 |
| 1 | 0x66ca48 | 0x66caa3 | 23 |
| 2 | 0x66caa4 | 0x66caaf | 3 |
| 3 | 0x66cab0 | 0x66cabb | 3 |
| 4 | 0x66cabc | 0x66cac7 | 3 |
| 5 | 0x66cac8 | 0x66cadf | 6 |
| 6 | 0x66cae0 | 0x66cae7 | 2 |
| 7 | 0x66cae8 | 0x66caf7 | 4 |
| 8 | 0x66caf8 | 0x66cb07 | 4 |
| 9 | 0x66cb08 | 0x66cb17 | 4 |
| 10 | 0x66cb18 | 0x66cb1f | 2 |
| 11 | 0x66cb20 | 0x66cb2b | 3 |
| 12 | 0x66cb2c | 0x66cb3b | 4 |
| 13 | 0x66cb3c | 0x66cc0b | 52 |
| 14 | 0x66cc0c | 0x66cc0f | 1 |
| 15 | 0x66cc10 | 0x66cc27 | 6 |
| 16 | 0x66cc28 | 0x66cc3b | 5 |
| 17 | 0x66cc3c | 0x66cc63 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 4 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 8 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001f2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    start_pass["start_pass"]
    None_callee[""]
    start_pass --->|"indirect"| None_callee
    None_callee[""]
    start_pass -->|"call"| None_callee
    None_callee[""]
    start_pass -->|"call"| None_callee
    None_callee[""]
    start_pass -->|"call"| None_callee
    None_callee[""]
    start_pass -->|"call"| None_callee
    None_callee[""]
    start_pass -->|"call"| None_callee
    None_callee[""]
    start_pass -->|"call"| None_callee
    None_callee[""]
    start_pass -->|"call"| None_callee
    None_callee[""]
    start_pass -->|"call"| None_callee
    None_callee[""]
    start_pass --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66caf4` | Yes | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x66cb4c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x66cb60` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x66cb78` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x66cb90` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x66cba8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x66cbbc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x66cbd4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x66cbf0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66cc24` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bb10` | — | — | INDIRECTION | No | Yes |
| `0x8ddd78` | — | — | DATA | No | Yes |
| `0x66c99c` | jinit_inverse_dct | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | start_pass | — | WRITE | Yes | Yes |
