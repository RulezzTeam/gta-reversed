# Function: `compress_first_pass`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6635f4` |
| **Signature** | `boolean compress_first_pass(j_compress_ptr cinfo, JSAMPIMAGE input_buf)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 187 |
| **Body Range** | `0x6635f4` .. `0x6638df` |

## Function Metadata

**Comment:**

JCCOEFCT.C:245
DWARF DIE: c48780
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6635f4
 * Signature: boolean compress_first_pass(j_compress_ptr cinfo, JSAMPIMAGE input_buf)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jzero_far @ 0x31c700 | (global)
 * CALLEE: compress_output @ 0x6638e0 | (global)
 * TYPE: typedef JBLOCKARRAY JBLOCKROW * | typedef JBLOCKARRAY JBLOCKROW
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: uint | uint
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 * TYPE: typedef JCOEF short | typedef JCOEF short
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef JBLOCKROW JBLOCK * | typedef JBLOCKROW JBLOCK
 * TYPE: long | long
 * TYPE: jpeg_c_coef_controller * | jpeg_c_coef_controller
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: ulong | ulong
 */

/* JCCOEFCT.C:245
   DWARF DIE: c48780
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean compress_first_pass(j_compress_ptr cinfo,JSAMPIMAGE input_buf)

{
  uint uVar1;
  uint uVar2;
  JCOEF JVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  boolean bVar7;
  JBLOCKARRAY ppaJVar8;
  uint uVar9;
  uint uVar10;
  jpeg_c_coef_controller *pjVar11;
  JBLOCKROW paJVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  JBLOCKROW paJVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  jpeg_component_info *pjVar21;
  JBLOCKROW paJVar22;
  JBLOCKROW paJVar23;
  
                    /* Unresolved local var: int ci@[???]
                       Unresolved local var: my_coef_ptr coef@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: JDIMENSION last_iMCU_row@[???]
                       Unresolved local var: JBLOCKARRAY buffer@[???]
                       Unresolved local var: int block_rows@[???]
                       Unresolved local var: int ndummy@[???]
                       Unresolved local var: int block_row@[???]
                       Unresolved local var: JDIMENSION blocks_across@[???]
                       Unresolved local var: int h_samp_factor@[???]
                       Unresolved local var: JBLOCKROW thisblockrow@[???]
                       Unresolved local var: int bi@[???]
                       Unresolved local var: JDIMENSION MCUs_across@[???]
                       Unresolved local var: JBLOCKROW lastblockrow@[???]
                       Unresolved local var: JDIMENSION MCUindex@[???]
                       Unresolved local var: JCOEF lastDC@[???] */
  if (0 < cinfo->num_components) {
    pjVar11 = cinfo->coef;
    lVar17 = 0;
    pjVar21 = cinfo->comp_info;
    uVar5 = cinfo->total_iMCU_rows - 1;
    do {
      ppaJVar8 = (*cinfo->mem->access_virt_barray)
                           ((j_common_ptr)cinfo,(jvirt_barray_ptr)(&pjVar11[7].start_pass)[lVar17],
                            pjVar21->v_samp_factor * *(int *)&pjVar11[1].start_pass,
                            pjVar21->v_samp_factor,'\x01');
      uVar9 = *(uint *)&pjVar11[1].start_pass;
      if (uVar9 < uVar5) {
        uVar10 = pjVar21->v_samp_factor;
      }
      else {
        uVar10 = pjVar21->v_samp_factor;
        uVar1 = 0;
        if (uVar10 != 0) {
          uVar1 = pjVar21->height_in_blocks / uVar10;
        }
        uVar1 = pjVar21->height_in_blocks - uVar1 * uVar10;
        if (uVar1 != 0) {
          uVar10 = uVar1;
        }
      }
      uVar1 = pjVar21->width_in_blocks;
      uVar2 = pjVar21->h_samp_factor;
      uVar6 = 0;
      if (uVar2 != 0) {
        uVar6 = uVar1 / uVar2;
      }
      uVar4 = uVar1 - uVar6 * uVar2;
      uVar6 = uVar2 - uVar4;
      if ((int)uVar4 < 1) {
        uVar6 = uVar4;
      }
      uVar19 = (ulong)uVar6;
      if (0 < (int)uVar10) {
        uVar20 = 0;
        lVar18 = uVar19 - (uVar6 & 1);
        do {
          paJVar23 = ppaJVar8[uVar20];
          (*cinfo->fdct->forward_DCT)
                    (cinfo,pjVar21,input_buf[lVar17],paJVar23,(int)uVar20 << 3,0,uVar1);
          if (0 < (int)uVar6) {
            paJVar22 = paJVar23 + uVar1;
            jzero_far(paJVar22,-(ulong)(uVar6 >> 0x1f) & 0xffffff8000000000 | uVar19 << 7);
            JVar3 = paJVar22[-1][0];
            lVar13 = 0;
            if ((uVar6 != 1) && (lVar18 != 0)) {
              paJVar23 = paJVar23 + (ulong)uVar1 + 1;
              lVar13 = lVar18;
              do {
                paJVar23[-1][0] = JVar3;
                (*paJVar23)[0] = JVar3;
                lVar13 = lVar13 + -2;
                paJVar23 = paJVar23 + 2;
              } while (lVar13 != 0);
              lVar13 = lVar18;
              if ((uVar6 & 1) == 0) goto LAB_00663794;
            }
            lVar14 = uVar19 - lVar13;
            paJVar23 = paJVar22 + lVar13;
            do {
              lVar14 = lVar14 + -1;
              (*paJVar23)[0] = JVar3;
              paJVar23 = paJVar23 + 1;
            } while (lVar14 != 0);
          }
LAB_00663794:
          uVar20 = uVar20 + 1;
        } while (uVar20 != uVar10);
        uVar9 = *(uint *)&pjVar11[1].start_pass;
      }
      if ((uVar9 == uVar5) && ((int)uVar10 < pjVar21->v_samp_factor)) {
        uVar6 = uVar6 + uVar1;
        uVar9 = 0;
        if (uVar2 != 0) {
          uVar9 = uVar6 / uVar2;
        }
        lVar18 = (long)(int)uVar10;
        lVar13 = (ulong)uVar2 - (ulong)(uVar2 & 1);
        do {
          paJVar23 = (ppaJVar8 + lVar18)[-1];
          paJVar22 = ppaJVar8[lVar18];
          jzero_far(paJVar22,(ulong)uVar6 << 7);
          if (uVar2 <= uVar6) {
            uVar10 = 0;
            paJVar12 = paJVar22 + 1;
            do {
              if (0 < (int)uVar2) {
                JVar3 = paJVar23[(long)(int)uVar2 + -1][0];
                lVar14 = 0;
                if ((uVar2 != 1) && (lVar15 = lVar13, paJVar16 = paJVar12, lVar13 != 0)) {
                  do {
                    paJVar16[-1][0] = JVar3;
                    (*paJVar16)[0] = JVar3;
                    lVar15 = lVar15 + -2;
                    paJVar16 = paJVar16 + 2;
                  } while (lVar15 != 0);
                  lVar14 = lVar13;
                  if ((uVar2 & 1) == 0) goto LAB_00663878;
                }
                lVar15 = (ulong)uVar2 - lVar14;
                paJVar16 = paJVar22 + lVar14;
                do {
                  lVar15 = lVar15 + -1;
                  (*paJVar16)[0] = JVar3;
                  paJVar16 = paJVar16 + 1;
                } while (lVar15 != 0);
              }
LAB_00663878:
              uVar10 = uVar10 + 1;
              paJVar23 = paJVar23 + (int)uVar2;
              paJVar12 = paJVar12 + (int)uVar2;
              paJVar22 = paJVar22 + (int)uVar2;
            } while (uVar10 < uVar9);
          }
          lVar18 = lVar18 + 1;
        } while (lVar18 < pjVar21->v_samp_factor);
      }
      pjVar21 = pjVar21 + 1;
      lVar17 = lVar17 + 1;
    } while (lVar17 < cinfo->num_components);
  }
  bVar7 = compress_output(cinfo,input_buf);
  return bVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x663614` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x663614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x663620` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x663620` | **CBRANCH** | `` | `(ram, 0x6638bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x663624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x663624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x663628` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x663630` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x663630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x663634` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x663634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66363c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 12 | `0x663644` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x663644` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x663648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x663648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x66364c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x66364c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x663658` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8)` | Load value from memory address |
| 19 | `0x663658` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x663658` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x663658` | **CAST** | `(unique, 0x100003b6, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 22 | `0x66365c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x66365c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x663660` | **LOAD** | `(unique, 0x100003be, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x663660` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x663660` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x663660` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x663660` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100003be, 8)` | Type cast without changing bit representation |
| 29 | `0x663664` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 30 | `0x663668` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100003c6, 8), (register, 0x4008, 8)...` | Indirect (virtual/computed) function call |
| 31 | `0x663668` | **CAST** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x66366c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8)` | Load value from memory address |
| 33 | `0x66366c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x66366c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x66366c` | **CAST** | `(unique, 0x100003ce, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 36 | `0x663678` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 37 | `0x66367c` | **CBRANCH** | `` | `(ram, 0x663688, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 38 | `0x663680` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x663680` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000045, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x663680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x663684` | **BRANCH** | `` | `(ram, 0x6636a0, 1)` | Unconditional jump to target address |
| 42 | `0x663684` | **COPY** | `(unique, 0x100003aa, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 43 | `0x663688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x663688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66368c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x66368c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x663690` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x663690` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x663690` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x663690` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 51 | `0x663690` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x663694` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 53 | `0x663694` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x48f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 54 | `0x663698` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x66369c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x66369c` | **COPY** | `(unique, 0x100003ae, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 57 | `0x66369c` | **COPY** | `(unique, 0x100003b2, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 58 | `0x6636a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x6636a0` | **MULTIEQUAL** | `(unique, 0x10000045, 4)` | `(unique, 0x100003aa, 4), (unique, 0x100003ae, 4), (unique, 0x100003b2...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6636a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6636a0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x6636a0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x6636a4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x6636a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6636a4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x100003ee, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x6636a4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x100003fa, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x6636a4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x100003fe, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x6636a4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10000402, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x6636a4` | **CAST** | `(unique, 0x100003ee, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 70 | `0x6636a4` | **CAST** | `(unique, 0x100003fa, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 71 | `0x6636a4` | **CAST** | `(unique, 0x100003fe, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 72 | `0x6636a4` | **CAST** | `(unique, 0x10000402, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 73 | `0x6636b0` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x6636b0` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x6636b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6636b0` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | Unsigned integer division |
| 77 | `0x6636b0` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6636b4` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x4cd00, 4)` | Integer multiplication |
| 79 | `0x6636b4` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x48f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 80 | `0x6636b8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x4cd00, 4), (unique, 0x55700, 4)` | Integer subtraction |
| 81 | `0x6636c0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100003d6, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 82 | `0x6636c0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6636c0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x6636c0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000032a, 4), (unique, 0x1000032e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6636c0` | **COPY** | `(unique, 0x1000032a, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 86 | `0x6636c0` | **COPY** | `(unique, 0x1000032e, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 87 | `0x6636c0` | **CAST** | `(unique, 0x100003d6, 4)` | `(unique, 0x55700, 4)` | Type cast without changing bit representation |
| 88 | `0x6636c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100003da, 4)` | Signed integer less-than (<) |
| 89 | `0x6636c8` | **CBRANCH** | `` | `(ram, 0x6637ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6636c8` | **CAST** | `(unique, 0x100003da, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| 91 | `0x6636d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise AND |
| 92 | `0x6636d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x6636d4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x6636d8` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a0, 8), (const, 0x7, 8)` | Left bit shift |
| 95 | `0x6636d8` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000065, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x6636d8` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 97 | `0x6636d8` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffff8000000000, 8)` | Bitwise AND |
| 98 | `0x6636d8` | **INT_OR** | `(register, 0x40c0, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 99 | `0x6636d8` | **INT_RIGHT** | `(unique, 0x10000065, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 100 | `0x6636e4` | **INT_SUB** | `(register, 0x4098, 8)` | `(register, 0x40a0, 8), (register, 0x4040, 8)` | Integer subtraction |
| 101 | `0x6636f4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6636fc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40a8, 4), (const, 0x3, 4)` | Left bit shift |
| 103 | `0x6636fc` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x663704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x663704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x663708` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x663708` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x663714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x663714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x66371c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 111 | `0x66371c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x663720` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40c0, 8), ...` | Indirect (virtual/computed) function call |
| 113 | `0x663728` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100003de, 4)` | Signed integer less-than (<) |
| 114 | `0x663728` | **CBRANCH** | `` | `(ram, 0x663794, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 115 | `0x663728` | **CAST** | `(unique, 0x100003de, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 116 | `0x66372c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x663738` | **CALL** | `` | `(ram, 0x31c700, 8), (unique, 0x24100, 8), (register, 0x40c0, 8)` | Direct function call |
| 118 | `0x66373c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000262, 8)` | Load value from memory address |
| 119 | `0x66373c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x66373c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x663740` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 122 | `0x663744` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 123 | `0x663748` | **CBRANCH** | `` | `(ram, 0x663780, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x663748` | **COPY** | `(unique, 0x10000342, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 125 | `0x66374c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x66374c` | **CBRANCH** | `` | `(ram, 0x663780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x66375c` | **INT_ADD** | `(unique, 0x10000272, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 128 | `0x66375c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (unique, 0x10000272, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x66375c` | **COPY** | `(unique, 0x1000035a, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 130 | `0x663760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 131 | `0x663760` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x663760` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000035a, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x663760` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x663760` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x663764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 136 | `0x663764` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x663768` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 138 | `0x66376c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x663770` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x663770` | **CBRANCH** | `` | `(ram, 0x663760, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 141 | `0x66377c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 142 | `0x66377c` | **CBRANCH** | `` | `(ram, 0x663794, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x66377c` | **COPY** | `(unique, 0x10000352, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 144 | `0x663780` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000342, 8), (unique, 0x10000342, 8), (unique, 0x10000352...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x663780` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x663784` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (register, 0x4050, 8)` | Integer subtraction |
| 147 | `0x663784` | **COPY** | `(unique, 0x10000332, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 148 | `0x663788` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 149 | `0x663788` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000332, 8), (unique, 0x1000033a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x663788` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x66378c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 152 | `0x66378c` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x66378c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x663790` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x663790` | **CBRANCH** | `` | `(ram, 0x663788, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 156 | `0x663790` | **COPY** | `(unique, 0x1000033a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 157 | `0x663794` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 158 | `0x663798` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 159 | `0x66379c` | **CBRANCH** | `` | `(ram, 0x6636f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x6637a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e2, 8)` | Load value from memory address |
| 161 | `0x6637a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x6637a8` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6637a8` | **CAST** | `(unique, 0x100003e2, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 164 | `0x6637ac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6637b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x78c00, 4)` | Integer equality comparison (==) |
| 166 | `0x6637b4` | **CBRANCH** | `` | `(ram, 0x6638a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x6637b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x6637b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6637c0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x100003ea, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 170 | `0x6637c0` | **CBRANCH** | `` | `(ram, 0x6638a4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6637c0` | **CAST** | `(unique, 0x100003ea, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| 172 | `0x6637c4` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Zero-extend integer to a larger bit-width |
| 173 | `0x6637c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x48f00, 4)` | Integer addition |
| 174 | `0x6637cc` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 175 | `0x6637cc` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 176 | `0x6637cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6637cc` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x23d00, 4), (unique, 0x4cd00, 4)` | Unsigned integer division |
| 178 | `0x6637cc` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6637d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x6637d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Bitwise AND |
| 181 | `0x6637d8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 182 | `0x6637dc` | **INT_ADD** | `(register, 0x40d0, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 183 | `0x6637e0` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100003f2, 4)` | Sign-extend integer to a larger bit-width |
| 184 | `0x6637e0` | **CAST** | `(unique, 0x100003f2, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| 185 | `0x6637e4` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Left bit shift |
| 186 | `0x6637e8` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40c8, 8), (register, 0x40d8, 8)` | Integer subtraction |
| 187 | `0x6637f4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6637fc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x663800` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 190 | `0x663800` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 191 | `0x663800` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x663808` | **CALL** | `` | `(ram, 0x31c700, 8), (unique, 0x48700, 8), (register, 0x4040, 8)` | Direct function call |
| 193 | `0x663814` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x4cd00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 194 | `0x663814` | **CBRANCH** | `` | `(ram, 0x663890, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x663818` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 196 | `0x66381c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x48700, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x663820` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x663820` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x48400, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x663820` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x663820` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x663824` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100003f6, 4)` | Signed integer less-than (<) |
| 202 | `0x663824` | **CBRANCH** | `` | `(ram, 0x663878, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 203 | `0x663824` | **CAST** | `(unique, 0x100003f6, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 204 | `0x66382c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8)` | Load value from memory address |
| 205 | `0x66382c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4098, 8), (register, 0x40d0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x66382c` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x663830` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 208 | `0x663834` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 209 | `0x663838` | **CBRANCH** | `` | `(ram, 0x663864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x663838` | **COPY** | `(unique, 0x10000382, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 211 | `0x66383c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 212 | `0x66383c` | **CBRANCH** | `` | `(ram, 0x663864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x66383c` | **COPY** | `(unique, 0x1000036a, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 214 | `0x66383c` | **COPY** | `(unique, 0x100003a2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 215 | `0x663848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 216 | `0x663848` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000362, 8), (unique, 0x1000036a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x663848` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000039a, 8), (unique, 0x100003a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x663848` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x663848` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x66384c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 221 | `0x66384c` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x663850` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 223 | `0x663854` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x663858` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 225 | `0x663858` | **CBRANCH** | `` | `(ram, 0x663848, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 226 | `0x663858` | **COPY** | `(unique, 0x10000362, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 227 | `0x663858` | **COPY** | `(unique, 0x1000039a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 228 | `0x663860` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 229 | `0x663860` | **CBRANCH** | `` | `(ram, 0x663878, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 230 | `0x663860` | **COPY** | `(unique, 0x10000392, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 231 | `0x663864` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000382, 8), (unique, 0x10000382, 8), (unique, 0x10000392...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x663864` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x4060, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x663868` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x40c8, 8), (register, 0x4060, 8)` | Integer subtraction |
| 234 | `0x663868` | **COPY** | `(unique, 0x10000372, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 235 | `0x66386c` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 236 | `0x66386c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000372, 8), (unique, 0x1000037a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x66386c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x663870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000302, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 239 | `0x663870` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x663870` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x663874` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 242 | `0x663874` | **CBRANCH** | `` | `(ram, 0x66386c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 243 | `0x663874` | **COPY** | `(unique, 0x1000037a, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 244 | `0x663878` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 245 | `0x66387c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x40e0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x663880` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x663884` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x82b00, 4)` | Unsigned integer less-than (<) |
| 248 | `0x663888` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x40e0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x66388c` | **CBRANCH** | `` | `(ram, 0x663820, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 250 | `0x663894` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 251 | `0x663898` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x663898` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 253 | `0x663898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6638a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 255 | `0x6638a0` | **CBRANCH** | `` | `(ram, 0x6637f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 256 | `0x6638a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x6638ac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x6638ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 259 | `0x6638ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6638b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 261 | `0x6638b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 262 | `0x6638b8` | **CBRANCH** | `` | `(ram, 0x663644, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 263 | `0x6638dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6638e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 264 | `0x6638dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 265 | `0x6638dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppaJVar8 | (register, 0x4000, 8) | ? | — | 104 | 2077 | 1973 |
| bVar7 | (register, 0x4000, 1) | ? | — | 676 | 1324 | 648 |
| uVar6 | (unique, 0x23d00, 4) | ? | — | 398 | 453 | 55 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 163 | 2123 | 1960 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 142 | 1161 | 1019 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 137 | 1161 | 1024 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 140 | 1161 | 1021 |
| uVar6 | (unique, 0x1000032a, 4) | ? | — | 1009 | 2097 | 1088 |
| uVar6 | (unique, 0x1000032e, 4) | ? | — | 1009 | 2098 | 1089 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 73 | 373 | 300 |
| input_buf | (register, 0x4008, 8) | ? | — | 676 | 2045 | 1369 |
| uVar4 | (unique, 0x55700, 4) | ? | — | 143 | 2121 | 1978 |
| JVar3 | (unique, 0x4a900, 2) | ? | — | 481 | 531 | 50 |
| JVar3 | (unique, 0x4d600, 2) | ? | — | 266 | 334 | 68 |
| cinfo | (register, 0x4000, 8) | ? | — | 240 | 2119 | 1879 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 131 | 2131 | 2000 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 128 | 2092 | 1964 |
| uVar1 | (unique, 0x55700, 4) | ? | — | 690 | 2116 | 1426 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 689 | 1162 | 473 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 684 | 1162 | 478 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 687 | 1162 | 475 |
| paJVar16 | (unique, 0x10000372, 8) | ? | — | 1538 | 2107 | 569 |
| paJVar16 | (unique, 0x1000037a, 8) | ? | — | 1538 | 2108 | 570 |
| paJVar16 | (unique, 0x1000039a, 8) | ? | — | 1556 | 2112 | 556 |
| paJVar16 | (unique, 0x100003a2, 8) | ? | — | 1556 | 2113 | 557 |
| paJVar16 | (register, 0x4058, 8) | ? | — | 1538 | 2087 | 549 |
| paJVar16 | (register, 0x4060, 8) | ? | — | 1556 | 2084 | 528 |
| lVar15 | (unique, 0x10000362, 8) | ? | — | 1535 | 2105 | 570 |
| lVar15 | (unique, 0x1000036a, 8) | ? | — | 1535 | 2106 | 571 |
| lVar15 | (register, 0x4058, 8) | ? | — | 505 | 1535 | 1030 |
| lVar15 | (register, 0x4058, 8) | ? | — | 505 | 2105 | 1600 |
| lVar15 | (register, 0x4060, 8) | ? | — | 527 | 1557 | 1030 |
| lVar15 | (register, 0x4060, 8) | ? | — | 526 | 1557 | 1031 |
| lVar15 | (register, 0x4060, 8) | ? | — | 527 | 1557 | 1030 |
| lVar14 | (unique, 0x10000382, 8) | ? | — | 1555 | 2109 | 554 |
| lVar14 | (unique, 0x10000392, 8) | ? | — | 1555 | 2111 | 556 |
| lVar14 | (register, 0x4050, 8) | ? | — | 330 | 1515 | 1185 |
| lVar14 | (register, 0x4050, 8) | ? | — | 329 | 1515 | 1186 |
| lVar14 | (register, 0x4050, 8) | ? | — | 330 | 1515 | 1185 |
| lVar14 | (register, 0x4060, 8) | ? | — | 526 | 2085 | 1559 |
| lVar13 | (unique, 0x10000342, 8) | ? | — | 1511 | 2101 | 590 |
| lVar13 | (unique, 0x10000352, 8) | ? | — | 1511 | 2103 | 592 |
| lVar13 | (unique, 0x1000035a, 8) | ? | — | 1514 | 2104 | 590 |
| lVar13 | (register, 0x4050, 8) | ? | — | 329 | 2074 | 1745 |
| lVar13 | (register, 0x4050, 8) | ? | — | 306 | 1514 | 1208 |
| lVar13 | (register, 0x4050, 8) | ? | — | 306 | 1514 | 1208 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 415 | 2111 | 1696 |
| paJVar12 | (unique, 0x23700, 8) | ? | — | 1481 | 2078 | 597 |
| paJVar12 | (unique, 0x24100, 8) | ? | — | 1481 | 2089 | 608 |
| paJVar12 | (register, 0x4048, 8) | ? | — | 1481 | 2113 | 632 |
| pjVar11 | (register, 0x4040, 8) | ? | — | 62 | 2049 | 1987 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 537 | 1716 | 1179 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 682 | 2115 | 1433 |
| uVar10 | (unique, 0x10000045, 4) | ? | — | 125 | 2127 | 2002 |
| uVar10 | (unique, 0x100003aa, 4) | ? | — | 1674 | 2114 | 440 |
| uVar10 | (unique, 0x100003ae, 4) | ? | — | 1674 | 2115 | 441 |
| uVar10 | (unique, 0x100003b2, 4) | ? | — | 1674 | 2116 | 442 |
| uVar10 | (register, 0x4040, 4) | ? | — | 537 | 1716 | 1179 |
| uVar10 | (register, 0x4040, 4) | ? | — | 1715 | 1716 | 1 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 106 | 1665 | 1559 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 364 | 1665 | 1301 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 556 | 1157 | 601 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 402 | 1157 | 755 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 405 | 1157 | 752 |
| uVar9 | (register, 0x4040, 4) | ? | — | 373 | 1665 | 1292 |
| paJVar23 | (unique, 0x23700, 8) | ? | — | 1486 | 2069 | 583 |
| paJVar23 | (unique, 0x23700, 8) | ? | — | 1486 | 2073 | 587 |
| paJVar23 | (unique, 0x24100, 8) | ? | — | 1568 | 2088 | 520 |
| paJVar23 | (unique, 0x48400, 8) | ? | — | 432 | 1568 | 1136 |
| paJVar23 | (unique, 0x10000332, 8) | ? | — | 1487 | 2099 | 612 |
| paJVar23 | (unique, 0x1000033a, 8) | ? | — | 1487 | 2100 | 613 |
| paJVar23 | (register, 0x4048, 8) | ? | — | 1486 | 2073 | 587 |
| paJVar23 | (register, 0x4048, 8) | ? | — | 1487 | 2076 | 589 |
| paJVar23 | (register, 0x4098, 8) | ? | — | 1568 | 2088 | 520 |
| paJVar23 | (register, 0x40d0, 8) | ? | — | 226 | 2069 | 1843 |
| paJVar22 | (unique, 0x24100, 8) | ? | — | 264 | 2074 | 1810 |
| paJVar22 | (unique, 0x24100, 8) | ? | — | 1610 | 2090 | 480 |
| paJVar22 | (unique, 0x48700, 8) | ? | — | 434 | 2078 | 1644 |
| paJVar22 | (register, 0x40c0, 8) | ? | — | 1610 | 2090 | 480 |
| pjVar21 | (unique, 0x23700, 8) | ? | — | 1615 | 2059 | 444 |
| pjVar21 | (register, 0x40c0, 8) | ? | — | 240 | 2059 | 1819 |
| pjVar21 | (register, 0x40c0, 8) | ? | — | 70 | 1615 | 1545 |
| uVar20 | (unique, 0x23700, 8) | ? | — | 340 | 1591 | 1251 |
| uVar20 | (register, 0x40a8, 8) | ? | — | 340 | 2063 | 1723 |
| uVar20 | (register, 0x40a8, 8) | ? | — | 179 | 1591 | 1412 |
| uVar19 | (register, 0x40a0, 8) | ? | — | 163 | 329 | 166 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 579 | 1586 | 1007 |
| lVar18 | (register, 0x4098, 8) | ? | — | 198 | 2104 | 1906 |
| lVar18 | (register, 0x40a0, 8) | ? | — | 579 | 2077 | 1498 |
| lVar18 | (register, 0x40a0, 8) | ? | — | 413 | 1586 | 1173 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 616 | 1572 | 956 |
| lVar17 | (register, 0x4098, 8) | ? | — | 616 | 2062 | 1446 |
| lVar17 | (register, 0x4098, 8) | ? | — | 63 | 1572 | 1509 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| input_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar7 | typedef boolean uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (unique, 0x3b200, 4) | 0x6636c0 | INT_ZEXT@0x6636c0, INT_AND@0x6636d0, INT_RIGHT@0x6636d8, CAST@0x663728, INT_NOTEQUAL@0x... |
| uVar6 | (unique, 0x82b00, 4) | 0x6636b0 | INT_MULT@0x6636b4 |
| uVar1 | (unique, 0x82b00, 4) | 0x663690 | INT_MULT@0x663694 |
| paJVar16 | (register, 0x4058, 8) | 0x66386c | PTRADD@0x663870, PTRSUB@0x663870 |
| paJVar16 | (register, 0x4060, 8) | 0x663848 | PTRADD@0x663848, PTRSUB@0x66384c, PTRADD@0x663854 |
| lVar15 | (register, 0x4058, 8) | 0x663848 | INT_ADD@0x663850 |
| lVar15 | (register, 0x4060, 8) | 0x66386c | INT_ADD@0x66386c |
| lVar14 | (register, 0x4050, 8) | 0x663788 | INT_ADD@0x663788 |
| lVar14 | (register, 0x4060, 8) | 0x663864 | PTRADD@0x663864, INT_SUB@0x663868 |
| lVar13 | (register, 0x4050, 8) | 0x663780 | PTRADD@0x663780, INT_SUB@0x663784 |
| lVar13 | (register, 0x4050, 8) | 0x663760 | INT_ADD@0x663768 |
| paJVar12 | (register, 0x4048, 8) | 0x663820 | COPY@0x66383c, PTRADD@0x663880 |
| uVar10 | (unique, 0x10000045, 4) | 0x6636a0 | INT_ZEXT@0x663680, CAST@0x6636c8, CAST@0x6637c0, CAST@0x6637e0 |
| uVar10 | (register, 0x4040, 4) | 0x663820 | INT_ADD@0x663878 |
| uVar9 | (unique, 0x82b00, 4) | 0x6637cc | INT_LESS@0x663884 |
| uVar9 | (register, 0x4040, 4) | 0x6637ac | INT_EQUAL@0x6637b0 |
| paJVar23 | (register, 0x4048, 8) | 0x663760 | PTRADD@0x663760, PTRSUB@0x663764, PTRADD@0x66376c |
| paJVar23 | (register, 0x4048, 8) | 0x663788 | PTRADD@0x66378c, PTRSUB@0x66378c |
| paJVar23 | (register, 0x4098, 8) | 0x663820 | PTRADD@0x66382c, PTRADD@0x66387c |
| paJVar22 | (register, 0x40c0, 8) | 0x663820 | PTRADD@0x663864, PTRADD@0x663888 |
| pjVar21 | (register, 0x40c0, 8) | 0x663644 | PTRSUB@0x66364c, PTRSUB@0x663688, PTRSUB@0x66368c, PTRSUB@0x663680, PTRSUB@0x6636a0, PT... |
| uVar20 | (register, 0x40a8, 8) | 0x6636f4 | SUBPIECE@0x6636fc, PTRADD@0x663708, INT_ADD@0x663794 |
| lVar18 | (register, 0x40a0, 8) | 0x6637f4 | PTRADD@0x6637fc, INT_ADD@0x663894 |
| lVar17 | (register, 0x4098, 8) | 0x663644 | PTRADD@0x663660, PTRADD@0x66371c, INT_ADD@0x6638b0 |

### SSA Def-Use Graph

Nodes: 93 | Edges: 286

## Decompiler AST

Nodes: 575 | Edges: 574

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6635f4 | — |
| block_1 | BlockNode | B1 | 0x663624 | — |
| block_2 | BlockNode | B2 | 0x663644 | — |
| block_3 | BlockNode | B3 | 0x663688 | — |
| block_4 | BlockNode | B4 | 0x663690 | — |
| block_5 | BlockNode | B5 | 0x663690 | — |
| block_6 | BlockNode | B6 | 0x66369c | — |
| block_7 | BlockNode | B7 | 0x663680 | — |
| block_8 | BlockNode | B8 | 0x6636a0 | — |
| block_9 | BlockNode | B9 | 0x6636b0 | — |
| block_10 | BlockNode | B10 | 0x6636b0 | — |
| block_11 | BlockNode | B11 | 0x6636c0 | — |
| block_12 | BlockNode | B12 | 0x6636c0 | — |
| block_13 | BlockNode | B13 | 0x6636cc | — |
| block_14 | BlockNode | B14 | 0x6636f4 | — |
| block_15 | BlockNode | B15 | 0x66372c | — |
| block_16 | BlockNode | B16 | 0x66374c | — |
| block_17 | BlockNode | B17 | 0x663750 | — |
| block_18 | BlockNode | B18 | 0x663760 | — |
| block_19 | BlockNode | B19 | 0x663774 | — |
| block_20 | BlockNode | B20 | 0x663780 | — |
| block_21 | BlockNode | B21 | 0x663788 | — |
| block_22 | BlockNode | B22 | 0x663794 | — |
| block_23 | BlockNode | B23 | 0x6637a0 | — |
| block_24 | BlockNode | B24 | 0x6637ac | — |
| block_25 | BlockNode | B25 | 0x6637b8 | — |
| block_26 | BlockNode | B26 | 0x6637c4 | — |
| block_27 | BlockNode | B27 | 0x6637cc | — |
| block_28 | BlockNode | B28 | 0x6637cc | — |
| block_29 | BlockNode | B29 | 0x6637f4 | — |
| block_30 | BlockNode | B30 | 0x663818 | — |
| block_31 | BlockNode | B31 | 0x663820 | — |
| block_32 | BlockNode | B32 | 0x663828 | — |
| block_33 | BlockNode | B33 | 0x66383c | — |
| block_34 | BlockNode | B34 | 0x663848 | — |
| block_35 | BlockNode | B35 | 0x66385c | — |
| block_36 | BlockNode | B36 | 0x663864 | — |
| block_37 | BlockNode | B37 | 0x66386c | — |
| block_38 | BlockNode | B38 | 0x663878 | — |
| block_39 | BlockNode | B39 | 0x663890 | — |
| block_40 | BlockNode | B40 | 0x6638a4 | — |
| block_41 | BlockNode | B41 | 0x6638bc | — |
| stmt_0 | StmtNode | load | 0x663614 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x663614 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x663620 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x663620 | 3 |
| expr_7 | ExprNode | None (ram, 0x6638bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x663624 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x663624 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x663628 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x663630 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x663630 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_18 | StmtNode | load | 0x663634 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x663634 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66363c | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x663644 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x663644 | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | load | 0x663648 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x663648 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x66364c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66364c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | load | 0x663658 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003b6, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x663658 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x663658 | 20 |
| expr_41 | ExprNode | (unique, 0x1000014a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x663658 | 21 |
| expr_43 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_44 | StmtNode | load | 0x66365c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66365c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | load | 0x663660 | 24 |
| expr_49 | ExprNode | (unique, 0x100003be, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x663660 | 25 |
| expr_51 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x663660 | 26 |
| expr_53 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x663660 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x663660 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (unique, 0x100003be, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x663664 | 29 |
| expr_59 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | call | 0x663668 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100003c6, 8), (regist... | — | — |
| stmt_62 | StmtNode | assignment | 0x663668 | 31 |
| expr_63 | ExprNode | (unique, 0x100003c6, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | load | 0x66366c | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003ce, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66366c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66366c | 34 |
| expr_69 | ExprNode | (unique, 0x1000017a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66366c | 35 |
| expr_71 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x663678 | 36 |
| expr_73 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x66367c | 37 |
| expr_75 | ExprNode | None (ram, 0x663688, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | load | 0x663680 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x663680 | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (unique, 0x10000045, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x663680 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x663684 | 41 |
| expr_83 | ExprNode | None (ram, 0x6636a0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x663684 | 42 |
| expr_85 | ExprNode | (unique, 0x100003aa, 4) (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | load | 0x663688 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x663688 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | load | 0x66368c | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66368c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0xc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x663690 | 47 |
| expr_95 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x663690 | 48 |
| expr_97 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x663690 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x663690 | 50 |
| expr_101 | ExprNode | (unique, 0x82b00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x663690 | 51 |
| expr_103 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x663694 | 52 |
| expr_105 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x663694 | 53 |
| expr_107 | ExprNode | (unique, 0x55700, 4) (unique, 0x48f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x663698 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x55700, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x66369c | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x66369c | 56 |
| expr_113 | ExprNode | (unique, 0x100003ae, 4) (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x66369c | 57 |
| expr_115 | ExprNode | (unique, 0x100003b2, 4) (unique, 0x55700, 4) | — | — |
| stmt_116 | StmtNode | load | 0x6636a0 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6636a0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000045, 4) (unique, 0x100003aa, 4), (unique, 0x100003ae, 4), (un... | — | — |
| stmt_120 | StmtNode | assignment | 0x6636a0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x1c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6636a0 | 61 |
| expr_123 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6636a0 | 62 |
| expr_125 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | load | 0x6636a4 | 63 |
| expr_127 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6636a4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6636a4 | 65 |
| expr_131 | ExprNode | (register, 0x40e0, 8) (unique, 0x100003ee, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6636a4 | 66 |
| expr_133 | ExprNode | (register, 0x40e0, 8) (unique, 0x100003fa, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6636a4 | 67 |
| expr_135 | ExprNode | (register, 0x40e0, 8) (unique, 0x100003fe, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6636a4 | 68 |
| expr_137 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000402, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6636a4 | 69 |
| expr_139 | ExprNode | (unique, 0x100003ee, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6636a4 | 70 |
| expr_141 | ExprNode | (unique, 0x100003fa, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6636a4 | 71 |
| expr_143 | ExprNode | (unique, 0x100003fe, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6636a4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000402, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6636b0 | 73 |
| expr_147 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6636b0 | 74 |
| expr_149 | ExprNode | (unique, 0x82c00, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x6636b0 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6636b0 | 76 |
| expr_153 | ExprNode | (unique, 0x82b00, 4) (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6636b0 | 77 |
| expr_155 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6636b4 | 78 |
| expr_157 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6636b4 | 79 |
| expr_159 | ExprNode | (unique, 0x55700, 4) (unique, 0x48f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6636b8 | 80 |
| expr_161 | ExprNode | (unique, 0x79a00, 4) (unique, 0x4cd00, 4), (unique, 0x55700, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6636c0 | 81 |
| expr_163 | ExprNode | (unique, 0x4100, 1) (unique, 0x100003d6, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x6636c0 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6636c0 | 83 |
| expr_167 | ExprNode | (register, 0x40a0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6636c0 | 84 |
| expr_169 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000032a, 4), (unique, 0x1000032e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6636c0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000032a, 4) (unique, 0x79a00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6636c0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000032e, 4) (unique, 0x55700, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6636c0 | 87 |
| expr_175 | ExprNode | (unique, 0x100003d6, 4) (unique, 0x55700, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6636c8 | 88 |
| expr_177 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100003da, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x6636c8 | 89 |
| expr_179 | ExprNode | None (ram, 0x6637ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6636c8 | 90 |
| expr_181 | ExprNode | (unique, 0x100003da, 4) (unique, 0x10000045, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6636d0 | 91 |
| expr_183 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6636d0 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6636d4 | 93 |
| expr_187 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6636d8 | 94 |
| expr_189 | ExprNode | (unique, 0x67500, 8) (register, 0x40a0, 8), (const, 0x7, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6636d8 | 95 |
| expr_191 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000065, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6636d8 | 96 |
| expr_193 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6636d8 | 97 |
| expr_195 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffff8000000000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6636d8 | 98 |
| expr_197 | ExprNode | (register, 0x40c0, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6636d8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000065, 4) (unique, 0x3b200, 4), (const, 0x1f, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6636e4 | 100 |
| expr_201 | ExprNode | (register, 0x4098, 8) (register, 0x40a0, 8), (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6636f4 | 101 |
| expr_203 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6636fc | 102 |
| expr_205 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40a8, 4), (const, 0x3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6636fc | 103 |
| expr_207 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | load | 0x663704 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x663704 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1d8, 8) | — | — |
| stmt_212 | StmtNode | load | 0x663708 | 106 |
| expr_213 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x663708 | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x8... | — | — |
| stmt_216 | StmtNode | load | 0x663714 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x663714 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x66371c | 110 |
| expr_221 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x66371c | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4098, 8), (const, 0x8... | — | — |
| stmt_224 | StmtNode | call | 0x663720 | 112 |
| expr_225 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (re... | — | — |
| stmt_226 | StmtNode | assignment | 0x663728 | 113 |
| expr_227 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100003de, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x663728 | 114 |
| expr_229 | ExprNode | None (ram, 0x663794, 1), (unique, 0x2400, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x663728 | 115 |
| expr_231 | ExprNode | (unique, 0x100003de, 4) (unique, 0x3b200, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x66372c | 116 |
| expr_233 | ExprNode | (unique, 0x24100, 8) (register, 0x40d0, 8), (register, 0x40b8, 8), (const, 0x... | — | — |
| stmt_234 | StmtNode | call | 0x663738 | 117 |
| expr_235 | ExprNode | None (ram, 0x31c700, 8), (unique, 0x24100, 8), (register, 0x40c0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x66373c | 118 |
| expr_237 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000262, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x66373c | 119 |
| expr_239 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_240 | StmtNode | assignment | 0x66373c | 120 |
| expr_241 | ExprNode | (unique, 0x10000262, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x663740 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x663744 | 122 |
| expr_245 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x663748 | 123 |
| expr_247 | ExprNode | None (ram, 0x663780, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x663748 | 124 |
| expr_249 | ExprNode | (unique, 0x10000342, 8) (register, 0x4050, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x66374c | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x66374c | 126 |
| expr_253 | ExprNode | None (ram, 0x663780, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x66375c | 127 |
| expr_255 | ExprNode | (unique, 0x10000272, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x66375c | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (unique, 0x10000272, 8), (const, ... | — | — |
| stmt_258 | StmtNode | assignment | 0x66375c | 129 |
| expr_259 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4098, 8) | — | — |
| stmt_260 | StmtNode | store | 0x663760 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x4d600, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x663760 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x663760 | 132 |
| expr_265 | ExprNode | (register, 0x4050, 8) (unique, 0x1000035a, 8), (register, 0x4050, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x663760 | 133 |
| expr_267 | ExprNode | (unique, 0x10000282, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x663760 | 134 |
| expr_269 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_270 | StmtNode | store | 0x663764 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x4d600, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x663764 | 136 |
| expr_273 | ExprNode | (unique, 0x10000292, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x663768 | 137 |
| expr_275 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x66376c | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x80, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x663770 | 139 |
| expr_279 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x663770 | 140 |
| expr_281 | ExprNode | None (ram, 0x663760, 1), (unique, 0x31400, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x66377c | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x66377c | 142 |
| expr_285 | ExprNode | None (ram, 0x663794, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x66377c | 143 |
| expr_287 | ExprNode | (unique, 0x10000352, 8) (register, 0x4098, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x663780 | 144 |
| expr_289 | ExprNode | (register, 0x4050, 8) (unique, 0x10000342, 8), (unique, 0x10000342, 8), (uniq... | — | — |
| stmt_290 | StmtNode | assignment | 0x663780 | 145 |
| expr_291 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_292 | StmtNode | assignment | 0x663784 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (register, 0x4050, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x663784 | 147 |
| expr_295 | ExprNode | (unique, 0x10000332, 8) (unique, 0x24100, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x663788 | 148 |
| expr_297 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x663788 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (unique, 0x10000332, 8), (unique, 0x1000033a, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x663788 | 150 |
| expr_301 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_302 | StmtNode | store | 0x66378c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002aa, 8), (unique, 0x4d600, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x66378c | 152 |
| expr_305 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x66378c | 153 |
| expr_307 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x663790 | 154 |
| expr_309 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x663790 | 155 |
| expr_311 | ExprNode | None (ram, 0x663788, 1), (unique, 0x31400, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x663790 | 156 |
| expr_313 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4048, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x663794 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x663798 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x66379c | 159 |
| expr_319 | ExprNode | None (ram, 0x6636f4, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | load | 0x6637a8 | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003e2, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6637a8 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6637a8 | 162 |
| expr_325 | ExprNode | (unique, 0x100001e2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6637a8 | 163 |
| expr_327 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6637ac | 164 |
| expr_329 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6637b0 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x78c00, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x6637b4 | 166 |
| expr_333 | ExprNode | None (ram, 0x6638a4, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | load | 0x6637b8 | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6637b8 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0xc, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6637c0 | 169 |
| expr_339 | ExprNode | (unique, 0x2200, 1) (unique, 0x100003ea, 4), (unique, 0x48f00, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x6637c0 | 170 |
| expr_341 | ExprNode | None (ram, 0x6638a4, 1), (unique, 0x2200, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6637c0 | 171 |
| expr_343 | ExprNode | (unique, 0x100003ea, 4) (unique, 0x10000045, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6637c4 | 172 |
| expr_345 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6637c8 | 173 |
| expr_347 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x48f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6637cc | 174 |
| expr_349 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6637cc | 175 |
| expr_351 | ExprNode | (unique, 0x82c00, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x6637cc | 176 |
| expr_353 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6637cc | 177 |
| expr_355 | ExprNode | (unique, 0x82b00, 4) (unique, 0x23d00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6637cc | 178 |
| expr_357 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6637d4 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6637d8 | 180 |
| expr_361 | ExprNode | (unique, 0x24300, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6637d8 | 181 |
| expr_363 | ExprNode | (register, 0x40d8, 8) (unique, 0x24300, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6637dc | 182 |
| expr_365 | ExprNode | (register, 0x40d0, 8) (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6637e0 | 183 |
| expr_367 | ExprNode | (register, 0x40a0, 8) (unique, 0x100003f2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6637e0 | 184 |
| expr_369 | ExprNode | (unique, 0x100003f2, 4) (unique, 0x10000045, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6637e4 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6637e8 | 186 |
| expr_373 | ExprNode | (register, 0x40b0, 8) (register, 0x40c8, 8), (register, 0x40d8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6637f4 | 187 |
| expr_375 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6637fc | 188 |
| expr_377 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x... | — | — |
| stmt_378 | StmtNode | load | 0x663800 | 189 |
| expr_379 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_380 | StmtNode | load | 0x663800 | 190 |
| expr_381 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x663800 | 191 |
| expr_383 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_384 | StmtNode | call | 0x663808 | 192 |
| expr_385 | ExprNode | None (ram, 0x31c700, 8), (unique, 0x48700, 8), (register, 0x4040, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x663814 | 193 |
| expr_387 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4cd00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x663814 | 194 |
| expr_389 | ExprNode | None (ram, 0x663890, 1), (unique, 0x1d00, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x663818 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x66381c | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x663820 | 197 |
| expr_395 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x663820 | 198 |
| expr_397 | ExprNode | (register, 0x4098, 8) (unique, 0x48400, 8), (unique, 0x24100, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x663820 | 199 |
| expr_399 | ExprNode | (register, 0x40c0, 8) (unique, 0x48700, 8), (unique, 0x24100, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x663820 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x663824 | 201 |
| expr_403 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100003f6, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x663824 | 202 |
| expr_405 | ExprNode | None (ram, 0x663878, 1), (unique, 0x2400, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x663824 | 203 |
| expr_407 | ExprNode | (unique, 0x100003f6, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_408 | StmtNode | load | 0x66382c | 204 |
| expr_409 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100002d2, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x66382c | 205 |
| expr_411 | ExprNode | (unique, 0xe300, 8) (register, 0x4098, 8), (register, 0x40d0, 8), (const, 0x8... | — | — |
| stmt_412 | StmtNode | assignment | 0x66382c | 206 |
| expr_413 | ExprNode | (unique, 0x100002d2, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x663830 | 207 |
| expr_415 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x663834 | 208 |
| expr_417 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x663838 | 209 |
| expr_419 | ExprNode | None (ram, 0x663864, 1), (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x663838 | 210 |
| expr_421 | ExprNode | (unique, 0x10000382, 8) (register, 0x4060, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x66383c | 211 |
| expr_423 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x66383c | 212 |
| expr_425 | ExprNode | None (ram, 0x663864, 1), (unique, 0x31600, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x66383c | 213 |
| expr_427 | ExprNode | (unique, 0x1000036a, 8) (register, 0x40b0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x66383c | 214 |
| expr_429 | ExprNode | (unique, 0x100003a2, 8) (register, 0x4048, 8) | — | — |
| stmt_430 | StmtNode | store | 0x663848 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x4a900, 2) | — | — |
| stmt_432 | StmtNode | assignment | 0x663848 | 216 |
| expr_433 | ExprNode | (register, 0x4058, 8) (unique, 0x10000362, 8), (unique, 0x1000036a, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x663848 | 217 |
| expr_435 | ExprNode | (register, 0x4060, 8) (unique, 0x1000039a, 8), (unique, 0x100003a2, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x663848 | 218 |
| expr_437 | ExprNode | (unique, 0x100002da, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x663848 | 219 |
| expr_439 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_440 | StmtNode | store | 0x66384c | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x4a900, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x66384c | 221 |
| expr_443 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x663850 | 222 |
| expr_445 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x663854 | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x80, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x663858 | 224 |
| expr_449 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x663858 | 225 |
| expr_451 | ExprNode | None (ram, 0x663848, 1), (unique, 0x31400, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x663858 | 226 |
| expr_453 | ExprNode | (unique, 0x10000362, 8) (register, 0x4058, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x663858 | 227 |
| expr_455 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x23700, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x663860 | 228 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x663614 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x663614 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 2 | 0x663620 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x663620 | if ((unique, 0x2400, 1)) goto (ram, 0x6638bc, 1) |  | (ram, 0x6638bc, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x663624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x663624 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 6 | 0x663628 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x663630 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x663630 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 9 | 0x663634 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x663634 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 11 | 0x66363c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 12 | 0x663644 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x663644 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x663648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x663648 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x66364c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x66364c | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 18 | 0x663658 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003b6, 8) | exact |
| 19 | 0x663658 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x663658 | (unique, 0x1000014a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x663658 | (unique, 0x100003b6, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x100003b6, 8) | (unique, 0x1000014a, 8) | inferred |
| 22 | 0x66365c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x66365c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 24 | 0x663660 | (unique, 0x100003be, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003be, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x663660 | (unique, 0x1000015a, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x1000015a, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 26 | 0x663660 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x663660 | (unique, 0xc200, 8) = ptradd((unique, 0x10000162, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 28 | 0x663660 | (register, 0x4008, 8) = cast((unique, 0x100003be, 8)) | (register, 0x4008, 8) | (unique, 0x100003be, 8) | inferred |
| 29 | 0x663664 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 30 | 0x663668 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100003c6, 8), (register, 0x4008, 8), (unique, 0x55e00, 4), (unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100003c6, 8), (register, 0x4008, ... | inferred |
| 31 | 0x663668 | (unique, 0x100003c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x66366c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003ce, 8) | exact |
| 33 | 0x66366c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 34 | 0x66366c | (unique, 0x1000017a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x66366c | (unique, 0x100003ce, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x100003ce, 8) | (unique, 0x1000017a, 8) | inferred |
| 36 | 0x663678 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 37 | 0x66367c | if ((register, 0x105, 1)) goto (ram, 0x663688, 1) |  | (ram, 0x663688, 1), (register, 0x105, 1) | inferred |
| 38 | 0x663680 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x663680 | (register, 0x4058, 8) = int_zext((unique, 0x10000045, 4)) | (register, 0x4058, 8) | (unique, 0x10000045, 4) | inferred |
| 40 | 0x663680 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 41 | 0x663684 | branch((ram, 0x6636a0, 1)) |  | (ram, 0x6636a0, 1) | inferred |
| 42 | 0x663684 | (unique, 0x100003aa, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100003aa, 4) | (unique, 0x48f00, 4) | inferred |
| 43 | 0x663688 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x663688 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 45 | 0x66368c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x66368c | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 47 | 0x663690 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x663690 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x663690 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 50 | 0x663690 | (unique, 0x82b00, 4) = int_div((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 51 | 0x663690 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 52 | 0x663694 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 53 | 0x663694 | (unique, 0x55700, 4) = (unique, 0x48f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x48f00, 4), (unique, 0x55500, 4) | exact |
| 54 | 0x663698 | (register, 0x108, 1) = int_notequal((unique, 0x55700, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 55 | 0x66369c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 56 | 0x66369c | (unique, 0x100003ae, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100003ae, 4) | (unique, 0x48f00, 4) | inferred |
| 57 | 0x66369c | (unique, 0x100003b2, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100003b2, 4) | (unique, 0x55700, 4) | inferred |
| 58 | 0x6636a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x6636a0 | (unique, 0x10000045, 4) = phi((unique, 0x100003aa, 4), (unique, 0x100003ae, 4), (unique, 0x100003b2, 4)) | (unique, 0x10000045, 4) | (unique, 0x100003aa, 4), (unique, 0x100003ae, 4), (unique, 0x100003... | inferred |
| 60 | 0x6636a0 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x1c, 8) | inferred |
| 61 | 0x6636a0 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 62 | 0x6636a0 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 63 | 0x6636a4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x6636a4 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6636a4 | (register, 0x40e0, 8) = int_sext((unique, 0x100003ee, 4)) | (register, 0x40e0, 8) | (unique, 0x100003ee, 4) | inferred |
| 66 | 0x6636a4 | (register, 0x40e0, 8) = int_sext((unique, 0x100003fa, 4)) | (register, 0x40e0, 8) | (unique, 0x100003fa, 4) | inferred |
| 67 | 0x6636a4 | (register, 0x40e0, 8) = int_sext((unique, 0x100003fe, 4)) | (register, 0x40e0, 8) | (unique, 0x100003fe, 4) | inferred |
| 68 | 0x6636a4 | (register, 0x40e0, 8) = int_sext((unique, 0x10000402, 4)) | (register, 0x40e0, 8) | (unique, 0x10000402, 4) | inferred |
| 69 | 0x6636a4 | (unique, 0x100003ee, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100003ee, 4) | (unique, 0x4cd00, 4) | inferred |
| 70 | 0x6636a4 | (unique, 0x100003fa, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100003fa, 4) | (unique, 0x4cd00, 4) | inferred |
| 71 | 0x6636a4 | (unique, 0x100003fe, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100003fe, 4) | (unique, 0x4cd00, 4) | inferred |
| 72 | 0x6636a4 | (unique, 0x10000402, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000402, 4) | (unique, 0x4cd00, 4) | inferred |
| 73 | 0x6636b0 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x6636b0 | (unique, 0x82c00, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 75 | 0x6636b0 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 76 | 0x6636b0 | (unique, 0x82b00, 4) = int_div((unique, 0x48f00, 4), (unique, 0x4cd00, 4)) | (unique, 0x82b00, 4) | (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | inferred |
| 77 | 0x6636b0 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 78 | 0x6636b4 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x4cd00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x4cd00, 4) | inferred |
| 79 | 0x6636b4 | (unique, 0x55700, 4) = (unique, 0x48f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x48f00, 4), (unique, 0x55500, 4) | exact |
| 80 | 0x6636b8 | (unique, 0x79a00, 4) = (unique, 0x4cd00, 4) - (unique, 0x55700, 4) | (unique, 0x79a00, 4) | (unique, 0x4cd00, 4), (unique, 0x55700, 4) | exact |
| 81 | 0x6636c0 | (unique, 0x4100, 1) = int_sless((unique, 0x100003d6, 4), (const, 0x1, 4)) | (unique, 0x4100, 1) | (unique, 0x100003d6, 4), (const, 0x1, 4) | inferred |
| 82 | 0x6636c0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 83 | 0x6636c0 | (register, 0x40a0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a0, 8) | (unique, 0x3b200, 4) | inferred |
| 84 | 0x6636c0 | (unique, 0x3b200, 4) = phi((unique, 0x1000032a, 4), (unique, 0x1000032e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000032a, 4), (unique, 0x1000032e, 4) | inferred |
| 85 | 0x6636c0 | (unique, 0x1000032a, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000032a, 4) | (unique, 0x79a00, 4) | inferred |
| 86 | 0x6636c0 | (unique, 0x1000032e, 4) = copy((unique, 0x55700, 4)) | (unique, 0x1000032e, 4) | (unique, 0x55700, 4) | inferred |
| 87 | 0x6636c0 | (unique, 0x100003d6, 4) = cast((unique, 0x55700, 4)) | (unique, 0x100003d6, 4) | (unique, 0x55700, 4) | inferred |
| 88 | 0x6636c8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100003da, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100003da, 4) | inferred |
| 89 | 0x6636c8 | if ((unique, 0x2400, 1)) goto (ram, 0x6637ac, 1) |  | (ram, 0x6637ac, 1), (unique, 0x2400, 1) | inferred |
| 90 | 0x6636c8 | (unique, 0x100003da, 4) = cast((unique, 0x10000045, 4)) | (unique, 0x100003da, 4) | (unique, 0x10000045, 4) | inferred |
| 91 | 0x6636d0 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 92 | 0x6636d0 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 93 | 0x6636d4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x6636d8 | (unique, 0x67500, 8) = int_left((register, 0x40a0, 8), (const, 0x7, 8)) | (unique, 0x67500, 8) | (register, 0x40a0, 8), (const, 0x7, 8) | inferred |
| 95 | 0x6636d8 | (unique, 0x67600, 8) = int_zext((unique, 0x10000065, 4)) | (unique, 0x67600, 8) | (unique, 0x10000065, 4) | inferred |
| 96 | 0x6636d8 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 97 | 0x6636d8 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffff8000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffff8000000000, 8) | inferred |
| 98 | 0x6636d8 | (register, 0x40c0, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x40c0, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 99 | 0x6636d8 | (unique, 0x10000065, 4) = int_right((unique, 0x3b200, 4), (const, 0x1f, 8)) | (unique, 0x10000065, 4) | (unique, 0x3b200, 4), (const, 0x1f, 8) | inferred |
| 100 | 0x6636e4 | (register, 0x4098, 8) = (register, 0x40a0, 8) - (register, 0x4040, 8) | (register, 0x4098, 8) | (register, 0x40a0, 8), (register, 0x4040, 8) | exact |
| 101 | 0x6636f4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x6636fc | (unique, 0x4fd00, 4) = int_left((register, 0x40a8, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (register, 0x40a8, 4), (const, 0x3, 4) | inferred |
| 103 | 0x6636fc | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 104 | 0x663704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x663704 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d8, 8) | inferred |
| 106 | 0x663708 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x663708 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 108 | 0x663714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x663714 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 110 | 0x66371c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 111 | 0x66371c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 112 | 0x663720 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x4010, 8), (register, 0x40d0, 8), (unique, 0x4fd00, 4), (const, 0x0, 4), (unique, 0x48f00, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40c0, 8)... | inferred |
| 113 | 0x663728 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100003de, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100003de, 4) | inferred |
| 114 | 0x663728 | if ((unique, 0x2400, 1)) goto (ram, 0x663794, 1) |  | (ram, 0x663794, 1), (unique, 0x2400, 1) | inferred |
| 115 | 0x663728 | (unique, 0x100003de, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100003de, 4) | (unique, 0x3b200, 4) | inferred |
| 116 | 0x66372c | (unique, 0x24100, 8) = ptradd((register, 0x40d0, 8), (register, 0x40b8, 8), (const, 0x80, 8)) | (unique, 0x24100, 8) | (register, 0x40d0, 8), (register, 0x40b8, 8), (const, 0x80, 8) | inferred |
| 117 | 0x663738 | (ram, 0x31c700, 8)((unique, 0x24100, 8), (register, 0x40c0, 8)) |  | (ram, 0x31c700, 8), (unique, 0x24100, 8), (register, 0x40c0, 8) | inferred |
| 118 | 0x66373c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000262, 8) | exact |
| 119 | 0x66373c | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x80, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x80, 8) | inferred |
| 120 | 0x66373c | (unique, 0x10000262, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 121 | 0x663740 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 122 | 0x663744 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 123 | 0x663748 | if ((register, 0x108, 1)) goto (ram, 0x663780, 1) |  | (ram, 0x663780, 1), (register, 0x108, 1) | inferred |
| 124 | 0x663748 | (unique, 0x10000342, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000342, 8) | (register, 0x4050, 8) | inferred |
| 125 | 0x66374c | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 126 | 0x66374c | if ((unique, 0x31600, 1)) goto (ram, 0x663780, 1) |  | (ram, 0x663780, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x66375c | (unique, 0x10000272, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x10000272, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 128 | 0x66375c | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (unique, 0x10000272, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (unique, 0x10000272, 8), (const, 0x80, 8) | inferred |
| 129 | 0x66375c | (unique, 0x1000035a, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000035a, 8) | (register, 0x4098, 8) | inferred |
| 130 | 0x663760 | *((unique, 0x10000282, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x4d600, 2) | exact |
| 131 | 0x663760 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 132 | 0x663760 | (register, 0x4050, 8) = phi((unique, 0x1000035a, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x1000035a, 8), (register, 0x4050, 8) | inferred |
| 133 | 0x663760 | (unique, 0x10000282, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 134 | 0x663760 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x80, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x80... | inferred |
| 135 | 0x663764 | *((unique, 0x10000292, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x4d600, 2) | exact |
| 136 | 0x663764 | (unique, 0x10000292, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 137 | 0x663768 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 138 | 0x66376c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x80, 8) | inferred |
| 139 | 0x663770 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 140 | 0x663770 | if ((unique, 0x31400, 1)) goto (ram, 0x663760, 1) |  | (ram, 0x663760, 1), (unique, 0x31400, 1) | inferred |
| 141 | 0x66377c | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 142 | 0x66377c | if ((unique, 0x31500, 1)) goto (ram, 0x663794, 1) |  | (ram, 0x663794, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x66377c | (unique, 0x10000352, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000352, 8) | (register, 0x4098, 8) | inferred |
| 144 | 0x663780 | (register, 0x4050, 8) = phi((unique, 0x10000342, 8), (unique, 0x10000342, 8), (unique, 0x10000352, 8)) | (register, 0x4050, 8) | (unique, 0x10000342, 8), (unique, 0x10000342, 8), (unique, 0x100003... | inferred |
| 145 | 0x663780 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x80, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x80, 8) | inferred |
| 146 | 0x663784 | (register, 0x4050, 8) = (register, 0x40a0, 8) - (register, 0x4050, 8) | (register, 0x4050, 8) | (register, 0x40a0, 8), (register, 0x4050, 8) | exact |
| 147 | 0x663784 | (unique, 0x10000332, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000332, 8) | (unique, 0x24100, 8) | inferred |
| 148 | 0x663788 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 149 | 0x663788 | (register, 0x4048, 8) = phi((unique, 0x10000332, 8), (unique, 0x1000033a, 8)) | (register, 0x4048, 8) | (unique, 0x10000332, 8), (unique, 0x1000033a, 8) | inferred |
| 150 | 0x663788 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 151 | 0x66378c | *((unique, 0x100002aa, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100002aa, 8), (unique, 0x4d600, 2) | exact |
| 152 | 0x66378c | (unique, 0x100002aa, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 153 | 0x66378c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x80, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 154 | 0x663790 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 155 | 0x663790 | if ((unique, 0x31400, 1)) goto (ram, 0x663788, 1) |  | (ram, 0x663788, 1), (unique, 0x31400, 1) | inferred |
| 156 | 0x663790 | (unique, 0x1000033a, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000033a, 8) | (register, 0x4048, 8) | inferred |
| 157 | 0x663794 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 158 | 0x663798 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 159 | 0x66379c | if ((register, 0x108, 1)) goto (ram, 0x6636f4, 1) |  | (ram, 0x6636f4, 1), (register, 0x108, 1) | inferred |
| 160 | 0x6637a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003e2, 8) | exact |
| 161 | 0x6637a8 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 162 | 0x6637a8 | (unique, 0x100001e2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6637a8 | (unique, 0x100003e2, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100001e2, 8) | inferred |
| 164 | 0x6637ac | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 165 | 0x6637b0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (unique, 0x78c00, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x78c00, 4) | inferred |
| 166 | 0x6637b4 | if ((register, 0x108, 1)) goto (ram, 0x6638a4, 1) |  | (ram, 0x6638a4, 1), (register, 0x108, 1) | inferred |
| 167 | 0x6637b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x6637b8 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 169 | 0x6637c0 | (unique, 0x2200, 1) = int_sless((unique, 0x100003ea, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (unique, 0x100003ea, 4), (unique, 0x48f00, 4) | inferred |
| 170 | 0x6637c0 | if ((unique, 0x2200, 1)) goto (ram, 0x6638a4, 1) |  | (ram, 0x6638a4, 1), (unique, 0x2200, 1) | inferred |
| 171 | 0x6637c0 | (unique, 0x100003ea, 4) = cast((unique, 0x10000045, 4)) | (unique, 0x100003ea, 4) | (unique, 0x10000045, 4) | inferred |
| 172 | 0x6637c4 | (register, 0x40c8, 8) = int_zext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 173 | 0x6637c8 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x48f00, 4) | exact |
| 174 | 0x6637cc | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 175 | 0x6637cc | (unique, 0x82c00, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 176 | 0x6637cc | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 177 | 0x6637cc | (unique, 0x82b00, 4) = int_div((unique, 0x23d00, 4), (unique, 0x4cd00, 4)) | (unique, 0x82b00, 4) | (unique, 0x23d00, 4), (unique, 0x4cd00, 4) | inferred |
| 178 | 0x6637cc | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 179 | 0x6637d4 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 180 | 0x6637d8 | (unique, 0x24300, 4) = int_and((unique, 0x4cd00, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 181 | 0x6637d8 | (register, 0x40d8, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40d8, 8) | (unique, 0x24300, 4) | inferred |
| 182 | 0x6637dc | (register, 0x40d0, 8) = (register, 0x40e0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d0, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 183 | 0x6637e0 | (register, 0x40a0, 8) = int_sext((unique, 0x100003f2, 4)) | (register, 0x40a0, 8) | (unique, 0x100003f2, 4) | inferred |
| 184 | 0x6637e0 | (unique, 0x100003f2, 4) = cast((unique, 0x10000045, 4)) | (unique, 0x100003f2, 4) | (unique, 0x10000045, 4) | inferred |
| 185 | 0x6637e4 | (register, 0x4040, 8) = int_left((register, 0x4040, 8), (const, 0x7, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 186 | 0x6637e8 | (register, 0x40b0, 8) = (register, 0x40c8, 8) - (register, 0x40d8, 8) | (register, 0x40b0, 8) | (register, 0x40c8, 8), (register, 0x40d8, 8) | exact |
| 187 | 0x6637f4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 188 | 0x6637fc | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 189 | 0x663800 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 190 | 0x663800 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 191 | 0x663800 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 192 | 0x663808 | (ram, 0x31c700, 8)((unique, 0x48700, 8), (register, 0x4040, 8)) |  | (ram, 0x31c700, 8), (unique, 0x48700, 8), (register, 0x4040, 8) | inferred |
| 193 | 0x663814 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x4cd00, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (unique, 0x4cd00, 4), (unique, 0x23d00, 4) | inferred |
| 194 | 0x663814 | if ((unique, 0x1d00, 1)) goto (ram, 0x663890, 1) |  | (ram, 0x663890, 1), (unique, 0x1d00, 1) | inferred |
| 195 | 0x663818 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 196 | 0x66381c | (unique, 0x23700, 8) = ptradd((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 197 | 0x663820 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 198 | 0x663820 | (register, 0x4098, 8) = phi((unique, 0x48400, 8), (unique, 0x24100, 8)) | (register, 0x4098, 8) | (unique, 0x48400, 8), (unique, 0x24100, 8) | inferred |
| 199 | 0x663820 | (register, 0x40c0, 8) = phi((unique, 0x48700, 8), (unique, 0x24100, 8)) | (register, 0x40c0, 8) | (unique, 0x48700, 8), (unique, 0x24100, 8) | inferred |
| 200 | 0x663820 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 201 | 0x663824 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100003f6, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100003f6, 4) | inferred |
| 202 | 0x663824 | if ((unique, 0x2400, 1)) goto (ram, 0x663878, 1) |  | (ram, 0x663878, 1), (unique, 0x2400, 1) | inferred |
| 203 | 0x663824 | (unique, 0x100003f6, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100003f6, 4) | (unique, 0x4cd00, 4) | inferred |
| 204 | 0x66382c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100002d2, 8) | exact |
| 205 | 0x66382c | (unique, 0xe300, 8) = ptradd((register, 0x4098, 8), (register, 0x40d0, 8), (const, 0x80, 8)) | (unique, 0xe300, 8) | (register, 0x4098, 8), (register, 0x40d0, 8), (const, 0x80, 8) | inferred |
| 206 | 0x66382c | (unique, 0x100002d2, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 207 | 0x663830 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 208 | 0x663834 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 209 | 0x663838 | if ((register, 0x108, 1)) goto (ram, 0x663864, 1) |  | (ram, 0x663864, 1), (register, 0x108, 1) | inferred |
| 210 | 0x663838 | (unique, 0x10000382, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000382, 8) | (register, 0x4060, 8) | inferred |
| 211 | 0x66383c | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 212 | 0x66383c | if ((unique, 0x31600, 1)) goto (ram, 0x663864, 1) |  | (ram, 0x663864, 1), (unique, 0x31600, 1) | inferred |
| 213 | 0x66383c | (unique, 0x1000036a, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000036a, 8) | (register, 0x40b0, 8) | inferred |
| 214 | 0x66383c | (unique, 0x100003a2, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003a2, 8) | (register, 0x4048, 8) | inferred |
| 215 | 0x663848 | *((unique, 0x100002da, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x4a900, 2) | exact |
| 216 | 0x663848 | (register, 0x4058, 8) = phi((unique, 0x10000362, 8), (unique, 0x1000036a, 8)) | (register, 0x4058, 8) | (unique, 0x10000362, 8), (unique, 0x1000036a, 8) | inferred |
| 217 | 0x663848 | (register, 0x4060, 8) = phi((unique, 0x1000039a, 8), (unique, 0x100003a2, 8)) | (register, 0x4060, 8) | (unique, 0x1000039a, 8), (unique, 0x100003a2, 8) | inferred |
| 218 | 0x663848 | (unique, 0x100002da, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 219 | 0x663848 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x80, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x80... | inferred |
| 220 | 0x66384c | *((unique, 0x100002ea, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x4a900, 2) | exact |
| 221 | 0x66384c | (unique, 0x100002ea, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 222 | 0x663850 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 223 | 0x663854 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x80, 8) | inferred |
| 224 | 0x663858 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 225 | 0x663858 | if ((unique, 0x31400, 1)) goto (ram, 0x663848, 1) |  | (ram, 0x663848, 1), (unique, 0x31400, 1) | inferred |
| 226 | 0x663858 | (unique, 0x10000362, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000362, 8) | (register, 0x4058, 8) | inferred |
| 227 | 0x663858 | (unique, 0x1000039a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000039a, 8) | (unique, 0x23700, 8) | inferred |
| 228 | 0x663860 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 229 | 0x663860 | if ((unique, 0x31500, 1)) goto (ram, 0x663878, 1) |  | (ram, 0x663878, 1), (unique, 0x31500, 1) | inferred |
| 230 | 0x663860 | (unique, 0x10000392, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000392, 8) | (register, 0x40b0, 8) | inferred |
| 231 | 0x663864 | (register, 0x4060, 8) = phi((unique, 0x10000382, 8), (unique, 0x10000382, 8), (unique, 0x10000392, 8)) | (register, 0x4060, 8) | (unique, 0x10000382, 8), (unique, 0x10000382, 8), (unique, 0x100003... | inferred |
| 232 | 0x663864 | (unique, 0x24100, 8) = ptradd((register, 0x40c0, 8), (register, 0x4060, 8), (const, 0x80, 8)) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (register, 0x4060, 8), (const, 0x80, 8) | inferred |
| 233 | 0x663868 | (register, 0x4060, 8) = (register, 0x40c8, 8) - (register, 0x4060, 8) | (register, 0x4060, 8) | (register, 0x40c8, 8), (register, 0x4060, 8) | exact |
| 234 | 0x663868 | (unique, 0x10000372, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000372, 8) | (unique, 0x24100, 8) | inferred |
| 235 | 0x66386c | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | exact |
| 236 | 0x66386c | (register, 0x4058, 8) = phi((unique, 0x10000372, 8), (unique, 0x1000037a, 8)) | (register, 0x4058, 8) | (unique, 0x10000372, 8), (unique, 0x1000037a, 8) | inferred |
| 237 | 0x66386c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 238 | 0x663870 | *((unique, 0x10000302, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0x10000302, 8), (unique, 0x4a900, 2) | exact |
| 239 | 0x663870 | (unique, 0x10000302, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 240 | 0x663870 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x80, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 241 | 0x663874 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 242 | 0x663874 | if ((unique, 0x31400, 1)) goto (ram, 0x66386c, 1) |  | (ram, 0x66386c, 1), (unique, 0x31400, 1) | inferred |
| 243 | 0x663874 | (unique, 0x1000037a, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000037a, 8) | (register, 0x4058, 8) | inferred |
| 244 | 0x663878 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 245 | 0x66387c | (unique, 0x24100, 8) = ptradd((register, 0x4098, 8), (register, 0x40e0, 8), (const, 0x80, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (register, 0x40e0, 8), (const, 0x80, 8) | inferred |
| 246 | 0x663880 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x80, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x80, 8) | inferred |
| 247 | 0x663884 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x82b00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x82b00, 4) | inferred |
| 248 | 0x663888 | (unique, 0x24100, 8) = ptradd((register, 0x40c0, 8), (register, 0x40e0, 8), (const, 0x80, 8)) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (register, 0x40e0, 8), (const, 0x80, 8) | inferred |
| 249 | 0x66388c | if ((register, 0x105, 1)) goto (ram, 0x663820, 1) |  | (ram, 0x663820, 1), (register, 0x105, 1) | inferred |
| 250 | 0x663894 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 251 | 0x663898 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x663898 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 253 | 0x663898 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 254 | 0x6638a0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 255 | 0x6638a0 | if ((unique, 0x2400, 1)) goto (ram, 0x6637f4, 1) |  | (ram, 0x6637f4, 1), (unique, 0x2400, 1) | inferred |
| 256 | 0x6638a8 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 257 | 0x6638ac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x6638ac | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 259 | 0x6638ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 260 | 0x6638b0 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 261 | 0x6638b8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 262 | 0x6638b8 | if ((unique, 0x2400, 1)) goto (ram, 0x663644, 1) |  | (ram, 0x663644, 1), (unique, 0x2400, 1) | inferred |
| 263 | 0x6638dc | (register, 0x4000, 1) = (ram, 0x6638e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6638e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 264 | 0x6638dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 265 | 0x6638dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 42 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x6635f4\n0x663620"]
    BB1["Block 1\n0x663624\n0x663640"]
    BB2["Block 2\n0x663644\n0x66367c"]
    BB3["Block 3\n0x663688\n0x663690"]
    BB4["Block 4\n0x663690\n0x663690"]
    BB5["Block 5\n0x663690\n0x66369c"]
    BB6["Block 6\n0x66369c\n0x66369c"]
    BB7["Block 7\n0x663680\n0x663684"]
    BB8["Block 8\n0x6636a0\n0x6636b0"]
    BB9["Block 9\n0x6636b0\n0x6636b0"]
    BB10["Block 10\n0x6636b0\n0x6636c0"]
    BB11["Block 11\n0x6636c0\n0x6636c0"]
    BB12["Block 12\n0x6636c0\n0x6636c8"]
    BB13["Block 13\n0x6636cc\n0x6636f0"]
    BB14["Block 14\n0x6636f4\n0x663728"]
    BB15["Block 15\n0x66372c\n0x663748"]
    BB16["Block 16\n0x66374c\n0x66374c"]
    BB17["Block 17\n0x663750\n0x66375c"]
    BB18["Block 18\n0x663760\n0x663770"]
    BB19["Block 19\n0x663774\n0x66377c"]
    BB20["Block 20\n0x663780\n0x663784"]
    BB21["Block 21\n0x663788\n0x663790"]
    BB22["Block 22\n0x663794\n0x66379c"]
    BB23["Block 23\n0x6637a0\n0x6637a8"]
    BB24["Block 24\n0x6637ac\n0x6637b4"]
    BB25["Block 25\n0x6637b8\n0x6637c0"]
    BB26["Block 26\n0x6637c4\n0x6637cc"]
    BB27["Block 27\n0x6637cc\n0x6637cc"]
    BB28["Block 28\n0x6637cc\n0x6637f0"]
    BB29["Block 29\n0x6637f4\n0x663814"]
    BB30["Block 30\n0x663818\n0x66381c"]
    BB31["Block 31\n0x663820\n0x663824"]
    BB32["Block 32\n0x663828\n0x663838"]
    BB33["Block 33\n0x66383c\n0x66383c"]
    BB34["Block 34\n0x663848\n0x663858"]
    BB35["Block 35\n0x66385c\n0x663860"]
    BB36["Block 36\n0x663864\n0x663868"]
    BB37["Block 37\n0x66386c\n0x663874"]
    BB38["Block 38\n0x663878\n0x66388c"]
    BB39["Block 39\n0x663890\n0x6638a0"]
    BB40["Block 40\n0x6638a4\n0x6638b8"]
    BB41["Block 41\n0x6638bc\n0x6638dc"]
    BB0 -->|"branch false"| BB41
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB14
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB40
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB40
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB31
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB29
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6635f4 | 0x663620 | 0 | 2 |
| 1 | 0x663624 | 0x663640 | 1 | 1 |
| 2 | 0x663644 | 0x66367c | 2 | 2 |
| 3 | 0x663688 | 0x663690 | 1 | 2 |
| 4 | 0x663690 | 0x663690 | 1 | 1 |
| 5 | 0x663690 | 0x66369c | 2 | 2 |
| 6 | 0x66369c | 0x66369c | 1 | 1 |
| 7 | 0x663680 | 0x663684 | 1 | 1 |
| 8 | 0x6636a0 | 0x6636b0 | 3 | 2 |
| 9 | 0x6636b0 | 0x6636b0 | 1 | 1 |
| 10 | 0x6636b0 | 0x6636c0 | 2 | 2 |
| 11 | 0x6636c0 | 0x6636c0 | 1 | 1 |
| 12 | 0x6636c0 | 0x6636c8 | 2 | 2 |
| 13 | 0x6636cc | 0x6636f0 | 1 | 1 |
| 14 | 0x6636f4 | 0x663728 | 2 | 2 |
| 15 | 0x66372c | 0x663748 | 1 | 2 |
| 16 | 0x66374c | 0x66374c | 1 | 2 |
| 17 | 0x663750 | 0x66375c | 1 | 1 |
| 18 | 0x663760 | 0x663770 | 2 | 2 |
| 19 | 0x663774 | 0x66377c | 1 | 2 |
| 20 | 0x663780 | 0x663784 | 3 | 1 |
| 21 | 0x663788 | 0x663790 | 2 | 2 |
| 22 | 0x663794 | 0x66379c | 3 | 2 |
| 23 | 0x6637a0 | 0x6637a8 | 1 | 1 |
| 24 | 0x6637ac | 0x6637b4 | 2 | 2 |
| 25 | 0x6637b8 | 0x6637c0 | 1 | 2 |
| 26 | 0x6637c4 | 0x6637cc | 1 | 2 |
| 27 | 0x6637cc | 0x6637cc | 1 | 1 |
| 28 | 0x6637cc | 0x6637f0 | 2 | 1 |
| 29 | 0x6637f4 | 0x663814 | 2 | 2 |
| 30 | 0x663818 | 0x66381c | 1 | 1 |
| 31 | 0x663820 | 0x663824 | 2 | 2 |
| 32 | 0x663828 | 0x663838 | 1 | 2 |
| 33 | 0x66383c | 0x66383c | 1 | 2 |
| 34 | 0x663848 | 0x663858 | 2 | 2 |
| 35 | 0x66385c | 0x663860 | 1 | 2 |
| 36 | 0x663864 | 0x663868 | 3 | 1 |
| 37 | 0x66386c | 0x663874 | 2 | 2 |
| 38 | 0x663878 | 0x66388c | 3 | 2 |
| 39 | 0x663890 | 0x6638a0 | 2 | 2 |
| 40 | 0x6638a4 | 0x6638b8 | 3 | 2 |
| 41 | 0x6638bc | 0x6638dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x6635f4\n0x663623"]
    BB1["Block 1\n0x663624\n0x663643"]
    BB2["Block 2\n0x663644\n0x66367f"]
    BB3["Block 3\n0x663680\n0x663687"]
    BB4["Block 4\n0x663688\n0x66369f"]
    BB5["Block 5\n0x6636a0\n0x6636cb"]
    BB6["Block 6\n0x6636cc\n0x6636f3"]
    BB7["Block 7\n0x6636f4\n0x66372b"]
    BB8["Block 8\n0x66372c\n0x66374b"]
    BB9["Block 9\n0x66374c\n0x66374f"]
    BB10["Block 10\n0x663750\n0x66375f"]
    BB11["Block 11\n0x663760\n0x663773"]
    BB12["Block 12\n0x663774\n0x66377f"]
    BB13["Block 13\n0x663780\n0x663787"]
    BB14["Block 14\n0x663788\n0x663793"]
    BB15["Block 15\n0x663794\n0x66379f"]
    BB16["Block 16\n0x6637a0\n0x6637ab"]
    BB17["Block 17\n0x6637ac\n0x6637b7"]
    BB18["Block 18\n0x6637b8\n0x6637c3"]
    BB19["Block 19\n0x6637c4\n0x6637f3"]
    BB20["Block 20\n0x6637f4\n0x663817"]
    BB21["Block 21\n0x663818\n0x66381f"]
    BB22["Block 22\n0x663820\n0x663827"]
    BB23["Block 23\n0x663828\n0x66383b"]
    BB24["Block 24\n0x66383c\n0x66383f"]
    BB25["Block 25\n0x663840\n0x663847"]
    BB26["Block 26\n0x663848\n0x66385b"]
    BB27["Block 27\n0x66385c\n0x663863"]
    BB28["Block 28\n0x663864\n0x66386b"]
    BB29["Block 29\n0x66386c\n0x663877"]
    BB30["Block 30\n0x663878\n0x66388f"]
    BB31["Block 31\n0x663890\n0x6638a3"]
    BB32["Block 32\n0x6638a4\n0x6638bb"]
    BB33["Block 33\n0x6638bc\n0x6638df"]
    BB0 -->|"CONDITIONAL JUMP"| BB33
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB32
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB32
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB22
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB20
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB2
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6635f4 | 0x663623 | 12 |
| 1 | 0x663624 | 0x663643 | 8 |
| 2 | 0x663644 | 0x66367f | 15 |
| 3 | 0x663680 | 0x663687 | 2 |
| 4 | 0x663688 | 0x66369f | 6 |
| 5 | 0x6636a0 | 0x6636cb | 11 |
| 6 | 0x6636cc | 0x6636f3 | 10 |
| 7 | 0x6636f4 | 0x66372b | 14 |
| 8 | 0x66372c | 0x66374b | 8 |
| 9 | 0x66374c | 0x66374f | 1 |
| 10 | 0x663750 | 0x66375f | 4 |
| 11 | 0x663760 | 0x663773 | 5 |
| 12 | 0x663774 | 0x66377f | 3 |
| 13 | 0x663780 | 0x663787 | 2 |
| 14 | 0x663788 | 0x663793 | 3 |
| 15 | 0x663794 | 0x66379f | 3 |
| 16 | 0x6637a0 | 0x6637ab | 3 |
| 17 | 0x6637ac | 0x6637b7 | 3 |
| 18 | 0x6637b8 | 0x6637c3 | 3 |
| 19 | 0x6637c4 | 0x6637f3 | 12 |
| 20 | 0x6637f4 | 0x663817 | 9 |
| 21 | 0x663818 | 0x66381f | 2 |
| 22 | 0x663820 | 0x663827 | 2 |
| 23 | 0x663828 | 0x66383b | 5 |
| 24 | 0x66383c | 0x66383f | 1 |
| 25 | 0x663840 | 0x663847 | 2 |
| 26 | 0x663848 | 0x66385b | 5 |
| 27 | 0x66385c | 0x663863 | 2 |
| 28 | 0x663864 | 0x66386b | 2 |
| 29 | 0x66386c | 0x663877 | 3 |
| 30 | 0x663878 | 0x66388f | 6 |
| 31 | 0x663890 | 0x6638a3 | 5 |
| 32 | 0x6638a4 | 0x6638bb | 6 |
| 33 | 0x6638bc | 0x6638df | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 5 | 6 |
| 2 | 7 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 15 | 20 |
| 20 | 21 |
| 14 | 22 |
| 22 | 23 |
| 12 | 24 |
| 24 | 25 |
| 25 | 26 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 36 |
| 36 | 37 |
| 31 | 38 |
| 29 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | input_buf | typedef JSAMPIMAGE JSAMPARRAY * |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c700, 8) |
| global_write | addr: (unique, 0x10000282, 8) |
| global_write | addr: (unique, 0x10000292, 8) |
| global_write | addr: (unique, 0x100002aa, 8) |
| call_arg | callee: (ram, 0x31c700, 8) |
| global_write | addr: (unique, 0x100002da, 8) |
| global_write | addr: (unique, 0x100002ea, 8) |
| global_write | addr: (unique, 0x10000302, 8) |
| call_arg | callee: (ram, 0x6638e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    compress_first_pass["compress_first_pass"]
    None_callee[""]
    compress_first_pass --->|"indirect"| None_callee
    None_callee[""]
    compress_first_pass --->|"indirect"| None_callee
    jzero_far_callee["jzero_far"]
    compress_first_pass -->|"call"| jzero_far_callee
    jzero_far_callee["jzero_far"]
    compress_first_pass -->|"call"| jzero_far_callee
    compress_output_callee["compress_output"]
    compress_first_pass -->|"call"| compress_output_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663668` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663720` | Yes | No |  |
| `jzero_far` | `—` | `0x31c700` | `0x663738` | No | Yes | jzero_far |
| `jzero_far` | `—` | `0x31c700` | `0x663808` | No | Yes | jzero_far |
| `compress_output` | `—` | `0x6638e0` | `0x6638dc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b7f0` | — | — | INDIRECTION | No | Yes |
| `0x8dcfc0` | — | — | DATA | No | Yes |
| `0x6632d0` | start_pass_coef | — | DATA | No | No |
